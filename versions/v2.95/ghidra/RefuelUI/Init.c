// RefuelUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RefuelUI__Init (RefuelUI_o* __this, const MethodInfo* method);
// RVA 0x1dccd4

/* WARNING: Removing unreachable block (ram,0x0009110e) */
/* WARNING: Removing unreachable block (ram,0x00091248) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::Init(RefuelUI *__this,void *method)

{
  byte bVar1;
  UITouchInner touch;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  char cVar8;
  IAPUI *pIVar9;
  bool bVar10;
  System_Collections_ArrayList *__this_00;
  UnityEngine_GUILayoutEntry *pUVar11;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UISliderIAP_UIIAPIcon *pUVar12;
  int iVar13;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 uVar14;
  Res2DManager *pRVar15;
  void *pvVar16;
  System_String *pSVar17;
  GameApp *pGVar18;
  UserState *pUVar19;
  int iVar20;
  IAPUI *pIVar21;
  NetworkManager *__this_01;
  GetMithrilPriceRequest *__this_02;
  UIControl *pUVar22;
  UIImage *pUVar23;
  UIClickButton *pUVar24;
  FrUIText *pFVar25;
  IAPUI *extraout_r0_09;
  undefined4 extraout_r0_10;
  IAPUI *extraout_r0_11;
  int *piVar26;
  UINumeric *pUVar27;
  IAPUI *extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  IAPUI *extraout_r0_15;
  UISliderIAP *pUVar28;
  NetLoadingUI *pNVar29;
  UIManager *__this_03;
  Shop *__this_04;
  undefined *extraout_r1;
  undefined *puVar30;
  UIControl *__this_05;
  uint extraout_r1_00;
  UnitUI *ui;
  void *method_00;
  void *method_01;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  void *method_02;
  void *method_03;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  int extraout_r3_02;
  UIBlock *pUVar31;
  undefined4 *puVar32;
  undefined4 uVar33;
  void *pvVar34;
  int iVar35;
  IAPUI *pIVar36;
  UIStateManager *pUVar37;
  undefined4 *puVar38;
  code *pcVar39;
  IAPUI *pIVar40;
  UISliderIAP_UIIAPIcon *pUVar41;
  IAPUI *unaff_r10;
  IAPUI *ui_00;
  IAPUI *pIVar42;
  IAPUI *unaff_r11;
  float value;
  float extraout_s0;
  float fVar43;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined8 uVar44;
  undefined1 auVar45 [16];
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
  undefined1 auVar46 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_09 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_10 [12];
  undefined1 auVar49 [16];
  undefined1 auVar55 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar50 [16];
  UnityEngine_Rect UVar51;
  undefined1 extraout_var_12 [12];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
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
  undefined1 auVar54 [16];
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
  float fVar56;
  float extraout_s7_02;
  float extraout_s7_03;
  float height;
  float height_00;
  undefined4 uVar57;
  void *unaff_s16;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  UnityEngine_Rect in_q8;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined4 uStack_61c;
  undefined4 *puStack_618;
  undefined8 uStack_614;
  undefined4 uStack_60c;
  UISliderIAP_UIIAPIcon *pUStack_608;
  int iStack_604;
  undefined4 *puStack_600;
  int iStack_5fc;
  undefined4 *******pppppppuStack_5f8;
  undefined4 uStack_5f4;
  UISliderIAP_UIIAPIcon *in_stack_fffffa10;
  undefined4 *method_04;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 *puStack_5a8;
  undefined4 uStack_5a4;
  undefined4 *puStack_5a0;
  UIPanelX *pUStack_59c;
  undefined1 auStack_598 [4];
  UISliderIAP_UIIAPIcon *pUStack_594;
  undefined *puStack_580;
  undefined *puStack_57c;
  undefined4 *******pppppppuStack_578;
  undefined *puStack_574;
  undefined1 *puStack_570;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  UISliderIAP_UIIAPIcon *pUStack_558;
  undefined4 *puStack_554;
  UISliderIAP_UIIAPIcon *pUStack_550;
  undefined4 uStack_54c;
  UISliderIAP_UIIAPIcon *pUStack_548;
  undefined4 *puStack_544;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  UIImage *******pppppppUStack_4e8;
  undefined4 uStack_4e4;
  UISliderIAP_UIIAPIcon *pUStack_4e0;
  undefined4 *puStack_4dc;
  UISliderIAP_UIIAPIcon *pUStack_4d8;
  undefined4 uStack_4d4;
  UISliderIAP_UIIAPIcon *pUStack_4d0;
  int iStack_4cc;
  void *pvStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 *puStack_4b4;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined4 uStack_470;
  IAPUI *pIStack_46c;
  IAPUI *pIStack_468;
  int iStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  UIImage ******ppppppUStack_458;
  undefined4 uStack_454;
  undefined4 *puStack_450;
  undefined4 *puStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 *puStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  UIPanelX *pUStack_418;
  undefined1 auStack_414 [4];
  undefined4 uStack_410;
  undefined *puStack_3fc;
  undefined *puStack_3f8;
  UIImage ******ppppppUStack_3f4;
  undefined *puStack_3f0;
  undefined1 *puStack_3ec;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  UIImage *****pppppUStack_388;
  undefined4 uStack_384;
  undefined1 auStack_380 [12];
  undefined *puStack_374;
  IAPUI *pIStack_370;
  undefined4 *puStack_36c;
  undefined4 *puStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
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
  undefined4 *puStack_310;
  undefined4 uStack_30c;
  undefined4 *puStack_308;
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
  UIPanelX *pUStack_2dc;
  undefined4 uStack_2d8;
  undefined1 auStack_2d4 [4];
  undefined4 *puStack_2d0;
  undefined *puStack_2bc;
  undefined *puStack_2b8;
  UIImage *****pppppUStack_2b4;
  undefined *puStack_2b0;
  undefined1 *puStack_2ac;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  UIImage ****ppppUStack_248;
  undefined4 uStack_244;
  UIImage ***pppUStack_240;
  undefined4 uStack_23c;
  UIImage **ppUStack_238;
  undefined4 uStack_234;
  uint uStack_1fc;
  undefined1 auStack_1f8 [32];
  undefined1 auStack_1d8 [32];
  void *pvStack_1b8;
  undefined1 auStack_1b4 [36];
  undefined1 auStack_190 [32];
  UnityEngine_Rect UStack_170;
  UnityEngine_Vector2 UStack_160;
  void *pvStack_158;
  int iStack_154;
  UnityEngine_Rect UStack_150;
  UnityEngine_Rect UStack_140;
  UnityEngine_Rect UStack_130;
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [40];
  void *apvStack_d8 [4];
  UnityEngine_Vector2 UStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  undefined4 *puStack_74;
  void *pvStack_70;
  UIImage *pUStack_20;
  void *pvStack_1c;
  
  if (cRam0141e57c == '\0') {
    uVar14 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    cRam0141e57c = '\x01';
  }
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar16 = (void *)0x0;
  if (pRVar15 != (Res2DManager *)0x0) {
    pvVar16 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && pvVar16 != (void *)0x0) {
    if (*(uint *)((int)pvVar16 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auVar3._8_8_ = 0;
    auVar3._0_8_ = in_q8._8_8_;
    in_q8 = (UnityEngine_Rect)(auVar3 << 0x40);
    __this->energy = 0;
    __this->cash = 0;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar17 = System.Convert::ToString((void *)0x0,0,(void *)0x0);
    __this->strEnergy = pSVar17;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 != (GameApp *)0x0) &&
       (pUVar19 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar19 != (UserState *)0x0)) {
      iVar20 = UserState::GetCash(pUVar19,(void *)0x0);
      in_q8._0_8_ = CONCAT44(iVar20,iVar20);
      unaff_s16 = (void *)0x43c80000;
      uVar44 = FixedToFP(in_q8._0_8_,0,0,0,0x20);
      __this->energyFactor = (float)uVar44 / 400.0;
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar18 != (GameApp *)0x0) &&
         (pUVar19 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar19 != (UserState *)0x0)) {
        iVar20 = UserState::GetCash(pUVar19,(void *)0x0);
        FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
        return;
      }
    }
  }
  func_0x00e899f0();
  pIVar21 = (IAPUI *)~extraout_r1_00;
  pvStack_1c = (void *)0x1e0e01;
  pvStack_70 = unaff_s16;
  pUStack_20 = (UIImage *)((int)register0x00000054 + -8);
  if (cRam0141e384 == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x39e);
    *(undefined4 *)PTR_DAT_0127edb4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar14;
    uVar14 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
    uVar14 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar14;
    uVar14 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar14;
    uVar14 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar14;
    uVar14 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar14;
    uVar14 = func_0x00e8e7f8(0x39f);
    *(undefined4 *)PTR_DAT_0127ef70 = uVar14;
    uVar14 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar14;
    uVar14 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar14;
    uVar14 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar14;
    uVar14 = func_0x00e8e7f8(0x39c);
    *(undefined4 *)PTR_DAT_0127efc0 = uVar14;
    uVar14 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar14;
    uVar14 = func_0x00e8e7f8(0x2b9);
    *(undefined4 *)PTR_DAT_0127e3c0 = uVar14;
    uVar14 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar14;
    uVar14 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar14;
    uVar14 = func_0x00e8f1d0(0x426);
    *(undefined4 *)PTR_DAT_0127ea08 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4c4);
    *(undefined4 *)PTR_DAT_0127f0ec = uVar14;
    uVar14 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar14;
    uVar14 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar14;
    uVar14 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar14;
    uVar14 = func_0x00e8f1d0(0x4b3);
    cRam0141e384 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar14;
  }
  puVar30 = PTR_DAT_0127cb14;
  auVar58 = (undefined1  [16])0x0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  UStack_c8.x = 0.0;
  UStack_c8.y = 0.0;
  uStack_c0._0_4_ = (void *)0x0;
  uStack_c0._4_4_ = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pIVar40 = pIVar21;
  if (pGVar18 == (GameApp *)0x0) {
LAB_001e21da:
    func_0x00e899f0();
  }
  else {
    __this_01 = GameApp::GetNetworkManagerIAP(pGVar18,(void *)0x0);
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar18 == (GameApp *)0x0) goto LAB_001e21da;
    unaff_r10 = (IAPUI *)0x0;
    bVar10 = GameApp::IsConnectedToInternet(pGVar18,(void *)0x0);
    if (bVar10 && __this_01 == (NetworkManager *)0x0) {
      iVar20 = *(int *)puVar30;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar18 != (GameApp *)0x0) {
        __this_01 = GameApp::CreateNetworkIAP
                              (pGVar18,*(System_String **)PTR_DAT_0127ea08,0x1f9f,(void *)0x0);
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
    pIVar21->m_bGotMithril = false;
    puVar5 = PTR_DAT_0127e7d4;
    iVar20 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar5;
    }
    *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x1c) = 0;
    pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar15 != (Res2DManager *)0x0) {
      __this_01 = pRVar15->vUI;
    }
    unaff_r11 = (IAPUI *)puVar5;
    if (pRVar15 == (Res2DManager *)0x0 || __this_01 == (NetworkManager *)0x0) goto LAB_001e21da;
    if (__this_01->strIP < (void *)0x16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui_00 = *(IAPUI **)((int)&__this_01[1].lastTime.ticks._ticks + 1);
    pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar15 != (Res2DManager *)0x0) {
      __this_01 = pRVar15->vUI;
    }
    unaff_r10 = ui_00;
    if (pRVar15 == (Res2DManager *)0x0 || __this_01 == (NetworkManager *)0x0) goto LAB_001e21da;
    if (__this_01->strIP < (void *)0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)&__this_01[1].port + 1);
    pIVar21->curTag = 0;
    pUVar22 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
    auVar49._12_4_ = 0;
    auVar49._0_12_ = extraout_var_10;
    auVar49 = auVar49 << 0x20;
    UIBlock::_ctor(pUVar22,(void *)0x0);
    auVar55 = auVar49._4_12_;
    pIVar21->m_block = (UIBlock *)pUVar22;
    puVar4 = PTR_DAT_0127ccd8;
    iVar20 = *(int *)PTR_DAT_0127ccd8;
    fVar43 = extraout_s6_02;
    fVar56 = extraout_s7_02;
    left = extraout_s4;
    top = extraout_s5;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar4;
      fVar43 = extraout_s6_03;
      fVar56 = extraout_s7_03;
      auVar55 = extraout_var_11;
      left = extraout_s4_00;
      top = extraout_s5_00;
    }
    auVar50._0_4_ = *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0xc);
    auVar50._4_12_ = auVar55;
    apvStack_d8._0_8_ = auVar58._0_8_;
    apvStack_d8._8_8_ = auVar58._8_8_;
    UVar51._0_8_ = auVar50._0_8_;
    UVar51._8_8_ = auVar55._4_8_;
    UnityEngine.Rect::_ctor(UVar51,left,top,fVar43,fVar56,apvStack_d8);
    if (pUVar22 == (UIControl *)0x0) goto LAB_001e21da;
    UIControl::set_Rect(pUVar22,UVar51,apvStack_d8[0]);
    pUVar31 = pIVar21->m_block;
    func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
    (*(code *)*puStack_74)(pvStack_78,pUVar31);
    puVar6 = PTR_DAT_0127d3a0;
    pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar23,(void *)0x0);
    pIVar21->shadowImg = pUVar23;
    if (pUVar23 == (UIImage *)0x0) goto LAB_001e21da;
    UIImage::AddObject(pUVar23,(UnitUI *)ui_00,0,0,(void *)0x0);
    pUVar23 = pIVar21->shadowImg;
    if (pUVar23 == (UIImage *)0x0) goto LAB_001e21da;
    UVar51 = UIImage::GetObjectRect((UIImage *)(auStack_100 + 0x18),pUVar23);
    UIImage::set_Rect(pUVar23,UVar51,(void *)auStack_100._24_4_);
    pUVar23 = pIVar21->shadowImg;
    auStack_100._20_4_ = (void *)0x0;
    auStack_100._16_4_ = (void *)0x0;
    UnityEngine.Vector2::_ctor(UVar51._0_8_,UVar51.m_Width,UVar51.m_Height,auStack_100 + 0x10);
    if (pUVar23 == (UIImage *)0x0) goto LAB_001e21da;
    UIImage::SetSize(pUVar23,UVar51._0_8_,(void *)auStack_100._16_4_);
    pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
    UIImage::_ctor(pUVar23,(void *)0x0);
    pIVar21->IAPImg = pUVar23;
    if (pUVar23 == (UIImage *)0x0) goto LAB_001e21da;
    UIImage::AddObject(pUVar23,(UnitUI *)ui_00,0,(void *)**(undefined4 **)(*(int *)puVar5 + 0x50),
                       (void *)0x0);
    pUVar23 = pIVar21->IAPImg;
    if (pUVar23 == (UIImage *)0x0) goto LAB_001e21da;
    UVar51 = UIImage::GetObjectRect((UIImage *)auStack_100,pUVar23);
    UIImage::set_Rect(pUVar23,UVar51,(void *)auStack_100._0_4_);
    puVar7 = PTR_DAT_0127d890;
    pUVar24 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
    UIClickButton::_ctor(pUVar24,(void *)0x0);
    pIVar21->backBtn = pUVar24;
    if (pUVar24 == (UIClickButton *)0x0) goto LAB_001e21da;
    UIButtonBase::AddObject
              ((UIButtonBase *)pUVar24,0,(UnitUI *)ui_00,0,
               *(void **)(*(int *)(*(int *)puVar5 + 0x50) + 0x10),(void *)0x0);
    if (pIVar21->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    UIButtonBase::AddObject
              ((UIButtonBase *)pIVar21->backBtn,1,(UnitUI *)ui_00,0,
               *(void **)(*(int *)(*(int *)puVar5 + 0x50) + 0x14),(void *)0x0);
    pUVar24 = pIVar21->backBtn;
    if (pUVar24 == (UIClickButton *)0x0) goto LAB_001e21da;
    UVar51 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_120 + 0x10),(int)pUVar24,(void *)0x0);
    UIClickButton::set_Rect(pUVar24,UVar51,(void *)auStack_120._16_4_);
    pUVar24 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar7);
    UIClickButton::_ctor(pUVar24,(void *)0x0);
    pIVar21->restoreBtn = pUVar24;
    if (pUVar24 == (UIClickButton *)0x0) goto LAB_001e21da;
    UIButtonBase::AddObject((UIButtonBase *)pUVar24,0,(UnitUI *)ui_00,0,0x1a,(void *)0x0);
    if (pIVar21->restoreBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    UIButtonBase::AddObject
              ((UIButtonBase *)pIVar21->restoreBtn,1,(UnitUI *)ui_00,0,0x19,(void *)0x0);
    pUVar24 = pIVar21->restoreBtn;
    if (pUVar24 == (UIClickButton *)0x0) goto LAB_001e21da;
    UVar51 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_120,(int)pUVar24,(void *)0x0);
    UIClickButton::set_Rect(pUVar24,UVar51,(void *)auStack_120._0_4_);
    pSVar17 = UIConstant::GetMessage((void *)0x0,0x2c,(void *)0x0);
    if (pSVar17 == (System_String *)0x0) goto LAB_001e21da;
    unaff_r11 = (IAPUI *)System.String::Replace
                                   (pSVar17,*(System_String **)PTR_DAT_0127f0c8,
                                    *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pFVar25 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
    auVar52._12_4_ = 0;
    auVar52._0_12_ = extraout_var_12;
    auVar52 = auVar52 << 0x20;
    FrUIText::_ctor(pFVar25,(void *)0x0);
    pIVar21->tipsTxt = pFVar25;
    if (pFVar25 == (FrUIText *)0x0) goto LAB_001e21da;
    FrUIText::set_AlignStyle(pFVar25,0,(void *)0x0);
    unaff_r10 = (IAPUI *)0x0;
    if (pIVar21->tipsTxt == (FrUIText *)0x0) goto LAB_001e21da;
    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xc3160000);
    auVar53._4_12_ = auVar52._4_12_;
    auVar53._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 8);
    color._8_8_ = auVar52._8_8_;
    color._0_8_ = FloatVectorAdd(auVar53._0_8_,unaff_d10,2);
    FrUIText::Set(pIVar21->tipsTxt,*(System_String **)PTR_DAT_0127f07c,(System_String *)unaff_r11,
                  color,width,*(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0x174));
    if (pIVar21->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    pFVar25 = pIVar21->tipsTxt;
    UVar51 = UIClickButton::get_Rect((UIClickButton *)&UStack_130,pIVar21->backBtn);
    uStack_98 = UStack_130._0_8_;
    uStack_90 = UStack_130._8_8_;
    UnityEngine.Rect::get_x(UVar51,&uStack_98);
    unaff_r10 = extraout_r0_09;
    in_q8 = UStack_130;
    if (pIVar21->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    UVar51 = UIClickButton::get_Rect((UIClickButton *)&UStack_140,pIVar21->backBtn);
    uStack_a8 = UStack_140._0_8_;
    uStack_a0 = UStack_140._8_8_;
    UnityEngine.Rect::get_width(UVar51,&uStack_a8);
    unaff_r10 = extraout_r0_09;
    in_q8 = UStack_140;
    if (pIVar21->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    UVar51 = UIClickButton::get_Rect((UIClickButton *)&UStack_150,pIVar21->backBtn);
    uStack_b8 = UStack_150._0_8_;
    uStack_b0 = UStack_150._8_8_;
    UnityEngine.Rect::get_y(UVar51,&uStack_b8);
    unaff_r10 = extraout_r0_09;
    unaff_r11 = pIVar21;
    in_q8 = UStack_150;
    if (pIVar21->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    unaff_d14 = CONCAT44(extraout_r0_10,extraout_r0_10);
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                         *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 8));
    UVar51 = UIClickButton::get_Rect((UIClickButton *)&UStack_160,pIVar21->backBtn);
    uVar44 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),unaff_d14,2);
    in_q8._8_8_ = UStack_150._8_8_;
    in_q8.m_XMin = 20.0;
    in_q8.m_YMin = 20.0;
    unaff_d10 = FloatVectorAdd(unaff_d11,unaff_d10,2);
    UStack_c8 = UStack_160;
    uStack_c0._0_4_ = pvStack_158;
    uStack_c0._4_4_ = iStack_154;
    unaff_d12 = FloatVectorAdd(uVar44,0x41a0000041a00000,2);
    __this_15.m_XMin = UnityEngine.Rect::get_height(UVar51,&UStack_c8);
    __this_15.m_YMin = (float)extraout_var_13._0_4_;
    __this_15.m_Width = (float)extraout_var_13._4_4_;
    __this_15.m_Height = (float)extraout_var_13._8_4_;
    UStack_170._0_8_ = auVar58._0_8_;
    UStack_170._8_8_ = auVar58._8_8_;
    UnityEngine.Rect::_ctor
              (__this_15,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),width_00,height,
               &UStack_170);
    unaff_r10 = extraout_r0_11;
    if (pFVar25 == (FrUIText *)0x0) goto LAB_001e21da;
    FrUIText::set_Rect(pFVar25,__this_15,(void *)UStack_170.m_XMin);
    IAPUI::IniIAPList(pIVar21,method_00);
    pUVar23 = pIVar21->shadowImg;
    func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
    (*(code *)*puStack_74)(pvStack_78,pUVar23);
    pUVar23 = pIVar21->IAPImg;
    func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
    (*(code *)*puStack_74)(pvStack_78,pUVar23);
    pUVar24 = pIVar21->backBtn;
    func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
    (*(code *)*puStack_74)(pvStack_78,pUVar24);
    pFVar25 = pIVar21->tipsTxt;
    func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
    (*(code *)*puStack_74)(pvStack_78,pFVar25);
    pUVar24 = pIVar21->restoreBtn;
    func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
    (*(code *)*puStack_74)(pvStack_78,pUVar24);
    puVar4 = PTR_DAT_0127cb44;
    iVar20 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar4;
    }
    uVar14 = *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x88);
    uVar33 = *(undefined4 *)PTR_DAT_0127ef70;
    func_0x00e87108(uVar33);
    piVar26 = (int *)func_0x00e860a0(uVar33,uVar14);
    pIVar21->categoryTxtBtn = piVar26;
    pUVar24 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar7);
    UIClickButton::_ctor(pUVar24,(void *)0x0);
    unaff_r10 = ui_00;
    if (piVar26 == (int *)0x0) goto LAB_001e21da;
    if (piVar26[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar24 == (UIClickButton *)0x0) ||
       (iVar20 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),pUVar24->klass), iVar20 != 0)) {
      piVar26[4] = (int)pUVar24;
      pvVar16 = pIVar21->categoryTxtBtn;
      pIVar42 = ui_00;
      if (pvVar16 != (void *)0x0) {
        if (*(int *)((int)pvVar16 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(UIButtonBase **)((int)pvVar16 + 0x10) != (UIButtonBase *)0x0) {
          UIButtonBase::AddObject
                    (*(UIButtonBase **)((int)pvVar16 + 0x10),0,(UnitUI *)ui_00,0,
                     *(void **)(*(int *)(*(int *)puVar5 + 0x50) + 4),(void *)0x0);
          pvVar16 = pIVar21->categoryTxtBtn;
          if (pvVar16 != (void *)0x0) {
            if (*(int *)((int)pvVar16 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(UIButtonBase **)((int)pvVar16 + 0x10) != (UIButtonBase *)0x0) {
              UIButtonBase::AddObject
                        (*(UIButtonBase **)((int)pvVar16 + 0x10),1,(UnitUI *)ui_00,0,
                         *(void **)(*(int *)(*(int *)puVar5 + 0x50) + 4),(void *)0x0);
              pvVar16 = pIVar21->categoryTxtBtn;
              if (pvVar16 != (void *)0x0) {
                pvVar34 = pvVar16;
                if (*(int *)((int)pvVar16 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar34 = pIVar21->categoryTxtBtn;
                  if (pvVar34 == (void *)0x0) goto LAB_001e21d2;
                }
                pIVar40 = *(IAPUI **)(*(int *)(*(int *)puVar4 + 0x50) + 0x94);
                if (*(IAPUI **)((int)pvVar34 + 0xc) <= pIVar40) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar20 = *(int *)((int)pvVar34 + (int)pIVar40 * 4 + 0x10);
                if (iVar20 != 0) {
                  UVar51 = UIButtonBase::GetObjectRect
                                     ((UIButtonBase *)(auStack_190 + 0x10),iVar20,(void *)0x0);
                  if (*(UIClickButton **)((int)pvVar16 + 0x10) != (UIClickButton *)0x0) {
                    UIClickButton::set_Rect
                              (*(UIClickButton **)((int)pvVar16 + 0x10),UVar51,
                               (void *)auStack_190._16_4_);
                    pvVar16 = pIVar21->categoryTxtBtn;
                    if (pvVar16 != (void *)0x0) {
                      if (*(int *)((int)pvVar16 + 0xc) == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uVar14 = *(undefined4 *)((int)pvVar16 + 0x10);
                      func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
                      (*(code *)*puStack_74)(pvStack_78,uVar14);
                      piVar26 = pIVar21->categoryTxtBtn;
                      pUVar24 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar7);
                      UIClickButton::_ctor(pUVar24,(void *)0x0);
                      if (piVar26 != (int *)0x0) {
                        if ((uint)piVar26[3] < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((pUVar24 != (UIClickButton *)0x0) &&
                           (iVar20 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),pUVar24->klass
                                                    ), iVar20 == 0)) goto LAB_001e21de;
                        piVar26[5] = (int)pUVar24;
                        pvVar16 = pIVar21->categoryTxtBtn;
                        if (pvVar16 != (void *)0x0) {
                          if (*(uint *)((int)pvVar16 + 0xc) < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (*(UIButtonBase **)((int)pvVar16 + 0x14) != (UIButtonBase *)0x0) {
                            UIButtonBase::AddObject
                                      (*(UIButtonBase **)((int)pvVar16 + 0x14),0,(UnitUI *)ui_00,0,
                                       *(void **)(*(int *)(*(int *)puVar5 + 0x50) + 8),(void *)0x0);
                            pvVar16 = pIVar21->categoryTxtBtn;
                            if (pvVar16 != (void *)0x0) {
                              if (*(uint *)((int)pvVar16 + 0xc) < 2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if (*(UIButtonBase **)((int)pvVar16 + 0x14) != (UIButtonBase *)0x0) {
                                UIButtonBase::AddObject
                                          (*(UIButtonBase **)((int)pvVar16 + 0x14),1,(UnitUI *)ui_00
                                           ,0,*(void **)(*(int *)(*(int *)puVar5 + 0x50) + 8),
                                           (void *)0x0);
                                pvVar16 = pIVar21->categoryTxtBtn;
                                if (pvVar16 != (void *)0x0) {
                                  pvVar34 = pvVar16;
                                  if (*(uint *)((int)pvVar16 + 0xc) < 2) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                    pvVar34 = pIVar21->categoryTxtBtn;
                                    if (pvVar34 == (void *)0x0) goto LAB_001e21d2;
                                  }
                                  pIVar40 = *(IAPUI **)(*(int *)(*(int *)puVar4 + 0x50) + 0x98);
                                  if (*(IAPUI **)((int)pvVar34 + 0xc) <= pIVar40) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  iVar20 = *(int *)((int)pvVar34 + (int)pIVar40 * 4 + 0x10);
                                  if (iVar20 != 0) {
                                    UVar51 = UIButtonBase::GetObjectRect
                                                       ((UIButtonBase *)auStack_190,iVar20,
                                                        (void *)0x0);
                                    if (*(UIClickButton **)((int)pvVar16 + 0x14) !=
                                        (UIClickButton *)0x0) {
                                      UIClickButton::set_Rect
                                                (*(UIClickButton **)((int)pvVar16 + 0x14),UVar51,
                                                 (void *)auStack_190._0_4_);
                                      pvVar16 = pIVar21->categoryTxtBtn;
                                      if (pvVar16 != (void *)0x0) {
                                        if (*(uint *)((int)pvVar16 + 0xc) < 2) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        uVar14 = *(undefined4 *)((int)pvVar16 + 0x14);
                                        func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
                                        (*(code *)*puStack_74)(pvStack_78,uVar14);
                                        pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
                                        UIImage::_ctor(pUVar23,(void *)0x0);
                                        pIVar21->selectCategoryImg = pUVar23;
                                        if (pUVar23 != (UIImage *)0x0) {
                                          UIImage::AddObject(pUVar23,(UnitUI *)ui_00,0,
                                                             (uint)*(byte *)(*(int *)(*(int *)puVar5
                                                                                     + 0x50) + 0xc),
                                                             (void *)0x0);
                                          pvVar16 = pIVar21->categoryTxtBtn;
                                          if (pvVar16 != (void *)0x0) {
                                            pUVar23 = pIVar21->selectCategoryImg;
                                            pIVar40 = (IAPUI *)(uint)pIVar21->curTag;
                                            if (*(IAPUI **)((int)pvVar16 + 0xc) <= pIVar40) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            pvVar16 = *(void **)((int)pvVar16 +
                                                                (int)pIVar40 * 4 + 0x10);
                                            if ((pvVar16 != (void *)0x0) &&
                                               (UVar51 = UIClickButton::get_Rect
                                                                   ((UIClickButton *)
                                                                    (auStack_1b4 + 0x14),pvVar16),
                                               pUVar23 != (UIImage *)0x0)) {
                                              UIImage::set_Rect(pUVar23,UVar51,
                                                                (void *)auStack_1b4._20_4_);
                                              pUVar23 = pIVar21->selectCategoryImg;
                                              func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
                                              (*(code *)*puStack_74)(pvStack_78,pUVar23);
                                              puVar5 = PTR_DAT_0127d3ac;
                                              pUVar27 = (UINumeric *)
                                                        func_0x00e919f4(*(undefined4 *)
                                                                         PTR_DAT_0127d3ac);
                                              fVar43 = extraout_s0;
                                              UINumeric::_ctor(pUVar27,(void *)0x0);
                                              pIVar21->mithrilNum = pUVar27;
                                              iVar20 = *(int *)puVar30;
                                              if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                                 (*(int *)(iVar20 + 0x60) == 0)) {
                                                fVar43 = (float)func_0x00e97f1c();
                                              }
                                              pGVar18 = GameApp::GetInstance
                                                                  ((void *)0x0,(void *)0x0);
                                              if ((pGVar18 != (GameApp *)0x0) &&
                                                 (pUVar19 = GameApp::GetUserState
                                                                      (pGVar18,(void *)0x0),
                                                 pUVar19 != (UserState *)0x0)) {
                                                pvVar16 = (void *)UserState::GetMithril
                                                                            (pUVar19,(void *)0x0);
                                                pIVar40 = pIVar21;
                                                if (pIVar21->mithrilNum != (UINumeric *)0x0) {
                                                  UINumeric::set_AlignStyle
                                                            (pIVar21->mithrilNum,2,(void *)0x0);
                                                  if (pIVar21->mithrilNum != (UINumeric *)0x0) {
                                                    UINumeric::set_SpacingOffsetX
                                                              (pIVar21->mithrilNum,fVar43,
                                                               (void *)0xc1000000);
                                                    puVar30 = PTR_DAT_0127c318;
                                                    pUVar27 = pIVar21->mithrilNum;
                                                    auStack_1b4._16_4_ = pvVar16;
                                                    pvVar16 = (void *)func_0x00e91990(*(undefined4 *
                                                                                       )
                                                  PTR_DAT_0127c318,auStack_1b4 + 0x10);
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  puVar7 = PTR_DAT_0127f0ac;
                                                  pSVar17 = System.String::Format
                                                                      ((void *)0x0,
                                                                       *(System_String **)
                                                                        PTR_DAT_0127f0ac,pvVar16,
                                                                       (void *)0x0);
                                                  pSVar17 = System.String::Concat
                                                                      ((void *)0x0,
                                                                       *(System_String **)
                                                                        PTR_DAT_0127f0f0,pSVar17,
                                                                       (void *)0x0);
                                                  pIVar40 = (IAPUI *)0x0;
                                                  if ((pUVar27 != (UINumeric *)0x0) &&
                                                     (UINumeric::SetNumeric
                                                                (pUVar27,ui,1,pSVar17,(void *)0x0),
                                                     ui_00 != (IAPUI *)0x0)) {
                                                    pUVar27 = pIVar21->mithrilNum;
                                                    UVar51 = UnitUI::GetModulePositionRect
                                                                       ((UnitUI *)auStack_1b4,
                                                                        (int)ui_00,0,0,(void *)0xe);
                                                    pIVar40 = pIVar21;
                                                    if (pUVar27 != (UINumeric *)0x0) {
                                                      UINumeric::set_Rect(pUVar27,UVar51,
                                                                          (void *)auStack_1b4._0_4_)
                                                      ;
                                                      pUVar27 = pIVar21->mithrilNum;
                                                      func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
                                                      (*(code *)*puStack_74)(pvStack_78,pUVar27);
                                                      pUVar27 = (UINumeric *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar5);
                                                      fVar43 = extraout_s0_00;
                                                      UINumeric::_ctor(pUVar27,(void *)0x0);
                                                      pIVar21->cashNum = pUVar27;
                                                      pGVar18 = GameApp::GetInstance
                                                                          ((void *)0x0,(void *)0x0);
                                                      if ((pGVar18 != (GameApp *)0x0) &&
                                                         (pUVar19 = GameApp::GetUserState
                                                                              (pGVar18,(void *)0x0),
                                                         pUVar19 != (UserState *)0x0)) {
                                                        pvVar16 = (void *)UserState::GetCash(pUVar19
                                                  ,(void *)0x0);
                                                  if (pIVar21->cashNum != (UINumeric *)0x0) {
                                                    UINumeric::set_AlignStyle
                                                              (pIVar21->cashNum,0,(void *)0x0);
                                                    unaff_r11 = ui_00;
                                                    if (pIVar21->cashNum != (UINumeric *)0x0) {
                                                      UINumeric::set_SpacingOffsetX
                                                                (pIVar21->cashNum,fVar43,
                                                                 (void *)0xc1000000);
                                                      pUVar27 = pIVar21->cashNum;
                                                      pvStack_1b8 = pvVar16;
                                                      pvVar16 = (void *)func_0x00e91990(*(undefined4
                                                                                          *)puVar30,
                                                                                        &pvStack_1b8
                                                                                       );
                                                      pSVar17 = System.String::Format
                                                                          ((void *)0x0,
                                                                           *(System_String **)puVar7
                                                                           ,pvVar16,(void *)0x0);
                                                      pSVar17 = System.String::Concat
                                                                          ((void *)0x0,
                                                                           *(System_String **)
                                                                            PTR_DAT_0127f0a8,pSVar17
                                                                           ,(void *)0x0);
                                                      pIVar42 = (IAPUI *)0x0;
                                                      if (pUVar27 != (UINumeric *)0x0) {
                                                        UINumeric::SetNumeric
                                                                  (pUVar27,ui,1,pSVar17,(void *)0x0)
                                                        ;
                                                        pUVar27 = pIVar21->cashNum;
                                                        UVar51 = UnitUI::GetModulePositionRect
                                                                           ((UnitUI *)
                                                                            (auStack_1d8 + 0x10),
                                                                            (int)ui_00,0,0,
                                                                            (void *)0xf);
                                                        pIVar42 = (IAPUI *)0xf;
                                                        if (pUVar27 != (UINumeric *)0x0) {
                                                          UINumeric::set_Rect(pUVar27,UVar51,
                                                                              (void *)auStack_1d8.
                                                                                      _16_4_);
                                                          pUVar27 = pIVar21->cashNum;
                                                          func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
                                                          (*(code *)*puStack_74)(pvStack_78,pUVar27)
                                                          ;
                                                          pIVar42 = pIVar21;
                                                          unaff_r11 = (IAPUI *)0x0;
                                                          if (pIVar21->pageNavImg != (void *)0x0) {
                                                            func_0x00e97d5c(&pvStack_78,0x17);
                                                            (*(code *)*puStack_74)(pvStack_78);
                                                            pvVar16 = (void *)func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127ee28);
                                                  System.Collections.Generic.List<Cookie>::_ctor
                                                            (pvVar16,*(void **)PTR_DAT_0127ee08);
                                                  pIVar21->pageNavImg = pvVar16;
                                                  puVar5 = PTR_DAT_0127d324;
                                                  puVar30 = PTR_DAT_0127d2e4;
                                                  unaff_d10 = 0x3f0000003f000000;
                                                  unaff_d12 = 0xbf000000bf000000;
                                                  unaff_d14 = 0x4200000042000000;
                                                  uStack_1fc = 0;
                                                  while( true ) {
                                                    iVar20 = *(int *)puVar4;
                                                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar20 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar20 = *(int *)puVar4;
                                                    }
                                                    if (*(int *)(*(int *)(iVar20 + 0x50) + 0x88) <=
                                                        (int)uStack_1fc) break;
                                                    UVar51 = UnitUI::GetModulePositionRect
                                                                       ((UnitUI *)auStack_1d8,
                                                                        (int)ui_00,0,0,(void *)0x11)
                                                    ;
                                                    uStack_88 = auStack_1d8._0_8_;
                                                    uStack_80 = auStack_1d8._8_8_;
                                                    in_q8 = (UnityEngine_Rect)auStack_1d8._0_16_;
                                                    __this_16.m_XMin =
                                                         UnityEngine.Rect::get_x(UVar51,&uStack_88);
                                                    __this_16.m_YMin = (float)extraout_var_14._0_4_;
                                                    __this_16.m_Width = (float)extraout_var_14._4_4_
                                                    ;
                                                    __this_16.m_Height =
                                                         (float)extraout_var_14._8_4_;
                                                    UnityEngine.Rect::get_width
                                                              (__this_16,&uStack_88);
                                                    iVar20 = *(int *)puVar4;
                                                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar20 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar20 = *(int *)puVar4;
                                                    }
                                                    iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x9c
                                                                     );
                                                    pIVar40 = extraout_r0_12;
                                                    pIVar42 = pIVar21;
                                                    unaff_r11 = (IAPUI *)0x0;
                                                    if (iVar20 == 0) goto LAB_001e21d2;
                                                    unaff_d13 = CONCAT44(extraout_r0_13,
                                                                         extraout_r0_13);
                                                    if (*(uint *)(iVar20 + 0xc) <= uStack_1fc) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    iVar20 = *(int *)(iVar20 + uStack_1fc * 4 + 0x10
                                                                     );
                                                    pvVar16 = (void *)func_0x00e919f4(*(undefined4 *
                                                                                       )puVar5);
                                                    System.Collections.Generic.List<Cookie>::_ctor
                                                              (pvVar16,*(void **)puVar30);
                                                    uVar61 = FloatVectorMult(unaff_d13,
                                                                             0x3f0000003f000000,2,
                                                                             0x20);
                                                    iVar20 = iVar20 * 0x20 + -0x20;
                                                    iVar35 = -1;
                                                    uVar44 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0
                                                                       ,0x20);
                                                    uVar61 = FloatVectorAdd(CONCAT44(extraout_r0_12,
                                                                                     extraout_r0_12)
                                                                            ,uVar61,2);
                                                    in_q8._0_8_ = FloatVectorMult(uVar44,
                                                  0x3f0000003f000000,2,0x20);
                                                  unaff_d11 = FloatVectorSub(uVar61,in_q8._0_8_,2,
                                                                             0x20);
                                                  while( true ) {
                                                    unaff_r11 = (IAPUI *)0x0;
                                                    iVar20 = *(int *)puVar4;
                                                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar20 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar20 = *(int *)puVar4;
                                                    }
                                                    iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x9c
                                                                     );
                                                    pIVar40 = ui_00;
                                                    pIVar42 = pIVar21;
                                                    if (iVar20 == 0) goto LAB_001e21d2;
                                                    if (*(uint *)(iVar20 + 0xc) <= uStack_1fc) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    iVar35 = iVar35 + 1;
                                                    if (*(int *)(iVar20 + uStack_1fc * 4 + 0x10) <=
                                                        iVar35) break;
                                                    pUVar23 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar6)
                                                    ;
                                                    __this_17.m_YMin = (float)extraout_var_15._0_4_;
                                                    __this_17.m_Width = (float)extraout_var_15._4_4_
                                                    ;
                                                    __this_17.m_Height =
                                                         (float)extraout_var_15._8_4_;
                                                    __this_17.m_XMin = extraout_s0_01;
                                                    UIImage::_ctor(pUVar23,(void *)0x0);
                                                    if (pUVar23 == (UIImage *)0x0)
                                                    goto LAB_001e21d2;
                                                    UIImage::AddObject(pUVar23,(UnitUI *)ui_00,0,
                                                                       0x11,(void *)0x0);
                                                    __this_18.m_XMin =
                                                         UnityEngine.Rect::get_width
                                                                   (__this_17,&uStack_88);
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
                                                       UnityEngine.Rect::get_y(__this_18,&uStack_88)
                                                  ;
                                                  __this_19.m_YMin = (float)extraout_var_17._0_4_;
                                                  __this_19.m_Width = (float)extraout_var_17._4_4_;
                                                  __this_19.m_Height = (float)extraout_var_17._8_4_;
                                                  __this_20.m_XMin =
                                                       UnityEngine.Rect::get_width
                                                                 (__this_19,&uStack_88);
                                                  __this_20.m_YMin = (float)extraout_var_18._0_4_;
                                                  __this_20.m_Width = (float)extraout_var_18._4_4_;
                                                  __this_20.m_Height = (float)extraout_var_18._8_4_;
                                                  __this_21.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_20,&uStack_88);
                                                  __this_21.m_YMin = (float)extraout_var_19._0_4_;
                                                  __this_21.m_Width = (float)extraout_var_19._4_4_;
                                                  __this_21.m_Height = (float)extraout_var_19._8_4_;
                                                  pIVar40 = (IAPUI *)0x0;
                                                  auStack_1f8._16_8_ = auVar58._0_8_;
                                                  auStack_1f8._24_8_ = auVar58._8_8_;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_21,(float)extraout_d2_00,
                                                             (float)((ulonglong)extraout_d2_00 >>
                                                                    0x20),width_01,height_00,
                                                             auStack_1f8 + 0x10);
                                                  unaff_r11 = (IAPUI *)0x0;
                                                  UIImage::set_Rect(pUVar23,__this_21,
                                                                    (void *)auStack_1f8._16_4_);
                                                  pIVar42 = extraout_r0_15;
                                                  if (pvVar16 == (void *)0x0) goto LAB_001e21d2;
                                                  func_0x00e97d5c(&pvStack_78,0x16);
                                                  (*(code *)*puStack_74)(pvStack_78,pUVar23);
                                                  unaff_d11 = FloatVectorAdd(unaff_d11,
                                                                             0x4200000042000000,2);
                                                  }
                                                  if (pIVar21->pageNavImg == (void *)0x0)
                                                  goto LAB_001e21d2;
                                                  func_0x00e97d5c(&pvStack_78,0x16);
                                                  (*(code *)*puStack_74)(pvStack_78,pvVar16);
                                                  uStack_1fc = uStack_1fc + 1;
                                                  }
                                                  pIVar40 = ui_00;
                                                  pIVar42 = pIVar21;
                                                  unaff_r11 = ui_00;
                                                  if (pIVar21->pageNavImg != (void *)0x0) {
                                                    iVar20 = 0;
                                                    pIVar40 = (IAPUI *)&pvStack_78;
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
      pIVar21 = pIVar42;
      ui_00 = unaff_r11;
LAB_001e21d6:
      func_0x00e899f0();
      unaff_r10 = pIVar21;
      unaff_r11 = ui_00;
      goto LAB_001e21da;
    }
  }
LAB_001e21de:
  func_0x00e89c8c();
  iVar20 = func_0x001c50f0();
  uVar44 = in_q8._0_8_;
  auVar54._4_12_ = extraout_var_20;
  auVar54._0_4_ = extraout_s0_02;
  uStack_234 = 0x1e21e7;
  iVar20 = *(int *)(iVar20 + 0x68);
  uVar14 = extraout_r1_01;
  ppUStack_238 = &pUStack_20;
  if (iVar20 == 0) {
    iVar20 = func_0x00e899f0();
    uVar44 = in_q8._0_8_;
    auVar54._4_12_ = extraout_var_21;
    auVar54._0_4_ = extraout_s0_03;
    uVar14 = extraout_r1_02;
  }
  uVar61 = auVar54._0_8_;
  iVar20 = *(int *)(iVar20 + 0x40);
  if (iVar20 != 0) {
    uVar44 = CONCAT44(uVar14,uVar14);
    auVar45._4_12_ = auVar54._4_12_;
    auVar45._0_4_ = *(undefined4 *)(iVar20 + 0x70);
    uVar61 = auVar45._0_8_;
  }
  uVar44 = FixedToFP(uVar44,0,0,0,0x20);
  uVar44 = FloatVectorMult(uVar44,uVar61,2,0x20);
  if (iVar20 != 0) {
    *(int *)(iVar20 + 0x58) = (int)uVar44;
    return;
  }
  iVar20 = func_0x00e899f0(0,uVar14,0);
  uStack_23c = 0x90e27;
  ppppUStack_248 = &pppUStack_240;
  if (*(int *)(iVar20 + 0x40) != 0) {
    return;
  }
  pppUStack_240 = &ppUStack_238;
  pUStack_2dc = (UIPanelX *)func_0x00e899f0(0);
  cVar8 = cRam0141c708;
  uStack_244 = 0x90e3d;
  uStack_2a0 = auVar58._0_8_;
  uStack_298 = auVar58._8_8_;
  puStack_2ac = auStack_380;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  puStack_2b8 = &UNK_01258290;
  puStack_2b0 = &UNK_0009119b;
  pppppUStack_2b4 = &ppppUStack_248;
  uStack_290 = unaff_d10;
  uStack_288 = unaff_d11;
  uStack_280 = unaff_d12;
  uStack_278 = unaff_d13;
  uStack_270 = unaff_d14;
  func_0x00e0bfbc(auStack_2d4);
  if (cVar8 == '\0') {
    puStack_2d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar14;
    puStack_2d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    puStack_2d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar14;
    puStack_2d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar14;
    puStack_2d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar14;
    cRam0141c708 = '\x01';
  }
  uStack_330 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_32c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_328 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar32 = &uStack_324;
  uStack_324 = 0;
  uStack_334 = 0;
  uStack_320 = uStack_330;
  uStack_31c = uStack_32c;
  uStack_318 = uStack_328;
  if (pUStack_2dc[1].klass == (void *)0x0) {
LAB_00091274:
    puStack_2d0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_374 = PTR_DAT_0127d2bc;
    puStack_2d0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_344,pUStack_2dc[1].klass);
    uStack_324 = uStack_344;
    uStack_320 = uStack_340;
    uStack_31c = uStack_33c;
    uStack_318 = uStack_338;
    puStack_368 = (undefined4 *)PTR_DAT_0127d150;
    puStack_36c = (undefined4 *)PTR_DAT_0127d19c;
    while( true ) {
      puStack_2d0 = (undefined4 *)0x11;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_324,(void *)*puStack_368);
      puVar38 = puStack_368;
      if (!bVar10) break;
      puStack_2d0 = (undefined4 *)0x12;
      pIVar21 = (IAPUI *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStack_324,(void *)*puStack_36c);
      if (pIVar21 == (IAPUI *)0x0) {
        puStack_2d0 = (undefined4 *)0x1;
        pIVar21 = (IAPUI *)func_0x00e899f0();
      }
      if (pIVar21->stateMgr == (UIStateManager *)0x0) {
        puStack_2d0 = (undefined4 *)0x2;
        pIVar21 = (IAPUI *)func_0x00e899f0();
      }
      puStack_2d0 = (undefined4 *)0x3;
      pIStack_370 = pIVar21;
      func_0x00e97d5c(&uStack_314,5);
      puStack_2d0 = (undefined4 *)0x4;
      (*(code *)*puStack_310)(uStack_314);
      if (pIStack_370->m_block == (UIBlock *)0x0) {
        puStack_2d0 = (undefined4 *)0x5;
        func_0x00e899f0();
      }
      puStack_2d0 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_30c,5);
      puStack_2d0 = (undefined4 *)0x7;
      (*(code *)*puStack_308)(uStack_30c);
      if (pIStack_370->shadowImg == (UIImage *)0x0) {
        puStack_2d0 = (undefined4 *)0x8;
        func_0x00e899f0();
      }
      puStack_2d0 = (undefined4 *)0x9;
      func_0x00e97d5c(&uStack_304,5);
      puStack_2d0 = (undefined4 *)0xa;
      (*(code *)*puStack_300)(uStack_304);
      if (pIStack_370->IAPImg == (UIImage *)0x0) {
        puStack_2d0 = (undefined4 *)0xb;
        func_0x00e899f0();
      }
      puStack_2d0 = (undefined4 *)0xc;
      func_0x00e97d5c(&uStack_2fc,5);
      puStack_2d0 = (undefined4 *)0xd;
      (*(code *)*puStack_2f8)(uStack_2fc);
      if (pIStack_370->backBtn == (UIClickButton *)0x0) {
        puStack_2d0 = (undefined4 *)0xe;
        func_0x00e899f0();
      }
      puStack_2d0 = (undefined4 *)0xf;
      func_0x00e97d5c(&uStack_2f4,5);
      puStack_2d0 = (undefined4 *)0x10;
      (*(code *)*puStack_2f0)(uStack_2f4);
    }
    unaff_r10 = (IAPUI *)0x0;
    puVar32 = (undefined4 *)0xffffffff;
    uStack_354 = uStack_324;
    uStack_350 = uStack_320;
    uStack_34c = uStack_31c;
    uStack_348 = uStack_318;
    puStack_2d0 = (undefined4 *)0xffffffff;
    iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
    if (iVar20 != 0) {
      puStack_2d0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_2e4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_2d0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_2e0)(uStack_2e4);
      pIVar40 = (IAPUI *)0x0;
      pIStack_370 = (IAPUI *)0x0;
      uStack_2d8 = 0;
      if (pUStack_2dc[1].klass == (void *)0x0) goto LAB_00091274;
      puStack_2d0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_334,pUStack_2dc[1].klass);
      puStack_368 = puVar38;
      while( true ) {
        puStack_2d0 = (undefined4 *)0x17;
        bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_334,(void *)*puStack_368);
        pIVar40 = pIStack_370;
        if (!bVar10) break;
        puStack_2d0 = (undefined4 *)0x18;
        pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_334,(void *)*puStack_36c);
        if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_2d0 = (undefined4 *)0x13;
          pUVar11 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        }
        if (pUVar11[1].rect.m_YMin == 0.0) {
          puStack_2d0 = (undefined4 *)0x14;
          func_0x00e899f0();
        }
        puStack_2d0 = (undefined4 *)0x15;
        func_0x00e97d5c(&uStack_2ec,5);
        puStack_2d0 = (undefined4 *)0x16;
        (*(code *)*puStack_2e8)(uStack_2ec);
      }
      puVar32 = (undefined4 *)0xffffffff;
      uStack_364 = uStack_334;
      uStack_360 = uStack_330;
      uStack_35c = uStack_32c;
      uStack_358 = uStack_328;
      puStack_2d0 = (undefined4 *)0xffffffff;
      iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar20 != 0) {
        puStack_2d0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_2e4,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_2d0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_2e0)(uStack_2e4);
        puStack_2d0 = (undefined4 *)0xffffffff;
        UIPanelX::Draw(pUStack_2dc,(void *)0xffffffff);
        func_0x00e0bfa4(auStack_2d4);
        return;
      }
    }
  }
  puStack_2d0 = puVar32;
  func_0x00e899f0();
  puStack_2d0 = (undefined4 *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_2d0 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_2d0 = (undefined4 *)0xffffffff;
  pUStack_418 = (UIPanelX *)func_0x00085808(pIVar40);
  *(char *)(extraout_r3 + 0x10) = (char)pUStack_418;
  cVar8 = cRam0141c70c;
  uStack_384 = 0x912a7;
  uStack_3e0 = auVar58._0_8_;
  uStack_3d8 = auVar58._8_8_;
  puStack_3ec = (undefined1 *)&puStack_450;
  puStack_3fc = PTR____gxx_personality_sj0_0127c070;
  puStack_3f8 = &UNK_012582cc;
  puStack_3f0 = &UNK_00091427;
  ppppppUStack_3f4 = &pppppUStack_388;
  uStack_3d0 = unaff_d10;
  uStack_3c8 = unaff_d11;
  uStack_3c0 = unaff_d12;
  uStack_3b8 = unaff_d13;
  uStack_3b0 = unaff_d14;
  pppppUStack_388 = &ppppUStack_248;
  func_0x00e0bfbc(auStack_414);
  puVar30 = extraout_r1;
  if (cVar8 == '\0') {
    uStack_410 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar14;
    uStack_410 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_410 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar14;
    uStack_410 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar14;
    uStack_410 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x80000280);
    puVar30 = PTR_DAT_0127d150;
    *(undefined4 *)PTR_DAT_0127d150 = uVar14;
    cRam0141c70c = '\x01';
  }
  uStack_434 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_430 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_42c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_438 = 0;
  uStack_410 = 0xffffffff;
  UIPanelX::Destory(pUStack_418,puVar30);
  if (pUStack_418[1].klass == (void *)0x0) {
LAB_000914ca:
    func_0x00e0bfa4(auStack_414);
    return;
  }
  uStack_410 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_438,pUStack_418[1].klass);
  puStack_44c = (undefined4 *)PTR_DAT_0127d150;
  puStack_450 = (undefined4 *)PTR_DAT_0127d19c;
  while( true ) {
    uStack_410 = 3;
    bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                       (&uStack_438,(void *)*puStack_44c);
    if (!bVar10) break;
    uStack_410 = 4;
    pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_438,(void *)*puStack_450);
    if (pUVar11 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_410 = 1;
      func_0x00e97d5c(&uStack_428,7);
      uStack_410 = 2;
      (*(code *)*puStack_424)(uStack_428);
    }
  }
  uStack_448 = uStack_438;
  uStack_444 = uStack_434;
  uStack_440 = uStack_430;
  uStack_43c = uStack_42c;
  uStack_410 = 0xffffffff;
  iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
  if (iVar20 == 0) {
    uStack_410 = 0xffffffff;
    func_0x00e899f0();
    uStack_410 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_410 = 0xffffffff;
    func_0x00e97d9c(&uStack_420,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_410 = 0xffffffff;
    (*(code *)*puStack_41c)(uStack_420);
    if (pUStack_418[1].klass != (void *)0x0) {
      uStack_410 = 0xffffffff;
      func_0x00e97d5c(&uStack_420,0x17);
      uStack_410 = 0xffffffff;
      (*(code *)*puStack_41c)(uStack_420);
      goto LAB_000914ca;
    }
  }
  uStack_410 = 0xffffffff;
  func_0x00e899f0();
  uStack_410 = 0xffffffff;
  iVar20 = func_0x00e0bfa0();
  iStack_464 = extraout_r3_00 << 4;
  uStack_454 = 0x91515;
  uStack_45c = 0xffffffff;
  uStack_460 = 1;
  uStack_470 = 0;
  uStack_4b0 = auVar58._0_8_;
  uStack_4a8 = auVar58._8_8_;
  uStack_4a0 = unaff_d10;
  uStack_498 = unaff_d11;
  uStack_490 = unaff_d12;
  uStack_488 = unaff_d13;
  uStack_480 = unaff_d14;
  pIStack_46c = unaff_r10;
  pIStack_468 = unaff_r11;
  ppppppUStack_458 = &pppppUStack_388;
  if (*(int *)(iVar20 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_4b8,6);
    fVar43 = (float)(*(code *)*puStack_4b4)(uStack_4b8);
    if (*(int *)(iVar20 + 0x40) != 0) {
      pUStack_4e0 = (UISliderIAP_UIIAPIcon *)0x0;
      __this_06.m_XMin =
           UnityEngine.Mathf::Clamp
                     ((void *)0x0,fVar43,extraout_var._0_4_,extraout_var._4_4_,
                      *(void **)(*(int *)(iVar20 + 0x40) + 0x58));
      __this_06.m_YMin = (float)extraout_var_00._0_4_;
      __this_06.m_Width = (float)extraout_var_00._4_4_;
      __this_06.m_Height = (float)extraout_var_00._8_4_;
      if (*(int *)(iVar20 + 0x40) != 0) {
        pvVar16 = (void *)(iVar20 + 0x44);
        UnityEngine.Rect::get_x(__this_06,pvVar16);
        __this_07.m_XMin = *(float *)(iVar20 + 0x54);
        __this_07.m_YMin = (float)extraout_var_01._0_4_;
        __this_07.m_Width = (float)extraout_var_01._4_4_;
        __this_07.m_Height = (float)extraout_var_01._8_4_;
        uVar44 = FixedToFP(__this_07._0_8_,0,0,0,0x20);
        auVar58._0_8_ = 0x41a0000041a00000;
        uVar44 = FloatVectorMult(uVar44,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar44,2);
        __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,pvVar16);
        __this_08.m_YMin = (float)extraout_var_02._0_4_;
        __this_08.m_Width = (float)extraout_var_02._4_4_;
        __this_08.m_Height = (float)extraout_var_02._8_4_;
        unaff_d12 = CONCAT44(extraout_r0_00,extraout_r0_00);
        UnityEngine.Rect::get_height(__this_08,pvVar16);
        unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                    0x20);
        if (*(int *)(iVar20 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_4b8,0x14);
          iStack_4cc = (*(code *)*puStack_4b4)(uStack_4b8);
          if (0 < iStack_4cc) {
            auVar58._0_8_ = FloatVectorAdd(unaff_d10,auVar58._0_8_,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar35 = 0;
            unaff_d12 = FixedToFP(CONCAT44(iStack_4cc,iStack_4cc),0,0,0,0x20);
            do {
              if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_4b8,0x1f);
              pUVar12 = (UISliderIAP_UIIAPIcon *)(*(code *)*puStack_4b4)(uStack_4b8,iVar35);
              iVar13 = 0;
              if (pUVar12 != (UISliderIAP_UIIAPIcon *)0x0) {
                iVar13 = *(int *)(iVar20 + 0x40);
              }
              if (pUVar12 == (UISliderIAP_UIIAPIcon *)0x0 || iVar13 == 0) goto LAB_000917c6;
              auVar59._12_4_ = auVar58._12_4_;
              auVar59._0_8_ = auVar58._0_8_;
              auVar59._8_4_ = *(undefined4 *)(iVar13 + 0x70);
              pUStack_4e0 = (UISliderIAP_UIIAPIcon *)0x0;
              UnityEngine.Mathf::Clamp
                        ((void *)0x0,value,extraout_var_03._0_4_,extraout_var_03._4_4_,
                         *(void **)(iVar13 + 0x58));
              __this_09.m_XMin = *(float *)(iVar20 + 0x54);
              __this_09.m_YMin = (float)extraout_var_04._0_4_;
              __this_09.m_Width = (float)extraout_var_04._4_4_;
              __this_09.m_Height = (float)extraout_var_04._8_4_;
              uVar44 = FixedToFP(CONCAT44(iVar35,iVar35),0,0,0,0x20);
              unaff_d11 = FixedToFP(__this_09._0_8_,0,0,0,0x20);
              uVar44 = FloatVectorMult(uVar44,auVar59._8_8_,2,0x20);
              auVar58._0_8_ = auVar59._0_8_;
              uVar44 = FloatVectorAdd(auVar58._0_8_,uVar44,2);
              uVar44 = FloatVectorSub(uVar44,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              uVar61 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              auVar58._8_8_ = FloatVectorAdd(uVar44,uVar61,2);
              UnityEngine.Rect::get_x(__this_09,pvVar16);
              __this_10._8_8_ = FloatVectorAdd(unaff_d11,auVar58._8_8_,2);
              __this_10.m_YMin = extraout_r0_03;
              __this_10.m_XMin = extraout_r0_03;
              if (extraout_r0_03 <= (float)__this_10._8_8_) {
                uVar14 = *(undefined4 *)(iVar20 + 0x54);
                pUStack_4d0 = pUVar12;
                UnityEngine.Rect::get_x(__this_10,pvVar16);
                if (*(int *)(iVar20 + 0x40) == 0) goto LAB_000917c6;
                auVar46._0_4_ = *(undefined4 *)(*(int *)(iVar20 + 0x40) + 0x70);
                auVar46._4_12_ = extraout_var_07;
                uVar44 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
                uVar61 = FloatVectorMult(unaff_d12,auVar46._0_8_,2,0x20);
                __this_12._8_8_ = FloatVectorAdd(auVar58._8_8_,uVar44,2);
                __this_12._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar61,2);
                fVar43 = extraout_s6_00;
                fVar56 = extraout_s7_00;
                if ((float)__this_12._0_8_ < (float)__this_12._8_8_) {
                  uVar14 = *(undefined4 *)(iVar20 + 0x54);
                  UnityEngine.Rect::get_x(__this_12,pvVar16);
                  if (*(int *)(iVar20 + 0x40) == 0) goto LAB_000917c6;
                  __this_13.m_XMin = *(float *)(*(int *)(iVar20 + 0x40) + 0x70);
                  __this_13.m_YMin = (float)extraout_var_08._0_4_;
                  __this_13.m_Width = (float)extraout_var_08._4_4_;
                  __this_13.m_Height = (float)extraout_var_08._8_4_;
                  uVar61 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
                  uVar62 = FloatVectorMult(unaff_d12,__this_13._0_8_,2,0x20);
                  uVar44 = auVar58._0_8_;
                  uVar61 = FloatVectorAdd(auVar58._8_8_,uVar61,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar62,2);
                  UnityEngine.Rect::get_x(__this_13,pvVar16);
                  __this_12.m_XMin = *(float *)(iVar20 + 0x54);
                  __this_12.m_YMin = (float)extraout_var_09._0_4_;
                  __this_12.m_Width = (float)extraout_var_09._4_4_;
                  __this_12.m_Height = (float)extraout_var_09._8_4_;
                  uVar62 = FloatVectorSub(uVar61,unaff_d11,2,0x20);
                  uVar61 = FixedToFP(__this_12._0_8_,0,0,0,0x20);
                  uVar61 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar61,2,0x20);
                  auVar58._8_8_ = FloatVectorAdd(uVar62,uVar61,2);
                  auVar58._0_8_ = uVar44;
                  fVar43 = extraout_s6_01;
                  fVar56 = extraout_s7_01;
                }
                pUVar12 = pUStack_4d0;
              }
              else {
                UnityEngine.Rect::get_x(__this_10,pvVar16);
                if (*(int *)(iVar20 + 0x40) == 0) goto LAB_000917c6;
                __this_11.m_XMin = *(float *)(*(int *)(iVar20 + 0x40) + 0x70);
                __this_11.m_YMin = (float)extraout_var_05._0_4_;
                __this_11.m_Width = (float)extraout_var_05._4_4_;
                __this_11.m_Height = (float)extraout_var_05._8_4_;
                unaff_d11 = CONCAT44(extraout_r0_04,extraout_r0_04);
                unaff_d13 = FloatVectorMult(unaff_d12,__this_11._0_8_,2,0x20);
                UnityEngine.Rect::get_x(__this_11,pvVar16);
                auVar2._12_4_ = 0;
                auVar2._0_12_ = extraout_var_06;
                __this_12 = (UnityEngine_Rect)(auVar2 << 0x20);
                uVar61 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar44 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),auVar58._8_8_,2,0x20
                                       );
                auVar58._8_8_ = FloatVectorSub(uVar61,uVar44,2,0x20);
                fVar43 = extraout_s6;
                fVar56 = extraout_s7;
              }
              auVar47._12_4_ = __this_12.m_Height;
              auVar47._0_8_ = __this_12._0_8_;
              auVar47._8_4_ = *(undefined4 *)(iVar20 + 0x58);
              auVar48._4_12_ = auVar47._4_12_;
              auVar48._0_4_ = *(undefined4 *)(iVar20 + 0x54);
              __this_14._8_8_ = FixedToFP(auVar47._8_8_,0,0,0,0x20);
              puStack_4dc = (undefined4 *)0x0;
              __this_14._0_8_ = FixedToFP(auVar48._0_8_,0,0,0,0x20);
              uVar44 = FloatVectorMult(__this_14._8_8_,0xbf000000bf000000,2,0x20);
              pUStack_4e0 = (UISliderIAP_UIIAPIcon *)__this_14._8_8_;
              uVar44 = FloatVectorAdd(unaff_d10,uVar44,2);
              uStack_4c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_4c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_4bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              pvStack_4c8 = (void *)0x0;
              UnityEngine.Rect::_ctor
                        (__this_14,(float)uVar44,(float)((ulonglong)uVar44 >> 0x20),fVar43,fVar56,
                         &pvStack_4c8);
              pUStack_4e0 = (UISliderIAP_UIIAPIcon *)uStack_4bc;
              UISliderIAP.UIIAPIcon::set_Rect(pUVar12,__this_14,pvStack_4c8);
              pUStack_4e0 = *(UISliderIAP_UIIAPIcon **)(iVar20 + 0x50);
              UISliderIAP.UIIAPIcon::SetClip(pUVar12,__this_14,*(void **)(iVar20 + 0x44));
              iVar35 = iVar35 + 1;
            } while (iVar35 < iStack_4cc);
          }
          return;
        }
      }
    }
  }
LAB_000917c6:
  uVar44 = func_0x00e899f0();
  uStack_564 = (undefined4)((ulonglong)uVar44 >> 0x20);
  pUStack_59c = (UIPanelX *)uVar44;
  uStack_4e4 = 0x917cb;
  uStack_540 = auVar58._0_8_;
  uStack_538 = auVar58._8_8_;
  puStack_570 = auStack_598 + -0x58;
  puVar38 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar14 = 0x141c710;
  puVar32 = &uStack_564;
  pUStack_548 = pUStack_4d0;
  uStack_54c = uStack_4d4;
  pUStack_550 = pUStack_4d8;
  pUStack_558 = pUStack_4e0;
  puStack_554 = puStack_4dc;
  pUVar12 = (UISliderIAP_UIIAPIcon *)(uint)bRam0141c710;
  puStack_580 = PTR____gxx_personality_sj0_0127c070;
  puStack_57c = &UNK_012582e0;
  puStack_574 = &UNK_00091a07;
  pppppppuStack_578 = &pppppppUStack_4e8;
  uStack_560 = extraout_r2;
  uStack_55c = extraout_r3_01;
  puStack_544 = puVar38;
  uStack_530 = unaff_d10;
  uStack_528 = unaff_d11;
  uStack_520 = unaff_d12;
  uStack_518 = unaff_d13;
  uStack_510 = unaff_d14;
  pppppppUStack_4e8 = &ppppppUStack_458;
  func_0x00e0bfbc(auStack_598);
  if (pUVar12 == (UISliderIAP_UIIAPIcon *)0x0) {
    puVar32 = (undefined4 *)0xffffffff;
    pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar33 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar33;
    pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar33 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar33;
    pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar33 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar33;
    pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar33 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar33;
    pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar33 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar33;
    bRam0141c710 = 1;
  }
  uStack_5b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5bc = 0;
  if (pUStack_59c[1].monitor == (void *)0x0) {
    pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e899f0();
    pUVar41 = pUStack_4d8;
LAB_00091b1a:
    pUStack_594 = (UISliderIAP_UIIAPIcon *)uVar14;
    func_0x00e899f0();
  }
  else {
    uVar14 = 0xffffffff;
    pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e97d5c(&uStack_5a4,8);
    pUVar41 = pUStack_548;
    puVar32 = puStack_554;
    pUVar12 = pUStack_558;
    puVar38 = puStack_5a0;
    pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    in_stack_fffffa10 = pUStack_558;
    method_04 = puStack_5a0;
    (*(code *)*puStack_5a0)(uStack_5a4,uStack_564,uStack_560,uStack_55c);
    if (pUStack_59c[1].klass == (void *)0x0) goto LAB_00091b1a;
    pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_5bc,pUStack_59c[1].klass);
    puVar5 = PTR_DAT_0127d19c;
    puVar30 = PTR_DAT_0127d150;
    do {
      do {
        pUStack_594 = (UISliderIAP_UIIAPIcon *)0x5;
        bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_5bc,*(void **)puVar30);
        if (!bVar10) goto LAB_00091a38;
        pUStack_594 = (UISliderIAP_UIIAPIcon *)0x6;
        pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_5bc,*(void **)puVar5);
        if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
          pUStack_594 = (UISliderIAP_UIIAPIcon *)0x1;
          func_0x00e899f0();
          pUVar11 = extraout_r2_00;
        }
        pUStack_594 = (UISliderIAP_UIIAPIcon *)0x2;
        bVar10 = UIControl::get_Enable((UIControl *)pUVar11,(void *)0x0);
      } while (!bVar10);
      pUStack_594 = (UISliderIAP_UIIAPIcon *)0x3;
      func_0x00e97d5c(&uStack_5ac,8,pUVar11);
      pUVar41 = pUStack_558;
      pUStack_594 = (UISliderIAP_UIIAPIcon *)0x4;
      in_stack_fffffa10 = pUStack_558;
      method_04 = puStack_5a8;
      iVar20 = (*(code *)*puStack_5a8)(uStack_5ac,uStack_564,uStack_560,uStack_55c);
    } while (iVar20 == 0);
    puVar32 = (undefined4 *)0x1;
    puVar38 = (undefined4 *)0x71;
    while( true ) {
      uVar14 = 0;
      pUVar12 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar20 == 0) break;
      pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_5a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      (*(code *)*puStack_5a0)(uStack_5a4);
      if ((puVar38 == (undefined4 *)0x61) || (puVar38 != (undefined4 *)0x71)) {
        touch.position.x = (float)uStack_560;
        touch.fingerId = uStack_564;
        touch.position.y = (float)uStack_55c;
        pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_554;
        touch.deltaPosition.x = (float)pUStack_558;
        touch.deltaTime = (float)pUStack_550;
        touch.tapCount = uStack_54c;
        touch.phase = (int)pUStack_548;
        in_stack_fffffa10 = pUStack_558;
        UIPanelX::HandleInput(pUStack_59c,touch,method_04);
      }
      func_0x00e0bfa4(auStack_598);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_544) {
        return;
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar38 = (undefined4 *)0x61;
      puVar32 = (undefined4 *)0x0;
    }
  }
  pUStack_594 = pUVar12;
  func_0x00e899f0();
  pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_594 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00085808(uVar14);
  iVar20 = *(int *)(extraout_r3_02 + 0x28);
  iStack_604 = extraout_r3_02 << 4;
  iStack_5fc = (int)puVar38 << 6;
  uStack_5f4 = 0x91b3f;
  uStack_614 = auVar58._0_8_;
  uStack_60c = uVar14;
  pUStack_608 = pUVar41;
  puStack_600 = puVar32;
  pppppppuStack_5f8 = &pppppppUStack_4e8;
  if (cRam0141c714 == '\0') {
    uVar14 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar14;
    cRam0141c714 = '\x01';
  }
  auVar60._4_12_ = auVar58._4_12_;
  auVar60._0_4_ = in_stack_fffffa10;
  if (__this_05 == *(UIControl **)(iVar20 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (*(int *)(iVar20 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_61c,0x14);
      uVar14 = (*(code *)*puStack_618)(uStack_61c);
      iVar35 = *(int *)(iVar20 + 8);
      if (iVar35 != 0) {
        uVar44 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
        uVar14 = func_0x00e0bf50(extraout_r3_02,(int)uVar44);
        func_0x00e97d9c(&uStack_61c,1,*(undefined4 *)PTR_DAT_0127d394,iVar35);
        uVar33 = 1;
        pcVar39 = (code *)*puStack_618;
        uVar57 = auVar60._0_4_;
        goto LAB_00091c44;
      }
    }
  }
  else if (__this_05 != (UIControl *)0x0) {
    iVar13 = *(int *)(iVar20 + 8);
    iVar35 = UIControl::get_Id(__this_05,(void *)0x0);
    if (iVar13 != 0) {
      func_0x00e97d9c(&uStack_61c,1,*(undefined4 *)PTR_DAT_0127d394,iVar13);
      uVar44 = FixedToFP(CONCAT44(iVar35,iVar35),0,0,0,0x20);
      uVar33 = 0;
      pcVar39 = (code *)*puStack_618;
      uVar57 = auVar60._0_4_;
      uVar14 = (undefined4)uVar44;
LAB_00091c44:
      (*pcVar39)(uStack_61c,iVar20,uVar33,uVar14,uVar57,puStack_618);
      return;
    }
  }
  pUVar22 = (UIControl *)func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar14 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar14);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pUVar22[1].klass = __this_00;
  UIControl::_ctor(pUVar22,(void *)0x0);
  UIControl::set_Visible(pUVar22,false,(void *)0x0);
  pUVar22->m_Enable = false;
  return;
LAB_001e1ec6:
  func_0x00e97d5c(pIVar40,0x14);
  iVar35 = (*(code *)*puStack_74)(pvStack_78);
  if (iVar35 <= iVar20) {
    piVar26 = pIVar21->selectPageImg;
    if (piVar26 != (int *)0x0) {
      pIVar40 = (IAPUI *)&pvStack_78;
      pIVar9 = (IAPUI *)0x4;
      goto LAB_001e1f8e;
    }
    goto LAB_001e21d2;
  }
  if (pIVar21->pageNavImg == (void *)0x0) goto LAB_001e21d6;
  iVar35 = 0;
  while( true ) {
    func_0x00e97d5c(pIVar40,0x1f);
    iVar13 = (*(code *)*puStack_74)(pvStack_78,iVar20);
    if (iVar13 == 0) goto LAB_001e21d2;
    func_0x00e97d5c(pIVar40,0x14);
    iVar13 = (*(code *)*puStack_74)(pvStack_78);
    if (iVar13 <= iVar35) break;
    if (pIVar21->pageNavImg == (void *)0x0) goto LAB_001e21d2;
    func_0x00e97d5c(pIVar40,0x1f);
    iVar13 = (*(code *)*puStack_74)(pvStack_78,iVar20);
    if (iVar13 == 0) goto LAB_001e21d2;
    func_0x00e97d5c(pIVar40,0x1f);
    uVar14 = (*(code *)*puStack_74)(pvStack_78,iVar35);
    func_0x00e97d5c(pIVar40,0xf,pIVar21);
    (*(code *)*puStack_74)(pvStack_78,uVar14);
    iVar35 = iVar35 + 1;
    if (pIVar21->pageNavImg == (void *)0x0) goto LAB_001e21d6;
  }
  iVar20 = iVar20 + 1;
  if (pIVar21->pageNavImg == (void *)0x0) goto LAB_001e21d2;
  goto LAB_001e1ec6;
  while( true ) {
    pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
    UIImage::_ctor(pUVar23,(void *)0x0);
    if ((undefined1 *)piVar26[3] <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar23 != (UIImage *)0x0) &&
       (iVar20 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),pUVar23->klass),
       unaff_r10 = pIVar21, iVar20 == 0)) goto LAB_001e21de;
    piVar26[(int)pIVar36] = (int)pUVar23;
    pvVar16 = pIVar21->selectPageImg;
    if (pvVar16 == (void *)0x0) break;
    if (*(undefined1 **)((int)pvVar16 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIImage **)((int)pvVar16 + (int)pIVar36 * 4);
    if (pUVar23 == (UIImage *)0x0) break;
    UIImage::AddObject(pUVar23,(UnitUI *)ui_00,0,0x12,(void *)0x0);
    pvVar16 = pIVar21->selectPageImg;
    if (pvVar16 == (void *)0x0) break;
    if (*(undefined1 **)((int)pvVar16 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pIVar21->pageNavImg == (void *)0x0) break;
    bVar1 = pIVar21->curTag;
    func_0x00e97d5c(pIVar40,0x1f);
    iVar20 = (*(code *)*puStack_74)(pvStack_78,bVar1);
    if (iVar20 == 0) break;
    func_0x00e97d5c(pIVar40,0x1f);
    pvVar34 = (void *)(*(code *)*puStack_74)(pvStack_78,unaff_r11);
    if (pvVar34 == (void *)0x0) break;
    UVar51 = UIImage::get_Rect((UIImage *)auStack_1f8,pvVar34);
    pUVar23 = *(UIImage **)((int)pvVar16 + (int)pIVar36 * 4);
    if (pUVar23 == (UIImage *)0x0) break;
    UIImage::set_Rect(pUVar23,UVar51,(void *)auStack_1f8._0_4_);
    pvVar16 = pIVar21->selectPageImg;
    if (pvVar16 == (void *)0x0) break;
    if (*(undefined1 **)((int)pvVar16 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar14 = *(undefined4 *)((int)pvVar16 + (int)pIVar36 * 4);
    func_0x00e97d5c(pIVar40,0xf,pIVar21);
    (*(code *)*puStack_74)(pvStack_78,uVar14);
    piVar26 = pIVar21->selectPageImg;
    pIVar9 = (IAPUI *)((int)&pIVar36->klass + 1);
    unaff_r11 = pIVar36;
    if (piVar26 == (int *)0x0) break;
LAB_001e1f8e:
    pIVar36 = pIVar9;
    unaff_r11 = (IAPUI *)&pIVar36[-1].tipsTxt;
    if (piVar26[3] <= (int)unaff_r11) {
      pUVar28 = (UISliderIAP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
      UISliderIAP::_ctor(pUVar28,(void *)0x0);
      pIVar21->swapIAP = pUVar28;
      pIVar40 = pIVar21;
      if (pUVar28 != (UISliderIAP *)0x0) {
        UISliderIAP::Create(pUVar28,(UnitUI *)ui_00,(void *)0x0);
        IAPUI::SetUIIAP(pIVar21,0,method_02);
        pUVar28 = pIVar21->swapIAP;
        func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
        (*(code *)*puStack_74)(pvStack_78,pUVar28);
        pUVar37 = pIVar21->stateMgr;
        pNVar29 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee68);
        NetLoadingUI::_ctor(pNVar29,pUVar37,method_03);
        pIVar21->netLoadingUI = pNVar29;
        if ((pNVar29 != (NetLoadingUI *)0x0) &&
           (NetLoadingUI::Create(pNVar29,method_01), pIVar21->netLoadingUI != (NetLoadingUI *)0x0))
        {
          func_0x00e97d5c(&pvStack_78,0xd);
          (*(code *)*puStack_74)(pvStack_78);
          pNVar29 = pIVar21->netLoadingUI;
          func_0x00e97d5c(&pvStack_78,0xf,pIVar21);
          (*(code *)*puStack_74)(pvStack_78,pNVar29);
          pUVar37 = pIVar21->stateMgr;
          __this_03 = (UIManager *)0x0;
          if (pUVar37 != (UIStateManager *)0x0) {
            __this_03 = pUVar37->m_UIManager;
          }
          if (pUVar37 != (UIStateManager *)0x0 && __this_03 != (UIManager *)0x0) {
            UIManager::SetEnable(__this_03,false,(void *)0x0);
            UIPanelX::SetUIHandler((UIPanelX *)pIVar21,pIVar21,(void *)0x0);
            __this_04 = (Shop *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3c0);
            Shop::_ctor(__this_04,(void *)0x0);
            if (__this_04 != (Shop *)0x0) {
              Shop::CreateIAPShopData(__this_04,(void *)0x0);
              pvVar16 = Shop::GetIAPList(__this_04,(void *)0x0);
              pIVar21->itemList = pvVar16;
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
