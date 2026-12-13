// IAPUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void IAPUI__Create (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1dce04

/* WARNING: Removing unreachable block (ram,0x0009110e) */
/* WARNING: Removing unreachable block (ram,0x00091248) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::Create(IAPUI *__this,void *method)

{
  byte bVar1;
  UITouchInner touch;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  IAPUI *pIVar8;
  bool bVar9;
  System_Collections_ArrayList *__this_00;
  UnityEngine_GUILayoutEntry *pUVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UISliderIAP_UIIAPIcon *pUVar11;
  int iVar12;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 uVar13;
  GameApp *pGVar14;
  NetworkManager *__this_01;
  int iVar15;
  GetMithrilPriceRequest *__this_02;
  Res2DManager *pRVar16;
  UIControl *pUVar17;
  UIImage *pUVar18;
  UIClickButton *pUVar19;
  System_String *pSVar20;
  FrUIText *pFVar21;
  IAPUI *extraout_r0_09;
  undefined4 extraout_r0_10;
  IAPUI *extraout_r0_11;
  int *piVar22;
  UINumeric *pUVar23;
  UserState *pUVar24;
  IAPUI *extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  IAPUI *extraout_r0_15;
  UISliderIAP *pUVar25;
  NetLoadingUI *pNVar26;
  UIManager *__this_03;
  Shop *__this_04;
  undefined *extraout_r1;
  undefined *puVar27;
  UIControl *__this_05;
  UnitUI *ui;
  void *method_00;
  void *method_01;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  void *method_02;
  void *method_03;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  int extraout_r3_02;
  UIBlock *pUVar28;
  void *pvVar29;
  undefined4 *puVar30;
  undefined4 uVar31;
  void *pvVar32;
  int iVar33;
  IAPUI *pIVar34;
  UIStateManager *pUVar35;
  undefined4 *puVar36;
  code *pcVar37;
  IAPUI *pIVar38;
  UISliderIAP_UIIAPIcon *pUVar39;
  IAPUI *unaff_r10;
  IAPUI *pIVar40;
  IAPUI *pIVar41;
  IAPUI *unaff_r11;
  float value;
  float extraout_s0;
  float fVar42;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined1 auVar43 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_07 [12];
  undefined1 auVar44 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_09 [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_10 [12];
  undefined1 auVar47 [16];
  undefined1 auVar53 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar48 [16];
  UnityEngine_Rect UVar49;
  undefined1 extraout_var_12 [12];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_20 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_21 [12];
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float width;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float width_00;
  float width_01;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float fVar54;
  float extraout_s7_02;
  float extraout_s7_03;
  float height;
  float height_00;
  undefined4 uVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  UnityEngine_Rect in_q8;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  undefined8 uStack_604;
  undefined4 uStack_5fc;
  UISliderIAP_UIIAPIcon *pUStack_5f8;
  int iStack_5f4;
  undefined4 *puStack_5f0;
  int iStack_5ec;
  int ******ppppppiStack_5e8;
  undefined4 uStack_5e4;
  UISliderIAP_UIIAPIcon *in_stack_fffffa20;
  undefined4 *method_04;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 *puStack_598;
  undefined4 uStack_594;
  undefined4 *puStack_590;
  UIPanelX *pUStack_58c;
  undefined1 auStack_588 [4];
  UISliderIAP_UIIAPIcon *pUStack_584;
  undefined *puStack_570;
  undefined *puStack_56c;
  int ******ppppppiStack_568;
  undefined *puStack_564;
  undefined1 *puStack_560;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  UISliderIAP_UIIAPIcon *pUStack_548;
  undefined4 *puStack_544;
  UISliderIAP_UIIAPIcon *pUStack_540;
  undefined4 uStack_53c;
  UISliderIAP_UIIAPIcon *pUStack_538;
  undefined4 *puStack_534;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined1 ******ppppppuStack_4d8;
  undefined4 uStack_4d4;
  UISliderIAP_UIIAPIcon *pUStack_4d0;
  undefined4 *puStack_4cc;
  UISliderIAP_UIIAPIcon *pUStack_4c8;
  undefined4 uStack_4c4;
  UISliderIAP_UIIAPIcon *pUStack_4c0;
  int iStack_4bc;
  void *pvStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 *puStack_4a4;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined4 uStack_460;
  IAPUI *pIStack_45c;
  IAPUI *pIStack_458;
  int iStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined1 *****pppppuStack_448;
  undefined4 uStack_444;
  undefined4 *puStack_440;
  undefined4 *puStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  UIPanelX *pUStack_408;
  undefined1 auStack_404 [4];
  undefined4 uStack_400;
  undefined *puStack_3ec;
  undefined *puStack_3e8;
  undefined1 *****pppppuStack_3e4;
  undefined *puStack_3e0;
  undefined1 *puStack_3dc;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined1 ****ppppuStack_378;
  undefined4 uStack_374;
  undefined1 auStack_370 [12];
  undefined *puStack_364;
  IAPUI *pIStack_360;
  undefined4 *puStack_35c;
  undefined4 *puStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 *puStack_300;
  undefined4 uStack_2fc;
  undefined4 *puStack_2f8;
  undefined4 uStack_2f4;
  undefined4 *puStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 uStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 uStack_2dc;
  undefined4 *puStack_2d8;
  undefined4 uStack_2d4;
  undefined4 *puStack_2d0;
  UIPanelX *pUStack_2cc;
  undefined4 uStack_2c8;
  undefined1 auStack_2c4 [4];
  undefined4 *puStack_2c0;
  undefined *puStack_2ac;
  undefined *puStack_2a8;
  undefined1 ****ppppuStack_2a4;
  undefined *puStack_2a0;
  undefined1 *puStack_29c;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 ***pppuStack_238;
  undefined4 uStack_234;
  undefined1 **ppuStack_230;
  undefined4 uStack_22c;
  undefined1 *puStack_228;
  undefined4 uStack_224;
  uint uStack_1ec;
  undefined1 auStack_1e8 [32];
  undefined1 auStack_1c8 [32];
  void *pvStack_1a8;
  undefined1 auStack_1a4 [36];
  undefined1 auStack_180 [32];
  UnityEngine_Rect UStack_160;
  UnityEngine_Vector2 UStack_150;
  void *pvStack_148;
  int iStack_144;
  UnityEngine_Rect UStack_140;
  UnityEngine_Rect UStack_130;
  UnityEngine_Rect UStack_120;
  undefined1 auStack_110 [32];
  undefined1 auStack_f0 [40];
  void *apvStack_c8 [4];
  UnityEngine_Vector2 UStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  void *pvStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  if (cRam0141e384 == '\0') {
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x39e);
    *(undefined4 *)PTR_DAT_0127edb4 = uVar13;
    uVar13 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar13;
    uVar13 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar13;
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    uVar13 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar13;
    uVar13 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar13;
    uVar13 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar13;
    uVar13 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar13;
    uVar13 = func_0x00e8e7f8(0x39f);
    *(undefined4 *)PTR_DAT_0127ef70 = uVar13;
    uVar13 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar13;
    uVar13 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar13;
    uVar13 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar13;
    uVar13 = func_0x00e8e7f8(0x39c);
    *(undefined4 *)PTR_DAT_0127efc0 = uVar13;
    uVar13 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar13;
    uVar13 = func_0x00e8e7f8(0x2b9);
    *(undefined4 *)PTR_DAT_0127e3c0 = uVar13;
    uVar13 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar13;
    uVar13 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar13;
    uVar13 = func_0x00e8f1d0(0x426);
    *(undefined4 *)PTR_DAT_0127ea08 = uVar13;
    uVar13 = func_0x00e8f1d0(0x4c4);
    *(undefined4 *)PTR_DAT_0127f0ec = uVar13;
    uVar13 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar13;
    uVar13 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar13;
    uVar13 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar13;
    uVar13 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar13;
    uVar13 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar13;
    uVar13 = func_0x00e8f1d0(0x4b3);
    cRam0141e384 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar13;
  }
  puVar27 = PTR_DAT_0127cb14;
  auVar56 = (undefined1  [16])0x0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  UStack_b8.x = 0.0;
  UStack_b8.y = 0.0;
  uStack_b0._0_4_ = (void *)0x0;
  uStack_b0._4_4_ = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pIVar38 = __this;
  if (pGVar14 == (GameApp *)0x0) {
LAB_001e21da:
    func_0x00e899f0();
  }
  else {
    __this_01 = GameApp::GetNetworkManagerIAP(pGVar14,(void *)0x0);
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar14 == (GameApp *)0x0) goto LAB_001e21da;
    unaff_r10 = (IAPUI *)0x0;
    bVar9 = GameApp::IsConnectedToInternet(pGVar14,(void *)0x0);
    if (bVar9 && __this_01 == (NetworkManager *)0x0) {
      iVar15 = *(int *)puVar27;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 != (GameApp *)0x0) {
        __this_01 = GameApp::CreateNetworkIAP
                              (pGVar14,*(System_String **)PTR_DAT_0127ea08,0x1f9f,(void *)0x0);
        __this_02 = (GetMithrilPriceRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb4);
        GetMithrilPriceRequest::_ctor(__this_02,(void *)0x0);
        if (__this_01 != (NetworkManager *)0x0) {
          NetworkManager::SendRequest(__this_01,__this_02,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0ec,(void *)0x0);
          goto LAB_001e11a0;
        }
      }
      goto LAB_001e21da;
    }
LAB_001e11a0:
    __this->m_bGotMithril = false;
    puVar4 = PTR_DAT_0127e7d4;
    iVar15 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar4;
    }
    *(undefined1 *)(*(int *)(iVar15 + 0x50) + 0x1c) = 0;
    pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar16 != (Res2DManager *)0x0) {
      __this_01 = pRVar16->vUI;
    }
    unaff_r11 = (IAPUI *)puVar4;
    if (pRVar16 == (Res2DManager *)0x0 || __this_01 == (NetworkManager *)0x0) goto LAB_001e21da;
    if (__this_01->strIP < (void *)0x16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pIVar40 = *(IAPUI **)((int)&__this_01[1].lastTime.ticks._ticks + 1);
    pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar16 != (Res2DManager *)0x0) {
      __this_01 = pRVar16->vUI;
    }
    unaff_r10 = pIVar40;
    if (pRVar16 == (Res2DManager *)0x0 || __this_01 == (NetworkManager *)0x0) goto LAB_001e21da;
    if (__this_01->strIP < (void *)0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)&__this_01[1].port + 1);
    __this->curTag = 0;
    pUVar17 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
    auVar47._12_4_ = 0;
    auVar47._0_12_ = extraout_var_10;
    auVar47 = auVar47 << 0x20;
    UIBlock::_ctor(pUVar17,(void *)0x0);
    auVar53 = auVar47._4_12_;
    __this->m_block = (UIBlock *)pUVar17;
    puVar3 = PTR_DAT_0127ccd8;
    iVar15 = *(int *)PTR_DAT_0127ccd8;
    fVar42 = extraout_s6_02;
    fVar54 = extraout_s7_02;
    left = extraout_s4;
    top = extraout_s5;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar3;
      fVar42 = extraout_s6_03;
      fVar54 = extraout_s7_03;
      auVar53 = extraout_var_11;
      left = extraout_s4_00;
      top = extraout_s5_00;
    }
    auVar48._0_4_ = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0xc);
    auVar48._4_12_ = auVar53;
    apvStack_c8._0_8_ = auVar56._0_8_;
    apvStack_c8._8_8_ = auVar56._8_8_;
    UVar49._0_8_ = auVar48._0_8_;
    UVar49._8_8_ = auVar53._4_8_;
    UnityEngine.Rect::_ctor(UVar49,left,top,fVar42,fVar54,apvStack_c8);
    if (pUVar17 == (UIControl *)0x0) goto LAB_001e21da;
    UIControl::set_Rect(pUVar17,UVar49,apvStack_c8[0]);
    pUVar28 = __this->m_block;
    func_0x00e97d5c(&pvStack_68,0xf,__this);
    (*(code *)*puStack_64)(pvStack_68,pUVar28);
    puVar5 = PTR_DAT_0127d3a0;
    pUVar18 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar18,(void *)0x0);
    __this->shadowImg = pUVar18;
    if (pUVar18 == (UIImage *)0x0) goto LAB_001e21da;
    UIImage::AddObject(pUVar18,(UnitUI *)pIVar40,0,0,(void *)0x0);
    pUVar18 = __this->shadowImg;
    if (pUVar18 == (UIImage *)0x0) goto LAB_001e21da;
    UVar49 = UIImage::GetObjectRect((UIImage *)(auStack_f0 + 0x18),pUVar18);
    UIImage::set_Rect(pUVar18,UVar49,(void *)auStack_f0._24_4_);
    pUVar18 = __this->shadowImg;
    auStack_f0._20_4_ = (void *)0x0;
    auStack_f0._16_4_ = (void *)0x0;
    UnityEngine.Vector2::_ctor(UVar49._0_8_,UVar49.m_Width,UVar49.m_Height,auStack_f0 + 0x10);
    if (pUVar18 == (UIImage *)0x0) goto LAB_001e21da;
    UIImage::SetSize(pUVar18,UVar49._0_8_,(void *)auStack_f0._16_4_);
    pUVar18 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
    UIImage::_ctor(pUVar18,(void *)0x0);
    __this->IAPImg = pUVar18;
    if (pUVar18 == (UIImage *)0x0) goto LAB_001e21da;
    UIImage::AddObject(pUVar18,(UnitUI *)pIVar40,0,(void *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                       (void *)0x0);
    pUVar18 = __this->IAPImg;
    if (pUVar18 == (UIImage *)0x0) goto LAB_001e21da;
    UVar49 = UIImage::GetObjectRect((UIImage *)auStack_f0,pUVar18);
    UIImage::set_Rect(pUVar18,UVar49,(void *)auStack_f0._0_4_);
    puVar6 = PTR_DAT_0127d890;
    pUVar19 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
    UIClickButton::_ctor(pUVar19,(void *)0x0);
    __this->backBtn = pUVar19;
    if (pUVar19 == (UIClickButton *)0x0) goto LAB_001e21da;
    UIButtonBase::AddObject
              ((UIButtonBase *)pUVar19,0,(UnitUI *)pIVar40,0,
               *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0x10),(void *)0x0);
    if (__this->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    UIButtonBase::AddObject
              ((UIButtonBase *)__this->backBtn,1,(UnitUI *)pIVar40,0,
               *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0x14),(void *)0x0);
    pUVar19 = __this->backBtn;
    if (pUVar19 == (UIClickButton *)0x0) goto LAB_001e21da;
    UVar49 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_110 + 0x10),(int)pUVar19,(void *)0x0);
    UIClickButton::set_Rect(pUVar19,UVar49,(void *)auStack_110._16_4_);
    pUVar19 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar6);
    UIClickButton::_ctor(pUVar19,(void *)0x0);
    __this->restoreBtn = pUVar19;
    if (pUVar19 == (UIClickButton *)0x0) goto LAB_001e21da;
    UIButtonBase::AddObject((UIButtonBase *)pUVar19,0,(UnitUI *)pIVar40,0,0x1a,(void *)0x0);
    if (__this->restoreBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    UIButtonBase::AddObject
              ((UIButtonBase *)__this->restoreBtn,1,(UnitUI *)pIVar40,0,0x19,(void *)0x0);
    pUVar19 = __this->restoreBtn;
    if (pUVar19 == (UIClickButton *)0x0) goto LAB_001e21da;
    UVar49 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_110,(int)pUVar19,(void *)0x0);
    UIClickButton::set_Rect(pUVar19,UVar49,(void *)auStack_110._0_4_);
    pSVar20 = UIConstant::GetMessage((void *)0x0,0x2c,(void *)0x0);
    if (pSVar20 == (System_String *)0x0) goto LAB_001e21da;
    unaff_r11 = (IAPUI *)System.String::Replace
                                   (pSVar20,*(System_String **)PTR_DAT_0127f0c8,
                                    *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pFVar21 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
    auVar50._12_4_ = 0;
    auVar50._0_12_ = extraout_var_12;
    auVar50 = auVar50 << 0x20;
    FrUIText::_ctor(pFVar21,(void *)0x0);
    __this->tipsTxt = pFVar21;
    if (pFVar21 == (FrUIText *)0x0) goto LAB_001e21da;
    FrUIText::set_AlignStyle(pFVar21,0,(void *)0x0);
    unaff_r10 = (IAPUI *)0x0;
    if (__this->tipsTxt == (FrUIText *)0x0) goto LAB_001e21da;
    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xc3160000);
    auVar51._4_12_ = auVar50._4_12_;
    auVar51._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 8);
    color._8_8_ = auVar50._8_8_;
    color._0_8_ = FloatVectorAdd(auVar51._0_8_,unaff_d10,2);
    FrUIText::Set(__this->tipsTxt,*(System_String **)PTR_DAT_0127f07c,(System_String *)unaff_r11,
                  color,width,*(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0x174));
    if (__this->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    pFVar21 = __this->tipsTxt;
    UVar49 = UIClickButton::get_Rect((UIClickButton *)&UStack_120,__this->backBtn);
    uStack_88 = UStack_120._0_8_;
    uStack_80 = UStack_120._8_8_;
    UnityEngine.Rect::get_x(UVar49,&uStack_88);
    unaff_r10 = extraout_r0_09;
    in_q8 = UStack_120;
    if (__this->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    UVar49 = UIClickButton::get_Rect((UIClickButton *)&UStack_130,__this->backBtn);
    uStack_98 = UStack_130._0_8_;
    uStack_90 = UStack_130._8_8_;
    UnityEngine.Rect::get_width(UVar49,&uStack_98);
    unaff_r10 = extraout_r0_09;
    in_q8 = UStack_130;
    if (__this->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    UVar49 = UIClickButton::get_Rect((UIClickButton *)&UStack_140,__this->backBtn);
    uStack_a8 = UStack_140._0_8_;
    uStack_a0 = UStack_140._8_8_;
    UnityEngine.Rect::get_y(UVar49,&uStack_a8);
    unaff_r10 = extraout_r0_09;
    unaff_r11 = __this;
    in_q8 = UStack_140;
    if (__this->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    unaff_d14 = CONCAT44(extraout_r0_10,extraout_r0_10);
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                         *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 8));
    UVar49 = UIClickButton::get_Rect((UIClickButton *)&UStack_150,__this->backBtn);
    uVar59 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),unaff_d14,2);
    in_q8._8_8_ = UStack_140._8_8_;
    in_q8.m_XMin = 20.0;
    in_q8.m_YMin = 20.0;
    unaff_d10 = FloatVectorAdd(unaff_d11,unaff_d10,2);
    UStack_b8 = UStack_150;
    uStack_b0._0_4_ = pvStack_148;
    uStack_b0._4_4_ = iStack_144;
    unaff_d12 = FloatVectorAdd(uVar59,0x41a0000041a00000,2);
    __this_15.m_XMin = UnityEngine.Rect::get_height(UVar49,&UStack_b8);
    __this_15.m_YMin = (float)extraout_var_13._0_4_;
    __this_15.m_Width = (float)extraout_var_13._4_4_;
    __this_15.m_Height = (float)extraout_var_13._8_4_;
    UStack_160._0_8_ = auVar56._0_8_;
    UStack_160._8_8_ = auVar56._8_8_;
    UnityEngine.Rect::_ctor
              (__this_15,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),width_00,height,
               &UStack_160);
    unaff_r10 = extraout_r0_11;
    if (pFVar21 == (FrUIText *)0x0) goto LAB_001e21da;
    FrUIText::set_Rect(pFVar21,__this_15,(void *)UStack_160.m_XMin);
    IniIAPList(__this,method_00);
    pUVar18 = __this->shadowImg;
    func_0x00e97d5c(&pvStack_68,0xf,__this);
    (*(code *)*puStack_64)(pvStack_68,pUVar18);
    pUVar18 = __this->IAPImg;
    func_0x00e97d5c(&pvStack_68,0xf,__this);
    (*(code *)*puStack_64)(pvStack_68,pUVar18);
    pUVar19 = __this->backBtn;
    func_0x00e97d5c(&pvStack_68,0xf,__this);
    (*(code *)*puStack_64)(pvStack_68,pUVar19);
    pFVar21 = __this->tipsTxt;
    func_0x00e97d5c(&pvStack_68,0xf,__this);
    (*(code *)*puStack_64)(pvStack_68,pFVar21);
    pUVar19 = __this->restoreBtn;
    func_0x00e97d5c(&pvStack_68,0xf,__this);
    (*(code *)*puStack_64)(pvStack_68,pUVar19);
    puVar3 = PTR_DAT_0127cb44;
    iVar15 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar3;
    }
    uVar13 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x88);
    uVar31 = *(undefined4 *)PTR_DAT_0127ef70;
    func_0x00e87108(uVar31);
    piVar22 = (int *)func_0x00e860a0(uVar31,uVar13);
    __this->categoryTxtBtn = piVar22;
    pUVar19 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar6);
    UIClickButton::_ctor(pUVar19,(void *)0x0);
    unaff_r10 = pIVar40;
    if (piVar22 == (int *)0x0) goto LAB_001e21da;
    if (piVar22[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar19 == (UIClickButton *)0x0) ||
       (iVar15 = func_0x00e87760(*(undefined4 *)(*piVar22 + 0x18),pUVar19->klass), iVar15 != 0)) {
      piVar22[4] = (int)pUVar19;
      pvVar29 = __this->categoryTxtBtn;
      pIVar41 = pIVar40;
      if (pvVar29 != (void *)0x0) {
        if (*(int *)((int)pvVar29 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(UIButtonBase **)((int)pvVar29 + 0x10) != (UIButtonBase *)0x0) {
          UIButtonBase::AddObject
                    (*(UIButtonBase **)((int)pvVar29 + 0x10),0,(UnitUI *)pIVar40,0,
                     *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),(void *)0x0);
          pvVar29 = __this->categoryTxtBtn;
          if (pvVar29 != (void *)0x0) {
            if (*(int *)((int)pvVar29 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(UIButtonBase **)((int)pvVar29 + 0x10) != (UIButtonBase *)0x0) {
              UIButtonBase::AddObject
                        (*(UIButtonBase **)((int)pvVar29 + 0x10),1,(UnitUI *)pIVar40,0,
                         *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),(void *)0x0);
              pvVar29 = __this->categoryTxtBtn;
              if (pvVar29 != (void *)0x0) {
                pvVar32 = pvVar29;
                if (*(int *)((int)pvVar29 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar32 = __this->categoryTxtBtn;
                  if (pvVar32 == (void *)0x0) goto LAB_001e21d2;
                }
                pIVar38 = *(IAPUI **)(*(int *)(*(int *)puVar3 + 0x50) + 0x94);
                if (*(IAPUI **)((int)pvVar32 + 0xc) <= pIVar38) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar15 = *(int *)((int)pvVar32 + (int)pIVar38 * 4 + 0x10);
                if (iVar15 != 0) {
                  UVar49 = UIButtonBase::GetObjectRect
                                     ((UIButtonBase *)(auStack_180 + 0x10),iVar15,(void *)0x0);
                  if (*(UIClickButton **)((int)pvVar29 + 0x10) != (UIClickButton *)0x0) {
                    UIClickButton::set_Rect
                              (*(UIClickButton **)((int)pvVar29 + 0x10),UVar49,
                               (void *)auStack_180._16_4_);
                    pvVar29 = __this->categoryTxtBtn;
                    if (pvVar29 != (void *)0x0) {
                      if (*(int *)((int)pvVar29 + 0xc) == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uVar13 = *(undefined4 *)((int)pvVar29 + 0x10);
                      func_0x00e97d5c(&pvStack_68,0xf,__this);
                      (*(code *)*puStack_64)(pvStack_68,uVar13);
                      piVar22 = __this->categoryTxtBtn;
                      pUVar19 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar6);
                      UIClickButton::_ctor(pUVar19,(void *)0x0);
                      if (piVar22 != (int *)0x0) {
                        if ((uint)piVar22[3] < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((pUVar19 != (UIClickButton *)0x0) &&
                           (iVar15 = func_0x00e87760(*(undefined4 *)(*piVar22 + 0x18),pUVar19->klass
                                                    ), iVar15 == 0)) goto LAB_001e21de;
                        piVar22[5] = (int)pUVar19;
                        pvVar29 = __this->categoryTxtBtn;
                        if (pvVar29 != (void *)0x0) {
                          if (*(uint *)((int)pvVar29 + 0xc) < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (*(UIButtonBase **)((int)pvVar29 + 0x14) != (UIButtonBase *)0x0) {
                            UIButtonBase::AddObject
                                      (*(UIButtonBase **)((int)pvVar29 + 0x14),0,(UnitUI *)pIVar40,0
                                       ,*(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8),(void *)0x0)
                            ;
                            pvVar29 = __this->categoryTxtBtn;
                            if (pvVar29 != (void *)0x0) {
                              if (*(uint *)((int)pvVar29 + 0xc) < 2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if (*(UIButtonBase **)((int)pvVar29 + 0x14) != (UIButtonBase *)0x0) {
                                UIButtonBase::AddObject
                                          (*(UIButtonBase **)((int)pvVar29 + 0x14),1,
                                           (UnitUI *)pIVar40,0,
                                           *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8),
                                           (void *)0x0);
                                pvVar29 = __this->categoryTxtBtn;
                                if (pvVar29 != (void *)0x0) {
                                  pvVar32 = pvVar29;
                                  if (*(uint *)((int)pvVar29 + 0xc) < 2) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                    pvVar32 = __this->categoryTxtBtn;
                                    if (pvVar32 == (void *)0x0) goto LAB_001e21d2;
                                  }
                                  pIVar38 = *(IAPUI **)(*(int *)(*(int *)puVar3 + 0x50) + 0x98);
                                  if (*(IAPUI **)((int)pvVar32 + 0xc) <= pIVar38) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  iVar15 = *(int *)((int)pvVar32 + (int)pIVar38 * 4 + 0x10);
                                  if (iVar15 != 0) {
                                    UVar49 = UIButtonBase::GetObjectRect
                                                       ((UIButtonBase *)auStack_180,iVar15,
                                                        (void *)0x0);
                                    if (*(UIClickButton **)((int)pvVar29 + 0x14) !=
                                        (UIClickButton *)0x0) {
                                      UIClickButton::set_Rect
                                                (*(UIClickButton **)((int)pvVar29 + 0x14),UVar49,
                                                 (void *)auStack_180._0_4_);
                                      pvVar29 = __this->categoryTxtBtn;
                                      if (pvVar29 != (void *)0x0) {
                                        if (*(uint *)((int)pvVar29 + 0xc) < 2) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        uVar13 = *(undefined4 *)((int)pvVar29 + 0x14);
                                        func_0x00e97d5c(&pvStack_68,0xf,__this);
                                        (*(code *)*puStack_64)(pvStack_68,uVar13);
                                        pUVar18 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
                                        UIImage::_ctor(pUVar18,(void *)0x0);
                                        __this->selectCategoryImg = pUVar18;
                                        if (pUVar18 != (UIImage *)0x0) {
                                          UIImage::AddObject(pUVar18,(UnitUI *)pIVar40,0,
                                                             (uint)*(byte *)(*(int *)(*(int *)puVar4
                                                                                     + 0x50) + 0xc),
                                                             (void *)0x0);
                                          pvVar29 = __this->categoryTxtBtn;
                                          if (pvVar29 != (void *)0x0) {
                                            pUVar18 = __this->selectCategoryImg;
                                            pIVar38 = (IAPUI *)(uint)__this->curTag;
                                            if (*(IAPUI **)((int)pvVar29 + 0xc) <= pIVar38) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            pvVar29 = *(void **)((int)pvVar29 +
                                                                (int)pIVar38 * 4 + 0x10);
                                            if ((pvVar29 != (void *)0x0) &&
                                               (UVar49 = UIClickButton::get_Rect
                                                                   ((UIClickButton *)
                                                                    (auStack_1a4 + 0x14),pvVar29),
                                               pUVar18 != (UIImage *)0x0)) {
                                              UIImage::set_Rect(pUVar18,UVar49,
                                                                (void *)auStack_1a4._20_4_);
                                              pUVar18 = __this->selectCategoryImg;
                                              func_0x00e97d5c(&pvStack_68,0xf,__this);
                                              (*(code *)*puStack_64)(pvStack_68,pUVar18);
                                              puVar4 = PTR_DAT_0127d3ac;
                                              pUVar23 = (UINumeric *)
                                                        func_0x00e919f4(*(undefined4 *)
                                                                         PTR_DAT_0127d3ac);
                                              fVar42 = extraout_s0;
                                              UINumeric::_ctor(pUVar23,(void *)0x0);
                                              __this->mithrilNum = pUVar23;
                                              iVar15 = *(int *)puVar27;
                                              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                                 (*(int *)(iVar15 + 0x60) == 0)) {
                                                fVar42 = (float)func_0x00e97f1c();
                                              }
                                              pGVar14 = GameApp::GetInstance
                                                                  ((void *)0x0,(void *)0x0);
                                              if ((pGVar14 != (GameApp *)0x0) &&
                                                 (pUVar24 = GameApp::GetUserState
                                                                      (pGVar14,(void *)0x0),
                                                 pUVar24 != (UserState *)0x0)) {
                                                pvVar29 = (void *)UserState::GetMithril
                                                                            (pUVar24,(void *)0x0);
                                                pIVar38 = __this;
                                                if (__this->mithrilNum != (UINumeric *)0x0) {
                                                  UINumeric::set_AlignStyle
                                                            (__this->mithrilNum,2,(void *)0x0);
                                                  if (__this->mithrilNum != (UINumeric *)0x0) {
                                                    UINumeric::set_SpacingOffsetX
                                                              (__this->mithrilNum,fVar42,
                                                               (void *)0xc1000000);
                                                    puVar27 = PTR_DAT_0127c318;
                                                    pUVar23 = __this->mithrilNum;
                                                    auStack_1a4._16_4_ = pvVar29;
                                                    pvVar29 = (void *)func_0x00e91990(*(undefined4 *
                                                                                       )
                                                  PTR_DAT_0127c318,auStack_1a4 + 0x10);
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  puVar6 = PTR_DAT_0127f0ac;
                                                  pSVar20 = System.String::Format
                                                                      ((void *)0x0,
                                                                       *(System_String **)
                                                                        PTR_DAT_0127f0ac,pvVar29,
                                                                       (void *)0x0);
                                                  pSVar20 = System.String::Concat
                                                                      ((void *)0x0,
                                                                       *(System_String **)
                                                                        PTR_DAT_0127f0f0,pSVar20,
                                                                       (void *)0x0);
                                                  pIVar38 = (IAPUI *)0x0;
                                                  if ((pUVar23 != (UINumeric *)0x0) &&
                                                     (UINumeric::SetNumeric
                                                                (pUVar23,ui,1,pSVar20,(void *)0x0),
                                                     pIVar40 != (IAPUI *)0x0)) {
                                                    pUVar23 = __this->mithrilNum;
                                                    UVar49 = UnitUI::GetModulePositionRect
                                                                       ((UnitUI *)auStack_1a4,
                                                                        (int)pIVar40,0,0,(void *)0xe
                                                                       );
                                                    pIVar38 = __this;
                                                    if (pUVar23 != (UINumeric *)0x0) {
                                                      UINumeric::set_Rect(pUVar23,UVar49,
                                                                          (void *)auStack_1a4._0_4_)
                                                      ;
                                                      pUVar23 = __this->mithrilNum;
                                                      func_0x00e97d5c(&pvStack_68,0xf,__this);
                                                      (*(code *)*puStack_64)(pvStack_68,pUVar23);
                                                      pUVar23 = (UINumeric *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar4);
                                                      fVar42 = extraout_s0_00;
                                                      UINumeric::_ctor(pUVar23,(void *)0x0);
                                                      __this->cashNum = pUVar23;
                                                      pGVar14 = GameApp::GetInstance
                                                                          ((void *)0x0,(void *)0x0);
                                                      if ((pGVar14 != (GameApp *)0x0) &&
                                                         (pUVar24 = GameApp::GetUserState
                                                                              (pGVar14,(void *)0x0),
                                                         pUVar24 != (UserState *)0x0)) {
                                                        pvVar29 = (void *)UserState::GetCash(pUVar24
                                                  ,(void *)0x0);
                                                  if (__this->cashNum != (UINumeric *)0x0) {
                                                    UINumeric::set_AlignStyle
                                                              (__this->cashNum,0,(void *)0x0);
                                                    unaff_r11 = pIVar40;
                                                    if (__this->cashNum != (UINumeric *)0x0) {
                                                      UINumeric::set_SpacingOffsetX
                                                                (__this->cashNum,fVar42,
                                                                 (void *)0xc1000000);
                                                      pUVar23 = __this->cashNum;
                                                      pvStack_1a8 = pvVar29;
                                                      pvVar29 = (void *)func_0x00e91990(*(undefined4
                                                                                          *)puVar27,
                                                                                        &pvStack_1a8
                                                                                       );
                                                      pSVar20 = System.String::Format
                                                                          ((void *)0x0,
                                                                           *(System_String **)puVar6
                                                                           ,pvVar29,(void *)0x0);
                                                      pSVar20 = System.String::Concat
                                                                          ((void *)0x0,
                                                                           *(System_String **)
                                                                            PTR_DAT_0127f0a8,pSVar20
                                                                           ,(void *)0x0);
                                                      pIVar41 = (IAPUI *)0x0;
                                                      if (pUVar23 != (UINumeric *)0x0) {
                                                        UINumeric::SetNumeric
                                                                  (pUVar23,ui,1,pSVar20,(void *)0x0)
                                                        ;
                                                        pUVar23 = __this->cashNum;
                                                        UVar49 = UnitUI::GetModulePositionRect
                                                                           ((UnitUI *)
                                                                            (auStack_1c8 + 0x10),
                                                                            (int)pIVar40,0,0,
                                                                            (void *)0xf);
                                                        pIVar41 = (IAPUI *)0xf;
                                                        if (pUVar23 != (UINumeric *)0x0) {
                                                          UINumeric::set_Rect(pUVar23,UVar49,
                                                                              (void *)auStack_1c8.
                                                                                      _16_4_);
                                                          pUVar23 = __this->cashNum;
                                                          func_0x00e97d5c(&pvStack_68,0xf,__this);
                                                          (*(code *)*puStack_64)(pvStack_68,pUVar23)
                                                          ;
                                                          pIVar41 = __this;
                                                          unaff_r11 = (IAPUI *)0x0;
                                                          if (__this->pageNavImg != (void *)0x0) {
                                                            func_0x00e97d5c(&pvStack_68,0x17);
                                                            (*(code *)*puStack_64)(pvStack_68);
                                                            pvVar29 = (void *)func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127ee28);
                                                  System.Collections.Generic.List<Cookie>::_ctor
                                                            (pvVar29,*(void **)PTR_DAT_0127ee08);
                                                  __this->pageNavImg = pvVar29;
                                                  puVar4 = PTR_DAT_0127d324;
                                                  puVar27 = PTR_DAT_0127d2e4;
                                                  unaff_d10 = 0x3f0000003f000000;
                                                  unaff_d12 = 0xbf000000bf000000;
                                                  unaff_d14 = 0x4200000042000000;
                                                  uStack_1ec = 0;
                                                  while( true ) {
                                                    iVar15 = *(int *)puVar3;
                                                    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar15 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar15 = *(int *)puVar3;
                                                    }
                                                    if (*(int *)(*(int *)(iVar15 + 0x50) + 0x88) <=
                                                        (int)uStack_1ec) break;
                                                    UVar49 = UnitUI::GetModulePositionRect
                                                                       ((UnitUI *)auStack_1c8,
                                                                        (int)pIVar40,0,0,
                                                                        (void *)0x11);
                                                    uStack_78 = auStack_1c8._0_8_;
                                                    uStack_70 = auStack_1c8._8_8_;
                                                    in_q8 = (UnityEngine_Rect)auStack_1c8._0_16_;
                                                    __this_16.m_XMin =
                                                         UnityEngine.Rect::get_x(UVar49,&uStack_78);
                                                    __this_16.m_YMin = (float)extraout_var_14._0_4_;
                                                    __this_16.m_Width = (float)extraout_var_14._4_4_
                                                    ;
                                                    __this_16.m_Height =
                                                         (float)extraout_var_14._8_4_;
                                                    UnityEngine.Rect::get_width
                                                              (__this_16,&uStack_78);
                                                    iVar15 = *(int *)puVar3;
                                                    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar15 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar15 = *(int *)puVar3;
                                                    }
                                                    iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 0x9c
                                                                     );
                                                    pIVar38 = extraout_r0_12;
                                                    pIVar41 = __this;
                                                    unaff_r11 = (IAPUI *)0x0;
                                                    if (iVar15 == 0) goto LAB_001e21d2;
                                                    unaff_d13 = CONCAT44(extraout_r0_13,
                                                                         extraout_r0_13);
                                                    if (*(uint *)(iVar15 + 0xc) <= uStack_1ec) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    iVar15 = *(int *)(iVar15 + uStack_1ec * 4 + 0x10
                                                                     );
                                                    pvVar29 = (void *)func_0x00e919f4(*(undefined4 *
                                                                                       )puVar4);
                                                    System.Collections.Generic.List<Cookie>::_ctor
                                                              (pvVar29,*(void **)puVar27);
                                                    uVar60 = FloatVectorMult(unaff_d13,
                                                                             0x3f0000003f000000,2,
                                                                             0x20);
                                                    iVar15 = iVar15 * 0x20 + -0x20;
                                                    iVar33 = -1;
                                                    uVar59 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0
                                                                       ,0x20);
                                                    uVar60 = FloatVectorAdd(CONCAT44(extraout_r0_12,
                                                                                     extraout_r0_12)
                                                                            ,uVar60,2);
                                                    in_q8._0_8_ = FloatVectorMult(uVar59,
                                                  0x3f0000003f000000,2,0x20);
                                                  unaff_d11 = FloatVectorSub(uVar60,in_q8._0_8_,2,
                                                                             0x20);
                                                  while( true ) {
                                                    unaff_r11 = (IAPUI *)0x0;
                                                    iVar15 = *(int *)puVar3;
                                                    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar15 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar15 = *(int *)puVar3;
                                                    }
                                                    iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 0x9c
                                                                     );
                                                    pIVar38 = pIVar40;
                                                    pIVar41 = __this;
                                                    if (iVar15 == 0) goto LAB_001e21d2;
                                                    if (*(uint *)(iVar15 + 0xc) <= uStack_1ec) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    iVar33 = iVar33 + 1;
                                                    if (*(int *)(iVar15 + uStack_1ec * 4 + 0x10) <=
                                                        iVar33) break;
                                                    pUVar18 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar5)
                                                    ;
                                                    __this_17.m_YMin = (float)extraout_var_15._0_4_;
                                                    __this_17.m_Width = (float)extraout_var_15._4_4_
                                                    ;
                                                    __this_17.m_Height =
                                                         (float)extraout_var_15._8_4_;
                                                    __this_17.m_XMin = extraout_s0_01;
                                                    UIImage::_ctor(pUVar18,(void *)0x0);
                                                    if (pUVar18 == (UIImage *)0x0)
                                                    goto LAB_001e21d2;
                                                    UIImage::AddObject(pUVar18,(UnitUI *)pIVar40,0,
                                                                       0x11,(void *)0x0);
                                                    __this_18.m_XMin =
                                                         UnityEngine.Rect::get_width
                                                                   (__this_17,&uStack_78);
                                                    __this_18.m_YMin = (float)extraout_var_16._0_4_;
                                                    __this_18.m_Width = (float)extraout_var_16._4_4_
                                                    ;
                                                    __this_18.m_Height =
                                                         (float)extraout_var_16._8_4_;
                                                    in_q8._0_8_ = FloatVectorMult(CONCAT44(
                                                  extraout_r0_14,extraout_r0_14),0xbf000000bf000000,
                                                  2,0x20);
                                                  unaff_d13 = FloatVectorAdd(unaff_d11,in_q8._0_8_,2
                                                                            );
                                                  __this_19.m_XMin =
                                                       UnityEngine.Rect::get_y(__this_18,&uStack_78)
                                                  ;
                                                  __this_19.m_YMin = (float)extraout_var_17._0_4_;
                                                  __this_19.m_Width = (float)extraout_var_17._4_4_;
                                                  __this_19.m_Height = (float)extraout_var_17._8_4_;
                                                  __this_20.m_XMin =
                                                       UnityEngine.Rect::get_width
                                                                 (__this_19,&uStack_78);
                                                  __this_20.m_YMin = (float)extraout_var_18._0_4_;
                                                  __this_20.m_Width = (float)extraout_var_18._4_4_;
                                                  __this_20.m_Height = (float)extraout_var_18._8_4_;
                                                  __this_21.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_20,&uStack_78);
                                                  __this_21.m_YMin = (float)extraout_var_19._0_4_;
                                                  __this_21.m_Width = (float)extraout_var_19._4_4_;
                                                  __this_21.m_Height = (float)extraout_var_19._8_4_;
                                                  pIVar38 = (IAPUI *)0x0;
                                                  auStack_1e8._16_8_ = auVar56._0_8_;
                                                  auStack_1e8._24_8_ = auVar56._8_8_;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_21,(float)extraout_d2_00,
                                                             (float)((ulonglong)extraout_d2_00 >>
                                                                    0x20),width_01,height_00,
                                                             auStack_1e8 + 0x10);
                                                  unaff_r11 = (IAPUI *)0x0;
                                                  UIImage::set_Rect(pUVar18,__this_21,
                                                                    (void *)auStack_1e8._16_4_);
                                                  pIVar41 = extraout_r0_15;
                                                  if (pvVar29 == (void *)0x0) goto LAB_001e21d2;
                                                  func_0x00e97d5c(&pvStack_68,0x16);
                                                  (*(code *)*puStack_64)(pvStack_68,pUVar18);
                                                  unaff_d11 = FloatVectorAdd(unaff_d11,
                                                                             0x4200000042000000,2);
                                                  }
                                                  if (__this->pageNavImg == (void *)0x0)
                                                  goto LAB_001e21d2;
                                                  func_0x00e97d5c(&pvStack_68,0x16);
                                                  (*(code *)*puStack_64)(pvStack_68,pvVar29);
                                                  uStack_1ec = uStack_1ec + 1;
                                                  }
                                                  pIVar38 = pIVar40;
                                                  pIVar41 = __this;
                                                  unaff_r11 = pIVar40;
                                                  if (__this->pageNavImg != (void *)0x0) {
                                                    iVar15 = 0;
                                                    pIVar38 = (IAPUI *)&pvStack_68;
                                                    goto LAB_001e1ec6;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_001e21d2:
      func_0x00e899f0();
      __this = pIVar41;
      pIVar40 = unaff_r11;
LAB_001e21d6:
      func_0x00e899f0();
      unaff_r10 = __this;
      unaff_r11 = pIVar40;
      goto LAB_001e21da;
    }
  }
LAB_001e21de:
  func_0x00e89c8c();
  iVar15 = func_0x001c50f0();
  uVar59 = in_q8._0_8_;
  auVar52._4_12_ = extraout_var_20;
  auVar52._0_4_ = extraout_s0_02;
  uStack_224 = 0x1e21e7;
  iVar15 = *(int *)(iVar15 + 0x68);
  uVar13 = extraout_r1_00;
  puStack_228 = auStack_60 + 0x58;
  if (iVar15 == 0) {
    iVar15 = func_0x00e899f0();
    uVar59 = in_q8._0_8_;
    auVar52._4_12_ = extraout_var_21;
    auVar52._0_4_ = extraout_s0_03;
    uVar13 = extraout_r1_01;
  }
  uVar60 = auVar52._0_8_;
  iVar15 = *(int *)(iVar15 + 0x40);
  if (iVar15 != 0) {
    uVar59 = CONCAT44(uVar13,uVar13);
    auVar43._4_12_ = auVar52._4_12_;
    auVar43._0_4_ = *(undefined4 *)(iVar15 + 0x70);
    uVar60 = auVar43._0_8_;
  }
  uVar59 = FixedToFP(uVar59,0,0,0,0x20);
  uVar59 = FloatVectorMult(uVar59,uVar60,2,0x20);
  if (iVar15 != 0) {
    *(int *)(iVar15 + 0x58) = (int)uVar59;
    return;
  }
  iVar15 = func_0x00e899f0(0,uVar13,0);
  uStack_22c = 0x90e27;
  pppuStack_238 = &ppuStack_230;
  if (*(int *)(iVar15 + 0x40) != 0) {
    return;
  }
  ppuStack_230 = &puStack_228;
  pUStack_2cc = (UIPanelX *)func_0x00e899f0(0);
  cVar7 = cRam0141c708;
  uStack_234 = 0x90e3d;
  uStack_290 = auVar56._0_8_;
  uStack_288 = auVar56._8_8_;
  puStack_29c = auStack_370;
  puStack_2ac = PTR____gxx_personality_sj0_0127c070;
  puStack_2a8 = &UNK_01258290;
  puStack_2a0 = &UNK_0009119b;
  ppppuStack_2a4 = &pppuStack_238;
  uStack_280 = unaff_d10;
  uStack_278 = unaff_d11;
  uStack_270 = unaff_d12;
  uStack_268 = unaff_d13;
  uStack_260 = unaff_d14;
  func_0x00e0bfbc(auStack_2c4);
  if (cVar7 == '\0') {
    puStack_2c0 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar13;
    puStack_2c0 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    puStack_2c0 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar13;
    puStack_2c0 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar13;
    puStack_2c0 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar13;
    cRam0141c708 = '\x01';
  }
  uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_31c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_318 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar30 = &uStack_314;
  uStack_314 = 0;
  uStack_324 = 0;
  uStack_310 = uStack_320;
  uStack_30c = uStack_31c;
  uStack_308 = uStack_318;
  if (pUStack_2cc[1].klass == (void *)0x0) {
LAB_00091274:
    puStack_2c0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_364 = PTR_DAT_0127d2bc;
    puStack_2c0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_334,pUStack_2cc[1].klass);
    uStack_314 = uStack_334;
    uStack_310 = uStack_330;
    uStack_30c = uStack_32c;
    uStack_308 = uStack_328;
    puStack_358 = (undefined4 *)PTR_DAT_0127d150;
    puStack_35c = (undefined4 *)PTR_DAT_0127d19c;
    while( true ) {
      puStack_2c0 = (undefined4 *)0x11;
      bVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_314,(void *)*puStack_358);
      puVar36 = puStack_358;
      if (!bVar9) break;
      puStack_2c0 = (undefined4 *)0x12;
      pIVar40 = (IAPUI *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStack_314,(void *)*puStack_35c);
      if (pIVar40 == (IAPUI *)0x0) {
        puStack_2c0 = (undefined4 *)0x1;
        pIVar40 = (IAPUI *)func_0x00e899f0();
      }
      if (pIVar40->stateMgr == (UIStateManager *)0x0) {
        puStack_2c0 = (undefined4 *)0x2;
        pIVar40 = (IAPUI *)func_0x00e899f0();
      }
      puStack_2c0 = (undefined4 *)0x3;
      pIStack_360 = pIVar40;
      func_0x00e97d5c(&uStack_304,5);
      puStack_2c0 = (undefined4 *)0x4;
      (*(code *)*puStack_300)(uStack_304);
      if (pIStack_360->m_block == (UIBlock *)0x0) {
        puStack_2c0 = (undefined4 *)0x5;
        func_0x00e899f0();
      }
      puStack_2c0 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_2fc,5);
      puStack_2c0 = (undefined4 *)0x7;
      (*(code *)*puStack_2f8)(uStack_2fc);
      if (pIStack_360->shadowImg == (UIImage *)0x0) {
        puStack_2c0 = (undefined4 *)0x8;
        func_0x00e899f0();
      }
      puStack_2c0 = (undefined4 *)0x9;
      func_0x00e97d5c(&uStack_2f4,5);
      puStack_2c0 = (undefined4 *)0xa;
      (*(code *)*puStack_2f0)(uStack_2f4);
      if (pIStack_360->IAPImg == (UIImage *)0x0) {
        puStack_2c0 = (undefined4 *)0xb;
        func_0x00e899f0();
      }
      puStack_2c0 = (undefined4 *)0xc;
      func_0x00e97d5c(&uStack_2ec,5);
      puStack_2c0 = (undefined4 *)0xd;
      (*(code *)*puStack_2e8)(uStack_2ec);
      if (pIStack_360->backBtn == (UIClickButton *)0x0) {
        puStack_2c0 = (undefined4 *)0xe;
        func_0x00e899f0();
      }
      puStack_2c0 = (undefined4 *)0xf;
      func_0x00e97d5c(&uStack_2e4,5);
      puStack_2c0 = (undefined4 *)0x10;
      (*(code *)*puStack_2e0)(uStack_2e4);
    }
    unaff_r10 = (IAPUI *)0x0;
    puVar30 = (undefined4 *)0xffffffff;
    uStack_344 = uStack_314;
    uStack_340 = uStack_310;
    uStack_33c = uStack_30c;
    uStack_338 = uStack_308;
    puStack_2c0 = (undefined4 *)0xffffffff;
    iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
    if (iVar15 != 0) {
      puStack_2c0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_2d4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_2c0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_2d0)(uStack_2d4);
      pIVar38 = (IAPUI *)0x0;
      pIStack_360 = (IAPUI *)0x0;
      uStack_2c8 = 0;
      if (pUStack_2cc[1].klass == (void *)0x0) goto LAB_00091274;
      puStack_2c0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_324,pUStack_2cc[1].klass);
      puStack_358 = puVar36;
      while( true ) {
        puStack_2c0 = (undefined4 *)0x17;
        bVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_324,(void *)*puStack_358);
        pIVar38 = pIStack_360;
        if (!bVar9) break;
        puStack_2c0 = (undefined4 *)0x18;
        pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_324,(void *)*puStack_35c);
        if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_2c0 = (undefined4 *)0x13;
          pUVar10 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        }
        if (pUVar10[1].rect.m_YMin == 0.0) {
          puStack_2c0 = (undefined4 *)0x14;
          func_0x00e899f0();
        }
        puStack_2c0 = (undefined4 *)0x15;
        func_0x00e97d5c(&uStack_2dc,5);
        puStack_2c0 = (undefined4 *)0x16;
        (*(code *)*puStack_2d8)(uStack_2dc);
      }
      puVar30 = (undefined4 *)0xffffffff;
      uStack_354 = uStack_324;
      uStack_350 = uStack_320;
      uStack_34c = uStack_31c;
      uStack_348 = uStack_318;
      puStack_2c0 = (undefined4 *)0xffffffff;
      iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar15 != 0) {
        puStack_2c0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_2d4,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_2c0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_2d0)(uStack_2d4);
        puStack_2c0 = (undefined4 *)0xffffffff;
        UIPanelX::Draw(pUStack_2cc,(void *)0xffffffff);
        func_0x00e0bfa4(auStack_2c4);
        return;
      }
    }
  }
  puStack_2c0 = puVar30;
  func_0x00e899f0();
  puStack_2c0 = (undefined4 *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_2c0 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_2c0 = (undefined4 *)0xffffffff;
  pUStack_408 = (UIPanelX *)func_0x00085808(pIVar38);
  *(char *)(extraout_r3 + 0x10) = (char)pUStack_408;
  cVar7 = cRam0141c70c;
  uStack_374 = 0x912a7;
  uStack_3d0 = auVar56._0_8_;
  uStack_3c8 = auVar56._8_8_;
  puStack_3dc = (undefined1 *)&puStack_440;
  puStack_3ec = PTR____gxx_personality_sj0_0127c070;
  puStack_3e8 = &UNK_012582cc;
  puStack_3e0 = &UNK_00091427;
  pppppuStack_3e4 = &ppppuStack_378;
  uStack_3c0 = unaff_d10;
  uStack_3b8 = unaff_d11;
  uStack_3b0 = unaff_d12;
  uStack_3a8 = unaff_d13;
  uStack_3a0 = unaff_d14;
  ppppuStack_378 = &pppuStack_238;
  func_0x00e0bfbc(auStack_404);
  puVar27 = extraout_r1;
  if (cVar7 == '\0') {
    uStack_400 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar13;
    uStack_400 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_400 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar13;
    uStack_400 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar13;
    uStack_400 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x80000280);
    puVar27 = PTR_DAT_0127d150;
    *(undefined4 *)PTR_DAT_0127d150 = uVar13;
    cRam0141c70c = '\x01';
  }
  uStack_424 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_420 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_41c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_428 = 0;
  uStack_400 = 0xffffffff;
  UIPanelX::Destory(pUStack_408,puVar27);
  if (pUStack_408[1].klass == (void *)0x0) {
LAB_000914ca:
    func_0x00e0bfa4(auStack_404);
    return;
  }
  uStack_400 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_428,pUStack_408[1].klass);
  puStack_43c = (undefined4 *)PTR_DAT_0127d150;
  puStack_440 = (undefined4 *)PTR_DAT_0127d19c;
  while( true ) {
    uStack_400 = 3;
    bVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_428,(void *)*puStack_43c);
    if (!bVar9) break;
    uStack_400 = 4;
    pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_428,(void *)*puStack_440);
    if (pUVar10 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_400 = 1;
      func_0x00e97d5c(&uStack_418,7);
      uStack_400 = 2;
      (*(code *)*puStack_414)(uStack_418);
    }
  }
  uStack_438 = uStack_428;
  uStack_434 = uStack_424;
  uStack_430 = uStack_420;
  uStack_42c = uStack_41c;
  uStack_400 = 0xffffffff;
  iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
  if (iVar15 == 0) {
    uStack_400 = 0xffffffff;
    func_0x00e899f0();
    uStack_400 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_400 = 0xffffffff;
    func_0x00e97d9c(&uStack_410,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_400 = 0xffffffff;
    (*(code *)*puStack_40c)(uStack_410);
    if (pUStack_408[1].klass != (void *)0x0) {
      uStack_400 = 0xffffffff;
      func_0x00e97d5c(&uStack_410,0x17);
      uStack_400 = 0xffffffff;
      (*(code *)*puStack_40c)(uStack_410);
      goto LAB_000914ca;
    }
  }
  uStack_400 = 0xffffffff;
  func_0x00e899f0();
  uStack_400 = 0xffffffff;
  iVar15 = func_0x00e0bfa0();
  iStack_454 = extraout_r3_00 << 4;
  uStack_444 = 0x91515;
  uStack_44c = 0xffffffff;
  uStack_450 = 1;
  uStack_460 = 0;
  uStack_4a0 = auVar56._0_8_;
  uStack_498 = auVar56._8_8_;
  uStack_490 = unaff_d10;
  uStack_488 = unaff_d11;
  uStack_480 = unaff_d12;
  uStack_478 = unaff_d13;
  uStack_470 = unaff_d14;
  pIStack_45c = unaff_r10;
  pIStack_458 = unaff_r11;
  pppppuStack_448 = &ppppuStack_378;
  if (*(int *)(iVar15 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_4a8,6);
    fVar42 = (float)(*(code *)*puStack_4a4)(uStack_4a8);
    if (*(int *)(iVar15 + 0x40) != 0) {
      pUStack_4d0 = (UISliderIAP_UIIAPIcon *)0x0;
      __this_06.m_XMin =
           UnityEngine.Mathf::Clamp
                     ((void *)0x0,fVar42,extraout_var._0_4_,extraout_var._4_4_,
                      *(void **)(*(int *)(iVar15 + 0x40) + 0x58));
      __this_06.m_YMin = (float)extraout_var_00._0_4_;
      __this_06.m_Width = (float)extraout_var_00._4_4_;
      __this_06.m_Height = (float)extraout_var_00._8_4_;
      if (*(int *)(iVar15 + 0x40) != 0) {
        pvVar29 = (void *)(iVar15 + 0x44);
        UnityEngine.Rect::get_x(__this_06,pvVar29);
        __this_07.m_XMin = *(float *)(iVar15 + 0x54);
        __this_07.m_YMin = (float)extraout_var_01._0_4_;
        __this_07.m_Width = (float)extraout_var_01._4_4_;
        __this_07.m_Height = (float)extraout_var_01._8_4_;
        uVar59 = FixedToFP(__this_07._0_8_,0,0,0,0x20);
        auVar56._0_8_ = 0x41a0000041a00000;
        uVar59 = FloatVectorMult(uVar59,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar59,2);
        __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,pvVar29);
        __this_08.m_YMin = (float)extraout_var_02._0_4_;
        __this_08.m_Width = (float)extraout_var_02._4_4_;
        __this_08.m_Height = (float)extraout_var_02._8_4_;
        unaff_d12 = CONCAT44(extraout_r0_00,extraout_r0_00);
        UnityEngine.Rect::get_height(__this_08,pvVar29);
        unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                    0x20);
        if (*(int *)(iVar15 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_4a8,0x14);
          iStack_4bc = (*(code *)*puStack_4a4)(uStack_4a8);
          if (0 < iStack_4bc) {
            auVar56._0_8_ = FloatVectorAdd(unaff_d10,auVar56._0_8_,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar33 = 0;
            unaff_d12 = FixedToFP(CONCAT44(iStack_4bc,iStack_4bc),0,0,0,0x20);
            do {
              if (*(int *)(iVar15 + 0x3c) == 0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_4a8,0x1f);
              pUVar11 = (UISliderIAP_UIIAPIcon *)(*(code *)*puStack_4a4)(uStack_4a8,iVar33);
              iVar12 = 0;
              if (pUVar11 != (UISliderIAP_UIIAPIcon *)0x0) {
                iVar12 = *(int *)(iVar15 + 0x40);
              }
              if (pUVar11 == (UISliderIAP_UIIAPIcon *)0x0 || iVar12 == 0) goto LAB_000917c6;
              auVar57._12_4_ = auVar56._12_4_;
              auVar57._0_8_ = auVar56._0_8_;
              auVar57._8_4_ = *(undefined4 *)(iVar12 + 0x70);
              pUStack_4d0 = (UISliderIAP_UIIAPIcon *)0x0;
              UnityEngine.Mathf::Clamp
                        ((void *)0x0,value,extraout_var_03._0_4_,extraout_var_03._4_4_,
                         *(void **)(iVar12 + 0x58));
              __this_09.m_XMin = *(float *)(iVar15 + 0x54);
              __this_09.m_YMin = (float)extraout_var_04._0_4_;
              __this_09.m_Width = (float)extraout_var_04._4_4_;
              __this_09.m_Height = (float)extraout_var_04._8_4_;
              uVar59 = FixedToFP(CONCAT44(iVar33,iVar33),0,0,0,0x20);
              unaff_d11 = FixedToFP(__this_09._0_8_,0,0,0,0x20);
              uVar59 = FloatVectorMult(uVar59,auVar57._8_8_,2,0x20);
              auVar56._0_8_ = auVar57._0_8_;
              uVar59 = FloatVectorAdd(auVar56._0_8_,uVar59,2);
              uVar59 = FloatVectorSub(uVar59,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              uVar60 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              auVar56._8_8_ = FloatVectorAdd(uVar59,uVar60,2);
              UnityEngine.Rect::get_x(__this_09,pvVar29);
              __this_10._8_8_ = FloatVectorAdd(unaff_d11,auVar56._8_8_,2);
              __this_10.m_YMin = extraout_r0_03;
              __this_10.m_XMin = extraout_r0_03;
              if (extraout_r0_03 <= (float)__this_10._8_8_) {
                uVar13 = *(undefined4 *)(iVar15 + 0x54);
                pUStack_4c0 = pUVar11;
                UnityEngine.Rect::get_x(__this_10,pvVar29);
                if (*(int *)(iVar15 + 0x40) == 0) goto LAB_000917c6;
                auVar44._0_4_ = *(undefined4 *)(*(int *)(iVar15 + 0x40) + 0x70);
                auVar44._4_12_ = extraout_var_07;
                uVar59 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
                uVar60 = FloatVectorMult(unaff_d12,auVar44._0_8_,2,0x20);
                __this_12._8_8_ = FloatVectorAdd(auVar56._8_8_,uVar59,2);
                __this_12._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar60,2);
                fVar42 = extraout_s6_00;
                fVar54 = extraout_s7_00;
                if ((float)__this_12._0_8_ < (float)__this_12._8_8_) {
                  uVar13 = *(undefined4 *)(iVar15 + 0x54);
                  UnityEngine.Rect::get_x(__this_12,pvVar29);
                  if (*(int *)(iVar15 + 0x40) == 0) goto LAB_000917c6;
                  __this_13.m_XMin = *(float *)(*(int *)(iVar15 + 0x40) + 0x70);
                  __this_13.m_YMin = (float)extraout_var_08._0_4_;
                  __this_13.m_Width = (float)extraout_var_08._4_4_;
                  __this_13.m_Height = (float)extraout_var_08._8_4_;
                  uVar60 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
                  uVar61 = FloatVectorMult(unaff_d12,__this_13._0_8_,2,0x20);
                  uVar59 = auVar56._0_8_;
                  uVar60 = FloatVectorAdd(auVar56._8_8_,uVar60,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar61,2);
                  UnityEngine.Rect::get_x(__this_13,pvVar29);
                  __this_12.m_XMin = *(float *)(iVar15 + 0x54);
                  __this_12.m_YMin = (float)extraout_var_09._0_4_;
                  __this_12.m_Width = (float)extraout_var_09._4_4_;
                  __this_12.m_Height = (float)extraout_var_09._8_4_;
                  uVar61 = FloatVectorSub(uVar60,unaff_d11,2,0x20);
                  uVar60 = FixedToFP(__this_12._0_8_,0,0,0,0x20);
                  uVar60 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar60,2,0x20);
                  auVar56._8_8_ = FloatVectorAdd(uVar61,uVar60,2);
                  auVar56._0_8_ = uVar59;
                  fVar42 = extraout_s6_01;
                  fVar54 = extraout_s7_01;
                }
                pUVar11 = pUStack_4c0;
              }
              else {
                UnityEngine.Rect::get_x(__this_10,pvVar29);
                if (*(int *)(iVar15 + 0x40) == 0) goto LAB_000917c6;
                __this_11.m_XMin = *(float *)(*(int *)(iVar15 + 0x40) + 0x70);
                __this_11.m_YMin = (float)extraout_var_05._0_4_;
                __this_11.m_Width = (float)extraout_var_05._4_4_;
                __this_11.m_Height = (float)extraout_var_05._8_4_;
                unaff_d11 = CONCAT44(extraout_r0_04,extraout_r0_04);
                unaff_d13 = FloatVectorMult(unaff_d12,__this_11._0_8_,2,0x20);
                UnityEngine.Rect::get_x(__this_11,pvVar29);
                auVar2._12_4_ = 0;
                auVar2._0_12_ = extraout_var_06;
                __this_12 = (UnityEngine_Rect)(auVar2 << 0x20);
                uVar60 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar59 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),auVar56._8_8_,2,0x20
                                       );
                auVar56._8_8_ = FloatVectorSub(uVar60,uVar59,2,0x20);
                fVar42 = extraout_s6;
                fVar54 = extraout_s7;
              }
              auVar45._12_4_ = __this_12.m_Height;
              auVar45._0_8_ = __this_12._0_8_;
              auVar45._8_4_ = *(undefined4 *)(iVar15 + 0x58);
              auVar46._4_12_ = auVar45._4_12_;
              auVar46._0_4_ = *(undefined4 *)(iVar15 + 0x54);
              __this_14._8_8_ = FixedToFP(auVar45._8_8_,0,0,0,0x20);
              puStack_4cc = (undefined4 *)0x0;
              __this_14._0_8_ = FixedToFP(auVar46._0_8_,0,0,0,0x20);
              uVar59 = FloatVectorMult(__this_14._8_8_,0xbf000000bf000000,2,0x20);
              pUStack_4d0 = (UISliderIAP_UIIAPIcon *)__this_14._8_8_;
              uVar59 = FloatVectorAdd(unaff_d10,uVar59,2);
              uStack_4b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_4b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_4ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              pvStack_4b8 = (void *)0x0;
              UnityEngine.Rect::_ctor
                        (__this_14,(float)uVar59,(float)((ulonglong)uVar59 >> 0x20),fVar42,fVar54,
                         &pvStack_4b8);
              pUStack_4d0 = (UISliderIAP_UIIAPIcon *)uStack_4ac;
              UISliderIAP.UIIAPIcon::set_Rect(pUVar11,__this_14,pvStack_4b8);
              pUStack_4d0 = *(UISliderIAP_UIIAPIcon **)(iVar15 + 0x50);
              UISliderIAP.UIIAPIcon::SetClip(pUVar11,__this_14,*(void **)(iVar15 + 0x44));
              iVar33 = iVar33 + 1;
            } while (iVar33 < iStack_4bc);
          }
          return;
        }
      }
    }
  }
LAB_000917c6:
  uVar59 = func_0x00e899f0();
  uStack_554 = (undefined4)((ulonglong)uVar59 >> 0x20);
  pUStack_58c = (UIPanelX *)uVar59;
  uStack_4d4 = 0x917cb;
  uStack_530 = auVar56._0_8_;
  uStack_528 = auVar56._8_8_;
  puStack_560 = auStack_588 + -0x58;
  puVar36 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar13 = 0x141c710;
  puVar30 = &uStack_554;
  pUStack_538 = pUStack_4c0;
  uStack_53c = uStack_4c4;
  pUStack_540 = pUStack_4c8;
  pUStack_548 = pUStack_4d0;
  puStack_544 = puStack_4cc;
  pUVar11 = (UISliderIAP_UIIAPIcon *)(uint)bRam0141c710;
  puStack_570 = PTR____gxx_personality_sj0_0127c070;
  puStack_56c = &UNK_012582e0;
  puStack_564 = &UNK_00091a07;
  ppppppiStack_568 = (int ******)&ppppppuStack_4d8;
  uStack_550 = extraout_r2;
  uStack_54c = extraout_r3_01;
  puStack_534 = puVar36;
  uStack_520 = unaff_d10;
  uStack_518 = unaff_d11;
  uStack_510 = unaff_d12;
  uStack_508 = unaff_d13;
  uStack_500 = unaff_d14;
  ppppppuStack_4d8 = &pppppuStack_448;
  func_0x00e0bfbc(auStack_588);
  if (pUVar11 == (UISliderIAP_UIIAPIcon *)0x0) {
    puVar30 = (undefined4 *)0xffffffff;
    pUStack_584 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar31 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar31;
    pUStack_584 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar31 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar31;
    pUStack_584 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar31 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar31;
    pUStack_584 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar31 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar31;
    pUStack_584 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar31 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar31;
    bRam0141c710 = 1;
  }
  uStack_5a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5ac = 0;
  if (pUStack_58c[1].monitor == (void *)0x0) {
    pUStack_584 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e899f0();
    pUVar39 = pUStack_4c8;
LAB_00091b1a:
    pUStack_584 = (UISliderIAP_UIIAPIcon *)uVar13;
    func_0x00e899f0();
  }
  else {
    uVar13 = 0xffffffff;
    pUStack_584 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e97d5c(&uStack_594,8);
    pUVar39 = pUStack_538;
    puVar30 = puStack_544;
    pUVar11 = pUStack_548;
    puVar36 = puStack_590;
    pUStack_584 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    in_stack_fffffa20 = pUStack_548;
    method_04 = puStack_590;
    (*(code *)*puStack_590)(uStack_594,uStack_554,uStack_550,uStack_54c);
    if (pUStack_58c[1].klass == (void *)0x0) goto LAB_00091b1a;
    pUStack_584 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_5ac,pUStack_58c[1].klass);
    puVar4 = PTR_DAT_0127d19c;
    puVar27 = PTR_DAT_0127d150;
    do {
      do {
        pUStack_584 = (UISliderIAP_UIIAPIcon *)0x5;
        bVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_5ac,*(void **)puVar27);
        if (!bVar9) goto LAB_00091a38;
        pUStack_584 = (UISliderIAP_UIIAPIcon *)0x6;
        pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_5ac,*(void **)puVar4);
        if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
          pUStack_584 = (UISliderIAP_UIIAPIcon *)0x1;
          func_0x00e899f0();
          pUVar10 = extraout_r2_00;
        }
        pUStack_584 = (UISliderIAP_UIIAPIcon *)0x2;
        bVar9 = UIControl::get_Enable((UIControl *)pUVar10,(void *)0x0);
      } while (!bVar9);
      pUStack_584 = (UISliderIAP_UIIAPIcon *)0x3;
      func_0x00e97d5c(&uStack_59c,8,pUVar10);
      pUVar39 = pUStack_548;
      pUStack_584 = (UISliderIAP_UIIAPIcon *)0x4;
      in_stack_fffffa20 = pUStack_548;
      method_04 = puStack_598;
      iVar15 = (*(code *)*puStack_598)(uStack_59c,uStack_554,uStack_550,uStack_54c);
    } while (iVar15 == 0);
    puVar30 = (undefined4 *)0x1;
    puVar36 = (undefined4 *)0x71;
    while( true ) {
      uVar13 = 0;
      pUVar11 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      pUStack_584 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar15 == 0) break;
      pUStack_584 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_594,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_584 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      (*(code *)*puStack_590)(uStack_594);
      if ((puVar36 == (undefined4 *)0x61) || (puVar36 != (undefined4 *)0x71)) {
        touch.position.x = (float)uStack_550;
        touch.fingerId = uStack_554;
        touch.position.y = (float)uStack_54c;
        pUStack_584 = (UISliderIAP_UIIAPIcon *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_544;
        touch.deltaPosition.x = (float)pUStack_548;
        touch.deltaTime = (float)pUStack_540;
        touch.tapCount = uStack_53c;
        touch.phase = (int)pUStack_538;
        in_stack_fffffa20 = pUStack_548;
        UIPanelX::HandleInput(pUStack_58c,touch,method_04);
      }
      func_0x00e0bfa4(auStack_588);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_534) {
        return;
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar36 = (undefined4 *)0x61;
      puVar30 = (undefined4 *)0x0;
    }
  }
  pUStack_584 = pUVar11;
  func_0x00e899f0();
  pUStack_584 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_584 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00085808(uVar13);
  iVar15 = *(int *)(extraout_r3_02 + 0x28);
  iStack_5f4 = extraout_r3_02 << 4;
  iStack_5ec = (int)puVar36 << 6;
  uStack_5e4 = 0x91b3f;
  uStack_604 = auVar56._0_8_;
  uStack_5fc = uVar13;
  pUStack_5f8 = pUVar39;
  puStack_5f0 = puVar30;
  ppppppiStack_5e8 = (int ******)&ppppppuStack_4d8;
  if (cRam0141c714 == '\0') {
    uVar13 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar13;
    cRam0141c714 = '\x01';
  }
  auVar58._4_12_ = auVar56._4_12_;
  auVar58._0_4_ = in_stack_fffffa20;
  if (__this_05 == *(UIControl **)(iVar15 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (*(int *)(iVar15 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_60c,0x14);
      uVar13 = (*(code *)*puStack_608)(uStack_60c);
      iVar33 = *(int *)(iVar15 + 8);
      if (iVar33 != 0) {
        uVar59 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
        uVar13 = func_0x00e0bf50(extraout_r3_02,(int)uVar59);
        func_0x00e97d9c(&uStack_60c,1,*(undefined4 *)PTR_DAT_0127d394,iVar33);
        uVar31 = 1;
        pcVar37 = (code *)*puStack_608;
        uVar55 = auVar58._0_4_;
        goto LAB_00091c44;
      }
    }
  }
  else if (__this_05 != (UIControl *)0x0) {
    iVar12 = *(int *)(iVar15 + 8);
    iVar33 = UIControl::get_Id(__this_05,(void *)0x0);
    if (iVar12 != 0) {
      func_0x00e97d9c(&uStack_60c,1,*(undefined4 *)PTR_DAT_0127d394,iVar12);
      uVar59 = FixedToFP(CONCAT44(iVar33,iVar33),0,0,0,0x20);
      uVar31 = 0;
      pcVar37 = (code *)*puStack_608;
      uVar55 = auVar58._0_4_;
      uVar13 = (undefined4)uVar59;
LAB_00091c44:
      (*pcVar37)(uStack_60c,iVar15,uVar31,uVar13,uVar55,puStack_608);
      return;
    }
  }
  pUVar17 = (UIControl *)func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar13 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar13 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar13;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar13);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pUVar17[1].klass = __this_00;
  UIControl::_ctor(pUVar17,(void *)0x0);
  UIControl::set_Visible(pUVar17,false,(void *)0x0);
  pUVar17->m_Enable = false;
  return;
LAB_001e1ec6:
  func_0x00e97d5c(pIVar38,0x14);
  iVar33 = (*(code *)*puStack_64)(pvStack_68);
  if (iVar33 <= iVar15) {
    piVar22 = __this->selectPageImg;
    if (piVar22 != (int *)0x0) {
      pIVar38 = (IAPUI *)&pvStack_68;
      pIVar8 = (IAPUI *)0x4;
      goto LAB_001e1f8e;
    }
    goto LAB_001e21d2;
  }
  if (__this->pageNavImg == (void *)0x0) goto LAB_001e21d6;
  iVar33 = 0;
  while( true ) {
    func_0x00e97d5c(pIVar38,0x1f);
    iVar12 = (*(code *)*puStack_64)(pvStack_68,iVar15);
    if (iVar12 == 0) goto LAB_001e21d2;
    func_0x00e97d5c(pIVar38,0x14);
    iVar12 = (*(code *)*puStack_64)(pvStack_68);
    if (iVar12 <= iVar33) break;
    if (__this->pageNavImg == (void *)0x0) goto LAB_001e21d2;
    func_0x00e97d5c(pIVar38,0x1f);
    iVar12 = (*(code *)*puStack_64)(pvStack_68,iVar15);
    if (iVar12 == 0) goto LAB_001e21d2;
    func_0x00e97d5c(pIVar38,0x1f);
    uVar13 = (*(code *)*puStack_64)(pvStack_68,iVar33);
    func_0x00e97d5c(pIVar38,0xf,__this);
    (*(code *)*puStack_64)(pvStack_68,uVar13);
    iVar33 = iVar33 + 1;
    if (__this->pageNavImg == (void *)0x0) goto LAB_001e21d6;
  }
  iVar15 = iVar15 + 1;
  if (__this->pageNavImg == (void *)0x0) goto LAB_001e21d2;
  goto LAB_001e1ec6;
  while( true ) {
    pUVar18 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
    UIImage::_ctor(pUVar18,(void *)0x0);
    if ((undefined1 *)piVar22[3] <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar18 != (UIImage *)0x0) &&
       (iVar15 = func_0x00e87760(*(undefined4 *)(*piVar22 + 0x18),pUVar18->klass),
       unaff_r10 = __this, iVar15 == 0)) goto LAB_001e21de;
    piVar22[(int)pIVar34] = (int)pUVar18;
    pvVar29 = __this->selectPageImg;
    if (pvVar29 == (void *)0x0) break;
    if (*(undefined1 **)((int)pvVar29 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = *(UIImage **)((int)pvVar29 + (int)pIVar34 * 4);
    if (pUVar18 == (UIImage *)0x0) break;
    UIImage::AddObject(pUVar18,(UnitUI *)pIVar40,0,0x12,(void *)0x0);
    pvVar29 = __this->selectPageImg;
    if (pvVar29 == (void *)0x0) break;
    if (*(undefined1 **)((int)pvVar29 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->pageNavImg == (void *)0x0) break;
    bVar1 = __this->curTag;
    func_0x00e97d5c(pIVar38,0x1f);
    iVar15 = (*(code *)*puStack_64)(pvStack_68,bVar1);
    if (iVar15 == 0) break;
    func_0x00e97d5c(pIVar38,0x1f);
    pvVar32 = (void *)(*(code *)*puStack_64)(pvStack_68,unaff_r11);
    if (pvVar32 == (void *)0x0) break;
    UVar49 = UIImage::get_Rect((UIImage *)auStack_1e8,pvVar32);
    pUVar18 = *(UIImage **)((int)pvVar29 + (int)pIVar34 * 4);
    if (pUVar18 == (UIImage *)0x0) break;
    UIImage::set_Rect(pUVar18,UVar49,(void *)auStack_1e8._0_4_);
    pvVar29 = __this->selectPageImg;
    if (pvVar29 == (void *)0x0) break;
    if (*(undefined1 **)((int)pvVar29 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar13 = *(undefined4 *)((int)pvVar29 + (int)pIVar34 * 4);
    func_0x00e97d5c(pIVar38,0xf,__this);
    (*(code *)*puStack_64)(pvStack_68,uVar13);
    piVar22 = __this->selectPageImg;
    pIVar8 = (IAPUI *)((int)&pIVar34->klass + 1);
    unaff_r11 = pIVar34;
    if (piVar22 == (int *)0x0) break;
LAB_001e1f8e:
    pIVar34 = pIVar8;
    unaff_r11 = (IAPUI *)&pIVar34[-1].tipsTxt;
    if (piVar22[3] <= (int)unaff_r11) {
      pUVar25 = (UISliderIAP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
      UISliderIAP::_ctor(pUVar25,(void *)0x0);
      __this->swapIAP = pUVar25;
      pIVar38 = __this;
      if (pUVar25 != (UISliderIAP *)0x0) {
        UISliderIAP::Create(pUVar25,(UnitUI *)pIVar40,(void *)0x0);
        SetUIIAP(__this,0,method_02);
        pUVar25 = __this->swapIAP;
        func_0x00e97d5c(&pvStack_68,0xf,__this);
        (*(code *)*puStack_64)(pvStack_68,pUVar25);
        pUVar35 = __this->stateMgr;
        pNVar26 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee68);
        NetLoadingUI::_ctor(pNVar26,pUVar35,method_03);
        __this->netLoadingUI = pNVar26;
        if ((pNVar26 != (NetLoadingUI *)0x0) &&
           (NetLoadingUI::Create(pNVar26,method_01), __this->netLoadingUI != (NetLoadingUI *)0x0)) {
          func_0x00e97d5c(&pvStack_68,0xd);
          (*(code *)*puStack_64)(pvStack_68);
          pNVar26 = __this->netLoadingUI;
          func_0x00e97d5c(&pvStack_68,0xf,__this);
          (*(code *)*puStack_64)(pvStack_68,pNVar26);
          pUVar35 = __this->stateMgr;
          __this_03 = (UIManager *)0x0;
          if (pUVar35 != (UIStateManager *)0x0) {
            __this_03 = pUVar35->m_UIManager;
          }
          if (pUVar35 != (UIStateManager *)0x0 && __this_03 != (UIManager *)0x0) {
            UIManager::SetEnable(__this_03,false,(void *)0x0);
            UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
            __this_04 = (Shop *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3c0);
            Shop::_ctor(__this_04,(void *)0x0);
            if (__this_04 != (Shop *)0x0) {
              Shop::CreateIAPShopData(__this_04,(void *)0x0);
              pvVar29 = Shop::GetIAPList(__this_04,(void *)0x0);
              __this->itemList = pvVar29;
              return;
            }
          }
        }
      }
      break;
    }
  }
  goto LAB_001e21d2;
}
