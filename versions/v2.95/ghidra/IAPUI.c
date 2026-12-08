// IAPUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void IAPUI___ctor (IAPUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1d3c9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::_ctor(IAPUI *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141e378 == '\0') {
    uVar1 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar1;
    uVar1 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar1;
    uVar1 = func_0x00e8e7f8(0x39d);
    *(undefined4 *)PTR_DAT_0127ee2c = uVar1;
    uVar1 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar1;
    uVar1 = func_0x00e8e864(0x800001dd);
    *(undefined4 *)PTR_DAT_0127ee0c = uVar1;
    cRam0141e378 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127ee08);
  __this->pageNavImg = pvVar2;
  uVar1 = *(undefined4 *)PTR_DAT_0127ef94;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,4);
  __this->selectPageImg = pvVar2;
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee2c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127ee0c);
  __this->swapIAPList = pvVar2;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  return;
}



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



// void IAPUI__SetSelection (IAPUI_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x1de1e8

/* WARNING: Removing unreachable block (ram,0x0009110e) */
/* WARNING: Removing unreachable block (ram,0x00091248) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::SetSelection(IAPUI *__this,int index,void *method)

{
  UITouchInner touch;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_10;
  UIScroller *pUVar4;
  int iVar5;
  undefined4 uVar6;
  UnityEngine_GUILayoutEntry *pUVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UISliderIAP_UIIAPIcon *pUVar8;
  int iVar9;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 uVar10;
  UIControl *__this_11;
  UISliderIAP *pUVar11;
  undefined *extraout_r1;
  undefined *puVar12;
  UIControl *__this_12;
  int extraout_r1_00;
  undefined4 extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  code *pcVar16;
  UnityEngine_GUILayoutEntry *unaff_r6;
  void *method_00;
  UISliderIAP_UIIAPIcon *pUVar17;
  undefined4 unaff_r10;
  float value_00;
  float fVar18;
  float value_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float in_s0;
  float extraout_s0_01;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float min_00;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 in_s1;
  undefined4 extraout_s1_10;
  float max;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float max_00;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar19;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float height;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 in_q8 [16];
  undefined8 uVar22;
  undefined4 uStack_3ec;
  undefined4 *puStack_3e8;
  undefined8 uStack_3e4;
  undefined4 uStack_3dc;
  UISliderIAP_UIIAPIcon *pUStack_3d8;
  int iStack_3d4;
  undefined4 *puStack_3d0;
  int iStack_3cc;
  int ******ppppppiStack_3c8;
  undefined4 uStack_3c4;
  UISliderIAP_UIIAPIcon *in_stack_fffffc40;
  undefined4 *method_01;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 *puStack_378;
  undefined4 uStack_374;
  undefined4 *puStack_370;
  UIPanelX *pUStack_36c;
  undefined1 auStack_368 [4];
  UISliderIAP_UIIAPIcon *pUStack_364;
  undefined *puStack_350;
  undefined *puStack_34c;
  int ******ppppppiStack_348;
  undefined *puStack_344;
  undefined1 *puStack_340;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  UISliderIAP_UIIAPIcon *pUStack_328;
  undefined4 *puStack_324;
  UISliderIAP_UIIAPIcon *pUStack_320;
  undefined4 uStack_31c;
  UISliderIAP_UIIAPIcon *pUStack_318;
  undefined4 *puStack_314;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  int *****pppppiStack_2b8;
  undefined4 uStack_2b4;
  UISliderIAP_UIIAPIcon *pUStack_2b0;
  undefined4 *puStack_2ac;
  UISliderIAP_UIIAPIcon *pUStack_2a8;
  undefined4 uStack_2a4;
  UISliderIAP_UIIAPIcon *pUStack_2a0;
  int iStack_29c;
  void *pvStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 *puStack_284;
  int ****ppppiStack_228;
  undefined4 uStack_224;
  undefined4 *puStack_220;
  undefined4 *puStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  UIPanelX *pUStack_1e8;
  undefined1 auStack_1e4 [4];
  undefined4 uStack_1e0;
  undefined *puStack_1cc;
  undefined *puStack_1c8;
  int ****ppppiStack_1c4;
  undefined *puStack_1c0;
  undefined1 *puStack_1bc;
  int ***pppiStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [12];
  undefined *puStack_144;
  UnityEngine_GUILayoutEntry *pUStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  UIPanelX *pUStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 *puStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  int ***pppiStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  int **ppiStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int iStack_c;
  
  uVar20 = in_q8._0_8_;
  pUVar11 = __this->swapIAP;
  if (pUVar11 == (UISliderIAP *)0x0) {
    pUVar11 = (UISliderIAP *)func_0x00e899f0();
    uVar20 = in_q8._0_8_;
    index = extraout_r1_00;
    in_s0 = extraout_s0_01;
    in_s1 = extraout_s1_10;
  }
  pUVar4 = pUVar11->m_scroller;
  if (pUVar4 != (UIScroller *)0x0) {
    uVar20 = CONCAT44(index,index);
    in_s0 = pUVar4->m_Spacing;
  }
  uVar20 = FixedToFP(uVar20,0,0,0,0x20);
  uVar20 = FloatVectorMult(uVar20,CONCAT44(in_s1,in_s0),2,0x20);
  if (pUVar4 != (UIScroller *)0x0) {
    pUVar4->m_ScrollerPos = (float)uVar20;
    return;
  }
  iVar5 = func_0x00e899f0((float)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,index,0);
  iStack_c = 0x90e27;
  ppiStack_18 = &piStack_10;
  if (*(int *)(iVar5 + 0x40) != 0) {
    return;
  }
  piStack_10 = (int *)((int)register0x00000054 + -8);
  pUStack_ac = (UIPanelX *)func_0x00e899f0(0);
  cVar2 = cRam0141c708;
  uStack_14 = 0x90e3d;
  puStack_7c = auStack_150;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_01258290;
  puStack_80 = &UNK_0009119b;
  pppiStack_84 = &ppiStack_18;
  func_0x00e0bfbc(auStack_a4);
  if (cVar2 == '\0') {
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar6;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar6;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar6;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar6;
    cRam0141c708 = '\x01';
  }
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar13 = &uStack_f4;
  uStack_f4 = 0;
  uStack_104 = 0;
  uStack_f0 = uStack_100;
  uStack_ec = uStack_fc;
  uStack_e8 = uStack_f8;
  if (pUStack_ac[1].klass == (void *)0x0) {
LAB_00091274:
    puStack_a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_144 = PTR_DAT_0127d2bc;
    puStack_a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_114,pUStack_ac[1].klass);
    uStack_f4 = uStack_114;
    uStack_f0 = uStack_110;
    uStack_ec = uStack_10c;
    uStack_e8 = uStack_108;
    puStack_138 = (undefined4 *)PTR_DAT_0127d150;
    puStack_13c = (undefined4 *)PTR_DAT_0127d19c;
    while( true ) {
      puStack_a0 = (undefined4 *)0x11;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f4,(void *)*puStack_138);
      puVar15 = puStack_138;
      if (!bVar3) break;
      puStack_a0 = (undefined4 *)0x12;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_f4,(void *)*puStack_13c);
      if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_a0 = (undefined4 *)0x1;
        pUVar7 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      if (pUVar7[1].minWidth == 0.0) {
        puStack_a0 = (undefined4 *)0x2;
        pUVar7 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x3;
      pUStack_140 = pUVar7;
      func_0x00e97d5c(&uStack_e4,5);
      puStack_a0 = (undefined4 *)0x4;
      (*(code *)*puStack_e0)(uStack_e4);
      if (pUStack_140[1].maxWidth == 0.0) {
        puStack_a0 = (undefined4 *)0x5;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_dc,5);
      puStack_a0 = (undefined4 *)0x7;
      (*(code *)*puStack_d8)(uStack_dc);
      if (pUStack_140[1].minHeight == 0.0) {
        puStack_a0 = (undefined4 *)0x8;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x9;
      func_0x00e97d5c(&uStack_d4,5);
      puStack_a0 = (undefined4 *)0xa;
      (*(code *)*puStack_d0)(uStack_d4);
      if (pUStack_140[1].maxHeight == 0.0) {
        puStack_a0 = (undefined4 *)0xb;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0xc;
      func_0x00e97d5c(&uStack_cc,5);
      puStack_a0 = (undefined4 *)0xd;
      (*(code *)*puStack_c8)(uStack_cc);
      if (pUStack_140[1].rect.m_XMin == 0.0) {
        puStack_a0 = (undefined4 *)0xe;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0xf;
      func_0x00e97d5c(&uStack_c4,5);
      puStack_a0 = (undefined4 *)0x10;
      (*(code *)*puStack_c0)(uStack_c4);
    }
    unaff_r10 = 0;
    puVar13 = (undefined4 *)0xffffffff;
    uStack_124 = uStack_f4;
    uStack_120 = uStack_f0;
    uStack_11c = uStack_ec;
    uStack_118 = uStack_e8;
    puStack_a0 = (undefined4 *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
    if (iVar5 != 0) {
      puStack_a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_b0)(uStack_b4);
      unaff_r6 = (UnityEngine_GUILayoutEntry *)0x0;
      pUStack_140 = (UnityEngine_GUILayoutEntry *)0x0;
      uStack_a8 = 0;
      if (pUStack_ac[1].klass == (void *)0x0) goto LAB_00091274;
      puStack_a0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_104,pUStack_ac[1].klass);
      puStack_138 = puVar15;
      while( true ) {
        puStack_a0 = (undefined4 *)0x17;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_104,(void *)*puStack_138);
        unaff_r6 = pUStack_140;
        if (!bVar3) break;
        puStack_a0 = (undefined4 *)0x18;
        pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_104,(void *)*puStack_13c);
        if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_a0 = (undefined4 *)0x13;
          pUVar7 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        }
        if (pUVar7[1].rect.m_YMin == 0.0) {
          puStack_a0 = (undefined4 *)0x14;
          func_0x00e899f0();
        }
        puStack_a0 = (undefined4 *)0x15;
        func_0x00e97d5c(&uStack_bc,5);
        puStack_a0 = (undefined4 *)0x16;
        (*(code *)*puStack_b8)(uStack_bc);
      }
      puVar13 = (undefined4 *)0xffffffff;
      uStack_134 = uStack_104;
      uStack_130 = uStack_100;
      uStack_12c = uStack_fc;
      uStack_128 = uStack_f8;
      puStack_a0 = (undefined4 *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar5 != 0) {
        puStack_a0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_a0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_b0)(uStack_b4);
        puStack_a0 = (undefined4 *)0xffffffff;
        UIPanelX::Draw(pUStack_ac,(void *)0xffffffff);
        func_0x00e0bfa4(auStack_a4);
        return;
      }
    }
  }
  puStack_a0 = puVar13;
  func_0x00e899f0();
  puStack_a0 = (undefined4 *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_a0 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_a0 = (undefined4 *)0xffffffff;
  pUStack_1e8 = (UIPanelX *)func_0x00085808(unaff_r6);
  *(char *)(extraout_r3 + 0x10) = (char)pUStack_1e8;
  cVar2 = cRam0141c70c;
  uStack_154 = 0x912a7;
  puStack_1bc = (undefined1 *)&puStack_220;
  puStack_1cc = PTR____gxx_personality_sj0_0127c070;
  puStack_1c8 = &UNK_012582cc;
  puStack_1c0 = &UNK_00091427;
  ppppiStack_1c4 = &pppiStack_158;
  pppiStack_158 = &ppiStack_18;
  func_0x00e0bfbc(auStack_1e4);
  puVar12 = extraout_r1;
  if (cVar2 == '\0') {
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000280);
    puVar12 = PTR_DAT_0127d150;
    *(undefined4 *)PTR_DAT_0127d150 = uVar6;
    cRam0141c70c = '\x01';
  }
  uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_200 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_208 = 0;
  uStack_1e0 = 0xffffffff;
  UIPanelX::Destory(pUStack_1e8,puVar12);
  if (pUStack_1e8[1].klass == (void *)0x0) {
LAB_000914ca:
    func_0x00e0bfa4(auStack_1e4);
    return;
  }
  uStack_1e0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_208,pUStack_1e8[1].klass);
  puStack_21c = (undefined4 *)PTR_DAT_0127d150;
  puStack_220 = (undefined4 *)PTR_DAT_0127d19c;
  while( true ) {
    uStack_1e0 = 3;
    bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_208,(void *)*puStack_21c);
    if (!bVar3) break;
    uStack_1e0 = 4;
    pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_208,(void *)*puStack_220);
    if (pUVar7 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_1e0 = 1;
      func_0x00e97d5c(&uStack_1f8,7);
      uStack_1e0 = 2;
      (*(code *)*puStack_1f4)(uStack_1f8);
    }
  }
  uStack_218 = uStack_208;
  uStack_214 = uStack_204;
  uStack_210 = uStack_200;
  uStack_20c = uStack_1fc;
  uStack_1e0 = 0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
  if (iVar5 == 0) {
    uStack_1e0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1e0 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_1e0 = 0xffffffff;
    func_0x00e97d9c(&uStack_1f0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_1e0 = 0xffffffff;
    (*(code *)*puStack_1ec)(uStack_1f0);
    if (pUStack_1e8[1].klass != (void *)0x0) {
      uStack_1e0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1f0,0x17);
      uStack_1e0 = 0xffffffff;
      (*(code *)*puStack_1ec)(uStack_1f0);
      goto LAB_000914ca;
    }
  }
  uStack_1e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1e0 = 0xffffffff;
  iVar5 = func_0x00e0bfa0();
  uStack_224 = 0x91515;
  ppppiStack_228 = &pppiStack_158;
  if (*(int *)(iVar5 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_288,6);
    (*(code *)*puStack_284)(uStack_288);
    if (*(int *)(iVar5 + 0x40) != 0) {
      pUStack_2b0 = (UISliderIAP_UIIAPIcon *)0x0;
      fVar18 = UnityEngine.Mathf::Clamp
                         ((void *)0x0,value_00,min,max,*(void **)(*(int *)(iVar5 + 0x40) + 0x58));
      if (*(int *)(iVar5 + 0x40) != 0) {
        method_00 = (void *)(iVar5 + 0x44);
        __this_00.m_YMin = (float)extraout_s1;
        __this_00.m_XMin = fVar18;
        __this_00.m_Width = (float)extraout_s2;
        __this_00.m_Height = extraout_s3;
        UnityEngine.Rect::get_x(__this_00,method_00);
        uVar20 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x54)),0,0,0,0x20);
        unaff_d8 = 0x41a0000041a00000;
        uVar20 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar20,2);
        __this_01.m_YMin = (float)extraout_s1_00;
        __this_01.m_XMin = (float)*(undefined4 *)(iVar5 + 0x54);
        __this_01.m_Width = (float)extraout_s2_00;
        __this_01.m_Height = extraout_s3_00;
        fVar18 = UnityEngine.Rect::get_y(__this_01,method_00);
        unaff_d12 = CONCAT44(extraout_r0_00,extraout_r0_00);
        __this_02.m_YMin = (float)extraout_s1_01;
        __this_02.m_XMin = fVar18;
        __this_02.m_Width = (float)extraout_s2_01;
        __this_02.m_Height = extraout_s3_01;
        UnityEngine.Rect::get_height(__this_02,method_00);
        unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                    0x20);
        if (*(int *)(iVar5 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_288,0x14);
          iStack_29c = (*(code *)*puStack_284)(uStack_288);
          if (0 < iStack_29c) {
            unaff_d8 = FloatVectorAdd(unaff_d10,0x41a0000041a00000,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar14 = 0;
            unaff_d12 = FixedToFP(CONCAT44(iStack_29c,iStack_29c),0,0,0,0x20);
            do {
              if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_288,0x1f);
              pUVar8 = (UISliderIAP_UIIAPIcon *)(*(code *)*puStack_284)(uStack_288,iVar14);
              iVar9 = 0;
              if (pUVar8 != (UISliderIAP_UIIAPIcon *)0x0) {
                iVar9 = *(int *)(iVar5 + 0x40);
              }
              if (pUVar8 == (UISliderIAP_UIIAPIcon *)0x0 || iVar9 == 0) goto LAB_000917c6;
              uVar6 = *(undefined4 *)(iVar9 + 0x70);
              pUStack_2b0 = (UISliderIAP_UIIAPIcon *)0x0;
              UnityEngine.Mathf::Clamp((void *)0x0,value_01,min_00,max_00,*(void **)(iVar9 + 0x58));
              uVar20 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
              unaff_d11 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar5 + 0x54)),0,0,0,
                                    0x20);
              uVar20 = FloatVectorMult(uVar20,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar6),2,
                                       0x20);
              uVar20 = FloatVectorAdd(unaff_d8,uVar20,2);
              uVar20 = FloatVectorSub(uVar20,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              uVar22 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              unaff_d9 = FloatVectorAdd(uVar20,uVar22,2);
              __this_03.m_YMin = (float)extraout_s1_02;
              __this_03.m_XMin = (float)*(undefined4 *)(iVar5 + 0x54);
              __this_03.m_Width = (float)extraout_s2_02;
              __this_03.m_Height = extraout_s3_02;
              UnityEngine.Rect::get_x(__this_03,method_00);
              uVar20 = FloatVectorAdd(unaff_d11,unaff_d9,2);
              fVar18 = (float)uVar20;
              fVar19 = (float)((ulonglong)uVar20 >> 0x20);
              if (extraout_r0_03 <= fVar18) {
                uVar6 = *(undefined4 *)(iVar5 + 0x54);
                __this_04.m_YMin = extraout_r0_03;
                __this_04.m_XMin = extraout_r0_03;
                __this_04.m_Width = fVar18;
                __this_04.m_Height = fVar19;
                pUStack_2a0 = pUVar8;
                UnityEngine.Rect::get_x(__this_04,method_00);
                if (*(int *)(iVar5 + 0x40) == 0) goto LAB_000917c6;
                uVar20 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                uVar21 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_05,
                                                  *(undefined4 *)(*(int *)(iVar5 + 0x40) + 0x70)),2,
                                         0x20);
                uVar22 = FloatVectorAdd(unaff_d9,uVar20,2);
                fVar18 = (float)((ulonglong)uVar22 >> 0x20);
                uVar20 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar21,2);
                uVar6 = (undefined4)((ulonglong)uVar20 >> 0x20);
                fVar19 = extraout_s6_00;
                height = extraout_s7_00;
                if ((float)uVar20 < (float)uVar22) {
                  uVar6 = *(undefined4 *)(iVar5 + 0x54);
                  __this_05.m_Width = (float)uVar22;
                  __this_05.m_XMin = (float)(int)uVar20;
                  __this_05.m_YMin = (float)(int)((ulonglong)uVar20 >> 0x20);
                  __this_05.m_Height = fVar18;
                  UnityEngine.Rect::get_x(__this_05,method_00);
                  if (*(int *)(iVar5 + 0x40) == 0) goto LAB_000917c6;
                  uVar10 = *(undefined4 *)(*(int *)(iVar5 + 0x40) + 0x70);
                  uVar20 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                  uVar22 = FloatVectorMult(unaff_d12,CONCAT44(extraout_s1_06,uVar10),2,0x20);
                  uVar20 = FloatVectorAdd(unaff_d9,uVar20,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar22,2);
                  __this_06.m_YMin = (float)extraout_s1_06;
                  __this_06.m_XMin = (float)uVar10;
                  __this_06.m_Width = (float)extraout_s2_04;
                  __this_06.m_Height = extraout_s3_05;
                  UnityEngine.Rect::get_x(__this_06,method_00);
                  uVar22 = FloatVectorSub(uVar20,unaff_d11,2,0x20);
                  uVar20 = FixedToFP(CONCAT44(extraout_s1_07,*(undefined4 *)(iVar5 + 0x54)),0,0,0,
                                     0x20);
                  uVar20 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar20,2,0x20);
                  unaff_d9 = FloatVectorAdd(uVar22,uVar20,2);
                  uVar6 = extraout_s1_07;
                  fVar18 = extraout_s3_06;
                  fVar19 = extraout_s6_01;
                  height = extraout_s7_01;
                }
                pUVar8 = pUStack_2a0;
              }
              else {
                __this_07.m_YMin = extraout_r0_03;
                __this_07.m_XMin = extraout_r0_03;
                __this_07.m_Width = fVar18;
                __this_07.m_Height = fVar19;
                UnityEngine.Rect::get_x(__this_07,method_00);
                if (*(int *)(iVar5 + 0x40) == 0) goto LAB_000917c6;
                uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x40) + 0x70);
                unaff_d11 = CONCAT44(extraout_r0_04,extraout_r0_04);
                unaff_d13 = FloatVectorMult(unaff_d12,CONCAT44(extraout_s1_03,uVar6),2,0x20);
                __this_08.m_YMin = (float)extraout_s1_03;
                __this_08.m_XMin = (float)uVar6;
                __this_08.m_Width = (float)extraout_s2_03;
                __this_08.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_x(__this_08,method_00);
                uVar22 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar20 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),unaff_d9,2,0x20);
                unaff_d9 = FloatVectorSub(uVar22,uVar20,2,0x20);
                uVar6 = extraout_s1_04;
                fVar18 = extraout_s3_04;
                fVar19 = extraout_s6;
                height = extraout_s7;
              }
              uVar22 = FixedToFP(CONCAT44(fVar18,*(undefined4 *)(iVar5 + 0x58)),0,0,0,0x20);
              pUStack_2b0 = (UISliderIAP_UIIAPIcon *)uVar22;
              puStack_2ac = (undefined4 *)0x0;
              uVar20 = FixedToFP(CONCAT44(uVar6,*(undefined4 *)(iVar5 + 0x54)),0,0,0,0x20);
              uVar21 = FloatVectorMult(uVar22,0xbf000000bf000000,2,0x20);
              uVar21 = FloatVectorAdd(unaff_d10,uVar21,2);
              uStack_294 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_290 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_28c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              pvStack_298 = (void *)0x0;
              __this_09.m_Width = (float)pUStack_2b0;
              __this_09.m_XMin = (float)(int)uVar20;
              __this_09.m_YMin = (float)(int)((ulonglong)uVar20 >> 0x20);
              __this_09.m_Height = (float)((ulonglong)uVar22 >> 0x20);
              UnityEngine.Rect::_ctor
                        (__this_09,(float)uVar21,(float)((ulonglong)uVar21 >> 0x20),fVar19,height,
                         &pvStack_298);
              pUStack_2b0 = (UISliderIAP_UIIAPIcon *)uStack_28c;
              value.m_YMin = (float)extraout_s1_08;
              value.m_XMin = (float)extraout_s0;
              value.m_Width = (float)extraout_s2_05;
              value.m_Height = extraout_s3_07;
              UISliderIAP.UIIAPIcon::set_Rect(pUVar8,value,pvStack_298);
              pUStack_2b0 = *(UISliderIAP_UIIAPIcon **)(iVar5 + 0x50);
              clip_rect.m_YMin = (float)extraout_s1_09;
              clip_rect.m_XMin = (float)extraout_s0_00;
              clip_rect.m_Width = (float)extraout_s2_06;
              clip_rect.m_Height = extraout_s3_08;
              UISliderIAP.UIIAPIcon::SetClip(pUVar8,clip_rect,*(void **)(iVar5 + 0x44));
              iVar14 = iVar14 + 1;
            } while (iVar14 < iStack_29c);
          }
          return;
        }
      }
    }
  }
LAB_000917c6:
  uVar20 = func_0x00e899f0();
  uStack_334 = (undefined4)((ulonglong)uVar20 >> 0x20);
  pUStack_36c = (UIPanelX *)uVar20;
  uStack_2b4 = 0x917cb;
  puStack_340 = auStack_368 + -0x58;
  puVar15 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar6 = 0x141c710;
  puVar13 = &uStack_334;
  pUStack_318 = pUStack_2a0;
  uStack_31c = uStack_2a4;
  pUStack_320 = pUStack_2a8;
  pUStack_328 = pUStack_2b0;
  puStack_324 = puStack_2ac;
  pUVar8 = (UISliderIAP_UIIAPIcon *)(uint)bRam0141c710;
  puStack_350 = PTR____gxx_personality_sj0_0127c070;
  puStack_34c = &UNK_012582e0;
  puStack_344 = &UNK_00091a07;
  ppppppiStack_348 = &pppppiStack_2b8;
  uStack_330 = extraout_r2;
  uStack_32c = extraout_r3_00;
  puStack_314 = puVar15;
  uStack_310 = unaff_d8;
  uStack_308 = unaff_d9;
  uStack_300 = unaff_d10;
  uStack_2f8 = unaff_d11;
  uStack_2f0 = unaff_d12;
  uStack_2e8 = unaff_d13;
  uStack_2e0 = unaff_d14;
  pppppiStack_2b8 = &ppppiStack_228;
  func_0x00e0bfbc(auStack_368);
  if (pUVar8 == (UISliderIAP_UIIAPIcon *)0x0) {
    puVar13 = (undefined4 *)0xffffffff;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar10;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar10;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar10;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar10;
    bRam0141c710 = 1;
  }
  uStack_388 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_384 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_380 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38c = 0;
  if (pUStack_36c[1].monitor == (void *)0x0) {
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e899f0();
    pUVar17 = pUStack_2a8;
LAB_00091b1a:
    pUStack_364 = (UISliderIAP_UIIAPIcon *)uVar6;
    func_0x00e899f0();
  }
  else {
    uVar6 = 0xffffffff;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e97d5c(&uStack_374,8);
    pUVar17 = pUStack_318;
    puVar13 = puStack_324;
    pUVar8 = pUStack_328;
    puVar15 = puStack_370;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    in_stack_fffffc40 = pUStack_328;
    method_01 = puStack_370;
    (*(code *)*puStack_370)(uStack_374,uStack_334,uStack_330,uStack_32c);
    if (pUStack_36c[1].klass == (void *)0x0) goto LAB_00091b1a;
    pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_38c,pUStack_36c[1].klass);
    puVar1 = PTR_DAT_0127d19c;
    puVar12 = PTR_DAT_0127d150;
    do {
      do {
        pUStack_364 = (UISliderIAP_UIIAPIcon *)0x5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_38c,*(void **)puVar12);
        if (!bVar3) goto LAB_00091a38;
        pUStack_364 = (UISliderIAP_UIIAPIcon *)0x6;
        pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_38c,*(void **)puVar1);
        if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
          pUStack_364 = (UISliderIAP_UIIAPIcon *)0x1;
          func_0x00e899f0();
          pUVar7 = extraout_r2_00;
        }
        pUStack_364 = (UISliderIAP_UIIAPIcon *)0x2;
        bVar3 = UIControl::get_Enable((UIControl *)pUVar7,(void *)0x0);
      } while (!bVar3);
      pUStack_364 = (UISliderIAP_UIIAPIcon *)0x3;
      func_0x00e97d5c(&uStack_37c,8,pUVar7);
      pUVar17 = pUStack_328;
      pUStack_364 = (UISliderIAP_UIIAPIcon *)0x4;
      in_stack_fffffc40 = pUStack_328;
      method_01 = puStack_378;
      iVar5 = (*(code *)*puStack_378)(uStack_37c,uStack_334,uStack_330,uStack_32c);
    } while (iVar5 == 0);
    puVar13 = (undefined4 *)0x1;
    puVar15 = (undefined4 *)0x71;
    while( true ) {
      uVar6 = 0;
      pUVar8 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar5 == 0) break;
      pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_374,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      (*(code *)*puStack_370)(uStack_374);
      if ((puVar15 == (undefined4 *)0x61) || (puVar15 != (undefined4 *)0x71)) {
        touch.position.x = (float)uStack_330;
        touch.fingerId = uStack_334;
        touch.position.y = (float)uStack_32c;
        pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_324;
        touch.deltaPosition.x = (float)pUStack_328;
        touch.deltaTime = (float)pUStack_320;
        touch.tapCount = uStack_31c;
        touch.phase = (int)pUStack_318;
        in_stack_fffffc40 = pUStack_328;
        UIPanelX::HandleInput(pUStack_36c,touch,method_01);
      }
      func_0x00e0bfa4(auStack_368);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_314) {
        return;
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar15 = (undefined4 *)0x61;
      puVar13 = (undefined4 *)0x0;
    }
  }
  pUStack_364 = pUVar8;
  func_0x00e899f0();
  pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_364 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00085808(uVar6);
  iVar5 = *(int *)(extraout_r3_01 + 0x28);
  iStack_3d4 = extraout_r3_01 << 4;
  iStack_3cc = (int)puVar15 << 6;
  uStack_3c4 = 0x91b3f;
  uStack_3e4 = unaff_d8;
  uStack_3dc = uVar6;
  pUStack_3d8 = pUVar17;
  puStack_3d0 = puVar13;
  ppppppiStack_3c8 = &pppppiStack_2b8;
  if (cRam0141c714 == '\0') {
    uVar6 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar6;
    cRam0141c714 = '\x01';
  }
  if (__this_12 == *(UIControl **)(iVar5 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (*(int *)(iVar5 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_3ec,0x14);
      uVar6 = (*(code *)*puStack_3e8)(uStack_3ec);
      iVar14 = *(int *)(iVar5 + 8);
      if (iVar14 != 0) {
        uVar20 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        uVar6 = func_0x00e0bf50((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),extraout_r3_01,
                                (int)uVar20);
        uVar20 = func_0x00e97d9c(&uStack_3ec,1,*(undefined4 *)PTR_DAT_0127d394,iVar14);
        uVar10 = 1;
        pcVar16 = (code *)*puStack_3e8;
        goto LAB_00091c44;
      }
    }
  }
  else if (__this_12 != (UIControl *)0x0) {
    iVar9 = *(int *)(iVar5 + 8);
    iVar14 = UIControl::get_Id(__this_12,(void *)0x0);
    if (iVar9 != 0) {
      func_0x00e97d9c(&uStack_3ec,1,*(undefined4 *)PTR_DAT_0127d394,iVar9);
      uVar20 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
      uVar6 = (undefined4)uVar20;
      uVar10 = 0;
      pcVar16 = (code *)*puStack_3e8;
LAB_00091c44:
      (*pcVar16)((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),uStack_3ec,iVar5,uVar10,uVar6,
                 in_stack_fffffc40,puStack_3e8);
      return;
    }
  }
  __this_11 = (UIControl *)func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    cRam0141c68c = '\x01';
  }
  __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(uVar6);
  System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
  __this_11[1].klass = __this_10;
  UIControl::_ctor(__this_11,(void *)0x0);
  UIControl::set_Visible(__this_11,false,(void *)0x0);
  __this_11->m_Enable = false;
  return;
}



// void IAPUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1deb04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::_cctor(void *__this,void *method)

{
  undefined1 auVar1 [16];
  UIPanelX *__this_00;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  IAPUI *pIVar13;
  GameApp *__this_01;
  UIStateManager *pUVar14;
  UIManager *__this_02;
  int iVar15;
  UISliderIAP *pUVar16;
  Res2DManager *pRVar17;
  UnitUI *ui;
  System_String *pSVar18;
  IAPUI *extraout_r0;
  undefined4 extraout_r0_00;
  void *extraout_r0_01;
  undefined4 extraout_r0_02;
  IAPUI *__this_03;
  void *arg1;
  int iVar19;
  UIControl *pUVar20;
  UIImage *__this_04;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  void *method_00;
  undefined *puVar21;
  void *extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar22;
  undefined *unaff_r5;
  UnitUI *pUVar23;
  undefined4 *puVar24;
  int iVar25;
  IAPUI *arg1_00;
  UISliderIAP_UIIAPIcon *unaff_r8;
  UnitUI *unaff_r10;
  UnitUI *ui_00;
  UISliderIAP_UIIAPIcon *unaff_r11;
  float extraout_s0;
  UnityEngine_Rect rct;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_14;
  UnityEngine_Rect UVar26;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_18 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_20 [12];
  undefined1 auVar28 [16];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_21 [12];
  float left;
  float left_00;
  float left_01;
  undefined4 extraout_s4;
  float top;
  float top_00;
  float top_01;
  undefined4 extraout_s5;
  float width;
  float width_00;
  float width_01;
  undefined4 extraout_s6;
  float height;
  float height_00;
  float height_01;
  undefined1 auVar29 [16];
  undefined8 uVar30;
  undefined8 uVar31;
  UnityEngine_Rect rct_00;
  int iStack_244;
  undefined1 auStack_240 [20];
  void *pvStack_22c;
  IAPUI *pIStack_228;
  Frame *pFStack_224;
  undefined1 auStack_220 [32];
  void *pvStack_200;
  void *pvStack_1fc;
  IAPUI *pIStack_1f8;
  Frame *pFStack_1f4;
  void *pvStack_1f0;
  void *pvStack_1ec;
  IAPUI *pIStack_1e8;
  Frame *pFStack_1e4;
  void *pvStack_1e0;
  void *pvStack_1dc;
  IAPUI *pIStack_1d8;
  Frame *pFStack_1d4;
  void *pvStack_1d0;
  void *pvStack_1cc;
  IAPUI *pIStack_1c8;
  Frame *pFStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined8 uStack_1b8;
  UISliderIAP_UIIAPIcon *pUStack_1b0;
  UnitUI *pUStack_1ac;
  UISliderIAP_UIIAPIcon *pUStack_1a8;
  void *pvStack_1a4;
  UnitUI *pUStack_1a0;
  IAPUI *pIStack_19c;
  int ***pppiStack_198;
  undefined4 uStack_194;
  int iStack_128;
  undefined1 auStack_124 [36];
  void *pvStack_100;
  undefined1 auStack_fc [32];
  UnitUI UStack_dc;
  undefined8 uStack_c4;
  undefined1 auStack_bc [20];
  void *pvStack_a8;
  Anim *pAStack_a4;
  Frame *pFStack_a0;
  void *pvStack_9c;
  UnitUI UStack_98;
  int ***pppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  IAPUI *pIStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined *puStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e37c == '\0') {
    uVar10 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar10;
    uVar10 = func_0x00e8e7f8(0x312);
    method = PTR_DAT_0127e7d4;
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar10;
    cRam0141e37c = '\x01';
  }
  puVar21 = PTR_DAT_0127ca38;
  uVar10 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar10,method);
  iVar11 = func_0x00e860a0(uVar10,1);
  if (iVar11 != 0) {
    if (*(int *)(iVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = PTR_DAT_0127e7d4;
    *(undefined1 *)(iVar11 + 0x10) = 1;
    **(int **)(*(int *)unaff_r5 + 0x50) = iVar11;
    uVar10 = *(undefined4 *)puVar21;
    func_0x00e87108(uVar10);
    iVar11 = func_0x00e860a0(uVar10,2);
    if (iVar11 != 0) {
      uVar12 = *(uint *)(iVar11 + 0xc);
      if (uVar12 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = *(uint *)(iVar11 + 0xc);
      }
      *(undefined1 *)(iVar11 + 0x10) = 0xb;
      if (uVar12 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar11 + 0x11) = 0x13;
      *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 4) = iVar11;
      uVar10 = *(undefined4 *)puVar21;
      func_0x00e87108(uVar10);
      iVar11 = func_0x00e860a0(uVar10,2);
      if (iVar11 != 0) {
        uVar12 = *(uint *)(iVar11 + 0xc);
        if (uVar12 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar12 = *(uint *)(iVar11 + 0xc);
        }
        *(undefined1 *)(iVar11 + 0x10) = 0xc;
        if (uVar12 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar11 + 0x11) = 0x15;
        *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 8) = iVar11;
        *(undefined1 *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0xc) = 0xd;
        uVar10 = *(undefined4 *)puVar21;
        func_0x00e87108(uVar10);
        iVar11 = func_0x00e860a0(uVar10,2);
        if (iVar11 != 0) {
          uVar12 = *(uint *)(iVar11 + 0xc);
          if (uVar12 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = *(uint *)(iVar11 + 0xc);
          }
          *(undefined1 *)(iVar11 + 0x10) = 0x10;
          if (uVar12 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar11 + 0x11) = 0x17;
          *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x10) = iVar11;
          uVar10 = *(undefined4 *)puVar21;
          func_0x00e87108(uVar10);
          iVar11 = func_0x00e860a0(uVar10,2);
          if (iVar11 != 0) {
            uVar12 = *(uint *)(iVar11 + 0xc);
            if (uVar12 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = *(uint *)(iVar11 + 0xc);
            }
            *(undefined1 *)(iVar11 + 0x10) = 0x10;
            if (uVar12 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar11 + 0x11) = 0x18;
            *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x14) = iVar11;
            *(undefined4 *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x18) = 9;
            return;
          }
        }
      }
    }
  }
  pIVar13 = (IAPUI *)func_0x00e899f0();
  iStack_18 = 0x1e2c99;
  uStack_24 = 0;
  puStack_20 = unaff_r5;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e380 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4c3);
    *(undefined4 *)PTR_DAT_0127f0e8 = uVar10;
    cRam0141e380 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (GameApp *)0x0) {
    GameApp::DestoryNetWorkIAP(__this_01,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e8,(void *)0x0);
    pUVar14 = pIVar13->stateMgr;
    __this_02 = (UIManager *)0x0;
    if (pUVar14 != (UIStateManager *)0x0) {
      __this_02 = pUVar14->m_UIManager;
    }
    if (pUVar14 != (UIStateManager *)0x0 && __this_02 != (UIManager *)0x0) {
      UIManager::SetEnable(__this_02,true,(void *)0x0);
      if (pIVar13->swapIAP != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(pIVar13->swapIAP,(void *)0x0);
        ClearIAPList(pIVar13,method_00);
        UIPanelX::Clear((UIPanelX *)pIVar13,(void *)0x0);
        pIVar13->m_Visible = false;
        return;
      }
    }
  }
  iVar11 = func_0x00e899f0();
  uStack_28 = 0x1e2d61;
  puStack_30 = puVar21;
  uStack_34 = 0x141e380;
  pIStack_38 = pIVar13;
  ppiStack_2c = &piStack_1c;
  if (*(int *)(iVar11 + 100) != 0) {
    pUVar23 = (UnitUI *)0x0;
    do {
      func_0x00e97d5c(&uStack_40,0x14);
      iVar15 = (*(code *)*puStack_3c)(uStack_40);
      if (*(int *)(iVar11 + 100) == 0) {
LAB_001e2dc2:
        uVar31 = func_0x00e899f0();
        puVar21 = (undefined *)((ulonglong)uVar31 >> 0x20);
        pIVar13 = (IAPUI *)uVar31;
        uStack_44 = 0x1e2dc7;
        pvVar22 = (void *)0x141e390;
        pppiStack_48 = &ppiStack_2c;
        if (cRam0141e390 == '\0') {
          uVar10 = func_0x00e8e7f8(0x39c);
          *(undefined4 *)PTR_DAT_0127efc0 = uVar10;
          uVar10 = func_0x00e8e7f8(0x3a1);
          *(undefined4 *)PTR_DAT_0127ef8c = uVar10;
          uVar10 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
          uVar10 = func_0x00e8e7f8(9);
          pUVar23 = (UnitUI *)0x1;
          *(undefined4 *)PTR_DAT_0127c378 = uVar10;
          uVar10 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar10;
          uVar10 = func_0x00e8e7f8(0x105);
          *(undefined4 *)PTR_DAT_0127ca98 = uVar10;
          uVar10 = func_0x00e8e7f8(0xd6);
          *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
          uVar10 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar10;
          uVar10 = func_0x00e8f1d0(0x4b3);
          *(undefined4 *)PTR_DAT_0127f0a8 = uVar10;
          uVar10 = func_0x00e8f1d0(0x4c5);
          *(undefined4 *)PTR_DAT_0127f0f0 = uVar10;
          uVar10 = func_0x00e8f1d0(0x4c7);
          puVar21 = PTR_DAT_0127f0f8;
          cRam0141e390 = '\x01';
          *(undefined4 *)PTR_DAT_0127f0f8 = uVar10;
        }
        auVar29 = (undefined1  [16])0x0;
        UStack_98.klass = (void *)0x0;
        UStack_98.monitor = (void *)0x0;
        UStack_98.vAnim = (Anim *)0x0;
        UStack_98.vFrame = (Frame *)0x0;
        ClearIAPList(pIVar13,puVar21);
        pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar17 != (Res2DManager *)0x0) {
          pvVar22 = pRVar17->vUI;
        }
        arg1_00 = pIVar13;
        if (pRVar17 == (Res2DManager *)0x0 || pvVar22 == (void *)0x0) goto LAB_001e36a8;
        if (*(uint *)((int)pvVar22 + 0xc) < 0x16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ui_00 = *(UnitUI **)((int)pvVar22 + 100);
        pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar17 != (Res2DManager *)0x0) {
          pvVar22 = pRVar17->vUI;
        }
        unaff_r10 = ui_00;
        if (pRVar17 == (Res2DManager *)0x0 || pvVar22 == (void *)0x0) goto LAB_001e36a8;
        if (*(uint *)((int)pvVar22 + 0xc) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar7 = PTR_DAT_0127efc0;
        ui = *(UnitUI **)((int)pvVar22 + 0x54);
        pUVar16 = (UISliderIAP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
        UISliderIAP::_ctor(pUVar16,(void *)0x0);
        puVar9 = PTR_DAT_0127f0f0;
        puVar8 = PTR_DAT_0127f0a8;
        puVar6 = PTR_DAT_0127ef8c;
        puVar5 = PTR_DAT_0127ccd8;
        puVar4 = PTR_DAT_0127cb44;
        puVar3 = PTR_DAT_0127ca98;
        puVar2 = PTR_DAT_0127c380;
        puVar21 = PTR_DAT_0127c378;
        iStack_128 = 0x10;
        unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
        goto LAB_001e2ffa;
      }
      if (iVar15 <= (int)pUVar23) goto LAB_001e2dae;
      func_0x00e97d5c(&uStack_40,0x1f);
      pUVar16 = (UISliderIAP *)(*(code *)*puStack_3c)(uStack_40,pUVar23);
      if (pUVar16 == (UISliderIAP *)0x0) goto LAB_001e2dc2;
      UISliderIAP::Clear(pUVar16,(void *)0x0);
      pUVar23 = (UnitUI *)((int)&pUVar23->klass + 1);
    } while (*(int *)(iVar11 + 100) != 0);
  }
  func_0x00e899f0();
LAB_001e2dae:
  func_0x00e97d5c(&uStack_40,0x17);
  (*(code *)*puStack_3c)(uStack_40);
  return;
LAB_001e2ffa:
  arg1_00 = (IAPUI *)0x0;
  iVar11 = *(int *)puVar4;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar4;
  }
  pvVar22 = *(void **)(*(int *)(iVar11 + 0x50) + 0x9c);
  pUVar23 = (UnitUI *)puVar5;
  unaff_r10 = ui_00;
  if (pvVar22 == (void *)0x0) goto LAB_001e36a8;
  if (*(int *)((int)pvVar22 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)((int)pvVar22 + 0x10) <= (int)unaff_r11) {
    if (pIVar13->swapIAPList != (void *)0x0) {
      func_0x00e97d5c(&UStack_98.vModule,0x16);
      (**(code **)UStack_98.sDibInfo)(UStack_98.vModule,pUVar16);
      __this_03 = (IAPUI *)func_0x00e919f4(*(undefined4 *)puVar7);
      UISliderIAP::_ctor((UISliderIAP *)__this_03,(void *)0x0);
      puVar3 = PTR_DAT_0127f0f8;
      puVar21 = PTR_DAT_0127c318;
      iStack_128 = 4;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  unaff_r8 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar6);
  UISliderIAP.UIIAPIcon::_ctor(unaff_r8,(void *)0x0);
  if (unaff_r8 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground(unaff_r8,ui_00,(int)((int)&unaff_r11->klass + 2),(void *)0x0)
  ;
  UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r8,ui_00,0,9,8,(void *)0x0);
  iVar11 = *(int *)puVar5;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar5;
  }
  iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x18);
  pvVar22 = (void *)0x0;
  if (iVar11 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pvStack_9c = *(void **)(iVar11 + iStack_128);
  pvVar22 = (void *)func_0x00e91990(*(undefined4 *)puVar21,&pvStack_9c);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar18 = System.String::Concat((void *)0x0,*(void **)puVar8,pvVar22,(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r8,ui,1,pSVar18,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
  rct = UnitUI::GetModulePositionRect((UnitUI *)(auStack_bc + 0x10),(int)ui_00,0,0,(void *)0x7);
  UStack_98.monitor = pvStack_a8;
  UStack_98.klass = (void *)auStack_bc._16_4_;
  UStack_98.vFrame = pFStack_a0;
  UStack_98.vAnim = pAStack_a4;
  iVar11 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x14);
  pvVar22 = (void *)0x0;
  if (iVar11 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    rct.m_XMin = (float)func_0x00e89944();
    rct.m_YMin = (float)extraout_var._0_4_;
    rct.m_Width = (float)extraout_var._4_4_;
    rct.m_Height = (float)extraout_var._8_4_;
  }
  if (0 < *(int *)(iVar11 + (int)unaff_r11 * 4 + 0x10)) {
    iVar11 = *(int *)puVar5;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_00._0_4_;
      rct.m_Width = (float)extraout_var_00._4_4_;
      rct.m_Height = (float)extraout_var_00._8_4_;
      iVar11 = *(int *)puVar5;
    }
    iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x14);
    pvVar22 = (void *)0x0;
    if (iVar11 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      rct.m_XMin = (float)func_0x00e89944();
      rct.m_YMin = (float)extraout_var_01._0_4_;
      rct.m_Width = (float)extraout_var_01._4_4_;
      rct.m_Height = (float)extraout_var_01._8_4_;
    }
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_02._0_4_;
      rct.m_Width = (float)extraout_var_02._4_4_;
      rct.m_Height = (float)extraout_var_02._8_4_;
    }
    pSVar18 = System.Convert::ToString
                        ((void *)0x0,*(int *)(iVar11 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_03._0_4_;
      rct.m_Width = (float)extraout_var_03._4_4_;
      rct.m_Height = (float)extraout_var_03._8_4_;
    }
    pSVar18 = System.String::Concat((void *)0x0,*(System_String **)puVar9,pSVar18,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r8,ui,1,pSVar18,rct,UStack_98.klass);
  }
  arg1_00 = (IAPUI *)0x0;
  iVar11 = *(int *)puVar5;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar5;
  }
  pvVar22 = *(void **)(*(int *)(iVar11 + 0x50) + 0x20);
  if (pvVar22 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar22 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar18 = *(System_String **)((int)pvVar22 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar18 == (System_String *)0x0) goto LAB_001e36a8;
  iVar11 = System.String::get_Length(pSVar18,(void *)0x0);
  if ((0 < iVar11) || (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0)) {
    UISliderIAP.UIIAPIcon::SetDecorate(unaff_r8,ui_00,1,(int)unaff_r11,(void *)0x0);
  }
  iVar11 = *(int *)puVar5;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar5;
  }
  pvVar22 = *(void **)(*(int *)(iVar11 + 0x50) + 0x20);
  if (pvVar22 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar22 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar18 = *(System_String **)((int)pvVar22 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar18 == (System_String *)0x0) goto LAB_001e36a8;
  iVar11 = System.String::get_Length(pSVar18,(void *)0x0);
  if (0 < iVar11) {
    __this_05 = UnitUI::GetModulePositionRect((UnitUI *)auStack_bc,(int)ui_00,0,0,(void *)0x6);
    UStack_98.monitor = (void *)auStack_bc._4_4_;
    UStack_98.klass = (void *)auStack_bc._0_4_;
    UStack_98.vFrame = (Frame *)auStack_bc._12_4_;
    UStack_98.vAnim = (Anim *)auStack_bc._8_4_;
    iVar11 = *(int *)puVar5;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      __this_05.m_XMin = (float)func_0x00e97f1c();
      __this_05.m_YMin = (float)extraout_var_04._0_4_;
      __this_05.m_Width = (float)extraout_var_04._4_4_;
      __this_05.m_Height = (float)extraout_var_04._8_4_;
      iVar11 = *(int *)puVar5;
    }
    iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x1c);
    pvVar22 = (void *)0x0;
    if (iVar11 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_05.m_XMin = (float)func_0x00e89944();
      __this_05.m_YMin = (float)extraout_var_05._0_4_;
      __this_05.m_Width = (float)extraout_var_05._4_4_;
      __this_05.m_Height = (float)extraout_var_05._8_4_;
    }
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      __this_05.m_XMin = (float)func_0x00e97f1c();
      __this_05.m_YMin = (float)extraout_var_06._0_4_;
      __this_05.m_Width = (float)extraout_var_06._4_4_;
      __this_05.m_Height = (float)extraout_var_06._8_4_;
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar8,
                         *(System_String **)(iVar11 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,&UStack_98);
    __this_06.m_YMin = (float)extraout_var_07._0_4_;
    __this_06.m_Width = (float)extraout_var_07._4_4_;
    __this_06.m_Height = (float)extraout_var_07._8_4_;
    __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,&UStack_98);
    __this_07.m_YMin = (float)extraout_var_08._0_4_;
    __this_07.m_Width = (float)extraout_var_08._4_4_;
    __this_07.m_Height = (float)extraout_var_08._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1a00000c1a00000,2);
    __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,&UStack_98);
    __this_08.m_YMin = (float)extraout_var_09._0_4_;
    __this_08.m_Width = (float)extraout_var_09._4_4_;
    __this_08.m_Height = (float)extraout_var_09._8_4_;
    __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,&UStack_98);
    __this_09.m_YMin = (float)extraout_var_10._0_4_;
    __this_09.m_Width = (float)extraout_var_10._4_4_;
    __this_09.m_Height = (float)extraout_var_10._8_4_;
    UStack_dc._16_8_ = auVar29._0_8_;
    uStack_c4 = auVar29._8_8_;
    UnityEngine.Rect::_ctor(__this_09,left,top,width,height,&UStack_dc.vModule);
    UISliderIAP.UIIAPIcon::SetOriginal(unaff_r8,ui,2,pSVar18,__this_09,UStack_dc.vModule);
    __this_10 = UnitUI::GetModulePositionRect(&UStack_dc,(int)ui_00,0,0,(void *)0x5);
    UStack_98.monitor = UStack_dc.monitor;
    UStack_98.klass = UStack_dc.klass;
    UStack_98.vFrame = UStack_dc.vFrame;
    UStack_98.vAnim = UStack_dc.vAnim;
    iVar11 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x20);
    pvVar22 = (void *)0x0;
    pUVar23 = &UStack_98;
    arg1_00 = extraout_r0;
    unaff_r10 = &UStack_98;
    if (iVar11 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_10.m_XMin = (float)func_0x00e89944();
      __this_10.m_YMin = (float)extraout_var_11._0_4_;
      __this_10.m_Width = (float)extraout_var_11._4_4_;
      __this_10.m_Height = (float)extraout_var_11._8_4_;
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar8,
                         *(System_String **)(iVar11 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_11.m_XMin = UnityEngine.Rect::get_x(__this_10,&UStack_98);
    __this_11.m_YMin = (float)extraout_var_12._0_4_;
    __this_11.m_Width = (float)extraout_var_12._4_4_;
    __this_11.m_Height = (float)extraout_var_12._8_4_;
    __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,&UStack_98);
    __this_12.m_YMin = (float)extraout_var_13._0_4_;
    __this_12.m_Width = (float)extraout_var_13._4_4_;
    __this_12.m_Height = (float)extraout_var_13._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1a00000c1a00000,2);
    __this_13.m_XMin = UnityEngine.Rect::get_width(__this_12,&UStack_98);
    __this_13.m_YMin = (float)extraout_var_14._0_4_;
    __this_13.m_Width = (float)extraout_var_14._4_4_;
    __this_13.m_Height = (float)extraout_var_14._8_4_;
    __this_14.m_XMin = UnityEngine.Rect::get_height(__this_13,&UStack_98);
    __this_14.m_YMin = (float)extraout_var_15._0_4_;
    __this_14.m_Width = (float)extraout_var_15._4_4_;
    __this_14.m_Height = (float)extraout_var_15._8_4_;
    auStack_fc._16_8_ = auVar29._0_8_;
    auStack_fc._24_8_ = auVar29._8_8_;
    UnityEngine.Rect::_ctor(__this_14,left_00,top_00,width_00,height_00,auStack_fc + 0x10);
    UISliderIAP.UIIAPIcon::SetSaving(unaff_r8,ui,3,pSVar18,__this_14,(void *)auStack_fc._16_4_);
    pvVar22 = extraout_r0_01;
  }
  arg1_00 = (IAPUI *)0x0;
  pUVar23 = (UnitUI *)puVar5;
  unaff_r10 = ui_00;
  if (unaff_r8->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
  UIControl::set_Id((UIControl *)unaff_r8->m_buyBtn,(int)unaff_r11,(void *)0x0);
  UIControl::set_Id((UIControl *)unaff_r8,(int)unaff_r11,(void *)0x0);
  UIControl::set_Enable((UIControl *)unaff_r8,true,(void *)0x0);
  if (unaff_r8->m_background == (UIImage *)0x0) goto LAB_001e36a8;
  UVar26 = UIImage::get_Rect((UIImage *)auStack_fc,unaff_r8->m_background);
  UISliderIAP.UIIAPIcon::set_Rect(unaff_r8,UVar26,(void *)auStack_fc._0_4_);
  if (pUVar16 == (UISliderIAP *)0x0) goto LAB_001e36a8;
  func_0x00e97d5c(&UStack_98.vModule,0x11);
  (**(code **)UStack_98.sDibInfo)(UStack_98.vModule,unaff_r8);
  unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)&unaff_r11->klass + 1);
  iStack_128 = iStack_128 + 4;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar11 = *(int *)puVar4;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar4;
  }
  pUVar23 = *(UnitUI **)(*(int *)(iVar11 + 0x50) + 0x9c);
  arg1_00 = __this_03;
  unaff_r8 = (UISliderIAP_UIIAPIcon *)puVar5;
  if (pUVar23 == (UnitUI *)0x0) goto LAB_001e36a8;
  pvVar22 = (void *)(iStack_128 + -4);
  if (pUVar23->vFrame < (Frame *)0x2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((int)pvVar22 < (int)pUVar23->sDibInfo) {
    unaff_r11 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar6);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,(void *)0x0);
    if (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,ui_00,iStack_128 + 7,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,ui_00,0,9,8,(void *)0x0);
    iVar11 = *(int *)puVar5;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar5;
    }
    iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x24);
    pvVar22 = (void *)0x0;
    pUVar23 = (UnitUI *)puVar5;
    arg1_00 = (IAPUI *)(iStack_128 + 7);
    if (iVar11 == 0) goto LAB_001e36a8;
    unaff_r8 = (UISliderIAP_UIIAPIcon *)(iStack_128 + -4);
    if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= unaff_r8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvStack_100 = *(void **)(iVar11 + iStack_128 * 4);
    arg1_00 = (IAPUI *)func_0x00e91990(*(undefined4 *)puVar21,&pvStack_100);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat((void *)0x0,*(void **)puVar9,arg1_00,(void *)0x0);
    pvVar22 = (void *)0x0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,ui,1,pSVar18,(void *)0x0);
    if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_124 + 0x14),(int)ui_00,0,0,(void *)0x7);
    uVar10 = auStack_124._20_4_;
    iVar11 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x28);
    pvVar22 = (void *)0x0;
    if (iVar11 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= unaff_r8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auStack_124._16_4_ = *(int *)(iVar11 + iStack_128 * 4) / 1000;
    arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar21,auStack_124 + 0x10);
    UVar26.m_YMin = (float)extraout_var_16._0_4_;
    UVar26.m_Width = (float)extraout_var_16._4_4_;
    UVar26.m_Height = (float)extraout_var_16._8_4_;
    UVar26.m_XMin = extraout_s0;
    pvVar22 = (void *)0x0;
    pSVar18 = System.String::Concat((void *)0x0,*(void **)puVar8,arg1,*(void **)puVar3,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,ui,1,pSVar18,UVar26,(void *)uVar10);
    arg1_00 = (IAPUI *)uVar10;
    if (unaff_r11->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
    UIControl::set_Id((UIControl *)unaff_r11->m_buyBtn,(int)unaff_r8,(void *)0x0);
    UIControl::set_Id((UIControl *)unaff_r11,(int)unaff_r8,(void *)0x0);
    UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
    arg1_00 = __this_03;
    if (unaff_r11->m_background == (UIImage *)0x0) goto LAB_001e36a8;
    UVar26 = UIImage::get_Rect((UIImage *)auStack_124,unaff_r11->m_background);
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,UVar26,(void *)auStack_124._0_4_);
    if (__this_03 == (IAPUI *)0x0) goto LAB_001e36a8;
    func_0x00e97d5c(&UStack_98.vModule,0x11,__this_03);
    (**(code **)UStack_98.sDibInfo)(UStack_98.vModule,unaff_r11);
    iStack_128 = iStack_128 + 1;
    goto LAB_001e349e;
  }
  if (pIVar13->swapIAPList != (void *)0x0) {
    func_0x00e97d5c(&UStack_98.vModule,0x16);
    (**(code **)UStack_98.sDibInfo)(UStack_98.vModule,__this_03);
    return;
  }
LAB_001e36a8:
  uVar31 = func_0x00e899f0();
  pIVar13 = (IAPUI *)((ulonglong)uVar31 >> 0x20);
  iVar11 = (int)uVar31;
  uStack_194 = 0x1e36ad;
  uStack_1b8 = auVar29._0_8_;
  pUStack_1b0 = unaff_r8;
  pUStack_1ac = unaff_r10;
  pUStack_1a8 = unaff_r11;
  pvStack_1a4 = pvVar22;
  pUStack_1a0 = pUVar23;
  pIStack_19c = arg1_00;
  pppiStack_198 = (int ***)&pppiStack_48;
  if (cRam0141e398 == '\0') {
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    cRam0141e398 = '\x01';
  }
  pvStack_1fc = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pIStack_1f8 = *(IAPUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_1f4 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_1d0 = (void *)0x0;
  pvStack_1e0 = (void *)0x0;
  pvStack_1f0 = (void *)0x0;
  pvStack_200 = (void *)0x0;
  *(char *)(iVar11 + 0x6c) = (char)((ulonglong)uVar31 >> 0x20);
  pvStack_1ec = pvStack_1fc;
  pIStack_1e8 = pIStack_1f8;
  pFStack_1e4 = pFStack_1f4;
  pvStack_1dc = pvStack_1fc;
  pIStack_1d8 = pIStack_1f8;
  pFStack_1d4 = pFStack_1f4;
  pvStack_1cc = pvStack_1fc;
  pIStack_1c8 = pIStack_1f8;
  pFStack_1c4 = pFStack_1f4;
  if (*(int *)(iVar11 + 0x5c) != 0) {
    arg1_00 = (IAPUI *)0x0;
    puVar24 = &uStack_1c0;
    while( true ) {
      func_0x00e97d5c(puVar24,0x14);
      iVar15 = (*(code *)*puStack_1bc)(uStack_1c0);
      if (iVar15 <= (int)arg1_00) break;
      if (*(int *)(iVar11 + 0x5c) == 0) goto LAB_001e3b42;
      iVar15 = 0;
      while( true ) {
        func_0x00e97d5c(puVar24,0x1f);
        iVar19 = (*(code *)*puStack_1bc)(uStack_1c0,arg1_00);
        if (iVar19 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar24,0x14);
        iVar19 = (*(code *)*puStack_1bc)(uStack_1c0);
        if (iVar19 <= iVar15) break;
        if (*(int *)(iVar11 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar24,0x1f);
        iVar19 = (*(code *)*puStack_1bc)(uStack_1c0,arg1_00);
        if (iVar19 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar24,0x1f);
        pUVar20 = (UIControl *)(*(code *)*puStack_1bc)(uStack_1c0,iVar15);
        if (pUVar20 == (UIControl *)0x0) goto LAB_001e3b42;
        UIControl::set_Visible(pUVar20,false,(void *)0x0);
        if (pIVar13 == arg1_00) {
          if (*(int *)(iVar11 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar24,0x1f);
          iVar19 = (*(code *)*puStack_1bc)(uStack_1c0,pIVar13);
          if (iVar19 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar24,0x1f);
          pUVar20 = (UIControl *)(*(code *)*puStack_1bc)(uStack_1c0,iVar15);
          if (pUVar20 == (UIControl *)0x0) goto LAB_001e3b42;
          UIControl::set_Visible(pUVar20,true,(void *)0x0);
        }
        iVar15 = iVar15 + 1;
        if (*(int *)(iVar11 + 0x5c) == 0) goto LAB_001e3b42;
      }
      arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
      if (*(int *)(iVar11 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar15 = *(int *)(iVar11 + 0x60);
    if (iVar15 != 0) {
      arg1_00 = (IAPUI *)0x0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar11 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1c0,0x1f);
    iVar15 = (*(code *)*puStack_1bc)(uStack_1c0,pIVar13);
    if (iVar15 == 0) break;
    func_0x00e97d5c(&uStack_1c0,0x14);
    uVar10 = (*(code *)*puStack_1bc)(uStack_1c0);
    uVar10 = ___modsi3(arg1_00,uVar10);
    iVar15 = *(int *)(iVar11 + 0x60);
    if (iVar15 == 0) break;
    if (*(IAPUI **)(iVar15 + 0xc) <= arg1_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar11 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1c0,0x1f);
    iVar19 = (*(code *)*puStack_1bc)(uStack_1c0,pIVar13);
    if (iVar19 == 0) break;
    func_0x00e97d5c(&uStack_1c0,0x1f);
    pvVar22 = (void *)(*(code *)*puStack_1bc)(uStack_1c0,uVar10);
    if (pvVar22 == (void *)0x0) break;
    UVar26 = UIImage::get_Rect((UIImage *)(auStack_220 + 0x10),pvVar22);
    __this_04 = *(UIImage **)(iVar15 + (int)arg1_00 * 4 + 0x10);
    if (__this_04 == (UIImage *)0x0) break;
    puVar24 = (undefined4 *)0x0;
    UIImage::set_Rect(__this_04,UVar26,(void *)auStack_220._16_4_);
    iVar15 = *(int *)(iVar11 + 0x60);
    arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
    if (iVar15 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar15 + 0xc) <= (int)arg1_00) {
      if (*(UISliderIAP **)(iVar11 + 0x68) != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(*(UISliderIAP **)(iVar11 + 0x68),(void *)0x0);
        pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar17 != (Res2DManager *)0x0) {
          puVar24 = pRVar17->vUI;
        }
        if (pRVar17 != (Res2DManager *)0x0 && puVar24 != (undefined4 *)0x0) {
          if ((uint)puVar24[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar11 + 100) == 0) goto LAB_001e39ac;
          iStack_244 = puVar24[0x19];
          arg1_00 = (IAPUI *)0x0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_1c0,0x14);
    iVar15 = (*(code *)*puStack_1bc)(uStack_1c0);
    if (iVar15 <= (int)arg1_00) goto LAB_001e39b0;
    if (*(int *)(iVar11 + 100) == 0) goto LAB_001e3b42;
    iVar25 = *(int *)(iVar11 + 0x68);
    func_0x00e97d5c(&uStack_1c0,0x1f);
    iVar19 = (*(code *)*puStack_1bc)(uStack_1c0,pIVar13);
    iVar15 = extraout_r2_00;
    if (iVar19 != 0) {
      iVar15 = *(int *)(iVar19 + 0x3c);
    }
    if (iVar19 == 0 || iVar15 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1c0,0x1f);
    uVar10 = (*(code *)*puStack_1bc)(uStack_1c0,arg1_00);
    if (iVar25 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1c0,0x11,iVar25);
    (*(code *)*puStack_1bc)(uStack_1c0,uVar10);
    arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
    if (*(int *)(iVar11 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_1c0,0x1f);
    iVar19 = (*(code *)*puStack_1bc)(uStack_1c0,pIVar13);
    iVar15 = extraout_r2;
    if (iVar19 != 0) {
      iVar15 = *(int *)(iVar19 + 0x3c);
    }
    if (iVar19 == 0 || iVar15 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_244 != 0) {
    UnitUI::GetModulePositionRect((UnitUI *)auStack_220,iStack_244,0,0,(void *)0x2);
    pvStack_1d0 = (void *)auStack_220._0_4_;
    pvStack_1cc = (void *)auStack_220._4_4_;
    pIStack_1c8 = (IAPUI *)auStack_220._8_4_;
    pFStack_1c4 = (Frame *)auStack_220._12_4_;
    if (*(void **)(iVar11 + 0x48) != (void *)0x0) {
      UVar26 = UIImage::get_Rect((UIImage *)(auStack_240 + 0x10),*(void **)(iVar11 + 0x48));
      pvStack_1f0 = (void *)auStack_240._16_4_;
      pvStack_1ec = pvStack_22c;
      pIStack_1e8 = pIStack_228;
      pFStack_1e4 = pFStack_224;
      UnityEngine.Rect::get_y(UVar26,&pvStack_1f0);
      if (*(void **)(iVar11 + 0x48) != (void *)0x0) {
        UVar26 = UIImage::get_Rect((UIImage *)auStack_240,*(void **)(iVar11 + 0x48));
        pvStack_200 = (void *)auStack_240._0_4_;
        pvStack_1fc = (void *)auStack_240._4_4_;
        pIStack_1f8 = (IAPUI *)auStack_240._8_4_;
        pFStack_1f4 = (Frame *)auStack_240._12_4_;
        __this_15.m_XMin = UnityEngine.Rect::get_height(UVar26,&pvStack_200);
        __this_15.m_YMin = (float)extraout_var_17._0_4_;
        __this_15.m_Width = (float)extraout_var_17._4_4_;
        __this_15.m_Height = (float)extraout_var_17._8_4_;
        UnityEngine.Rect::get_height(__this_15,&pvStack_1d0);
        puVar21 = PTR_DAT_0127ccd8;
        auVar27._12_4_ = 0;
        auVar27._0_12_ = extraout_var_18;
        auVar27 = auVar27 << 0x20;
        iVar15 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var_19;
          auVar27 = auVar1 << 0x20;
          iVar15 = *(int *)puVar21;
        }
        uVar30 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,0x20);
        arg1_00 = *(IAPUI **)(*(int *)(iVar15 + 0x50) + 8);
        uVar31 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,0x20);
        uVar30 = FloatVectorAdd(uVar30,0x41f0000041f00000,2);
        uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar31,2);
        __this_16._8_8_ = auVar27._8_8_;
        __this_16._0_8_ = FloatVectorSub(uVar31,uVar30,2,0x20);
        UnityEngine.Rect::get_height(__this_16,&pvStack_1d0);
        auVar28._4_12_ = extraout_var_20;
        auVar28._0_4_ = 0x42700000;
        __this_17._8_8_ = extraout_var_20._4_8_;
        __this_17._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),auVar28._0_8_,2);
        UnityEngine.Rect::_ctor(__this_17,left_01,top_01,width_01,height_01,&pvStack_1e0);
        if (*(UISliderIAP **)(iVar11 + 0x68) != (UISliderIAP *)0x0) {
          UISliderIAP::SetClipRect(*(UISliderIAP **)(iVar11 + 0x68),__this_17,pvStack_1e0);
          UnityEngine.Rect::get_width(__this_17,&pvStack_1d0);
          pUVar16 = *(UISliderIAP **)(iVar11 + 0x68);
          pvVar22 = extraout_r2_01;
          if (pUVar16 != (UISliderIAP *)0x0) {
            pvVar22 = pUVar16->m_IAPIcons;
          }
          if (pUVar16 != (UISliderIAP *)0x0 && pvVar22 != (void *)0x0) {
            auVar29._0_8_ =
                 FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_1c0,0x14);
            uVar10 = (*(code *)*puStack_1bc)(uStack_1c0);
            arg1_00 = pIStack_1d8;
            uVar31 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
            uVar31 = FloatVectorMult(auVar29._0_8_,uVar31,2,0x20);
            rct_00.m_XMin = extraout_var_21._8_4_;
            rct_00.m_YMin = (float)extraout_s4;
            rct_00.m_Height = (float)extraout_s6;
            rct_00.m_Width = (float)extraout_s5;
            UISliderIAP::SetScroller
                      (pUVar16,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),
                       extraout_var_21._4_4_,rct_00,(void *)0x0);
            if (*(UISliderIAP **)(iVar11 + 0x68) != (UISliderIAP *)0x0) {
              UISliderIAP::SetSelection(*(UISliderIAP **)(iVar11 + 0x68),0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  __this_00 = (UIPanelX *)-(int)arg1_00;
  if (cRam0141e498 == '\0') {
    uVar10 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar10;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  __this_00[1].klass = extraout_r1;
  puVar21 = PTR_DAT_0127ee68;
  iVar11 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar21;
  }
  __this_00[1].m_ClipRect.m_XMin = (float)(uint)**(byte **)(iVar11 + 0x50);
  return;
}



// void IAPUI__Close (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1dec98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::Close(IAPUI *__this,void *method)

{
  undefined1 auVar1 [16];
  UIPanelX *__this_00;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 uVar10;
  GameApp *__this_01;
  UIStateManager *pUVar11;
  UIManager *__this_02;
  int iVar12;
  int iVar13;
  UISliderIAP *pUVar14;
  IAPUI *pIVar15;
  Res2DManager *pRVar16;
  UnitUI *ui;
  System_String *pSVar17;
  IAPUI *extraout_r0;
  undefined4 extraout_r0_00;
  void *extraout_r0_01;
  undefined4 extraout_r0_02;
  IAPUI *__this_03;
  void *arg1;
  int iVar18;
  UIControl *pUVar19;
  UIImage *__this_04;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  void *method_00;
  undefined *puVar20;
  void *extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar21;
  UnitUI *pUVar22;
  undefined4 *puVar23;
  int iVar24;
  IAPUI *arg1_00;
  UISliderIAP_UIIAPIcon *unaff_r8;
  UnitUI *unaff_r10;
  UnitUI *ui_00;
  UISliderIAP_UIIAPIcon *unaff_r11;
  float extraout_s0;
  UnityEngine_Rect rct;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_14;
  UnityEngine_Rect UVar25;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_18 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_20 [12];
  undefined1 auVar27 [16];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_21 [12];
  float left;
  float left_00;
  float left_01;
  undefined4 extraout_s4;
  float top;
  float top_00;
  float top_01;
  undefined4 extraout_s5;
  float width;
  float width_00;
  float width_01;
  undefined4 extraout_s6;
  float height;
  float height_00;
  float height_01;
  undefined1 auVar28 [16];
  undefined8 uVar29;
  undefined8 uVar30;
  UnityEngine_Rect rct_00;
  int iStack_234;
  undefined1 auStack_230 [20];
  void *pvStack_21c;
  IAPUI *pIStack_218;
  Frame *pFStack_214;
  undefined1 auStack_210 [32];
  void *pvStack_1f0;
  void *pvStack_1ec;
  IAPUI *pIStack_1e8;
  Frame *pFStack_1e4;
  void *pvStack_1e0;
  void *pvStack_1dc;
  IAPUI *pIStack_1d8;
  Frame *pFStack_1d4;
  void *pvStack_1d0;
  void *pvStack_1cc;
  IAPUI *pIStack_1c8;
  Frame *pFStack_1c4;
  void *pvStack_1c0;
  void *pvStack_1bc;
  IAPUI *pIStack_1b8;
  Frame *pFStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  undefined8 uStack_1a8;
  UISliderIAP_UIIAPIcon *pUStack_1a0;
  UnitUI *pUStack_19c;
  UISliderIAP_UIIAPIcon *pUStack_198;
  void *pvStack_194;
  UnitUI *pUStack_190;
  IAPUI *pIStack_18c;
  int ***pppiStack_188;
  undefined4 uStack_184;
  int iStack_118;
  undefined1 auStack_114 [36];
  void *pvStack_f0;
  undefined1 auStack_ec [32];
  UnitUI UStack_cc;
  undefined8 uStack_b4;
  undefined1 auStack_ac [20];
  void *pvStack_98;
  Anim *pAStack_94;
  Frame *pFStack_90;
  void *pvStack_8c;
  UnitUI UStack_88;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  IAPUI *pIStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141e380 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4c3);
    *(undefined4 *)PTR_DAT_0127f0e8 = uVar10;
    cRam0141e380 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (GameApp *)0x0) {
    GameApp::DestoryNetWorkIAP(__this_01,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e8,(void *)0x0);
    pUVar11 = __this->stateMgr;
    __this_02 = (UIManager *)0x0;
    if (pUVar11 != (UIStateManager *)0x0) {
      __this_02 = pUVar11->m_UIManager;
    }
    if (pUVar11 != (UIStateManager *)0x0 && __this_02 != (UIManager *)0x0) {
      UIManager::SetEnable(__this_02,true,(void *)0x0);
      if (__this->swapIAP != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(__this->swapIAP,(void *)0x0);
        ClearIAPList(__this,method_00);
        UIPanelX::Clear((UIPanelX *)__this,(void *)0x0);
        __this->m_Visible = false;
        return;
      }
    }
  }
  iVar12 = func_0x00e899f0();
  iStack_14 = 0x1e2d61;
  uStack_20 = 0x141e380;
  pIStack_24 = __this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar12 + 100) != 0) {
    pUVar22 = (UnitUI *)0x0;
    do {
      func_0x00e97d5c(&uStack_2c,0x14);
      iVar13 = (*(code *)*puStack_28)(uStack_2c);
      if (*(int *)(iVar12 + 100) == 0) {
LAB_001e2dc2:
        uVar30 = func_0x00e899f0();
        puVar20 = (undefined *)((ulonglong)uVar30 >> 0x20);
        pIVar15 = (IAPUI *)uVar30;
        uStack_30 = 0x1e2dc7;
        pvVar21 = (void *)0x141e390;
        ppiStack_34 = &piStack_18;
        if (cRam0141e390 == '\0') {
          uVar10 = func_0x00e8e7f8(0x39c);
          *(undefined4 *)PTR_DAT_0127efc0 = uVar10;
          uVar10 = func_0x00e8e7f8(0x3a1);
          *(undefined4 *)PTR_DAT_0127ef8c = uVar10;
          uVar10 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
          uVar10 = func_0x00e8e7f8(9);
          pUVar22 = (UnitUI *)0x1;
          *(undefined4 *)PTR_DAT_0127c378 = uVar10;
          uVar10 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar10;
          uVar10 = func_0x00e8e7f8(0x105);
          *(undefined4 *)PTR_DAT_0127ca98 = uVar10;
          uVar10 = func_0x00e8e7f8(0xd6);
          *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
          uVar10 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar10;
          uVar10 = func_0x00e8f1d0(0x4b3);
          *(undefined4 *)PTR_DAT_0127f0a8 = uVar10;
          uVar10 = func_0x00e8f1d0(0x4c5);
          *(undefined4 *)PTR_DAT_0127f0f0 = uVar10;
          uVar10 = func_0x00e8f1d0(0x4c7);
          puVar20 = PTR_DAT_0127f0f8;
          cRam0141e390 = '\x01';
          *(undefined4 *)PTR_DAT_0127f0f8 = uVar10;
        }
        auVar28 = (undefined1  [16])0x0;
        UStack_88.klass = (void *)0x0;
        UStack_88.monitor = (void *)0x0;
        UStack_88.vAnim = (Anim *)0x0;
        UStack_88.vFrame = (Frame *)0x0;
        ClearIAPList(pIVar15,puVar20);
        pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar16 != (Res2DManager *)0x0) {
          pvVar21 = pRVar16->vUI;
        }
        arg1_00 = pIVar15;
        if (pRVar16 == (Res2DManager *)0x0 || pvVar21 == (void *)0x0) goto LAB_001e36a8;
        if (*(uint *)((int)pvVar21 + 0xc) < 0x16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ui_00 = *(UnitUI **)((int)pvVar21 + 100);
        pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar16 != (Res2DManager *)0x0) {
          pvVar21 = pRVar16->vUI;
        }
        unaff_r10 = ui_00;
        if (pRVar16 == (Res2DManager *)0x0 || pvVar21 == (void *)0x0) goto LAB_001e36a8;
        if (*(uint *)((int)pvVar21 + 0xc) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar7 = PTR_DAT_0127efc0;
        ui = *(UnitUI **)((int)pvVar21 + 0x54);
        pUVar14 = (UISliderIAP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
        UISliderIAP::_ctor(pUVar14,(void *)0x0);
        puVar9 = PTR_DAT_0127f0f0;
        puVar8 = PTR_DAT_0127f0a8;
        puVar6 = PTR_DAT_0127ef8c;
        puVar5 = PTR_DAT_0127ccd8;
        puVar4 = PTR_DAT_0127cb44;
        puVar3 = PTR_DAT_0127ca98;
        puVar2 = PTR_DAT_0127c380;
        puVar20 = PTR_DAT_0127c378;
        iStack_118 = 0x10;
        unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
        goto LAB_001e2ffa;
      }
      if (iVar13 <= (int)pUVar22) goto LAB_001e2dae;
      func_0x00e97d5c(&uStack_2c,0x1f);
      pUVar14 = (UISliderIAP *)(*(code *)*puStack_28)(uStack_2c,pUVar22);
      if (pUVar14 == (UISliderIAP *)0x0) goto LAB_001e2dc2;
      UISliderIAP::Clear(pUVar14,(void *)0x0);
      pUVar22 = (UnitUI *)((int)&pUVar22->klass + 1);
    } while (*(int *)(iVar12 + 100) != 0);
  }
  func_0x00e899f0();
LAB_001e2dae:
  func_0x00e97d5c(&uStack_2c,0x17);
  (*(code *)*puStack_28)(uStack_2c);
  return;
LAB_001e2ffa:
  arg1_00 = (IAPUI *)0x0;
  iVar12 = *(int *)puVar4;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar4;
  }
  pvVar21 = *(void **)(*(int *)(iVar12 + 0x50) + 0x9c);
  pUVar22 = (UnitUI *)puVar5;
  unaff_r10 = ui_00;
  if (pvVar21 == (void *)0x0) goto LAB_001e36a8;
  if (*(int *)((int)pvVar21 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)((int)pvVar21 + 0x10) <= (int)unaff_r11) {
    if (pIVar15->swapIAPList != (void *)0x0) {
      func_0x00e97d5c(&UStack_88.vModule,0x16);
      (**(code **)UStack_88.sDibInfo)(UStack_88.vModule,pUVar14);
      __this_03 = (IAPUI *)func_0x00e919f4(*(undefined4 *)puVar7);
      UISliderIAP::_ctor((UISliderIAP *)__this_03,(void *)0x0);
      puVar3 = PTR_DAT_0127f0f8;
      puVar20 = PTR_DAT_0127c318;
      iStack_118 = 4;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  unaff_r8 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar6);
  UISliderIAP.UIIAPIcon::_ctor(unaff_r8,(void *)0x0);
  if (unaff_r8 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground(unaff_r8,ui_00,(int)((int)&unaff_r11->klass + 2),(void *)0x0)
  ;
  UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r8,ui_00,0,9,8,(void *)0x0);
  iVar12 = *(int *)puVar5;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar5;
  }
  iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x18);
  pvVar21 = (void *)0x0;
  if (iVar12 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar12 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pvStack_8c = *(void **)(iVar12 + iStack_118);
  pvVar21 = (void *)func_0x00e91990(*(undefined4 *)puVar20,&pvStack_8c);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar17 = System.String::Concat((void *)0x0,*(void **)puVar8,pvVar21,(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r8,ui,1,pSVar17,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
  rct = UnitUI::GetModulePositionRect((UnitUI *)(auStack_ac + 0x10),(int)ui_00,0,0,(void *)0x7);
  UStack_88.monitor = pvStack_98;
  UStack_88.klass = (void *)auStack_ac._16_4_;
  UStack_88.vFrame = pFStack_90;
  UStack_88.vAnim = pAStack_94;
  iVar12 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x14);
  pvVar21 = (void *)0x0;
  if (iVar12 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar12 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    rct.m_XMin = (float)func_0x00e89944();
    rct.m_YMin = (float)extraout_var._0_4_;
    rct.m_Width = (float)extraout_var._4_4_;
    rct.m_Height = (float)extraout_var._8_4_;
  }
  if (0 < *(int *)(iVar12 + (int)unaff_r11 * 4 + 0x10)) {
    iVar12 = *(int *)puVar5;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_00._0_4_;
      rct.m_Width = (float)extraout_var_00._4_4_;
      rct.m_Height = (float)extraout_var_00._8_4_;
      iVar12 = *(int *)puVar5;
    }
    iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x14);
    pvVar21 = (void *)0x0;
    if (iVar12 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar12 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      rct.m_XMin = (float)func_0x00e89944();
      rct.m_YMin = (float)extraout_var_01._0_4_;
      rct.m_Width = (float)extraout_var_01._4_4_;
      rct.m_Height = (float)extraout_var_01._8_4_;
    }
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_02._0_4_;
      rct.m_Width = (float)extraout_var_02._4_4_;
      rct.m_Height = (float)extraout_var_02._8_4_;
    }
    pSVar17 = System.Convert::ToString
                        ((void *)0x0,*(int *)(iVar12 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_03._0_4_;
      rct.m_Width = (float)extraout_var_03._4_4_;
      rct.m_Height = (float)extraout_var_03._8_4_;
    }
    pSVar17 = System.String::Concat((void *)0x0,*(System_String **)puVar9,pSVar17,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r8,ui,1,pSVar17,rct,UStack_88.klass);
  }
  arg1_00 = (IAPUI *)0x0;
  iVar12 = *(int *)puVar5;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar5;
  }
  pvVar21 = *(void **)(*(int *)(iVar12 + 0x50) + 0x20);
  if (pvVar21 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar21 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar17 = *(System_String **)((int)pvVar21 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar17 == (System_String *)0x0) goto LAB_001e36a8;
  iVar12 = System.String::get_Length(pSVar17,(void *)0x0);
  if ((0 < iVar12) || (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0)) {
    UISliderIAP.UIIAPIcon::SetDecorate(unaff_r8,ui_00,1,(int)unaff_r11,(void *)0x0);
  }
  iVar12 = *(int *)puVar5;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar5;
  }
  pvVar21 = *(void **)(*(int *)(iVar12 + 0x50) + 0x20);
  if (pvVar21 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar21 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar17 = *(System_String **)((int)pvVar21 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar17 == (System_String *)0x0) goto LAB_001e36a8;
  iVar12 = System.String::get_Length(pSVar17,(void *)0x0);
  if (0 < iVar12) {
    __this_05 = UnitUI::GetModulePositionRect((UnitUI *)auStack_ac,(int)ui_00,0,0,(void *)0x6);
    UStack_88.monitor = (void *)auStack_ac._4_4_;
    UStack_88.klass = (void *)auStack_ac._0_4_;
    UStack_88.vFrame = (Frame *)auStack_ac._12_4_;
    UStack_88.vAnim = (Anim *)auStack_ac._8_4_;
    iVar12 = *(int *)puVar5;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      __this_05.m_XMin = (float)func_0x00e97f1c();
      __this_05.m_YMin = (float)extraout_var_04._0_4_;
      __this_05.m_Width = (float)extraout_var_04._4_4_;
      __this_05.m_Height = (float)extraout_var_04._8_4_;
      iVar12 = *(int *)puVar5;
    }
    iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x1c);
    pvVar21 = (void *)0x0;
    if (iVar12 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar12 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_05.m_XMin = (float)func_0x00e89944();
      __this_05.m_YMin = (float)extraout_var_05._0_4_;
      __this_05.m_Width = (float)extraout_var_05._4_4_;
      __this_05.m_Height = (float)extraout_var_05._8_4_;
    }
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      __this_05.m_XMin = (float)func_0x00e97f1c();
      __this_05.m_YMin = (float)extraout_var_06._0_4_;
      __this_05.m_Width = (float)extraout_var_06._4_4_;
      __this_05.m_Height = (float)extraout_var_06._8_4_;
    }
    pSVar17 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar8,
                         *(System_String **)(iVar12 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,&UStack_88);
    __this_06.m_YMin = (float)extraout_var_07._0_4_;
    __this_06.m_Width = (float)extraout_var_07._4_4_;
    __this_06.m_Height = (float)extraout_var_07._8_4_;
    __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,&UStack_88);
    __this_07.m_YMin = (float)extraout_var_08._0_4_;
    __this_07.m_Width = (float)extraout_var_08._4_4_;
    __this_07.m_Height = (float)extraout_var_08._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1a00000c1a00000,2);
    __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,&UStack_88);
    __this_08.m_YMin = (float)extraout_var_09._0_4_;
    __this_08.m_Width = (float)extraout_var_09._4_4_;
    __this_08.m_Height = (float)extraout_var_09._8_4_;
    __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,&UStack_88);
    __this_09.m_YMin = (float)extraout_var_10._0_4_;
    __this_09.m_Width = (float)extraout_var_10._4_4_;
    __this_09.m_Height = (float)extraout_var_10._8_4_;
    UStack_cc._16_8_ = auVar28._0_8_;
    uStack_b4 = auVar28._8_8_;
    UnityEngine.Rect::_ctor(__this_09,left,top,width,height,&UStack_cc.vModule);
    UISliderIAP.UIIAPIcon::SetOriginal(unaff_r8,ui,2,pSVar17,__this_09,UStack_cc.vModule);
    __this_10 = UnitUI::GetModulePositionRect(&UStack_cc,(int)ui_00,0,0,(void *)0x5);
    UStack_88.monitor = UStack_cc.monitor;
    UStack_88.klass = UStack_cc.klass;
    UStack_88.vFrame = UStack_cc.vFrame;
    UStack_88.vAnim = UStack_cc.vAnim;
    iVar12 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x20);
    pvVar21 = (void *)0x0;
    pUVar22 = &UStack_88;
    arg1_00 = extraout_r0;
    unaff_r10 = &UStack_88;
    if (iVar12 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar12 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_10.m_XMin = (float)func_0x00e89944();
      __this_10.m_YMin = (float)extraout_var_11._0_4_;
      __this_10.m_Width = (float)extraout_var_11._4_4_;
      __this_10.m_Height = (float)extraout_var_11._8_4_;
    }
    pSVar17 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar8,
                         *(System_String **)(iVar12 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_11.m_XMin = UnityEngine.Rect::get_x(__this_10,&UStack_88);
    __this_11.m_YMin = (float)extraout_var_12._0_4_;
    __this_11.m_Width = (float)extraout_var_12._4_4_;
    __this_11.m_Height = (float)extraout_var_12._8_4_;
    __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,&UStack_88);
    __this_12.m_YMin = (float)extraout_var_13._0_4_;
    __this_12.m_Width = (float)extraout_var_13._4_4_;
    __this_12.m_Height = (float)extraout_var_13._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1a00000c1a00000,2);
    __this_13.m_XMin = UnityEngine.Rect::get_width(__this_12,&UStack_88);
    __this_13.m_YMin = (float)extraout_var_14._0_4_;
    __this_13.m_Width = (float)extraout_var_14._4_4_;
    __this_13.m_Height = (float)extraout_var_14._8_4_;
    __this_14.m_XMin = UnityEngine.Rect::get_height(__this_13,&UStack_88);
    __this_14.m_YMin = (float)extraout_var_15._0_4_;
    __this_14.m_Width = (float)extraout_var_15._4_4_;
    __this_14.m_Height = (float)extraout_var_15._8_4_;
    auStack_ec._16_8_ = auVar28._0_8_;
    auStack_ec._24_8_ = auVar28._8_8_;
    UnityEngine.Rect::_ctor(__this_14,left_00,top_00,width_00,height_00,auStack_ec + 0x10);
    UISliderIAP.UIIAPIcon::SetSaving(unaff_r8,ui,3,pSVar17,__this_14,(void *)auStack_ec._16_4_);
    pvVar21 = extraout_r0_01;
  }
  arg1_00 = (IAPUI *)0x0;
  pUVar22 = (UnitUI *)puVar5;
  unaff_r10 = ui_00;
  if (unaff_r8->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
  UIControl::set_Id((UIControl *)unaff_r8->m_buyBtn,(int)unaff_r11,(void *)0x0);
  UIControl::set_Id((UIControl *)unaff_r8,(int)unaff_r11,(void *)0x0);
  UIControl::set_Enable((UIControl *)unaff_r8,true,(void *)0x0);
  if (unaff_r8->m_background == (UIImage *)0x0) goto LAB_001e36a8;
  UVar25 = UIImage::get_Rect((UIImage *)auStack_ec,unaff_r8->m_background);
  UISliderIAP.UIIAPIcon::set_Rect(unaff_r8,UVar25,(void *)auStack_ec._0_4_);
  if (pUVar14 == (UISliderIAP *)0x0) goto LAB_001e36a8;
  func_0x00e97d5c(&UStack_88.vModule,0x11);
  (**(code **)UStack_88.sDibInfo)(UStack_88.vModule,unaff_r8);
  unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)&unaff_r11->klass + 1);
  iStack_118 = iStack_118 + 4;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar12 = *(int *)puVar4;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar4;
  }
  pUVar22 = *(UnitUI **)(*(int *)(iVar12 + 0x50) + 0x9c);
  arg1_00 = __this_03;
  unaff_r8 = (UISliderIAP_UIIAPIcon *)puVar5;
  if (pUVar22 == (UnitUI *)0x0) goto LAB_001e36a8;
  pvVar21 = (void *)(iStack_118 + -4);
  if (pUVar22->vFrame < (Frame *)0x2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((int)pvVar21 < (int)pUVar22->sDibInfo) {
    unaff_r11 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar6);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,(void *)0x0);
    if (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,ui_00,iStack_118 + 7,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,ui_00,0,9,8,(void *)0x0);
    iVar12 = *(int *)puVar5;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)puVar5;
    }
    iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x24);
    pvVar21 = (void *)0x0;
    pUVar22 = (UnitUI *)puVar5;
    arg1_00 = (IAPUI *)(iStack_118 + 7);
    if (iVar12 == 0) goto LAB_001e36a8;
    unaff_r8 = (UISliderIAP_UIIAPIcon *)(iStack_118 + -4);
    if (*(UISliderIAP_UIIAPIcon **)(iVar12 + 0xc) <= unaff_r8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvStack_f0 = *(void **)(iVar12 + iStack_118 * 4);
    arg1_00 = (IAPUI *)func_0x00e91990(*(undefined4 *)puVar20,&pvStack_f0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar17 = System.String::Concat((void *)0x0,*(void **)puVar9,arg1_00,(void *)0x0);
    pvVar21 = (void *)0x0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,ui,1,pSVar17,(void *)0x0);
    if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_114 + 0x14),(int)ui_00,0,0,(void *)0x7);
    uVar10 = auStack_114._20_4_;
    iVar12 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x28);
    pvVar21 = (void *)0x0;
    if (iVar12 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar12 + 0xc) <= unaff_r8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auStack_114._16_4_ = *(int *)(iVar12 + iStack_118 * 4) / 1000;
    arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar20,auStack_114 + 0x10);
    UVar25.m_YMin = (float)extraout_var_16._0_4_;
    UVar25.m_Width = (float)extraout_var_16._4_4_;
    UVar25.m_Height = (float)extraout_var_16._8_4_;
    UVar25.m_XMin = extraout_s0;
    pvVar21 = (void *)0x0;
    pSVar17 = System.String::Concat((void *)0x0,*(void **)puVar8,arg1,*(void **)puVar3,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,ui,1,pSVar17,UVar25,(void *)uVar10);
    arg1_00 = (IAPUI *)uVar10;
    if (unaff_r11->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
    UIControl::set_Id((UIControl *)unaff_r11->m_buyBtn,(int)unaff_r8,(void *)0x0);
    UIControl::set_Id((UIControl *)unaff_r11,(int)unaff_r8,(void *)0x0);
    UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
    arg1_00 = __this_03;
    if (unaff_r11->m_background == (UIImage *)0x0) goto LAB_001e36a8;
    UVar25 = UIImage::get_Rect((UIImage *)auStack_114,unaff_r11->m_background);
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,UVar25,(void *)auStack_114._0_4_);
    if (__this_03 == (IAPUI *)0x0) goto LAB_001e36a8;
    func_0x00e97d5c(&UStack_88.vModule,0x11,__this_03);
    (**(code **)UStack_88.sDibInfo)(UStack_88.vModule,unaff_r11);
    iStack_118 = iStack_118 + 1;
    goto LAB_001e349e;
  }
  if (pIVar15->swapIAPList != (void *)0x0) {
    func_0x00e97d5c(&UStack_88.vModule,0x16);
    (**(code **)UStack_88.sDibInfo)(UStack_88.vModule,__this_03);
    return;
  }
LAB_001e36a8:
  uVar30 = func_0x00e899f0();
  pIVar15 = (IAPUI *)((ulonglong)uVar30 >> 0x20);
  iVar12 = (int)uVar30;
  uStack_184 = 0x1e36ad;
  uStack_1a8 = auVar28._0_8_;
  pUStack_1a0 = unaff_r8;
  pUStack_19c = unaff_r10;
  pUStack_198 = unaff_r11;
  pvStack_194 = pvVar21;
  pUStack_190 = pUVar22;
  pIStack_18c = arg1_00;
  pppiStack_188 = &ppiStack_34;
  if (cRam0141e398 == '\0') {
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    cRam0141e398 = '\x01';
  }
  pvStack_1ec = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pIStack_1e8 = *(IAPUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_1e4 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_1c0 = (void *)0x0;
  pvStack_1d0 = (void *)0x0;
  pvStack_1e0 = (void *)0x0;
  pvStack_1f0 = (void *)0x0;
  *(char *)(iVar12 + 0x6c) = (char)((ulonglong)uVar30 >> 0x20);
  pvStack_1dc = pvStack_1ec;
  pIStack_1d8 = pIStack_1e8;
  pFStack_1d4 = pFStack_1e4;
  pvStack_1cc = pvStack_1ec;
  pIStack_1c8 = pIStack_1e8;
  pFStack_1c4 = pFStack_1e4;
  pvStack_1bc = pvStack_1ec;
  pIStack_1b8 = pIStack_1e8;
  pFStack_1b4 = pFStack_1e4;
  if (*(int *)(iVar12 + 0x5c) != 0) {
    arg1_00 = (IAPUI *)0x0;
    puVar23 = &uStack_1b0;
    while( true ) {
      func_0x00e97d5c(puVar23,0x14);
      iVar13 = (*(code *)*puStack_1ac)(uStack_1b0);
      if (iVar13 <= (int)arg1_00) break;
      if (*(int *)(iVar12 + 0x5c) == 0) goto LAB_001e3b42;
      iVar13 = 0;
      while( true ) {
        func_0x00e97d5c(puVar23,0x1f);
        iVar18 = (*(code *)*puStack_1ac)(uStack_1b0,arg1_00);
        if (iVar18 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar23,0x14);
        iVar18 = (*(code *)*puStack_1ac)(uStack_1b0);
        if (iVar18 <= iVar13) break;
        if (*(int *)(iVar12 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar23,0x1f);
        iVar18 = (*(code *)*puStack_1ac)(uStack_1b0,arg1_00);
        if (iVar18 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar23,0x1f);
        pUVar19 = (UIControl *)(*(code *)*puStack_1ac)(uStack_1b0,iVar13);
        if (pUVar19 == (UIControl *)0x0) goto LAB_001e3b42;
        UIControl::set_Visible(pUVar19,false,(void *)0x0);
        if (pIVar15 == arg1_00) {
          if (*(int *)(iVar12 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar23,0x1f);
          iVar18 = (*(code *)*puStack_1ac)(uStack_1b0,pIVar15);
          if (iVar18 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar23,0x1f);
          pUVar19 = (UIControl *)(*(code *)*puStack_1ac)(uStack_1b0,iVar13);
          if (pUVar19 == (UIControl *)0x0) goto LAB_001e3b42;
          UIControl::set_Visible(pUVar19,true,(void *)0x0);
        }
        iVar13 = iVar13 + 1;
        if (*(int *)(iVar12 + 0x5c) == 0) goto LAB_001e3b42;
      }
      arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
      if (*(int *)(iVar12 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar13 = *(int *)(iVar12 + 0x60);
    if (iVar13 != 0) {
      arg1_00 = (IAPUI *)0x0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar12 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1b0,0x1f);
    iVar13 = (*(code *)*puStack_1ac)(uStack_1b0,pIVar15);
    if (iVar13 == 0) break;
    func_0x00e97d5c(&uStack_1b0,0x14);
    uVar10 = (*(code *)*puStack_1ac)(uStack_1b0);
    uVar10 = ___modsi3(arg1_00,uVar10);
    iVar13 = *(int *)(iVar12 + 0x60);
    if (iVar13 == 0) break;
    if (*(IAPUI **)(iVar13 + 0xc) <= arg1_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar12 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1b0,0x1f);
    iVar18 = (*(code *)*puStack_1ac)(uStack_1b0,pIVar15);
    if (iVar18 == 0) break;
    func_0x00e97d5c(&uStack_1b0,0x1f);
    pvVar21 = (void *)(*(code *)*puStack_1ac)(uStack_1b0,uVar10);
    if (pvVar21 == (void *)0x0) break;
    UVar25 = UIImage::get_Rect((UIImage *)(auStack_210 + 0x10),pvVar21);
    __this_04 = *(UIImage **)(iVar13 + (int)arg1_00 * 4 + 0x10);
    if (__this_04 == (UIImage *)0x0) break;
    puVar23 = (undefined4 *)0x0;
    UIImage::set_Rect(__this_04,UVar25,(void *)auStack_210._16_4_);
    iVar13 = *(int *)(iVar12 + 0x60);
    arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
    if (iVar13 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar13 + 0xc) <= (int)arg1_00) {
      if (*(UISliderIAP **)(iVar12 + 0x68) != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(*(UISliderIAP **)(iVar12 + 0x68),(void *)0x0);
        pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar16 != (Res2DManager *)0x0) {
          puVar23 = pRVar16->vUI;
        }
        if (pRVar16 != (Res2DManager *)0x0 && puVar23 != (undefined4 *)0x0) {
          if ((uint)puVar23[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar12 + 100) == 0) goto LAB_001e39ac;
          iStack_234 = puVar23[0x19];
          arg1_00 = (IAPUI *)0x0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_1b0,0x14);
    iVar13 = (*(code *)*puStack_1ac)(uStack_1b0);
    if (iVar13 <= (int)arg1_00) goto LAB_001e39b0;
    if (*(int *)(iVar12 + 100) == 0) goto LAB_001e3b42;
    iVar24 = *(int *)(iVar12 + 0x68);
    func_0x00e97d5c(&uStack_1b0,0x1f);
    iVar18 = (*(code *)*puStack_1ac)(uStack_1b0,pIVar15);
    iVar13 = extraout_r2_00;
    if (iVar18 != 0) {
      iVar13 = *(int *)(iVar18 + 0x3c);
    }
    if (iVar18 == 0 || iVar13 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1b0,0x1f);
    uVar10 = (*(code *)*puStack_1ac)(uStack_1b0,arg1_00);
    if (iVar24 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1b0,0x11,iVar24);
    (*(code *)*puStack_1ac)(uStack_1b0,uVar10);
    arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
    if (*(int *)(iVar12 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_1b0,0x1f);
    iVar18 = (*(code *)*puStack_1ac)(uStack_1b0,pIVar15);
    iVar13 = extraout_r2;
    if (iVar18 != 0) {
      iVar13 = *(int *)(iVar18 + 0x3c);
    }
    if (iVar18 == 0 || iVar13 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_234 != 0) {
    UnitUI::GetModulePositionRect((UnitUI *)auStack_210,iStack_234,0,0,(void *)0x2);
    pvStack_1c0 = (void *)auStack_210._0_4_;
    pvStack_1bc = (void *)auStack_210._4_4_;
    pIStack_1b8 = (IAPUI *)auStack_210._8_4_;
    pFStack_1b4 = (Frame *)auStack_210._12_4_;
    if (*(void **)(iVar12 + 0x48) != (void *)0x0) {
      UVar25 = UIImage::get_Rect((UIImage *)(auStack_230 + 0x10),*(void **)(iVar12 + 0x48));
      pvStack_1e0 = (void *)auStack_230._16_4_;
      pvStack_1dc = pvStack_21c;
      pIStack_1d8 = pIStack_218;
      pFStack_1d4 = pFStack_214;
      UnityEngine.Rect::get_y(UVar25,&pvStack_1e0);
      if (*(void **)(iVar12 + 0x48) != (void *)0x0) {
        UVar25 = UIImage::get_Rect((UIImage *)auStack_230,*(void **)(iVar12 + 0x48));
        pvStack_1f0 = (void *)auStack_230._0_4_;
        pvStack_1ec = (void *)auStack_230._4_4_;
        pIStack_1e8 = (IAPUI *)auStack_230._8_4_;
        pFStack_1e4 = (Frame *)auStack_230._12_4_;
        __this_15.m_XMin = UnityEngine.Rect::get_height(UVar25,&pvStack_1f0);
        __this_15.m_YMin = (float)extraout_var_17._0_4_;
        __this_15.m_Width = (float)extraout_var_17._4_4_;
        __this_15.m_Height = (float)extraout_var_17._8_4_;
        UnityEngine.Rect::get_height(__this_15,&pvStack_1c0);
        puVar20 = PTR_DAT_0127ccd8;
        auVar26._12_4_ = 0;
        auVar26._0_12_ = extraout_var_18;
        auVar26 = auVar26 << 0x20;
        iVar13 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var_19;
          auVar26 = auVar1 << 0x20;
          iVar13 = *(int *)puVar20;
        }
        uVar29 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,0x20);
        arg1_00 = *(IAPUI **)(*(int *)(iVar13 + 0x50) + 8);
        uVar30 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,0x20);
        uVar29 = FloatVectorAdd(uVar29,0x41f0000041f00000,2);
        uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar30,2);
        __this_16._8_8_ = auVar26._8_8_;
        __this_16._0_8_ = FloatVectorSub(uVar30,uVar29,2,0x20);
        UnityEngine.Rect::get_height(__this_16,&pvStack_1c0);
        auVar27._4_12_ = extraout_var_20;
        auVar27._0_4_ = 0x42700000;
        __this_17._8_8_ = extraout_var_20._4_8_;
        __this_17._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),auVar27._0_8_,2);
        UnityEngine.Rect::_ctor(__this_17,left_01,top_01,width_01,height_01,&pvStack_1d0);
        if (*(UISliderIAP **)(iVar12 + 0x68) != (UISliderIAP *)0x0) {
          UISliderIAP::SetClipRect(*(UISliderIAP **)(iVar12 + 0x68),__this_17,pvStack_1d0);
          UnityEngine.Rect::get_width(__this_17,&pvStack_1c0);
          pUVar14 = *(UISliderIAP **)(iVar12 + 0x68);
          pvVar21 = extraout_r2_01;
          if (pUVar14 != (UISliderIAP *)0x0) {
            pvVar21 = pUVar14->m_IAPIcons;
          }
          if (pUVar14 != (UISliderIAP *)0x0 && pvVar21 != (void *)0x0) {
            auVar28._0_8_ =
                 FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_1b0,0x14);
            uVar10 = (*(code *)*puStack_1ac)(uStack_1b0);
            arg1_00 = pIStack_1c8;
            uVar30 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
            uVar30 = FloatVectorMult(auVar28._0_8_,uVar30,2,0x20);
            rct_00.m_XMin = extraout_var_21._8_4_;
            rct_00.m_YMin = (float)extraout_s4;
            rct_00.m_Height = (float)extraout_s6;
            rct_00.m_Width = (float)extraout_s5;
            UISliderIAP::SetScroller
                      (pUVar14,(float)uVar30,(float)((ulonglong)uVar30 >> 0x20),
                       extraout_var_21._4_4_,rct_00,(void *)0x0);
            if (*(UISliderIAP **)(iVar12 + 0x68) != (UISliderIAP *)0x0) {
              UISliderIAP::SetSelection(*(UISliderIAP **)(iVar12 + 0x68),0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  __this_00 = (UIPanelX *)-(int)arg1_00;
  if (cRam0141e498 == '\0') {
    uVar10 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar10;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  __this_00[1].klass = extraout_r1;
  puVar20 = PTR_DAT_0127ee68;
  iVar12 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar20;
  }
  __this_00[1].m_ClipRect.m_XMin = (float)(uint)**(byte **)(iVar12 + 0x50);
  return;
}



// void IAPUI__ClearIAPList (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1ded60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::ClearIAPList(IAPUI *__this,void *method)

{
  undefined1 auVar1 [16];
  UIPanelX *__this_00;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  UISliderIAP *pUVar11;
  IAPUI *pIVar12;
  undefined4 uVar13;
  Res2DManager *pRVar14;
  UnitUI *ui;
  System_String *pSVar15;
  IAPUI *extraout_r0;
  undefined4 extraout_r0_00;
  void *extraout_r0_01;
  undefined4 extraout_r0_02;
  IAPUI *__this_01;
  void *arg1;
  int iVar16;
  int iVar17;
  UIControl *pUVar18;
  UIImage *__this_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined *puVar19;
  void *extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar20;
  UnitUI *pUVar21;
  undefined4 *puVar22;
  int iVar23;
  IAPUI *arg1_00;
  UISliderIAP_UIIAPIcon *unaff_r8;
  UnitUI *unaff_r10;
  UnitUI *ui_00;
  UISliderIAP_UIIAPIcon *unaff_r11;
  float extraout_s0;
  UnityEngine_Rect rct;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_12;
  UnityEngine_Rect UVar24;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_18 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_20 [12];
  undefined1 auVar26 [16];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_21 [12];
  float left;
  float left_00;
  float left_01;
  undefined4 extraout_s4;
  float top;
  float top_00;
  float top_01;
  undefined4 extraout_s5;
  float width;
  float width_00;
  float width_01;
  undefined4 extraout_s6;
  float height;
  float height_00;
  float height_01;
  undefined1 auVar27 [16];
  undefined8 uVar28;
  undefined8 uVar29;
  UnityEngine_Rect rct_00;
  int iStack_224;
  undefined1 auStack_220 [20];
  void *pvStack_20c;
  IAPUI *pIStack_208;
  Frame *pFStack_204;
  undefined1 auStack_200 [32];
  void *pvStack_1e0;
  void *pvStack_1dc;
  IAPUI *pIStack_1d8;
  Frame *pFStack_1d4;
  void *pvStack_1d0;
  void *pvStack_1cc;
  IAPUI *pIStack_1c8;
  Frame *pFStack_1c4;
  void *pvStack_1c0;
  void *pvStack_1bc;
  IAPUI *pIStack_1b8;
  Frame *pFStack_1b4;
  void *pvStack_1b0;
  void *pvStack_1ac;
  IAPUI *pIStack_1a8;
  Frame *pFStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  undefined8 uStack_198;
  UISliderIAP_UIIAPIcon *pUStack_190;
  UnitUI *pUStack_18c;
  UISliderIAP_UIIAPIcon *pUStack_188;
  void *pvStack_184;
  UnitUI *pUStack_180;
  IAPUI *pIStack_17c;
  int **ppiStack_178;
  undefined4 uStack_174;
  int iStack_108;
  undefined1 auStack_104 [36];
  void *pvStack_e0;
  undefined1 auStack_dc [32];
  UnitUI UStack_bc;
  undefined8 uStack_a4;
  undefined1 auStack_9c [20];
  void *pvStack_88;
  Anim *pAStack_84;
  Frame *pFStack_80;
  void *pvStack_7c;
  UnitUI UStack_78;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (__this->swapIAPList != (void *)0x0) {
    pUVar21 = (UnitUI *)0x0;
    do {
      func_0x00e97d5c(&iStack_1c,0x14);
      iVar10 = (*(code *)*puStack_18)(iStack_1c);
      if (__this->swapIAPList == (void *)0x0) {
LAB_001e2dc2:
        uVar29 = func_0x00e899f0();
        puVar19 = (undefined *)((ulonglong)uVar29 >> 0x20);
        pIVar12 = (IAPUI *)uVar29;
        uStack_20 = 0x1e2dc7;
        pvVar20 = (void *)0x141e390;
        piStack_24 = (int *)((int)register0x00000054 + -8);
        if (cRam0141e390 == '\0') {
          uVar13 = func_0x00e8e7f8(0x39c);
          *(undefined4 *)PTR_DAT_0127efc0 = uVar13;
          uVar13 = func_0x00e8e7f8(0x3a1);
          *(undefined4 *)PTR_DAT_0127ef8c = uVar13;
          uVar13 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
          uVar13 = func_0x00e8e7f8(9);
          pUVar21 = (UnitUI *)0x1;
          *(undefined4 *)PTR_DAT_0127c378 = uVar13;
          uVar13 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar13;
          uVar13 = func_0x00e8e7f8(0x105);
          *(undefined4 *)PTR_DAT_0127ca98 = uVar13;
          uVar13 = func_0x00e8e7f8(0xd6);
          *(undefined4 *)PTR_DAT_0127cb44 = uVar13;
          uVar13 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar13;
          uVar13 = func_0x00e8f1d0(0x4b3);
          *(undefined4 *)PTR_DAT_0127f0a8 = uVar13;
          uVar13 = func_0x00e8f1d0(0x4c5);
          *(undefined4 *)PTR_DAT_0127f0f0 = uVar13;
          uVar13 = func_0x00e8f1d0(0x4c7);
          puVar19 = PTR_DAT_0127f0f8;
          cRam0141e390 = '\x01';
          *(undefined4 *)PTR_DAT_0127f0f8 = uVar13;
        }
        auVar27 = (undefined1  [16])0x0;
        UStack_78.klass = (void *)0x0;
        UStack_78.monitor = (void *)0x0;
        UStack_78.vAnim = (Anim *)0x0;
        UStack_78.vFrame = (Frame *)0x0;
        ClearIAPList(pIVar12,puVar19);
        pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar14 != (Res2DManager *)0x0) {
          pvVar20 = pRVar14->vUI;
        }
        arg1_00 = pIVar12;
        if (pRVar14 == (Res2DManager *)0x0 || pvVar20 == (void *)0x0) goto LAB_001e36a8;
        if (*(uint *)((int)pvVar20 + 0xc) < 0x16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ui_00 = *(UnitUI **)((int)pvVar20 + 100);
        pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar14 != (Res2DManager *)0x0) {
          pvVar20 = pRVar14->vUI;
        }
        unaff_r10 = ui_00;
        if (pRVar14 == (Res2DManager *)0x0 || pvVar20 == (void *)0x0) goto LAB_001e36a8;
        if (*(uint *)((int)pvVar20 + 0xc) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar7 = PTR_DAT_0127efc0;
        ui = *(UnitUI **)((int)pvVar20 + 0x54);
        pUVar11 = (UISliderIAP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
        UISliderIAP::_ctor(pUVar11,(void *)0x0);
        puVar9 = PTR_DAT_0127f0f0;
        puVar8 = PTR_DAT_0127f0a8;
        puVar6 = PTR_DAT_0127ef8c;
        puVar5 = PTR_DAT_0127ccd8;
        puVar4 = PTR_DAT_0127cb44;
        puVar3 = PTR_DAT_0127ca98;
        puVar2 = PTR_DAT_0127c380;
        puVar19 = PTR_DAT_0127c378;
        iStack_108 = 0x10;
        unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
        goto LAB_001e2ffa;
      }
      if (iVar10 <= (int)pUVar21) goto LAB_001e2dae;
      func_0x00e97d5c(&iStack_1c,0x1f);
      pUVar11 = (UISliderIAP *)(*(code *)*puStack_18)(iStack_1c,pUVar21);
      if (pUVar11 == (UISliderIAP *)0x0) goto LAB_001e2dc2;
      UISliderIAP::Clear(pUVar11,(void *)0x0);
      pUVar21 = (UnitUI *)((int)&pUVar21->klass + 1);
    } while (__this->swapIAPList != (void *)0x0);
  }
  func_0x00e899f0();
LAB_001e2dae:
  func_0x00e97d5c(&iStack_1c,0x17);
  (*(code *)*puStack_18)(iStack_1c);
  return;
LAB_001e2ffa:
  arg1_00 = (IAPUI *)0x0;
  iVar10 = *(int *)puVar4;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
  }
  pvVar20 = *(void **)(*(int *)(iVar10 + 0x50) + 0x9c);
  pUVar21 = (UnitUI *)puVar5;
  unaff_r10 = ui_00;
  if (pvVar20 == (void *)0x0) goto LAB_001e36a8;
  if (*(int *)((int)pvVar20 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)((int)pvVar20 + 0x10) <= (int)unaff_r11) {
    if (pIVar12->swapIAPList != (void *)0x0) {
      func_0x00e97d5c(&UStack_78.vModule,0x16);
      (**(code **)UStack_78.sDibInfo)(UStack_78.vModule,pUVar11);
      __this_01 = (IAPUI *)func_0x00e919f4(*(undefined4 *)puVar7);
      UISliderIAP::_ctor((UISliderIAP *)__this_01,(void *)0x0);
      puVar3 = PTR_DAT_0127f0f8;
      puVar19 = PTR_DAT_0127c318;
      iStack_108 = 4;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  unaff_r8 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar6);
  UISliderIAP.UIIAPIcon::_ctor(unaff_r8,(void *)0x0);
  if (unaff_r8 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground(unaff_r8,ui_00,(int)((int)&unaff_r11->klass + 2),(void *)0x0)
  ;
  UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r8,ui_00,0,9,8,(void *)0x0);
  iVar10 = *(int *)puVar5;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar5;
  }
  iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x18);
  pvVar20 = (void *)0x0;
  if (iVar10 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar10 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pvStack_7c = *(void **)(iVar10 + iStack_108);
  pvVar20 = (void *)func_0x00e91990(*(undefined4 *)puVar19,&pvStack_7c);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar15 = System.String::Concat((void *)0x0,*(void **)puVar8,pvVar20,(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r8,ui,1,pSVar15,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
  rct = UnitUI::GetModulePositionRect((UnitUI *)(auStack_9c + 0x10),(int)ui_00,0,0,(void *)0x7);
  UStack_78.monitor = pvStack_88;
  UStack_78.klass = (void *)auStack_9c._16_4_;
  UStack_78.vFrame = pFStack_80;
  UStack_78.vAnim = pAStack_84;
  iVar10 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x14);
  pvVar20 = (void *)0x0;
  if (iVar10 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar10 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    rct.m_XMin = (float)func_0x00e89944();
    rct.m_YMin = (float)extraout_var._0_4_;
    rct.m_Width = (float)extraout_var._4_4_;
    rct.m_Height = (float)extraout_var._8_4_;
  }
  if (0 < *(int *)(iVar10 + (int)unaff_r11 * 4 + 0x10)) {
    iVar10 = *(int *)puVar5;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_00._0_4_;
      rct.m_Width = (float)extraout_var_00._4_4_;
      rct.m_Height = (float)extraout_var_00._8_4_;
      iVar10 = *(int *)puVar5;
    }
    iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x14);
    pvVar20 = (void *)0x0;
    if (iVar10 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar10 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      rct.m_XMin = (float)func_0x00e89944();
      rct.m_YMin = (float)extraout_var_01._0_4_;
      rct.m_Width = (float)extraout_var_01._4_4_;
      rct.m_Height = (float)extraout_var_01._8_4_;
    }
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_02._0_4_;
      rct.m_Width = (float)extraout_var_02._4_4_;
      rct.m_Height = (float)extraout_var_02._8_4_;
    }
    pSVar15 = System.Convert::ToString
                        ((void *)0x0,*(int *)(iVar10 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_03._0_4_;
      rct.m_Width = (float)extraout_var_03._4_4_;
      rct.m_Height = (float)extraout_var_03._8_4_;
    }
    pSVar15 = System.String::Concat((void *)0x0,*(System_String **)puVar9,pSVar15,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r8,ui,1,pSVar15,rct,UStack_78.klass);
  }
  arg1_00 = (IAPUI *)0x0;
  iVar10 = *(int *)puVar5;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar5;
  }
  pvVar20 = *(void **)(*(int *)(iVar10 + 0x50) + 0x20);
  if (pvVar20 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar20 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar15 = *(System_String **)((int)pvVar20 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar15 == (System_String *)0x0) goto LAB_001e36a8;
  iVar10 = System.String::get_Length(pSVar15,(void *)0x0);
  if ((0 < iVar10) || (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0)) {
    UISliderIAP.UIIAPIcon::SetDecorate(unaff_r8,ui_00,1,(int)unaff_r11,(void *)0x0);
  }
  iVar10 = *(int *)puVar5;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar5;
  }
  pvVar20 = *(void **)(*(int *)(iVar10 + 0x50) + 0x20);
  if (pvVar20 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar20 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar15 = *(System_String **)((int)pvVar20 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar15 == (System_String *)0x0) goto LAB_001e36a8;
  iVar10 = System.String::get_Length(pSVar15,(void *)0x0);
  if (0 < iVar10) {
    __this_03 = UnitUI::GetModulePositionRect((UnitUI *)auStack_9c,(int)ui_00,0,0,(void *)0x6);
    UStack_78.monitor = (void *)auStack_9c._4_4_;
    UStack_78.klass = (void *)auStack_9c._0_4_;
    UStack_78.vFrame = (Frame *)auStack_9c._12_4_;
    UStack_78.vAnim = (Anim *)auStack_9c._8_4_;
    iVar10 = *(int *)puVar5;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      __this_03.m_XMin = (float)func_0x00e97f1c();
      __this_03.m_YMin = (float)extraout_var_04._0_4_;
      __this_03.m_Width = (float)extraout_var_04._4_4_;
      __this_03.m_Height = (float)extraout_var_04._8_4_;
      iVar10 = *(int *)puVar5;
    }
    iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x1c);
    pvVar20 = (void *)0x0;
    if (iVar10 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar10 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_03.m_XMin = (float)func_0x00e89944();
      __this_03.m_YMin = (float)extraout_var_05._0_4_;
      __this_03.m_Width = (float)extraout_var_05._4_4_;
      __this_03.m_Height = (float)extraout_var_05._8_4_;
    }
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      __this_03.m_XMin = (float)func_0x00e97f1c();
      __this_03.m_YMin = (float)extraout_var_06._0_4_;
      __this_03.m_Width = (float)extraout_var_06._4_4_;
      __this_03.m_Height = (float)extraout_var_06._8_4_;
    }
    pSVar15 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar8,
                         *(System_String **)(iVar10 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_04.m_XMin = UnityEngine.Rect::get_x(__this_03,&UStack_78);
    __this_04.m_YMin = (float)extraout_var_07._0_4_;
    __this_04.m_Width = (float)extraout_var_07._4_4_;
    __this_04.m_Height = (float)extraout_var_07._8_4_;
    __this_05.m_XMin = UnityEngine.Rect::get_y(__this_04,&UStack_78);
    __this_05.m_YMin = (float)extraout_var_08._0_4_;
    __this_05.m_Width = (float)extraout_var_08._4_4_;
    __this_05.m_Height = (float)extraout_var_08._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1a00000c1a00000,2);
    __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,&UStack_78);
    __this_06.m_YMin = (float)extraout_var_09._0_4_;
    __this_06.m_Width = (float)extraout_var_09._4_4_;
    __this_06.m_Height = (float)extraout_var_09._8_4_;
    __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,&UStack_78);
    __this_07.m_YMin = (float)extraout_var_10._0_4_;
    __this_07.m_Width = (float)extraout_var_10._4_4_;
    __this_07.m_Height = (float)extraout_var_10._8_4_;
    UStack_bc._16_8_ = auVar27._0_8_;
    uStack_a4 = auVar27._8_8_;
    UnityEngine.Rect::_ctor(__this_07,left,top,width,height,&UStack_bc.vModule);
    UISliderIAP.UIIAPIcon::SetOriginal(unaff_r8,ui,2,pSVar15,__this_07,UStack_bc.vModule);
    __this_08 = UnitUI::GetModulePositionRect(&UStack_bc,(int)ui_00,0,0,(void *)0x5);
    UStack_78.monitor = UStack_bc.monitor;
    UStack_78.klass = UStack_bc.klass;
    UStack_78.vFrame = UStack_bc.vFrame;
    UStack_78.vAnim = UStack_bc.vAnim;
    iVar10 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x20);
    pvVar20 = (void *)0x0;
    pUVar21 = &UStack_78;
    arg1_00 = extraout_r0;
    unaff_r10 = &UStack_78;
    if (iVar10 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar10 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_08.m_XMin = (float)func_0x00e89944();
      __this_08.m_YMin = (float)extraout_var_11._0_4_;
      __this_08.m_Width = (float)extraout_var_11._4_4_;
      __this_08.m_Height = (float)extraout_var_11._8_4_;
    }
    pSVar15 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar8,
                         *(System_String **)(iVar10 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_09.m_XMin = UnityEngine.Rect::get_x(__this_08,&UStack_78);
    __this_09.m_YMin = (float)extraout_var_12._0_4_;
    __this_09.m_Width = (float)extraout_var_12._4_4_;
    __this_09.m_Height = (float)extraout_var_12._8_4_;
    __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,&UStack_78);
    __this_10.m_YMin = (float)extraout_var_13._0_4_;
    __this_10.m_Width = (float)extraout_var_13._4_4_;
    __this_10.m_Height = (float)extraout_var_13._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1a00000c1a00000,2);
    __this_11.m_XMin = UnityEngine.Rect::get_width(__this_10,&UStack_78);
    __this_11.m_YMin = (float)extraout_var_14._0_4_;
    __this_11.m_Width = (float)extraout_var_14._4_4_;
    __this_11.m_Height = (float)extraout_var_14._8_4_;
    __this_12.m_XMin = UnityEngine.Rect::get_height(__this_11,&UStack_78);
    __this_12.m_YMin = (float)extraout_var_15._0_4_;
    __this_12.m_Width = (float)extraout_var_15._4_4_;
    __this_12.m_Height = (float)extraout_var_15._8_4_;
    auStack_dc._16_8_ = auVar27._0_8_;
    auStack_dc._24_8_ = auVar27._8_8_;
    UnityEngine.Rect::_ctor(__this_12,left_00,top_00,width_00,height_00,auStack_dc + 0x10);
    UISliderIAP.UIIAPIcon::SetSaving(unaff_r8,ui,3,pSVar15,__this_12,(void *)auStack_dc._16_4_);
    pvVar20 = extraout_r0_01;
  }
  arg1_00 = (IAPUI *)0x0;
  pUVar21 = (UnitUI *)puVar5;
  unaff_r10 = ui_00;
  if (unaff_r8->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
  UIControl::set_Id((UIControl *)unaff_r8->m_buyBtn,(int)unaff_r11,(void *)0x0);
  UIControl::set_Id((UIControl *)unaff_r8,(int)unaff_r11,(void *)0x0);
  UIControl::set_Enable((UIControl *)unaff_r8,true,(void *)0x0);
  if (unaff_r8->m_background == (UIImage *)0x0) goto LAB_001e36a8;
  UVar24 = UIImage::get_Rect((UIImage *)auStack_dc,unaff_r8->m_background);
  UISliderIAP.UIIAPIcon::set_Rect(unaff_r8,UVar24,(void *)auStack_dc._0_4_);
  if (pUVar11 == (UISliderIAP *)0x0) goto LAB_001e36a8;
  func_0x00e97d5c(&UStack_78.vModule,0x11);
  (**(code **)UStack_78.sDibInfo)(UStack_78.vModule,unaff_r8);
  unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)&unaff_r11->klass + 1);
  iStack_108 = iStack_108 + 4;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar10 = *(int *)puVar4;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
  }
  pUVar21 = *(UnitUI **)(*(int *)(iVar10 + 0x50) + 0x9c);
  arg1_00 = __this_01;
  unaff_r8 = (UISliderIAP_UIIAPIcon *)puVar5;
  if (pUVar21 == (UnitUI *)0x0) goto LAB_001e36a8;
  pvVar20 = (void *)(iStack_108 + -4);
  if (pUVar21->vFrame < (Frame *)0x2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((int)pvVar20 < (int)pUVar21->sDibInfo) {
    unaff_r11 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar6);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,(void *)0x0);
    if (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,ui_00,iStack_108 + 7,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,ui_00,0,9,8,(void *)0x0);
    iVar10 = *(int *)puVar5;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar5;
    }
    iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x24);
    pvVar20 = (void *)0x0;
    pUVar21 = (UnitUI *)puVar5;
    arg1_00 = (IAPUI *)(iStack_108 + 7);
    if (iVar10 == 0) goto LAB_001e36a8;
    unaff_r8 = (UISliderIAP_UIIAPIcon *)(iStack_108 + -4);
    if (*(UISliderIAP_UIIAPIcon **)(iVar10 + 0xc) <= unaff_r8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvStack_e0 = *(void **)(iVar10 + iStack_108 * 4);
    arg1_00 = (IAPUI *)func_0x00e91990(*(undefined4 *)puVar19,&pvStack_e0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar15 = System.String::Concat((void *)0x0,*(void **)puVar9,arg1_00,(void *)0x0);
    pvVar20 = (void *)0x0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,ui,1,pSVar15,(void *)0x0);
    if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_104 + 0x14),(int)ui_00,0,0,(void *)0x7);
    uVar13 = auStack_104._20_4_;
    iVar10 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x28);
    pvVar20 = (void *)0x0;
    if (iVar10 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar10 + 0xc) <= unaff_r8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auStack_104._16_4_ = *(int *)(iVar10 + iStack_108 * 4) / 1000;
    arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar19,auStack_104 + 0x10);
    UVar24.m_YMin = (float)extraout_var_16._0_4_;
    UVar24.m_Width = (float)extraout_var_16._4_4_;
    UVar24.m_Height = (float)extraout_var_16._8_4_;
    UVar24.m_XMin = extraout_s0;
    pvVar20 = (void *)0x0;
    pSVar15 = System.String::Concat((void *)0x0,*(void **)puVar8,arg1,*(void **)puVar3,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,ui,1,pSVar15,UVar24,(void *)uVar13);
    arg1_00 = (IAPUI *)uVar13;
    if (unaff_r11->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
    UIControl::set_Id((UIControl *)unaff_r11->m_buyBtn,(int)unaff_r8,(void *)0x0);
    UIControl::set_Id((UIControl *)unaff_r11,(int)unaff_r8,(void *)0x0);
    UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
    arg1_00 = __this_01;
    if (unaff_r11->m_background == (UIImage *)0x0) goto LAB_001e36a8;
    UVar24 = UIImage::get_Rect((UIImage *)auStack_104,unaff_r11->m_background);
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,UVar24,(void *)auStack_104._0_4_);
    if (__this_01 == (IAPUI *)0x0) goto LAB_001e36a8;
    func_0x00e97d5c(&UStack_78.vModule,0x11,__this_01);
    (**(code **)UStack_78.sDibInfo)(UStack_78.vModule,unaff_r11);
    iStack_108 = iStack_108 + 1;
    goto LAB_001e349e;
  }
  if (pIVar12->swapIAPList != (void *)0x0) {
    func_0x00e97d5c(&UStack_78.vModule,0x16);
    (**(code **)UStack_78.sDibInfo)(UStack_78.vModule,__this_01);
    return;
  }
LAB_001e36a8:
  uVar29 = func_0x00e899f0();
  pIVar12 = (IAPUI *)((ulonglong)uVar29 >> 0x20);
  iVar10 = (int)uVar29;
  uStack_174 = 0x1e36ad;
  uStack_198 = auVar27._0_8_;
  pUStack_190 = unaff_r8;
  pUStack_18c = unaff_r10;
  pUStack_188 = unaff_r11;
  pvStack_184 = pvVar20;
  pUStack_180 = pUVar21;
  pIStack_17c = arg1_00;
  ppiStack_178 = &piStack_24;
  if (cRam0141e398 == '\0') {
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    cRam0141e398 = '\x01';
  }
  pvStack_1dc = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pIStack_1d8 = *(IAPUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_1d4 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_1b0 = (void *)0x0;
  pvStack_1c0 = (void *)0x0;
  pvStack_1d0 = (void *)0x0;
  pvStack_1e0 = (void *)0x0;
  *(char *)(iVar10 + 0x6c) = (char)((ulonglong)uVar29 >> 0x20);
  pvStack_1cc = pvStack_1dc;
  pIStack_1c8 = pIStack_1d8;
  pFStack_1c4 = pFStack_1d4;
  pvStack_1bc = pvStack_1dc;
  pIStack_1b8 = pIStack_1d8;
  pFStack_1b4 = pFStack_1d4;
  pvStack_1ac = pvStack_1dc;
  pIStack_1a8 = pIStack_1d8;
  pFStack_1a4 = pFStack_1d4;
  if (*(int *)(iVar10 + 0x5c) != 0) {
    arg1_00 = (IAPUI *)0x0;
    puVar22 = &uStack_1a0;
    while( true ) {
      func_0x00e97d5c(puVar22,0x14);
      iVar16 = (*(code *)*puStack_19c)(uStack_1a0);
      if (iVar16 <= (int)arg1_00) break;
      if (*(int *)(iVar10 + 0x5c) == 0) goto LAB_001e3b42;
      iVar16 = 0;
      while( true ) {
        func_0x00e97d5c(puVar22,0x1f);
        iVar17 = (*(code *)*puStack_19c)(uStack_1a0,arg1_00);
        if (iVar17 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar22,0x14);
        iVar17 = (*(code *)*puStack_19c)(uStack_1a0);
        if (iVar17 <= iVar16) break;
        if (*(int *)(iVar10 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar22,0x1f);
        iVar17 = (*(code *)*puStack_19c)(uStack_1a0,arg1_00);
        if (iVar17 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar22,0x1f);
        pUVar18 = (UIControl *)(*(code *)*puStack_19c)(uStack_1a0,iVar16);
        if (pUVar18 == (UIControl *)0x0) goto LAB_001e3b42;
        UIControl::set_Visible(pUVar18,false,(void *)0x0);
        if (pIVar12 == arg1_00) {
          if (*(int *)(iVar10 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar22,0x1f);
          iVar17 = (*(code *)*puStack_19c)(uStack_1a0,pIVar12);
          if (iVar17 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar22,0x1f);
          pUVar18 = (UIControl *)(*(code *)*puStack_19c)(uStack_1a0,iVar16);
          if (pUVar18 == (UIControl *)0x0) goto LAB_001e3b42;
          UIControl::set_Visible(pUVar18,true,(void *)0x0);
        }
        iVar16 = iVar16 + 1;
        if (*(int *)(iVar10 + 0x5c) == 0) goto LAB_001e3b42;
      }
      arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
      if (*(int *)(iVar10 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar16 = *(int *)(iVar10 + 0x60);
    if (iVar16 != 0) {
      arg1_00 = (IAPUI *)0x0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar10 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1a0,0x1f);
    iVar16 = (*(code *)*puStack_19c)(uStack_1a0,pIVar12);
    if (iVar16 == 0) break;
    func_0x00e97d5c(&uStack_1a0,0x14);
    uVar13 = (*(code *)*puStack_19c)(uStack_1a0);
    uVar13 = ___modsi3(arg1_00,uVar13);
    iVar16 = *(int *)(iVar10 + 0x60);
    if (iVar16 == 0) break;
    if (*(IAPUI **)(iVar16 + 0xc) <= arg1_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar10 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1a0,0x1f);
    iVar17 = (*(code *)*puStack_19c)(uStack_1a0,pIVar12);
    if (iVar17 == 0) break;
    func_0x00e97d5c(&uStack_1a0,0x1f);
    pvVar20 = (void *)(*(code *)*puStack_19c)(uStack_1a0,uVar13);
    if (pvVar20 == (void *)0x0) break;
    UVar24 = UIImage::get_Rect((UIImage *)(auStack_200 + 0x10),pvVar20);
    __this_02 = *(UIImage **)(iVar16 + (int)arg1_00 * 4 + 0x10);
    if (__this_02 == (UIImage *)0x0) break;
    puVar22 = (undefined4 *)0x0;
    UIImage::set_Rect(__this_02,UVar24,(void *)auStack_200._16_4_);
    iVar16 = *(int *)(iVar10 + 0x60);
    arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
    if (iVar16 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar16 + 0xc) <= (int)arg1_00) {
      if (*(UISliderIAP **)(iVar10 + 0x68) != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(*(UISliderIAP **)(iVar10 + 0x68),(void *)0x0);
        pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar14 != (Res2DManager *)0x0) {
          puVar22 = pRVar14->vUI;
        }
        if (pRVar14 != (Res2DManager *)0x0 && puVar22 != (undefined4 *)0x0) {
          if ((uint)puVar22[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar10 + 100) == 0) goto LAB_001e39ac;
          iStack_224 = puVar22[0x19];
          arg1_00 = (IAPUI *)0x0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_1a0,0x14);
    iVar16 = (*(code *)*puStack_19c)(uStack_1a0);
    if (iVar16 <= (int)arg1_00) goto LAB_001e39b0;
    if (*(int *)(iVar10 + 100) == 0) goto LAB_001e3b42;
    iVar23 = *(int *)(iVar10 + 0x68);
    func_0x00e97d5c(&uStack_1a0,0x1f);
    iVar17 = (*(code *)*puStack_19c)(uStack_1a0,pIVar12);
    iVar16 = extraout_r2_00;
    if (iVar17 != 0) {
      iVar16 = *(int *)(iVar17 + 0x3c);
    }
    if (iVar17 == 0 || iVar16 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1a0,0x1f);
    uVar13 = (*(code *)*puStack_19c)(uStack_1a0,arg1_00);
    if (iVar23 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1a0,0x11,iVar23);
    (*(code *)*puStack_19c)(uStack_1a0,uVar13);
    arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
    if (*(int *)(iVar10 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_1a0,0x1f);
    iVar17 = (*(code *)*puStack_19c)(uStack_1a0,pIVar12);
    iVar16 = extraout_r2;
    if (iVar17 != 0) {
      iVar16 = *(int *)(iVar17 + 0x3c);
    }
    if (iVar17 == 0 || iVar16 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_224 != 0) {
    UnitUI::GetModulePositionRect((UnitUI *)auStack_200,iStack_224,0,0,(void *)0x2);
    pvStack_1b0 = (void *)auStack_200._0_4_;
    pvStack_1ac = (void *)auStack_200._4_4_;
    pIStack_1a8 = (IAPUI *)auStack_200._8_4_;
    pFStack_1a4 = (Frame *)auStack_200._12_4_;
    if (*(void **)(iVar10 + 0x48) != (void *)0x0) {
      UVar24 = UIImage::get_Rect((UIImage *)(auStack_220 + 0x10),*(void **)(iVar10 + 0x48));
      pvStack_1d0 = (void *)auStack_220._16_4_;
      pvStack_1cc = pvStack_20c;
      pIStack_1c8 = pIStack_208;
      pFStack_1c4 = pFStack_204;
      UnityEngine.Rect::get_y(UVar24,&pvStack_1d0);
      if (*(void **)(iVar10 + 0x48) != (void *)0x0) {
        UVar24 = UIImage::get_Rect((UIImage *)auStack_220,*(void **)(iVar10 + 0x48));
        pvStack_1e0 = (void *)auStack_220._0_4_;
        pvStack_1dc = (void *)auStack_220._4_4_;
        pIStack_1d8 = (IAPUI *)auStack_220._8_4_;
        pFStack_1d4 = (Frame *)auStack_220._12_4_;
        __this_13.m_XMin = UnityEngine.Rect::get_height(UVar24,&pvStack_1e0);
        __this_13.m_YMin = (float)extraout_var_17._0_4_;
        __this_13.m_Width = (float)extraout_var_17._4_4_;
        __this_13.m_Height = (float)extraout_var_17._8_4_;
        UnityEngine.Rect::get_height(__this_13,&pvStack_1b0);
        puVar19 = PTR_DAT_0127ccd8;
        auVar25._12_4_ = 0;
        auVar25._0_12_ = extraout_var_18;
        auVar25 = auVar25 << 0x20;
        iVar16 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var_19;
          auVar25 = auVar1 << 0x20;
          iVar16 = *(int *)puVar19;
        }
        uVar28 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,0x20);
        arg1_00 = *(IAPUI **)(*(int *)(iVar16 + 0x50) + 8);
        uVar29 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,0x20);
        uVar28 = FloatVectorAdd(uVar28,0x41f0000041f00000,2);
        uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar29,2);
        __this_14._8_8_ = auVar25._8_8_;
        __this_14._0_8_ = FloatVectorSub(uVar29,uVar28,2,0x20);
        UnityEngine.Rect::get_height(__this_14,&pvStack_1b0);
        auVar26._4_12_ = extraout_var_20;
        auVar26._0_4_ = 0x42700000;
        __this_15._8_8_ = extraout_var_20._4_8_;
        __this_15._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),auVar26._0_8_,2);
        UnityEngine.Rect::_ctor(__this_15,left_01,top_01,width_01,height_01,&pvStack_1c0);
        if (*(UISliderIAP **)(iVar10 + 0x68) != (UISliderIAP *)0x0) {
          UISliderIAP::SetClipRect(*(UISliderIAP **)(iVar10 + 0x68),__this_15,pvStack_1c0);
          UnityEngine.Rect::get_width(__this_15,&pvStack_1b0);
          pUVar11 = *(UISliderIAP **)(iVar10 + 0x68);
          pvVar20 = extraout_r2_01;
          if (pUVar11 != (UISliderIAP *)0x0) {
            pvVar20 = pUVar11->m_IAPIcons;
          }
          if (pUVar11 != (UISliderIAP *)0x0 && pvVar20 != (void *)0x0) {
            auVar27._0_8_ =
                 FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_1a0,0x14);
            uVar13 = (*(code *)*puStack_19c)(uStack_1a0);
            arg1_00 = pIStack_1b8;
            uVar29 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
            uVar29 = FloatVectorMult(auVar27._0_8_,uVar29,2,0x20);
            rct_00.m_XMin = extraout_var_21._8_4_;
            rct_00.m_YMin = (float)extraout_s4;
            rct_00.m_Height = (float)extraout_s6;
            rct_00.m_Width = (float)extraout_s5;
            UISliderIAP::SetScroller
                      (pUVar11,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),
                       extraout_var_21._4_4_,rct_00,(void *)0x0);
            if (*(UISliderIAP **)(iVar10 + 0x68) != (UISliderIAP *)0x0) {
              UISliderIAP::SetSelection(*(UISliderIAP **)(iVar10 + 0x68),0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  __this_00 = (UIPanelX *)-(int)arg1_00;
  if (cRam0141e498 == '\0') {
    uVar13 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar13;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  __this_00[1].klass = extraout_r1;
  puVar19 = PTR_DAT_0127ee68;
  iVar10 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar19;
  }
  __this_00[1].m_ClipRect.m_XMin = (float)(uint)**(byte **)(iVar10 + 0x50);
  return;
}



// void IAPUI__IniIAPList (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1dedc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::IniIAPList(IAPUI *__this,void *method)

{
  undefined1 auVar1 [16];
  UIPanelX *__this_00;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined4 uVar11;
  Res2DManager *pRVar12;
  UnitUI *ui;
  UISliderIAP *pUVar13;
  int iVar14;
  System_String *pSVar15;
  IAPUI *extraout_r0;
  undefined4 extraout_r0_00;
  void *extraout_r0_01;
  undefined4 extraout_r0_02;
  IAPUI *pIVar16;
  void *arg1;
  int iVar17;
  int iVar18;
  UIControl *pUVar19;
  UIImage *__this_01;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  void *extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar20;
  UnitUI *unaff_r5;
  undefined4 *puVar21;
  int iVar22;
  IAPUI *arg1_00;
  UISliderIAP_UIIAPIcon *unaff_r8;
  UnitUI *unaff_r10;
  UnitUI *ui_00;
  UISliderIAP_UIIAPIcon *unaff_r11;
  float extraout_s0;
  UnityEngine_Rect rct;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_11;
  UnityEngine_Rect UVar23;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_18 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_20 [12];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_21 [12];
  float left;
  float left_00;
  float left_01;
  undefined4 extraout_s4;
  float top;
  float top_00;
  float top_01;
  undefined4 extraout_s5;
  float width;
  float width_00;
  float width_01;
  undefined4 extraout_s6;
  float height;
  float height_00;
  float height_01;
  undefined1 auVar26 [16];
  undefined8 uVar27;
  undefined8 uVar28;
  UnityEngine_Rect rct_00;
  int iStack_204;
  undefined1 auStack_200 [20];
  void *pvStack_1ec;
  IAPUI *pIStack_1e8;
  Frame *pFStack_1e4;
  undefined1 auStack_1e0 [32];
  void *pvStack_1c0;
  void *pvStack_1bc;
  IAPUI *pIStack_1b8;
  Frame *pFStack_1b4;
  void *pvStack_1b0;
  void *pvStack_1ac;
  IAPUI *pIStack_1a8;
  Frame *pFStack_1a4;
  void *pvStack_1a0;
  void *pvStack_19c;
  IAPUI *pIStack_198;
  Frame *pFStack_194;
  void *pvStack_190;
  void *pvStack_18c;
  IAPUI *pIStack_188;
  Frame *pFStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  undefined8 uStack_178;
  UISliderIAP_UIIAPIcon *pUStack_170;
  UnitUI *pUStack_16c;
  UISliderIAP_UIIAPIcon *pUStack_168;
  void *pvStack_164;
  UnitUI *pUStack_160;
  IAPUI *pIStack_15c;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  int iStack_e8;
  undefined1 auStack_e4 [36];
  void *pvStack_c0;
  undefined1 auStack_bc [32];
  UnitUI UStack_9c;
  undefined8 uStack_84;
  undefined1 auStack_7c [20];
  void *pvStack_68;
  Anim *pAStack_64;
  Frame *pFStack_60;
  void *pvStack_5c;
  UnitUI UStack_58;
  
  pvVar20 = (void *)0x141e390;
  if (cRam0141e390 == '\0') {
    uVar11 = func_0x00e8e7f8(0x39c);
    *(undefined4 *)PTR_DAT_0127efc0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x3a1);
    *(undefined4 *)PTR_DAT_0127ef8c = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8e7f8(9);
    unaff_r5 = (UnitUI *)0x1;
    *(undefined4 *)PTR_DAT_0127c378 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar11;
    uVar11 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar11;
    uVar11 = func_0x00e8f1d0(0x4c7);
    method = PTR_DAT_0127f0f8;
    cRam0141e390 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f8 = uVar11;
  }
  auVar26 = (undefined1  [16])0x0;
  UStack_58.klass = (void *)0x0;
  UStack_58.monitor = (void *)0x0;
  UStack_58.vAnim = (Anim *)0x0;
  UStack_58.vFrame = (Frame *)0x0;
  ClearIAPList(__this,method);
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 != (Res2DManager *)0x0) {
    pvVar20 = pRVar12->vUI;
  }
  arg1_00 = __this;
  if (pRVar12 != (Res2DManager *)0x0 && pvVar20 != (void *)0x0) {
    if (*(uint *)((int)pvVar20 + 0xc) < 0x16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui_00 = *(UnitUI **)((int)pvVar20 + 100);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      pvVar20 = pRVar12->vUI;
    }
    unaff_r10 = ui_00;
    if (pRVar12 != (Res2DManager *)0x0 && pvVar20 != (void *)0x0) {
      if (*(uint *)((int)pvVar20 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar8 = PTR_DAT_0127efc0;
      ui = *(UnitUI **)((int)pvVar20 + 0x54);
      pUVar13 = (UISliderIAP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
      UISliderIAP::_ctor(pUVar13,(void *)0x0);
      puVar10 = PTR_DAT_0127f0f0;
      puVar9 = PTR_DAT_0127f0a8;
      puVar7 = PTR_DAT_0127ef8c;
      puVar6 = PTR_DAT_0127ccd8;
      puVar5 = PTR_DAT_0127cb44;
      puVar4 = PTR_DAT_0127ca98;
      puVar3 = PTR_DAT_0127c380;
      puVar2 = PTR_DAT_0127c378;
      iStack_e8 = 0x10;
      unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
      while( true ) {
        arg1_00 = (IAPUI *)0x0;
        iVar14 = *(int *)puVar5;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar5;
        }
        pvVar20 = *(void **)(*(int *)(iVar14 + 0x50) + 0x9c);
        unaff_r5 = (UnitUI *)puVar6;
        unaff_r10 = ui_00;
        if (pvVar20 == (void *)0x0) goto LAB_001e36a8;
        if (*(int *)((int)pvVar20 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar20 + 0x10) <= (int)unaff_r11) break;
        unaff_r8 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar7);
        UISliderIAP.UIIAPIcon::_ctor(unaff_r8,(void *)0x0);
        if (unaff_r8 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
        UISliderIAP.UIIAPIcon::SetBackground
                  (unaff_r8,ui_00,(int)((int)&unaff_r11->klass + 2),(void *)0x0);
        UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r8,ui_00,0,9,8,(void *)0x0);
        iVar14 = *(int *)puVar6;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar6;
        }
        iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0x18);
        pvVar20 = (void *)0x0;
        if (iVar14 == 0) goto LAB_001e36a8;
        if (*(UISliderIAP_UIIAPIcon **)(iVar14 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvStack_5c = *(void **)(iVar14 + iStack_e8);
        pvVar20 = (void *)func_0x00e91990(*(undefined4 *)puVar2,&pvStack_5c);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar15 = System.String::Concat((void *)0x0,*(void **)puVar9,pvVar20,(void *)0x0);
        UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r8,ui,1,pSVar15,(void *)0x0);
        if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
        rct = UnitUI::GetModulePositionRect
                        ((UnitUI *)(auStack_7c + 0x10),(int)ui_00,0,0,(void *)0x7);
        UStack_58.monitor = pvStack_68;
        UStack_58.klass = (void *)auStack_7c._16_4_;
        UStack_58.vFrame = pFStack_60;
        UStack_58.vAnim = pAStack_64;
        iVar14 = *(int *)(*(int *)(*(int *)puVar6 + 0x50) + 0x14);
        pvVar20 = (void *)0x0;
        if (iVar14 == 0) goto LAB_001e36a8;
        if (*(UISliderIAP_UIIAPIcon **)(iVar14 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          rct.m_XMin = (float)func_0x00e89944();
          rct.m_YMin = (float)extraout_var._0_4_;
          rct.m_Width = (float)extraout_var._4_4_;
          rct.m_Height = (float)extraout_var._8_4_;
        }
        if (0 < *(int *)(iVar14 + (int)unaff_r11 * 4 + 0x10)) {
          iVar14 = *(int *)puVar6;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            rct.m_XMin = (float)func_0x00e97f1c();
            rct.m_YMin = (float)extraout_var_00._0_4_;
            rct.m_Width = (float)extraout_var_00._4_4_;
            rct.m_Height = (float)extraout_var_00._8_4_;
            iVar14 = *(int *)puVar6;
          }
          iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0x14);
          pvVar20 = (void *)0x0;
          if (iVar14 == 0) goto LAB_001e36a8;
          if (*(UISliderIAP_UIIAPIcon **)(iVar14 + 0xc) <= unaff_r11) {
            func_0x00e89b48();
            rct.m_XMin = (float)func_0x00e89944();
            rct.m_YMin = (float)extraout_var_01._0_4_;
            rct.m_Width = (float)extraout_var_01._4_4_;
            rct.m_Height = (float)extraout_var_01._8_4_;
          }
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            rct.m_XMin = (float)func_0x00e97f1c();
            rct.m_YMin = (float)extraout_var_02._0_4_;
            rct.m_Width = (float)extraout_var_02._4_4_;
            rct.m_Height = (float)extraout_var_02._8_4_;
          }
          pSVar15 = System.Convert::ToString
                              ((void *)0x0,*(int *)(iVar14 + (int)unaff_r11 * 4 + 0x10),(void *)0x0)
          ;
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            rct.m_XMin = (float)func_0x00e97f1c();
            rct.m_YMin = (float)extraout_var_03._0_4_;
            rct.m_Width = (float)extraout_var_03._4_4_;
            rct.m_Height = (float)extraout_var_03._8_4_;
          }
          pSVar15 = System.String::Concat
                              ((void *)0x0,*(System_String **)puVar10,pSVar15,(void *)0x0);
          UISliderIAP.UIIAPIcon::SetMithril(unaff_r8,ui,1,pSVar15,rct,UStack_58.klass);
        }
        arg1_00 = (IAPUI *)0x0;
        iVar14 = *(int *)puVar6;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar6;
        }
        pvVar20 = *(void **)(*(int *)(iVar14 + 0x50) + 0x20);
        if (pvVar20 == (void *)0x0) goto LAB_001e36a8;
        if (*(UISliderIAP_UIIAPIcon **)((int)pvVar20 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pSVar15 = *(System_String **)((int)pvVar20 + (int)unaff_r11 * 4 + 0x10);
        if (pSVar15 == (System_String *)0x0) goto LAB_001e36a8;
        iVar14 = System.String::get_Length(pSVar15,(void *)0x0);
        if ((0 < iVar14) || (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0)) {
          UISliderIAP.UIIAPIcon::SetDecorate(unaff_r8,ui_00,1,(int)unaff_r11,(void *)0x0);
        }
        iVar14 = *(int *)puVar6;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar6;
        }
        pvVar20 = *(void **)(*(int *)(iVar14 + 0x50) + 0x20);
        if (pvVar20 == (void *)0x0) goto LAB_001e36a8;
        if (*(UISliderIAP_UIIAPIcon **)((int)pvVar20 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pSVar15 = *(System_String **)((int)pvVar20 + (int)unaff_r11 * 4 + 0x10);
        if (pSVar15 == (System_String *)0x0) goto LAB_001e36a8;
        iVar14 = System.String::get_Length(pSVar15,(void *)0x0);
        if (0 < iVar14) {
          __this_02 = UnitUI::GetModulePositionRect((UnitUI *)auStack_7c,(int)ui_00,0,0,(void *)0x6)
          ;
          UStack_58.monitor = (void *)auStack_7c._4_4_;
          UStack_58.klass = (void *)auStack_7c._0_4_;
          UStack_58.vFrame = (Frame *)auStack_7c._12_4_;
          UStack_58.vAnim = (Anim *)auStack_7c._8_4_;
          iVar14 = *(int *)puVar6;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            __this_02.m_XMin = (float)func_0x00e97f1c();
            __this_02.m_YMin = (float)extraout_var_04._0_4_;
            __this_02.m_Width = (float)extraout_var_04._4_4_;
            __this_02.m_Height = (float)extraout_var_04._8_4_;
            iVar14 = *(int *)puVar6;
          }
          iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0x1c);
          pvVar20 = (void *)0x0;
          if (iVar14 == 0) goto LAB_001e36a8;
          if (*(UISliderIAP_UIIAPIcon **)(iVar14 + 0xc) <= unaff_r11) {
            func_0x00e89b48();
            __this_02.m_XMin = (float)func_0x00e89944();
            __this_02.m_YMin = (float)extraout_var_05._0_4_;
            __this_02.m_Width = (float)extraout_var_05._4_4_;
            __this_02.m_Height = (float)extraout_var_05._8_4_;
          }
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            __this_02.m_XMin = (float)func_0x00e97f1c();
            __this_02.m_YMin = (float)extraout_var_06._0_4_;
            __this_02.m_Width = (float)extraout_var_06._4_4_;
            __this_02.m_Height = (float)extraout_var_06._8_4_;
          }
          pSVar15 = System.String::Concat
                              ((void *)0x0,*(System_String **)puVar9,
                               *(System_String **)(iVar14 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
          __this_03.m_XMin = UnityEngine.Rect::get_x(__this_02,&UStack_58);
          __this_03.m_YMin = (float)extraout_var_07._0_4_;
          __this_03.m_Width = (float)extraout_var_07._4_4_;
          __this_03.m_Height = (float)extraout_var_07._8_4_;
          __this_04.m_XMin = UnityEngine.Rect::get_y(__this_03,&UStack_58);
          __this_04.m_YMin = (float)extraout_var_08._0_4_;
          __this_04.m_Width = (float)extraout_var_08._4_4_;
          __this_04.m_Height = (float)extraout_var_08._8_4_;
          FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1a00000c1a00000,2);
          __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,&UStack_58);
          __this_05.m_YMin = (float)extraout_var_09._0_4_;
          __this_05.m_Width = (float)extraout_var_09._4_4_;
          __this_05.m_Height = (float)extraout_var_09._8_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_height(__this_05,&UStack_58);
          __this_06.m_YMin = (float)extraout_var_10._0_4_;
          __this_06.m_Width = (float)extraout_var_10._4_4_;
          __this_06.m_Height = (float)extraout_var_10._8_4_;
          UStack_9c._16_8_ = auVar26._0_8_;
          uStack_84 = auVar26._8_8_;
          UnityEngine.Rect::_ctor(__this_06,left,top,width,height,&UStack_9c.vModule);
          UISliderIAP.UIIAPIcon::SetOriginal(unaff_r8,ui,2,pSVar15,__this_06,UStack_9c.vModule);
          __this_07 = UnitUI::GetModulePositionRect(&UStack_9c,(int)ui_00,0,0,(void *)0x5);
          UStack_58.monitor = UStack_9c.monitor;
          UStack_58.klass = UStack_9c.klass;
          UStack_58.vFrame = UStack_9c.vFrame;
          UStack_58.vAnim = UStack_9c.vAnim;
          iVar14 = *(int *)(*(int *)(*(int *)puVar6 + 0x50) + 0x20);
          pvVar20 = (void *)0x0;
          unaff_r5 = &UStack_58;
          arg1_00 = extraout_r0;
          unaff_r10 = &UStack_58;
          if (iVar14 == 0) goto LAB_001e36a8;
          if (*(UISliderIAP_UIIAPIcon **)(iVar14 + 0xc) <= unaff_r11) {
            func_0x00e89b48();
            __this_07.m_XMin = (float)func_0x00e89944();
            __this_07.m_YMin = (float)extraout_var_11._0_4_;
            __this_07.m_Width = (float)extraout_var_11._4_4_;
            __this_07.m_Height = (float)extraout_var_11._8_4_;
          }
          pSVar15 = System.String::Concat
                              ((void *)0x0,*(System_String **)puVar9,
                               *(System_String **)(iVar14 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
          __this_08.m_XMin = UnityEngine.Rect::get_x(__this_07,&UStack_58);
          __this_08.m_YMin = (float)extraout_var_12._0_4_;
          __this_08.m_Width = (float)extraout_var_12._4_4_;
          __this_08.m_Height = (float)extraout_var_12._8_4_;
          __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,&UStack_58);
          __this_09.m_YMin = (float)extraout_var_13._0_4_;
          __this_09.m_Width = (float)extraout_var_13._4_4_;
          __this_09.m_Height = (float)extraout_var_13._8_4_;
          FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1a00000c1a00000,2);
          __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,&UStack_58);
          __this_10.m_YMin = (float)extraout_var_14._0_4_;
          __this_10.m_Width = (float)extraout_var_14._4_4_;
          __this_10.m_Height = (float)extraout_var_14._8_4_;
          __this_11.m_XMin = UnityEngine.Rect::get_height(__this_10,&UStack_58);
          __this_11.m_YMin = (float)extraout_var_15._0_4_;
          __this_11.m_Width = (float)extraout_var_15._4_4_;
          __this_11.m_Height = (float)extraout_var_15._8_4_;
          auStack_bc._16_8_ = auVar26._0_8_;
          auStack_bc._24_8_ = auVar26._8_8_;
          UnityEngine.Rect::_ctor(__this_11,left_00,top_00,width_00,height_00,auStack_bc + 0x10);
          UISliderIAP.UIIAPIcon::SetSaving
                    (unaff_r8,ui,3,pSVar15,__this_11,(void *)auStack_bc._16_4_);
          pvVar20 = extraout_r0_01;
        }
        arg1_00 = (IAPUI *)0x0;
        unaff_r5 = (UnitUI *)puVar6;
        unaff_r10 = ui_00;
        if (unaff_r8->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
        UIControl::set_Id((UIControl *)unaff_r8->m_buyBtn,(int)unaff_r11,(void *)0x0);
        UIControl::set_Id((UIControl *)unaff_r8,(int)unaff_r11,(void *)0x0);
        UIControl::set_Enable((UIControl *)unaff_r8,true,(void *)0x0);
        if (unaff_r8->m_background == (UIImage *)0x0) goto LAB_001e36a8;
        UVar23 = UIImage::get_Rect((UIImage *)auStack_bc,unaff_r8->m_background);
        UISliderIAP.UIIAPIcon::set_Rect(unaff_r8,UVar23,(void *)auStack_bc._0_4_);
        if (pUVar13 == (UISliderIAP *)0x0) goto LAB_001e36a8;
        func_0x00e97d5c(&UStack_58.vModule,0x11);
        (**(code **)UStack_58.sDibInfo)(UStack_58.vModule,unaff_r8);
        unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)&unaff_r11->klass + 1);
        iStack_e8 = iStack_e8 + 4;
      }
      if (__this->swapIAPList != (void *)0x0) {
        func_0x00e97d5c(&UStack_58.vModule,0x16);
        (**(code **)UStack_58.sDibInfo)(UStack_58.vModule,pUVar13);
        pIVar16 = (IAPUI *)func_0x00e919f4(*(undefined4 *)puVar8);
        UISliderIAP::_ctor((UISliderIAP *)pIVar16,(void *)0x0);
        puVar4 = PTR_DAT_0127f0f8;
        puVar2 = PTR_DAT_0127c318;
        iStack_e8 = 4;
        goto LAB_001e349e;
      }
    }
  }
LAB_001e36a8:
  uVar28 = func_0x00e899f0();
  pIVar16 = (IAPUI *)((ulonglong)uVar28 >> 0x20);
  iVar14 = (int)uVar28;
  uStack_154 = 0x1e36ad;
  uStack_178 = auVar26._0_8_;
  pUStack_170 = unaff_r8;
  pUStack_16c = unaff_r10;
  pUStack_168 = unaff_r11;
  pvStack_164 = pvVar20;
  pUStack_160 = unaff_r5;
  pIStack_15c = arg1_00;
  puStack_158 = auStack_7c + 0x74;
  if (cRam0141e398 == '\0') {
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    cRam0141e398 = '\x01';
  }
  pvStack_1bc = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pIStack_1b8 = *(IAPUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_1b4 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_190 = (void *)0x0;
  pvStack_1a0 = (void *)0x0;
  pvStack_1b0 = (void *)0x0;
  pvStack_1c0 = (void *)0x0;
  *(char *)(iVar14 + 0x6c) = (char)((ulonglong)uVar28 >> 0x20);
  pvStack_1ac = pvStack_1bc;
  pIStack_1a8 = pIStack_1b8;
  pFStack_1a4 = pFStack_1b4;
  pvStack_19c = pvStack_1bc;
  pIStack_198 = pIStack_1b8;
  pFStack_194 = pFStack_1b4;
  pvStack_18c = pvStack_1bc;
  pIStack_188 = pIStack_1b8;
  pFStack_184 = pFStack_1b4;
  if (*(int *)(iVar14 + 0x5c) != 0) {
    arg1_00 = (IAPUI *)0x0;
    puVar21 = &uStack_180;
    while( true ) {
      func_0x00e97d5c(puVar21,0x14);
      iVar17 = (*(code *)*puStack_17c)(uStack_180);
      if (iVar17 <= (int)arg1_00) break;
      if (*(int *)(iVar14 + 0x5c) == 0) goto LAB_001e3b42;
      iVar17 = 0;
      while( true ) {
        func_0x00e97d5c(puVar21,0x1f);
        iVar18 = (*(code *)*puStack_17c)(uStack_180,arg1_00);
        if (iVar18 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar21,0x14);
        iVar18 = (*(code *)*puStack_17c)(uStack_180);
        if (iVar18 <= iVar17) break;
        if (*(int *)(iVar14 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar21,0x1f);
        iVar18 = (*(code *)*puStack_17c)(uStack_180,arg1_00);
        if (iVar18 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar21,0x1f);
        pUVar19 = (UIControl *)(*(code *)*puStack_17c)(uStack_180,iVar17);
        if (pUVar19 == (UIControl *)0x0) goto LAB_001e3b42;
        UIControl::set_Visible(pUVar19,false,(void *)0x0);
        if (pIVar16 == arg1_00) {
          if (*(int *)(iVar14 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar21,0x1f);
          iVar18 = (*(code *)*puStack_17c)(uStack_180,pIVar16);
          if (iVar18 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar21,0x1f);
          pUVar19 = (UIControl *)(*(code *)*puStack_17c)(uStack_180,iVar17);
          if (pUVar19 == (UIControl *)0x0) goto LAB_001e3b42;
          UIControl::set_Visible(pUVar19,true,(void *)0x0);
        }
        iVar17 = iVar17 + 1;
        if (*(int *)(iVar14 + 0x5c) == 0) goto LAB_001e3b42;
      }
      arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
      if (*(int *)(iVar14 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar17 = *(int *)(iVar14 + 0x60);
    if (iVar17 != 0) {
      arg1_00 = (IAPUI *)0x0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
LAB_001e349e:
  iVar14 = *(int *)puVar5;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar5;
  }
  unaff_r5 = *(UnitUI **)(*(int *)(iVar14 + 0x50) + 0x9c);
  arg1_00 = pIVar16;
  unaff_r8 = (UISliderIAP_UIIAPIcon *)puVar6;
  if (unaff_r5 == (UnitUI *)0x0) goto LAB_001e36a8;
  pvVar20 = (void *)(iStack_e8 + -4);
  if (unaff_r5->vFrame < (Frame *)0x2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((int)unaff_r5->sDibInfo <= (int)pvVar20) {
    if (__this->swapIAPList != (void *)0x0) {
      func_0x00e97d5c(&UStack_58.vModule,0x16);
      (**(code **)UStack_58.sDibInfo)(UStack_58.vModule,pIVar16);
      return;
    }
    goto LAB_001e36a8;
  }
  unaff_r11 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar7);
  UISliderIAP.UIIAPIcon::_ctor(unaff_r11,(void *)0x0);
  if (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,ui_00,iStack_e8 + 7,(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,ui_00,0,9,8,(void *)0x0);
  iVar14 = *(int *)puVar6;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar6;
  }
  iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0x24);
  pvVar20 = (void *)0x0;
  unaff_r5 = (UnitUI *)puVar6;
  arg1_00 = (IAPUI *)(iStack_e8 + 7);
  if (iVar14 == 0) goto LAB_001e36a8;
  unaff_r8 = (UISliderIAP_UIIAPIcon *)(iStack_e8 + -4);
  if (*(UISliderIAP_UIIAPIcon **)(iVar14 + 0xc) <= unaff_r8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pvStack_c0 = *(void **)(iVar14 + iStack_e8 * 4);
  arg1_00 = (IAPUI *)func_0x00e91990(*(undefined4 *)puVar2,&pvStack_c0);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar15 = System.String::Concat((void *)0x0,*(void **)puVar10,arg1_00,(void *)0x0);
  pvVar20 = (void *)0x0;
  UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,ui,1,pSVar15,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_e4 + 0x14),(int)ui_00,0,0,(void *)0x7);
  uVar11 = auStack_e4._20_4_;
  iVar14 = *(int *)(*(int *)(*(int *)puVar6 + 0x50) + 0x28);
  pvVar20 = (void *)0x0;
  if (iVar14 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar14 + 0xc) <= unaff_r8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  auStack_e4._16_4_ = *(int *)(iVar14 + iStack_e8 * 4) / 1000;
  arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStack_e4 + 0x10);
  UVar23.m_YMin = (float)extraout_var_16._0_4_;
  UVar23.m_Width = (float)extraout_var_16._4_4_;
  UVar23.m_Height = (float)extraout_var_16._8_4_;
  UVar23.m_XMin = extraout_s0;
  pvVar20 = (void *)0x0;
  pSVar15 = System.String::Concat((void *)0x0,*(void **)puVar9,arg1,*(void **)puVar4,(void *)0x0);
  UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,ui,1,pSVar15,UVar23,(void *)uVar11);
  arg1_00 = (IAPUI *)uVar11;
  if (unaff_r11->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
  UIControl::set_Id((UIControl *)unaff_r11->m_buyBtn,(int)unaff_r8,(void *)0x0);
  UIControl::set_Id((UIControl *)unaff_r11,(int)unaff_r8,(void *)0x0);
  UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
  arg1_00 = pIVar16;
  if (unaff_r11->m_background == (UIImage *)0x0) goto LAB_001e36a8;
  UVar23 = UIImage::get_Rect((UIImage *)auStack_e4,unaff_r11->m_background);
  UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,UVar23,(void *)auStack_e4._0_4_);
  if (pIVar16 == (IAPUI *)0x0) goto LAB_001e36a8;
  func_0x00e97d5c(&UStack_58.vModule,0x11,pIVar16);
  (**(code **)UStack_58.sDibInfo)(UStack_58.vModule,unaff_r11);
  iStack_e8 = iStack_e8 + 1;
  goto LAB_001e349e;
  while( true ) {
    if (*(int *)(iVar14 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_180,0x1f);
    iVar17 = (*(code *)*puStack_17c)(uStack_180,pIVar16);
    if (iVar17 == 0) break;
    func_0x00e97d5c(&uStack_180,0x14);
    uVar11 = (*(code *)*puStack_17c)(uStack_180);
    uVar11 = ___modsi3(arg1_00,uVar11);
    iVar17 = *(int *)(iVar14 + 0x60);
    if (iVar17 == 0) break;
    if (*(IAPUI **)(iVar17 + 0xc) <= arg1_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar14 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_180,0x1f);
    iVar18 = (*(code *)*puStack_17c)(uStack_180,pIVar16);
    if (iVar18 == 0) break;
    func_0x00e97d5c(&uStack_180,0x1f);
    pvVar20 = (void *)(*(code *)*puStack_17c)(uStack_180,uVar11);
    if (pvVar20 == (void *)0x0) break;
    UVar23 = UIImage::get_Rect((UIImage *)(auStack_1e0 + 0x10),pvVar20);
    __this_01 = *(UIImage **)(iVar17 + (int)arg1_00 * 4 + 0x10);
    if (__this_01 == (UIImage *)0x0) break;
    puVar21 = (undefined4 *)0x0;
    UIImage::set_Rect(__this_01,UVar23,(void *)auStack_1e0._16_4_);
    iVar17 = *(int *)(iVar14 + 0x60);
    arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
    if (iVar17 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar17 + 0xc) <= (int)arg1_00) {
      if (*(UISliderIAP **)(iVar14 + 0x68) != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(*(UISliderIAP **)(iVar14 + 0x68),(void *)0x0);
        pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar12 != (Res2DManager *)0x0) {
          puVar21 = pRVar12->vUI;
        }
        if (pRVar12 != (Res2DManager *)0x0 && puVar21 != (undefined4 *)0x0) {
          if ((uint)puVar21[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar14 + 100) == 0) goto LAB_001e39ac;
          iStack_204 = puVar21[0x19];
          arg1_00 = (IAPUI *)0x0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_180,0x14);
    iVar17 = (*(code *)*puStack_17c)(uStack_180);
    if (iVar17 <= (int)arg1_00) goto LAB_001e39b0;
    if (*(int *)(iVar14 + 100) == 0) goto LAB_001e3b42;
    iVar22 = *(int *)(iVar14 + 0x68);
    func_0x00e97d5c(&uStack_180,0x1f);
    iVar18 = (*(code *)*puStack_17c)(uStack_180,pIVar16);
    iVar17 = extraout_r2_00;
    if (iVar18 != 0) {
      iVar17 = *(int *)(iVar18 + 0x3c);
    }
    if (iVar18 == 0 || iVar17 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_180,0x1f);
    uVar11 = (*(code *)*puStack_17c)(uStack_180,arg1_00);
    if (iVar22 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_180,0x11,iVar22);
    (*(code *)*puStack_17c)(uStack_180,uVar11);
    arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
    if (*(int *)(iVar14 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_180,0x1f);
    iVar18 = (*(code *)*puStack_17c)(uStack_180,pIVar16);
    iVar17 = extraout_r2;
    if (iVar18 != 0) {
      iVar17 = *(int *)(iVar18 + 0x3c);
    }
    if (iVar18 == 0 || iVar17 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_204 != 0) {
    UnitUI::GetModulePositionRect((UnitUI *)auStack_1e0,iStack_204,0,0,(void *)0x2);
    pvStack_190 = (void *)auStack_1e0._0_4_;
    pvStack_18c = (void *)auStack_1e0._4_4_;
    pIStack_188 = (IAPUI *)auStack_1e0._8_4_;
    pFStack_184 = (Frame *)auStack_1e0._12_4_;
    if (*(void **)(iVar14 + 0x48) != (void *)0x0) {
      UVar23 = UIImage::get_Rect((UIImage *)(auStack_200 + 0x10),*(void **)(iVar14 + 0x48));
      pvStack_1b0 = (void *)auStack_200._16_4_;
      pvStack_1ac = pvStack_1ec;
      pIStack_1a8 = pIStack_1e8;
      pFStack_1a4 = pFStack_1e4;
      UnityEngine.Rect::get_y(UVar23,&pvStack_1b0);
      if (*(void **)(iVar14 + 0x48) != (void *)0x0) {
        UVar23 = UIImage::get_Rect((UIImage *)auStack_200,*(void **)(iVar14 + 0x48));
        pvStack_1c0 = (void *)auStack_200._0_4_;
        pvStack_1bc = (void *)auStack_200._4_4_;
        pIStack_1b8 = (IAPUI *)auStack_200._8_4_;
        pFStack_1b4 = (Frame *)auStack_200._12_4_;
        __this_12.m_XMin = UnityEngine.Rect::get_height(UVar23,&pvStack_1c0);
        __this_12.m_YMin = (float)extraout_var_17._0_4_;
        __this_12.m_Width = (float)extraout_var_17._4_4_;
        __this_12.m_Height = (float)extraout_var_17._8_4_;
        UnityEngine.Rect::get_height(__this_12,&pvStack_190);
        puVar2 = PTR_DAT_0127ccd8;
        auVar24._12_4_ = 0;
        auVar24._0_12_ = extraout_var_18;
        auVar24 = auVar24 << 0x20;
        iVar17 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var_19;
          auVar24 = auVar1 << 0x20;
          iVar17 = *(int *)puVar2;
        }
        uVar27 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,0x20);
        arg1_00 = *(IAPUI **)(*(int *)(iVar17 + 0x50) + 8);
        uVar28 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,0x20);
        uVar27 = FloatVectorAdd(uVar27,0x41f0000041f00000,2);
        uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar28,2);
        __this_13._8_8_ = auVar24._8_8_;
        __this_13._0_8_ = FloatVectorSub(uVar28,uVar27,2,0x20);
        UnityEngine.Rect::get_height(__this_13,&pvStack_190);
        auVar25._4_12_ = extraout_var_20;
        auVar25._0_4_ = 0x42700000;
        __this_14._8_8_ = extraout_var_20._4_8_;
        __this_14._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),auVar25._0_8_,2);
        UnityEngine.Rect::_ctor(__this_14,left_01,top_01,width_01,height_01,&pvStack_1a0);
        if (*(UISliderIAP **)(iVar14 + 0x68) != (UISliderIAP *)0x0) {
          UISliderIAP::SetClipRect(*(UISliderIAP **)(iVar14 + 0x68),__this_14,pvStack_1a0);
          UnityEngine.Rect::get_width(__this_14,&pvStack_190);
          pUVar13 = *(UISliderIAP **)(iVar14 + 0x68);
          pvVar20 = extraout_r2_01;
          if (pUVar13 != (UISliderIAP *)0x0) {
            pvVar20 = pUVar13->m_IAPIcons;
          }
          if (pUVar13 != (UISliderIAP *)0x0 && pvVar20 != (void *)0x0) {
            auVar26._0_8_ =
                 FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_180,0x14);
            uVar11 = (*(code *)*puStack_17c)(uStack_180);
            arg1_00 = pIStack_198;
            uVar28 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            uVar28 = FloatVectorMult(auVar26._0_8_,uVar28,2,0x20);
            rct_00.m_XMin = extraout_var_21._8_4_;
            rct_00.m_YMin = (float)extraout_s4;
            rct_00.m_Height = (float)extraout_s6;
            rct_00.m_Width = (float)extraout_s5;
            UISliderIAP::SetScroller
                      (pUVar13,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),
                       extraout_var_21._4_4_,rct_00,(void *)0x0);
            if (*(UISliderIAP **)(iVar14 + 0x68) != (UISliderIAP *)0x0) {
              UISliderIAP::SetSelection(*(UISliderIAP **)(iVar14 + 0x68),0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  __this_00 = (UIPanelX *)-(int)arg1_00;
  if (cRam0141e498 == '\0') {
    uVar11 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar11;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  __this_00[1].klass = extraout_r1;
  puVar2 = PTR_DAT_0127ee68;
  iVar14 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar2;
  }
  __this_00[1].m_ClipRect.m_XMin = (float)(uint)**(byte **)(iVar14 + 0x50);
  return;
}



// void IAPUI__SetUIIAP (IAPUI_o* __this, uint8_t tag, const MethodInfo* method);
// RVA 0x1df6ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::SetUIIAP(IAPUI *__this,byte tag,void *method)

{
  undefined1 auVar1 [16];
  UIPanelX *__this_00;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  UIControl *pUVar6;
  void *pvVar7;
  void *method_00;
  UIImage *__this_01;
  Res2DManager *pRVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  Anim *pAVar9;
  void *extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  void *extraout_r2_01;
  undefined4 *puVar10;
  UISliderIAP *pUVar11;
  Anim *unaff_r6;
  UnityEngine_Rect UVar12;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  undefined1 auVar14 [16];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  float left;
  undefined4 extraout_s4;
  float top;
  undefined4 extraout_s5;
  float width;
  undefined4 extraout_s6;
  float height;
  undefined8 uVar15;
  undefined8 uVar16;
  UnityEngine_Rect rct;
  int iStack_b4;
  undefined1 auStack_b0 [20];
  void *pvStack_9c;
  Anim *pAStack_98;
  Frame *pFStack_94;
  undefined1 auStack_90 [32];
  void *pvStack_70;
  void *pvStack_6c;
  Anim *pAStack_68;
  Frame *pFStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  Anim *pAStack_58;
  Frame *pFStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  Anim *pAStack_48;
  Frame *pFStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  Anim *pAStack_38;
  Frame *pFStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  pAVar9 = (Anim *)(uint)tag;
  if (cRam0141e398 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e398 = '\x01';
  }
  pvStack_6c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_68 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_64 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  __this->curTag = tag;
  pvStack_5c = pvStack_6c;
  pAStack_58 = pAStack_68;
  pFStack_54 = pFStack_64;
  pvStack_4c = pvStack_6c;
  pAStack_48 = pAStack_68;
  pFStack_44 = pFStack_64;
  pvStack_3c = pvStack_6c;
  pAStack_38 = pAStack_68;
  pFStack_34 = pFStack_64;
  if (__this->pageNavImg != (void *)0x0) {
    unaff_r6 = (Anim *)0x0;
    puVar10 = &uStack_30;
    while( true ) {
      func_0x00e97d5c(puVar10,0x14);
      iVar4 = (*(code *)*puStack_2c)(uStack_30);
      if (iVar4 <= (int)unaff_r6) break;
      if (__this->pageNavImg == (void *)0x0) goto LAB_001e3b42;
      iVar4 = 0;
      while( true ) {
        func_0x00e97d5c(puVar10,0x1f);
        iVar5 = (*(code *)*puStack_2c)(uStack_30,unaff_r6);
        if (iVar5 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar10,0x14);
        iVar5 = (*(code *)*puStack_2c)(uStack_30);
        if (iVar5 <= iVar4) break;
        if (__this->pageNavImg == (void *)0x0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar10,0x1f);
        iVar5 = (*(code *)*puStack_2c)(uStack_30,unaff_r6);
        if (iVar5 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar10,0x1f);
        pUVar6 = (UIControl *)(*(code *)*puStack_2c)(uStack_30,iVar4);
        if (pUVar6 == (UIControl *)0x0) goto LAB_001e3b42;
        UIControl::set_Visible(pUVar6,false,(void *)0x0);
        if (pAVar9 == unaff_r6) {
          if (__this->pageNavImg == (void *)0x0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar10,0x1f);
          iVar5 = (*(code *)*puStack_2c)(uStack_30,pAVar9);
          if (iVar5 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar10,0x1f);
          pUVar6 = (UIControl *)(*(code *)*puStack_2c)(uStack_30,iVar4);
          if (pUVar6 == (UIControl *)0x0) goto LAB_001e3b42;
          UIControl::set_Visible(pUVar6,true,(void *)0x0);
        }
        iVar4 = iVar4 + 1;
        if (__this->pageNavImg == (void *)0x0) goto LAB_001e3b42;
      }
      unaff_r6 = (Anim *)((int)&unaff_r6->klass + 1);
      if (__this->pageNavImg == (void *)0x0) goto LAB_001e3b42;
    }
    pvVar7 = __this->selectPageImg;
    if (pvVar7 != (void *)0x0) {
      unaff_r6 = (Anim *)0x0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (__this->pageNavImg == (void *)0x0) break;
    func_0x00e97d5c(&uStack_30,0x1f);
    iVar4 = (*(code *)*puStack_2c)(uStack_30,pAVar9);
    if (iVar4 == 0) break;
    func_0x00e97d5c(&uStack_30,0x14);
    uVar3 = (*(code *)*puStack_2c)(uStack_30);
    uVar3 = ___modsi3(unaff_r6,uVar3);
    pvVar7 = __this->selectPageImg;
    if (pvVar7 == (void *)0x0) break;
    if (*(Anim **)((int)pvVar7 + 0xc) <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->pageNavImg == (void *)0x0) break;
    func_0x00e97d5c(&uStack_30,0x1f);
    iVar4 = (*(code *)*puStack_2c)(uStack_30,pAVar9);
    if (iVar4 == 0) break;
    func_0x00e97d5c(&uStack_30,0x1f);
    method_00 = (void *)(*(code *)*puStack_2c)(uStack_30,uVar3);
    if (method_00 == (void *)0x0) break;
    UVar12 = UIImage::get_Rect((UIImage *)(auStack_90 + 0x10),method_00);
    __this_01 = *(UIImage **)((int)pvVar7 + (int)unaff_r6 * 4 + 0x10);
    if (__this_01 == (UIImage *)0x0) break;
    puVar10 = (undefined4 *)0x0;
    UIImage::set_Rect(__this_01,UVar12,(void *)auStack_90._16_4_);
    pvVar7 = __this->selectPageImg;
    unaff_r6 = (Anim *)((int)&unaff_r6->klass + 1);
    if (pvVar7 == (void *)0x0) break;
LAB_001e380c:
    if (*(int *)((int)pvVar7 + 0xc) <= (int)unaff_r6) {
      if (__this->swapIAP != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(__this->swapIAP,(void *)0x0);
        pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar8 != (Res2DManager *)0x0) {
          puVar10 = pRVar8->vUI;
        }
        if (pRVar8 != (Res2DManager *)0x0 && puVar10 != (undefined4 *)0x0) {
          if ((uint)puVar10[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->swapIAPList == (void *)0x0) goto LAB_001e39ac;
          iStack_b4 = puVar10[0x19];
          unaff_r6 = (Anim *)0x0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_30,0x14);
    iVar4 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar4 <= (int)unaff_r6) goto LAB_001e39b0;
    if (__this->swapIAPList == (void *)0x0) goto LAB_001e3b42;
    pUVar11 = __this->swapIAP;
    func_0x00e97d5c(&uStack_30,0x1f);
    iVar5 = (*(code *)*puStack_2c)(uStack_30,pAVar9);
    iVar4 = extraout_r2_00;
    if (iVar5 != 0) {
      iVar4 = *(int *)(iVar5 + 0x3c);
    }
    if (iVar5 == 0 || iVar4 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_30,0x1f);
    uVar3 = (*(code *)*puStack_2c)(uStack_30,unaff_r6);
    if (pUVar11 == (UISliderIAP *)0x0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_30,0x11,pUVar11);
    (*(code *)*puStack_2c)(uStack_30,uVar3);
    unaff_r6 = (Anim *)((int)&unaff_r6->klass + 1);
    if (__this->swapIAPList == (void *)0x0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_30,0x1f);
    iVar5 = (*(code *)*puStack_2c)(uStack_30,pAVar9);
    iVar4 = extraout_r2;
    if (iVar5 != 0) {
      iVar4 = *(int *)(iVar5 + 0x3c);
    }
    if (iVar5 == 0 || iVar4 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_b4 != 0) {
    UnitUI::GetModulePositionRect((UnitUI *)auStack_90,iStack_b4,0,0,(void *)0x2);
    pvStack_40 = (void *)auStack_90._0_4_;
    pvStack_3c = (void *)auStack_90._4_4_;
    pAStack_38 = (Anim *)auStack_90._8_4_;
    pFStack_34 = (Frame *)auStack_90._12_4_;
    if (__this->IAPImg != (UIImage *)0x0) {
      UVar12 = UIImage::get_Rect((UIImage *)(auStack_b0 + 0x10),__this->IAPImg);
      pvStack_60 = (void *)auStack_b0._16_4_;
      pvStack_5c = pvStack_9c;
      pAStack_58 = pAStack_98;
      pFStack_54 = pFStack_94;
      UnityEngine.Rect::get_y(UVar12,&pvStack_60);
      if (__this->IAPImg != (UIImage *)0x0) {
        UVar12 = UIImage::get_Rect((UIImage *)auStack_b0,__this->IAPImg);
        pvStack_70 = (void *)auStack_b0._0_4_;
        pvStack_6c = (void *)auStack_b0._4_4_;
        pAStack_68 = (Anim *)auStack_b0._8_4_;
        pFStack_64 = (Frame *)auStack_b0._12_4_;
        UVar12.m_XMin = UnityEngine.Rect::get_height(UVar12,&pvStack_70);
        UVar12.m_YMin = (float)extraout_var._0_4_;
        UVar12.m_Width = (float)extraout_var._4_4_;
        UVar12.m_Height = (float)extraout_var._8_4_;
        UnityEngine.Rect::get_height(UVar12,&pvStack_40);
        puVar2 = PTR_DAT_0127ccd8;
        auVar13._12_4_ = 0;
        auVar13._0_12_ = extraout_var_00;
        auVar13 = auVar13 << 0x20;
        iVar4 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var_01;
          auVar13 = auVar1 << 0x20;
          iVar4 = *(int *)puVar2;
        }
        uVar16 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,0x20);
        unaff_r6 = *(Anim **)(*(int *)(iVar4 + 0x50) + 8);
        uVar15 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
        uVar16 = FloatVectorAdd(uVar16,0x41f0000041f00000,2);
        uVar15 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar15,2);
        __this_02._8_8_ = auVar13._8_8_;
        __this_02._0_8_ = FloatVectorSub(uVar15,uVar16,2,0x20);
        UnityEngine.Rect::get_height(__this_02,&pvStack_40);
        auVar14._4_12_ = extraout_var_02;
        auVar14._0_4_ = 0x42700000;
        __this_03._8_8_ = extraout_var_02._4_8_;
        __this_03._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),auVar14._0_8_,2);
        UnityEngine.Rect::_ctor(__this_03,left,top,width,height,&pvStack_50);
        if (__this->swapIAP != (UISliderIAP *)0x0) {
          UISliderIAP::SetClipRect(__this->swapIAP,__this_03,pvStack_50);
          UnityEngine.Rect::get_width(__this_03,&pvStack_40);
          pUVar11 = __this->swapIAP;
          pvVar7 = extraout_r2_01;
          if (pUVar11 != (UISliderIAP *)0x0) {
            pvVar7 = pUVar11->m_IAPIcons;
          }
          if (pUVar11 != (UISliderIAP *)0x0 && pvVar7 != (void *)0x0) {
            uVar15 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_30,0x14);
            uVar3 = (*(code *)*puStack_2c)(uStack_30);
            unaff_r6 = pAStack_48;
            uVar16 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            uVar15 = FloatVectorMult(uVar15,uVar16,2,0x20);
            rct.m_XMin = extraout_var_03._8_4_;
            rct.m_YMin = (float)extraout_s4;
            rct.m_Height = (float)extraout_s6;
            rct.m_Width = (float)extraout_s5;
            UISliderIAP::SetScroller
                      (pUVar11,(float)uVar15,(float)((ulonglong)uVar15 >> 0x20),
                       extraout_var_03._4_4_,rct,(void *)0x0);
            if (__this->swapIAP != (UISliderIAP *)0x0) {
              UISliderIAP::SetSelection(__this->swapIAP,0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  __this_00 = (UIPanelX *)-(int)unaff_r6;
  if (cRam0141e498 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar3;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  __this_00[1].klass = extraout_r1;
  puVar2 = PTR_DAT_0127ee68;
  iVar4 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  __this_00[1].m_ClipRect.m_XMin = (float)(uint)**(byte **)(iVar4 + 0x50);
  return;
}



// void IAPUI__Show (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1e01ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::Show(IAPUI *__this,void *method)

{
  undefined4 uVar1;
  IAPManager *__this_00;
  int iVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e388 == '\0') {
    uVar1 = func_0x00e8e7f8(0x287);
    *(undefined4 *)PTR_DAT_0127e228 = uVar1;
    uVar1 = func_0x00e8f1d0(0x4c6);
    *(undefined4 *)PTR_DAT_0127f0f4 = uVar1;
    cRam0141e388 = '\x01';
  }
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127e228 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e228 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = IAPManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (IAPManager *)0x0) {
    __this_00 = (IAPManager *)func_0x00e899f0();
  }
  IAPManager::Delivered(__this_00,(void *)0x0);
  iVar2 = *(int *)PTR_DAT_0127f0f4;
  if (cRam01424638 == '\0') {
    uVar1 = func_0x00e8f1d0(0x7c5,iVar2,0);
    *(undefined4 *)PTR_DAT_01283fd8 = uVar1;
    cRam01424638 = '\x01';
  }
  if (iVar2 == 0) {
    uVar1 = *(undefined4 *)PTR_DAT_01283fd8;
  }
  else {
    func_0x00e97d5c(&uStack_18,3,iVar2);
    uVar1 = (*(code *)*puStack_14)(uStack_18);
  }
  if (pcRam014249d8 == (code *)0x0) {
    pcRam014249d8 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                );
  }
  (*pcRam014249d8)(0,uVar1,0);
  return;
}



// int32_t IAPUI__get_IapProcessing (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1e0298

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int IAPUI::get_IapProcessing(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141e38c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e7d4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x312);
    *(int *)PTR_DAT_0127e7d4 = iVar1;
    cRam0141e38c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127e7d4;
  }
  return *(int *)(*(int *)(iVar1 + 0x50) + 0x18);
}



// void IAPUI__UpdatePrice (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1e02fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::UpdatePrice(IAPUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  Res2DManager *pRVar8;
  UnitUI *ui;
  int iVar9;
  int iVar10;
  UISliderIAP_UIIAPIcon *__this_00;
  System_String *pSVar11;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int extraout_r2;
  int iVar12;
  int extraout_r2_00;
  void *pvVar13;
  uint module;
  UnitUI *ui_00;
  UnityEngine_Rect UVar14;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_10;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar15;
  void *pvVar16;
  Anim *pAVar17;
  Frame *pFVar18;
  int iStack_c0;
  undefined1 auStack_bc [48];
  void *pvStack_8c;
  void *pvStack_88;
  Anim *pAStack_84;
  Frame *pFStack_80;
  undefined1 auStack_7c [32];
  void *pvStack_5c;
  longlong lStack_58;
  Anim *pAStack_50;
  Frame *pFStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  pvVar13 = (void *)0x141e394;
  if (cRam0141e394 == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4c5);
    cRam0141e394 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar7;
  }
  pvVar15 = (void *)0x0;
  pvVar16 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar17 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar18 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_58 = ZEXT48(pvVar16) << 0x20;
  pFStack_4c = pFVar18;
  pAStack_50 = pAVar17;
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    pvVar13 = pRVar8->vUI;
  }
  if (pRVar8 != (Res2DManager *)0x0 && pvVar13 != (void *)0x0) {
    if (*(uint *)((int)pvVar13 + 0xc) < 0x16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui_00 = *(UnitUI **)((int)pvVar13 + 100);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      pvVar13 = pRVar8->vUI;
    }
    if (pRVar8 != (Res2DManager *)0x0 && pvVar13 != (void *)0x0) {
      if (*(uint *)((int)pvVar13 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this->swapIAPList == (void *)0x0) {
        return;
      }
      ui = *(UnitUI **)((int)pvVar13 + 0x54);
      func_0x00e97d5c(&uStack_48,0x14);
      iVar9 = (*(code *)*puStack_44)(uStack_48);
      puVar6 = PTR_DAT_0127f0f0;
      puVar5 = PTR_DAT_0127f0a8;
      puVar4 = PTR_DAT_0127ccd8;
      puVar3 = PTR_DAT_0127ca98;
      puVar2 = PTR_DAT_0127c380;
      puVar1 = PTR_DAT_0127c378;
      if (iVar9 < 1) {
        return;
      }
      if (__this->swapIAPList != (void *)0x0) {
        iVar9 = 4;
        iStack_c0 = 0x10;
        do {
          func_0x00e97d5c(&uStack_48,0x1f);
          iVar10 = (*(code *)*puStack_44)(uStack_48,0);
          iVar12 = extraout_r2;
          if (iVar10 != 0) {
            iVar12 = *(int *)(iVar10 + 0x3c);
          }
          if (iVar10 == 0 || iVar12 == 0) break;
          module = iVar9 - 4;
          func_0x00e97d5c(&uStack_48,0x14);
          iVar12 = (*(code *)*puStack_44)(uStack_48);
          if (iVar12 <= (int)module) goto LAB_001e4946;
          if (__this->swapIAPList == (void *)0x0) break;
          func_0x00e97d5c(&uStack_48,0x1f);
          iVar10 = (*(code *)*puStack_44)(uStack_48,0);
          iVar12 = extraout_r2_00;
          if (iVar10 != 0) {
            iVar12 = *(int *)(iVar10 + 0x3c);
          }
          if (iVar10 == 0 || iVar12 == 0) break;
          func_0x00e97d5c(&uStack_48,0x1f);
          __this_00 = (UISliderIAP_UIIAPIcon *)(*(code *)*puStack_44)(uStack_48,module);
          if (__this_00 == (UISliderIAP_UIIAPIcon *)0x0) break;
          UISliderIAP.UIIAPIcon::ResetBackground(__this_00,ui_00,iVar9 + -2,(void *)0x0);
          UISliderIAP.UIIAPIcon::ResetBuyBtn(__this_00,ui_00,0,9,8,(void *)0x0);
          iVar12 = *(int *)puVar4;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar4;
          }
          iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x18);
          if (iVar12 == 0) break;
          if (*(uint *)(iVar12 + 0xc) <= module) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvStack_5c = *(void **)(iVar12 + iStack_c0);
          pvVar13 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&pvStack_5c);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar11 = System.String::Concat((void *)0x0,*(void **)puVar5,pvVar13,(void *)0x0);
          UISliderIAP.UIIAPIcon::SetBuyBtnText(__this_00,ui,1,pSVar11,(void *)0x0);
          if (ui_00 == (UnitUI *)0x0) break;
          UVar14 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_7c + 0x10),(int)ui_00,0,0,(void *)0x7);
          lStack_58 = auStack_7c._16_8_;
          pAStack_50 = (Anim *)auStack_7c._24_4_;
          pFStack_4c = (Frame *)auStack_7c._28_4_;
          iVar12 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x14);
          if (iVar12 == 0) break;
          if (*(uint *)(iVar12 + 0xc) <= module) {
            func_0x00e89b48();
            UVar14.m_XMin = (float)func_0x00e89944();
            UVar14.m_YMin = (float)extraout_var._0_4_;
            UVar14.m_Width = (float)extraout_var._4_4_;
            UVar14.m_Height = (float)extraout_var._8_4_;
          }
          if (0 < *(int *)(iVar12 + iVar9 * 4)) {
            iVar12 = *(int *)puVar4;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              UVar14.m_XMin = (float)func_0x00e97f1c();
              UVar14.m_YMin = (float)extraout_var_00._0_4_;
              UVar14.m_Width = (float)extraout_var_00._4_4_;
              UVar14.m_Height = (float)extraout_var_00._8_4_;
              iVar12 = *(int *)puVar4;
            }
            iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x14);
            if (iVar12 == 0) break;
            if (*(uint *)(iVar12 + 0xc) <= module) {
              func_0x00e89b48();
              UVar14.m_XMin = (float)func_0x00e89944();
              UVar14.m_YMin = (float)extraout_var_01._0_4_;
              UVar14.m_Width = (float)extraout_var_01._4_4_;
              UVar14.m_Height = (float)extraout_var_01._8_4_;
            }
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              UVar14.m_XMin = (float)func_0x00e97f1c();
              UVar14.m_YMin = (float)extraout_var_02._0_4_;
              UVar14.m_Width = (float)extraout_var_02._4_4_;
              UVar14.m_Height = (float)extraout_var_02._8_4_;
            }
            pSVar11 = System.Convert::ToString((void *)0x0,*(int *)(iVar12 + iVar9 * 4),(void *)0x0)
            ;
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              UVar14.m_XMin = (float)func_0x00e97f1c();
              UVar14.m_YMin = (float)extraout_var_03._0_4_;
              UVar14.m_Width = (float)extraout_var_03._4_4_;
              UVar14.m_Height = (float)extraout_var_03._8_4_;
            }
            pSVar11 = System.String::Concat
                                ((void *)0x0,*(System_String **)puVar6,pSVar11,(void *)0x0);
            UISliderIAP.UIIAPIcon::SetMithril(__this_00,ui,1,pSVar11,UVar14,(void *)lStack_58);
          }
          iVar12 = *(int *)puVar4;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar4;
          }
          iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x20);
          if (iVar12 == 0) break;
          if (*(uint *)(iVar12 + 0xc) <= module) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pSVar11 = *(System_String **)(iVar12 + iVar9 * 4);
          if (pSVar11 == (System_String *)0x0) break;
          iVar12 = System.String::get_Length(pSVar11,(void *)0x0);
          if ((0 < iVar12) || (iVar9 == 4)) {
            UISliderIAP.UIIAPIcon::ResetDecorate(__this_00,ui_00,1,module,(void *)0x0);
          }
          iVar12 = *(int *)puVar4;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar4;
          }
          iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x20);
          if (iVar12 == 0) break;
          if (*(uint *)(iVar12 + 0xc) <= module) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pSVar11 = *(System_String **)(iVar12 + iVar9 * 4);
          if (pSVar11 == (System_String *)0x0) break;
          iVar12 = System.String::get_Length(pSVar11,(void *)0x0);
          if (0 < iVar12) {
            __this_01 = UnitUI::GetModulePositionRect
                                  ((UnitUI *)auStack_7c,(int)ui_00,0,0,(void *)0x6);
            lStack_58 = auStack_7c._0_8_;
            pAStack_50 = (Anim *)auStack_7c._8_4_;
            pFStack_4c = (Frame *)auStack_7c._12_4_;
            iVar12 = *(int *)puVar4;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              __this_01.m_XMin = (float)func_0x00e97f1c();
              __this_01.m_YMin = (float)extraout_var_04._0_4_;
              __this_01.m_Width = (float)extraout_var_04._4_4_;
              __this_01.m_Height = (float)extraout_var_04._8_4_;
              iVar12 = *(int *)puVar4;
            }
            iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x1c);
            if (iVar12 == 0) break;
            if (*(uint *)(iVar12 + 0xc) <= module) {
              func_0x00e89b48();
              __this_01.m_XMin = (float)func_0x00e89944();
              __this_01.m_YMin = (float)extraout_var_05._0_4_;
              __this_01.m_Width = (float)extraout_var_05._4_4_;
              __this_01.m_Height = (float)extraout_var_05._8_4_;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              __this_01.m_XMin = (float)func_0x00e97f1c();
              __this_01.m_YMin = (float)extraout_var_06._0_4_;
              __this_01.m_Width = (float)extraout_var_06._4_4_;
              __this_01.m_Height = (float)extraout_var_06._8_4_;
            }
            pSVar11 = System.String::Concat
                                ((void *)0x0,*(System_String **)puVar5,
                                 *(System_String **)(iVar12 + iVar9 * 4),(void *)0x0);
            __this_02.m_XMin = UnityEngine.Rect::get_x(__this_01,&lStack_58);
            __this_02.m_YMin = (float)extraout_var_07._0_4_;
            __this_02.m_Width = (float)extraout_var_07._4_4_;
            __this_02.m_Height = (float)extraout_var_07._8_4_;
            __this_03.m_XMin = UnityEngine.Rect::get_y(__this_02,&lStack_58);
            __this_03.m_YMin = (float)extraout_var_08._0_4_;
            __this_03.m_Width = (float)extraout_var_08._4_4_;
            __this_03.m_Height = (float)extraout_var_08._8_4_;
            FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0xc1a00000c1a00000,2);
            __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,&lStack_58);
            __this_04.m_YMin = (float)extraout_var_09._0_4_;
            __this_04.m_Width = (float)extraout_var_09._4_4_;
            __this_04.m_Height = (float)extraout_var_09._8_4_;
            __this_05.m_XMin = UnityEngine.Rect::get_height(__this_04,&lStack_58);
            __this_05.m_YMin = (float)extraout_var_10._0_4_;
            __this_05.m_Width = (float)extraout_var_10._4_4_;
            __this_05.m_Height = (float)extraout_var_10._8_4_;
            pvStack_8c = pvVar15;
            pvStack_88 = pvVar16;
            pAStack_84 = pAVar17;
            pFStack_80 = pFVar18;
            UnityEngine.Rect::_ctor(__this_05,left,top,width,height,&pvStack_8c);
            UISliderIAP.UIIAPIcon::SetOriginal(__this_00,ui,2,pSVar11,__this_05,pvStack_8c);
            __this_06 = UnitUI::GetModulePositionRect
                                  ((UnitUI *)(auStack_bc + 0x20),(int)ui_00,0,0,(void *)0x5);
            lStack_58 = auStack_bc._32_8_;
            pAStack_50 = (Anim *)auStack_bc._40_4_;
            pFStack_4c = (Frame *)auStack_bc._44_4_;
            iVar12 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x20);
            if (iVar12 == 0) break;
            if (*(uint *)(iVar12 + 0xc) <= module) {
              func_0x00e89b48();
              __this_06.m_XMin = (float)func_0x00e89944();
              __this_06.m_YMin = (float)extraout_var_11._0_4_;
              __this_06.m_Width = (float)extraout_var_11._4_4_;
              __this_06.m_Height = (float)extraout_var_11._8_4_;
            }
            pSVar11 = System.String::Concat
                                ((void *)0x0,*(System_String **)puVar5,
                                 *(System_String **)(iVar12 + iVar9 * 4),(void *)0x0);
            __this_07.m_XMin = UnityEngine.Rect::get_x(__this_06,&lStack_58);
            __this_07.m_YMin = (float)extraout_var_12._0_4_;
            __this_07.m_Width = (float)extraout_var_12._4_4_;
            __this_07.m_Height = (float)extraout_var_12._8_4_;
            __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,&lStack_58);
            __this_08.m_YMin = (float)extraout_var_13._0_4_;
            __this_08.m_Width = (float)extraout_var_13._4_4_;
            __this_08.m_Height = (float)extraout_var_13._8_4_;
            FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1a00000c1a00000,2);
            __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,&lStack_58);
            __this_09.m_YMin = (float)extraout_var_14._0_4_;
            __this_09.m_Width = (float)extraout_var_14._4_4_;
            __this_09.m_Height = (float)extraout_var_14._8_4_;
            __this_10.m_XMin = UnityEngine.Rect::get_height(__this_09,&lStack_58);
            __this_10.m_YMin = (float)extraout_var_15._0_4_;
            __this_10.m_Width = (float)extraout_var_15._4_4_;
            __this_10.m_Height = (float)extraout_var_15._8_4_;
            auStack_bc._16_4_ = pvVar15;
            auStack_bc._20_4_ = pvVar16;
            auStack_bc._24_4_ = pAVar17;
            auStack_bc._28_4_ = pFVar18;
            UnityEngine.Rect::_ctor(__this_10,left_00,top_00,width_00,height_00,auStack_bc + 0x10);
            UISliderIAP.UIIAPIcon::SetSaving
                      (__this_00,ui,3,pSVar11,__this_10,(void *)auStack_bc._16_4_);
          }
          if (__this_00->m_buyBtn == (UINumericButton *)0x0) break;
          UIControl::set_Id((UIControl *)__this_00->m_buyBtn,module,(void *)0x0);
          UIControl::set_Id((UIControl *)__this_00,module,(void *)0x0);
          UIControl::set_Enable((UIControl *)__this_00,true,(void *)0x0);
          if (__this_00->m_background == (UIImage *)0x0) break;
          UVar14 = UIImage::get_Rect((UIImage *)auStack_bc,__this_00->m_background);
          UISliderIAP.UIIAPIcon::set_Rect(__this_00,UVar14,(void *)auStack_bc._0_4_);
          iVar9 = iVar9 + 1;
          iStack_c0 = iStack_c0 + 4;
        } while (__this->swapIAPList != (void *)0x0);
      }
    }
  }
  func_0x00e899f0();
LAB_001e4946:
  puVar1 = PTR_DAT_0127e7d4;
  iVar9 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar1;
  }
  *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x1c) = 0;
  return;
}



// void IAPUI__Draw (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1e0980

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::Draw(IAPUI *__this,void *method)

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



// bool IAPUI__HandleInput (IAPUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x1e0988

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool IAPUI::HandleInput(IAPUI *__this,UITouchInner touch,void *method)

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



// void IAPUI__HandleEvent (IAPUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1e09bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::HandleEvent(IAPUI *__this,UIControl *control,int command,float wparam,float lparam,
                       void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  IAPItem *__this_00;
  AudioManager *pAVar6;
  int iVar7;
  System_String *pSVar8;
  MessageBoxUI *__this_01;
  void *pvVar9;
  UIManager *pUVar10;
  IAPUI *__this_02;
  GameApp *pGVar11;
  Res2DManager *pRVar12;
  UserState *pUVar13;
  int iVar14;
  void *extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  byte flag;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *method_02;
  byte eventID;
  uint uVar15;
  UIPanelX *__this_03;
  void *pvVar16;
  NetLoadingUI *pNVar17;
  NetworkManager *__this_04;
  UINumeric *pUVar18;
  int iVar19;
  UIImage *pUVar20;
  UnitUI *ui;
  float fVar21;
  UnityEngine_Rect UVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uStackY_ec;
  undefined4 *puStackY_e8;
  UIPanelX *pUStackY_e4;
  NetworkManager *pNStackY_e0;
  undefined *puStackY_dc;
  void *****pppppvStackY_d8;
  undefined4 uStackY_d4;
  int iStack_cc;
  int aiStack_c8 [3];
  UIControl *pUStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  void ****ppppvStack_ac;
  undefined4 uStack_a8;
  System_DateTime SStack_a4;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  void ***pppvStack_8c;
  undefined4 uStack_88;
  void *in_stack_ffffff7c;
  void **ppvStack_6c;
  undefined4 uStack_68;
  void *in_stack_ffffff9c;
  void *apvStack_54 [4];
  float fStack_44;
  void *apvStack_40 [4];
  float fStack_30;
  undefined4 *puStack_2c;
  
  pvVar9 = (void *)command;
  if (cRam0141e39c == '\0') {
    uVar5 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4c8);
    *(undefined4 *)PTR_DAT_0127f0fc = uVar5;
    cRam0141e39c = '\x01';
    pvVar9 = extraout_r2;
  }
  puVar2 = PTR_DAT_0127e7f0;
  if ((UISliderIAP *)control == __this->swapIAP) {
    uVar23 = CONCAT44(method,method);
    if (command == 0) {
      pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar2 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar6 != (AudioManager *)0x0) {
        AudioManager::PlaySound
                  (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),(void *)0x0);
        puVar2 = PTR_DAT_0127cb44;
        bVar1 = __this->curTag;
        iVar19 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)puVar2;
        }
        iVar14 = *(int *)(iVar19 + 0x50);
        if ((uint)bVar1 == *(uint *)(iVar14 + 0x94)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar11 != (GameApp *)0x0) {
            bVar4 = GameApp::IsConnectedToInternet(pGVar11,(void *)0x0);
            puVar2 = PTR_DAT_0127e7f0;
            if (!bVar4) {
              return;
            }
            pNVar17 = __this->netLoadingUI;
            iVar19 = *(int *)PTR_DAT_0127e7f0;
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar2;
            }
            if (pNVar17 != (NetLoadingUI *)0x0) {
              NetLoadingUI::SetMessage
                        (pNVar17,0x16,*(byte *)(*(int *)(iVar19 + 0x50) + 0x2e),
                         *(byte *)(*(int *)(iVar19 + 0x50) + 0xf),in_stack_ffffff9c);
              if ((__this->netLoadingUI != (NetLoadingUI *)0x0) &&
                 (NetLoadingUI::Show(__this->netLoadingUI,0x708,method_01),
                 __this->itemList != (void *)0x0)) {
                uVar23 = FPToFixed(uVar23,0,0,3,0x20);
                fVar21 = (float)uVar23;
                func_0x00e97d5c(&fStack_30,0x1f);
                __this_00 = (IAPItem *)(*(code *)*puStack_2c)(fStack_30,fVar21);
                if (__this_00 != (IAPItem *)0x0) {
                  pSVar8 = IAPItem::get_ID(__this_00,(void *)0x0);
                  IAP::NowPurchaseProduct
                            ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127f0fc,(void *)0x0);
                  fStack_44 = fVar21;
                  pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&fStack_44);
                  UnityEngine.Debug::Log((void *)0x0,pvVar9,(void *)0x0);
                  puVar2 = PTR_DAT_0127e7d4;
                  iVar19 = *(int *)PTR_DAT_0127e7d4;
                  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar19 = *(int *)puVar2;
                  }
                  *(float *)(*(int *)(iVar19 + 0x50) + 0x18) = fVar21;
                  return;
                }
              }
            }
          }
        }
        else {
          bVar1 = __this->curTag;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)(*(int *)puVar2 + 0x50);
          }
          if ((uint)bVar1 != *(uint *)(iVar14 + 0x98)) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar13 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar13 != (UserState *)0x0)) {
            iVar19 = UserState::GetMithril(pUVar13,(void *)0x0);
            puVar3 = PTR_DAT_0127ccd8;
            iVar14 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar14 = *(int *)puVar3;
            }
            iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0x24);
            if (iVar14 != 0) {
              uVar23 = FPToFixed(uVar23,0,0,3,0x20);
              control = (UIControl *)uVar23;
              if (*(UIControl **)(iVar14 + 0xc) <= control) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar19 < *(int *)(iVar14 + (int)control * 4 + 0x10)) {
                return;
              }
              iVar19 = UserState::GetCash(pUVar13,(void *)0x0);
              iVar14 = *(int *)puVar3;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)puVar3;
              }
              iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0x28);
              if (iVar14 != 0) {
                if (*(UIControl **)(iVar14 + 0xc) <= control) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar7 = *(int *)puVar2;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar2;
                }
                if (*(int *)(*(int *)(iVar7 + 0x50) + 0x78) <
                    *(int *)(iVar14 + (int)control * 4 + 0x10) + iVar19) {
                  return;
                }
                iVar19 = *(int *)puVar3;
                if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar19 = *(int *)puVar3;
                }
                iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x24);
                if (iVar19 != 0) {
                  if (*(UIControl **)(iVar19 + 0xc) <= control) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  UserState::BuyWithMithril
                            (pUVar13,*(int *)(iVar19 + (int)control * 4 + 0x10),(void *)0x0);
                  iVar19 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x28);
                  if (iVar19 != 0) {
                    if (*(UIControl **)(iVar19 + 0xc) <= control) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar19 = *(int *)(iVar19 + (int)control * 4 + 0x10);
                    if (cRam0141da10 == '\x01') {
                      iVar14 = *(int *)PTR_DAT_0127cb44;
                    }
                    else {
                      iVar14 = func_0x00e8e7f8(0xd6,iVar19,0);
                      *(int *)PTR_DAT_0127cb44 = iVar14;
                      cRam0141da10 = '\x01';
                    }
                    pvVar9 = (void *)(uint)*(byte *)(iVar14 + 0xad);
                    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
                       (pvVar9 = *(void **)(iVar14 + 0x60), pvVar9 == (void *)0x0)) {
                      func_0x00e97f1c();
                      iVar14 = *(int *)PTR_DAT_0127cb44;
                      pvVar9 = extraout_r1;
                    }
                    iVar7 = *(int *)(*(int *)(iVar14 + 0x50) + 0x78);
                    iVar14 = UserState::GetCash(pUVar13,pvVar9);
                    iVar19 = UnityEngine.Mathf::Min((void *)0x0,iVar7,iVar14 + iVar19,(void *)0x0);
                    if (cRam0141da0c == '\0') {
                      uVar5 = func_0x00e8e7f8(0xd6);
                      *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
                      uVar5 = func_0x00e8f1d0(0x3a5);
                      *(undefined4 *)PTR_DAT_0127e6a0 = uVar5;
                      cRam0141da0c = '\x01';
                    }
                    puVar2 = PTR_DAT_0127cb44;
                    iVar14 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar14 = *(int *)puVar2;
                    }
                    iVar19 = UnityEngine.Mathf::Min
                                       ((void *)0x0,*(int *)(*(int *)(iVar14 + 0x50) + 0x78),iVar19,
                                        (void *)0x0);
                    pSVar8 = AntiCracking::CryptBufferStr
                                       ((void *)0x0,iVar19,*(System_String **)PTR_DAT_0127e6a0,
                                        (void *)0x0);
                    pUVar13->cash = pSVar8;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      if (command != 1) {
        return;
      }
      pvVar9 = __this->selectPageImg;
      if (pvVar9 != (void *)0x0) {
        uVar23 = FPToFixed(uVar23,0,0,3,0x20);
        uVar15 = 0;
        do {
          if (*(int *)((int)pvVar9 + 0xc) <= (int)uVar15) {
            pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            puVar2 = PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pAVar6 != (AudioManager *)0x0) {
              AudioManager::PlaySound
                        (pAVar6,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14),
                         (void *)0x0);
              return;
            }
            break;
          }
          if (__this->pageNavImg == (void *)0x0) break;
          bVar1 = __this->curTag;
          func_0x00e97d5c(&fStack_30,0x1f);
          iVar19 = (*(code *)*puStack_2c)(fStack_30,bVar1);
          if (iVar19 == 0) break;
          func_0x00e97d5c(&fStack_30,0x14);
          uVar5 = (*(code *)*puStack_2c)(fStack_30);
          uVar5 = ___modsi3((int)uVar23 + uVar15,uVar5);
          control = __this->selectPageImg;
          if (control == (UIControl *)0x0) break;
          if ((uint)control->m_Id <= uVar15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->pageNavImg == (void *)0x0) break;
          bVar1 = __this->curTag;
          func_0x00e97d5c(&fStack_30,0x1f);
          iVar19 = (*(code *)*puStack_2c)(fStack_30,bVar1);
          if (iVar19 == 0) break;
          func_0x00e97d5c(&fStack_30,0x1f);
          pvVar9 = (void *)(*(code *)*puStack_2c)(fStack_30,uVar5);
          if (pvVar9 == (void *)0x0) break;
          UVar22 = UIImage::get_Rect((UIImage *)apvStack_40,pvVar9);
          pUVar20 = (UIImage *)(&(control->m_Rect).m_XMin)[uVar15];
          if (pUVar20 == (UIImage *)0x0) break;
          UIImage::set_Rect(pUVar20,UVar22,apvStack_40[0]);
          uVar15 = uVar15 + 1;
          pvVar9 = __this->selectPageImg;
        } while (pvVar9 != (void *)0x0);
      }
    }
  }
  else if ((UIClickButton *)control == __this->backBtn) {
    pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar2 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar6 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar6,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 4),(void *)0x0);
      Close(__this,method_00);
      if (__this->m_Parent != (void *)0x0) {
        func_0x00e97d9c(&fStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_2c)(fStack_30,__this,0,0);
        return;
      }
    }
  }
  else if ((UIClickButton *)control == __this->restoreBtn) {
    pNVar17 = __this->netLoadingUI;
    iVar19 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar2;
    }
    if (pNVar17 != (NetLoadingUI *)0x0) {
      NetLoadingUI::SetMessage
                (pNVar17,0x16,*(byte *)(*(int *)(iVar19 + 0x50) + 0x2e),
                 *(byte *)(*(int *)(iVar19 + 0x50) + 0xf),in_stack_ffffff9c);
      if (__this->netLoadingUI != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(__this->netLoadingUI,0x708,method_02);
        pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar2 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pAVar6 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar6,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 4),(void *)0x0);
          puVar2 = PTR_DAT_0127e7d4;
          iVar19 = *(int *)PTR_DAT_0127e7d4;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)puVar2;
          }
          *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x18) = 10;
          if (puRam0141dc5c == (undefined *)0x0) {
            puRam0141dc5c = PTR_FUN_0127e3b4;
          }
          uVar5 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)PTR__objc_msgSend_012884dc)(uVar5,PTR_s_restoreProduct_01355934);
          return;
        }
      }
    }
  }
  else {
    pvVar16 = __this->categoryTxtBtn;
    if (pvVar16 != (void *)0x0) {
      iVar19 = 4;
      do {
        uVar15 = iVar19 - 4;
        if ((int)*(uint *)((int)pvVar16 + 0xc) <= (int)uVar15) {
          return;
        }
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar15) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar9 = extraout_r2_00;
        }
        if (*(UIControl **)((int)pvVar16 + iVar19 * 4) == control) {
          SetUIIAP(__this,(byte)uVar15,pvVar9);
          pvVar9 = __this->categoryTxtBtn;
          if (pvVar9 != (void *)0x0) {
            pUVar20 = __this->selectCategoryImg;
            if (*(uint *)((int)pvVar9 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar9 = *(void **)((int)pvVar9 + iVar19 * 4);
            if ((pvVar9 != (void *)0x0) &&
               (UVar22 = UIClickButton::get_Rect((UIClickButton *)apvStack_54,pvVar9),
               pUVar20 != (UIImage *)0x0)) {
              UIImage::set_Rect(pUVar20,UVar22,apvStack_54[0]);
              return;
            }
          }
          break;
        }
        pvVar16 = __this->categoryTxtBtn;
        iVar19 = iVar19 + 1;
      } while (pvVar16 != (void *)0x0);
    }
  }
  uVar23 = func_0x00e899f0();
  iVar19 = (int)((ulonglong)uVar23 >> 0x20);
  uStack_68 = 0x1e5109;
  ppvStack_6c = apvStack_40 + 0xe;
  if (cRam0141e4ac == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar5;
    cRam0141e4ac = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar8 = UIConstant::GetMessage((void *)0x0,iVar19,(void *)0x0);
  if (pSVar8 != (System_String *)0x0) {
    pSVar8 = System.String::Replace
                       (pSVar8,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    __this_01 = *(MessageBoxUI **)((int)uVar23 + 100);
    if (__this_01 != (MessageBoxUI *)0x0) {
      MessageBoxUI::CreateConfirm(__this_01,pSVar8,flag,eventID,in_stack_ffffff7c);
      return;
    }
  }
  uVar24 = func_0x00e899f0();
  __this_03 = (UIPanelX *)uVar24;
  uStack_88 = 0x1e51d7;
  uStack_94 = 0x141e4ac;
  pppvStack_8c = &ppvStack_6c;
  if (cRam0141e4a8 == '\x01') {
    iVar19 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iStack_98 = iVar19;
    iStack_90 = (int)uVar23;
    iVar19 = func_0x00e8e7f8(10);
    uVar23 = CONCAT44(iStack_98,iStack_90);
    *(int *)PTR_DAT_0127c1ec = iVar19;
    cRam0141e4a8 = '\x01';
  }
  iStack_98 = (int)((ulonglong)uVar23 >> 0x20);
  iStack_90 = (int)uVar23;
  __this_03[1].m_ClipRect.m_XMin = (float)((ulonglong)uVar24 >> 0x20);
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar23 = CONCAT44(iStack_98,iStack_90);
  }
  iStack_98 = (int)((ulonglong)uVar23 >> 0x20);
  iStack_90 = (int)uVar23;
  System.DateTime::get_Now(&SStack_a4,(void *)0x0,(void *)0x0);
  __this_03[1].m_Visible = (bool)(undefined1)SStack_a4.kind;
  __this_03[1].m_Enable = (bool)SStack_a4.kind._1_1_;
  __this_03[1].m_Clip = (bool)SStack_a4.kind._2_1_;
  __this_03[1].field_0x23 = SStack_a4.kind._3_1_;
  __this_03[1].m_Rect.m_Width = (float)(undefined4)SStack_a4.ticks._ticks;
  __this_03[1].m_Rect.m_Height = (float)SStack_a4.ticks._ticks._4_4_;
  pvVar9 = __this_03[1].klass;
  pUVar10 = (UIManager *)0x0;
  if (pvVar9 != (void *)0x0) {
    pUVar10 = *(UIManager **)((int)pvVar9 + 0x24);
  }
  if (pvVar9 != (void *)0x0 && pUVar10 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar10,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_03,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_03,true,(void *)0x0);
    UIPanelX::Show(__this_03,(void *)0x0);
    return;
  }
  __this_02 = (IAPUI *)func_0x00e899f0();
  uStack_a8 = 0x1e527f;
  uStack_b0 = 0x141e4a8;
  __this_04 = (NetworkManager *)0x141e3a0;
  pUStack_bc = control;
  ppppvStack_ac = &pppvStack_8c;
  uStack_b8 = uVar24;
  if (cRam0141e3a0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar5;
    uVar5 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar5;
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 != (GameApp *)0x0) {
    __this_04 = GameApp::GetNetworkManagerIAP(pGVar11,(void *)0x0);
    if (__this_04 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(__this_04,(void *)0x0);
    }
    __this_03 = (UIPanelX *)PTR_DAT_0127e7d4;
    iVar19 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)__this_03;
    }
    pvVar9 = (void *)(uint)*(byte *)(*(int *)(iVar19 + 0x50) + 0x1c);
    if ((pvVar9 != (void *)0x0) && (__this_04 != (NetworkManager *)0x0)) {
      UpdatePrice(__this_02,pvVar9);
    }
    UIPanelX::Update((UIPanelX *)__this_02,(void *)0x0);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      __this_04 = pRVar12->vUI;
    }
    if (pRVar12 != (Res2DManager *)0x0 && __this_04 != (NetworkManager *)0x0) {
      if (__this_04->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar19 = *(int *)puVar2;
      ui = *(UnitUI **)((int)&__this_04[1].port + 1);
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 != (GameApp *)0x0) {
        pUVar13 = GameApp::GetUserState(pGVar11,(void *)0x0);
        if (pUVar13 != (UserState *)0x0) {
          iVar19 = UserState::GetMithril(pUVar13,(void *)0x0);
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar11 != (GameApp *)0x0) {
            pUVar13 = GameApp::GetUserState(pGVar11,(void *)0x0);
            if (pUVar13 != (UserState *)0x0) {
              iVar14 = UserState::GetCash(pUVar13,(void *)0x0);
              pUVar18 = __this_02->cashNum;
              pvVar9 = extraout_r1_00;
              if (pUVar18 != (UINumeric *)0x0) {
                aiStack_c8[0] = iVar14;
                pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_c8);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar8 = System.String::Format
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar9,
                                    (void *)0x0);
                pSVar8 = System.String::Concat
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar8,
                                    (void *)0x0);
                UINumeric::SetNumeric(pUVar18,ui,1,pSVar8,(void *)0x0);
                pvVar9 = extraout_r1_01;
              }
              pUVar18 = __this_02->mithrilNum;
              if (pUVar18 != (UINumeric *)0x0) {
                iStack_cc = iVar19;
                pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_cc);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar8 = System.String::Format
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar9,
                                    (void *)0x0);
                pSVar8 = System.String::Concat
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar8,
                                    (void *)0x0);
                UINumeric::SetNumeric(pUVar18,ui,1,pSVar8,(void *)0x0);
                pvVar9 = extraout_r1_02;
              }
              GetPurchaseStatus(__this_02,pvVar9);
              return;
            }
          }
        }
      }
    }
  }
  iVar19 = func_0x00e899f0();
  uStackY_d4 = 0x1e554b;
  puStackY_dc = puVar2;
  pUStackY_e4 = __this_03;
  pNStackY_e0 = __this_04;
  pppppvStackY_d8 = &ppppvStack_ac;
  if (cRam0141e3a4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141e3a4 = '\x01';
  }
  puVar2 = PTR_DAT_0127e7d4;
  iVar14 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar2;
  }
  if (*(int *)(*(int *)(iVar14 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar14 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar14 == 0) {
    return;
  }
  if (iVar14 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar13 = GameApp::GetUserState(pGVar11,(void *)0x0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar13 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar13,*(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar19 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&uStackY_ec,0xd);
    (*(code *)*puStackY_e8)(uStackY_ec);
    if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_001e569c;
    pUVar10 = *(UIManager **)(*(int *)(iVar19 + 0x3c) + 0x24);
    if (pUVar10 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar14 = *(int *)puVar2;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar2;
  }
  *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar19 + 0x78) != 0) {
    func_0x00e97d5c(&uStackY_ec,0xd);
    (*(code *)*puStackY_e8)(uStackY_ec);
    iVar19 = *(int *)(iVar19 + 0x3c);
    pUVar10 = (UIManager *)0x0;
    if (iVar19 != 0) {
      pUVar10 = *(UIManager **)(iVar19 + 0x24);
    }
    if (iVar19 != 0 && pUVar10 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar10,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar23 = func_0x00e899f0();
  pvVar9 = (void *)uVar23;
  System.Object::_ctor(pvVar9,(void *)0x0);
  *(int *)((int)pvVar9 + 8) = (int)((ulonglong)uVar23 >> 0x20);
  *(undefined1 *)((int)pvVar9 + 0x10) = 0;
  return;
}



// void IAPUI__Update (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1e1280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::Update(IAPUI *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  GameApp *pGVar3;
  int iVar4;
  Res2DManager *pRVar5;
  UserState *pUVar6;
  int iVar7;
  System_String *pSVar8;
  UIManager *__this_00;
  void *pvVar9;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  undefined *unaff_r4;
  NetworkManager *__this_01;
  UINumeric *pUVar10;
  UnitUI *ui;
  undefined8 uVar11;
  undefined4 uStackY_48;
  undefined4 *puStackY_44;
  undefined *puStackY_40;
  NetworkManager *pNStackY_3c;
  undefined *puStackY_38;
  int iStackY_34;
  undefined4 uStackY_30;
  int iStack_28;
  undefined4 uStack_24;
  
  __this_01 = (NetworkManager *)0x141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar2;
    uVar2 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar2;
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 != (GameApp *)0x0) {
    __this_01 = GameApp::GetNetworkManagerIAP(pGVar3,(void *)0x0);
    if (__this_01 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(__this_01,(void *)0x0);
    }
    unaff_r4 = PTR_DAT_0127e7d4;
    iVar4 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)unaff_r4;
    }
    pvVar9 = (void *)(uint)*(byte *)(*(int *)(iVar4 + 0x50) + 0x1c);
    if ((pvVar9 != (void *)0x0) && (__this_01 != (NetworkManager *)0x0)) {
      UpdatePrice(__this,pvVar9);
    }
    UIPanelX::Update((UIPanelX *)__this,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 != (Res2DManager *)0x0) {
      __this_01 = pRVar5->vUI;
    }
    if (pRVar5 != (Res2DManager *)0x0 && __this_01 != (NetworkManager *)0x0) {
      if (__this_01->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)puVar1;
      ui = *(UnitUI **)((int)&__this_01[1].port + 1);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar3 != (GameApp *)0x0) &&
         (pUVar6 = GameApp::GetUserState(pGVar3,(void *)0x0), pUVar6 != (UserState *)0x0)) {
        iVar4 = UserState::GetMithril(pUVar6,(void *)0x0);
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar3 != (GameApp *)0x0) &&
           (pUVar6 = GameApp::GetUserState(pGVar3,(void *)0x0), pUVar6 != (UserState *)0x0)) {
          iVar7 = UserState::GetCash(pUVar6,(void *)0x0);
          pUVar10 = __this->cashNum;
          pvVar9 = extraout_r1;
          if (pUVar10 != (UINumeric *)0x0) {
            uStack_24 = iVar7;
            pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_24);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.String::Format
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar9,(void *)0x0);
            pSVar8 = System.String::Concat
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar8,(void *)0x0);
            UINumeric::SetNumeric(pUVar10,ui,1,pSVar8,(void *)0x0);
            pvVar9 = extraout_r1_00;
          }
          pUVar10 = __this->mithrilNum;
          if (pUVar10 != (UINumeric *)0x0) {
            iStack_28 = iVar4;
            pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_28);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.String::Format
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar9,(void *)0x0);
            pSVar8 = System.String::Concat
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar8,(void *)0x0);
            UINumeric::SetNumeric(pUVar10,ui,1,pSVar8,(void *)0x0);
            pvVar9 = extraout_r1_01;
          }
          GetPurchaseStatus(__this,pvVar9);
          return;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStackY_30 = 0x1e554b;
  puStackY_38 = puVar1;
  puStackY_40 = unaff_r4;
  pNStackY_3c = __this_01;
  iStackY_34 = (int)register0x00000054 + -8;
  if (cRam0141e3a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e3a4 = '\x01';
  }
  puVar1 = PTR_DAT_0127e7d4;
  iVar7 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar7 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar7 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar7 == 0) {
    return;
  }
  if (iVar7 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar6 = GameApp::GetUserState(pGVar3,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar6 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar6,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar4 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&uStackY_48,0xd);
    (*(code *)*puStackY_44)(uStackY_48);
    if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_001e569c;
    __this_00 = *(UIManager **)(*(int *)(iVar4 + 0x3c) + 0x24);
    if (__this_00 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar4 + 0x78) != 0) {
    func_0x00e97d5c(&uStackY_48,0xd);
    (*(code *)*puStackY_44)(uStackY_48);
    iVar4 = *(int *)(iVar4 + 0x3c);
    __this_00 = (UIManager *)0x0;
    if (iVar4 != 0) {
      __this_00 = *(UIManager **)(iVar4 + 0x24);
    }
    if (iVar4 != 0 && __this_00 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(__this_00,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar11 = func_0x00e899f0();
  pvVar9 = (void *)uVar11;
  System.Object::_ctor(pvVar9,(void *)0x0);
  *(int *)((int)pvVar9 + 8) = (int)((ulonglong)uVar11 >> 0x20);
  *(undefined1 *)((int)pvVar9 + 0x10) = 0;
  return;
}



// void IAPUI__GetPurchaseStatus (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1e154c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::GetPurchaseStatus(IAPUI *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  GameApp *__this_00;
  UserState *__this_01;
  UIManager *__this_02;
  UIStateManager *pUVar4;
  void *__this_03;
  undefined8 uVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141e3a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e3a4 = '\x01';
  }
  puVar1 = PTR_DAT_0127e7d4;
  iVar3 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar3 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar3 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar3 == 0) {
    return;
  }
  if (iVar3 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (GameApp *)0x0) goto LAB_001e569c;
    __this_01 = GameApp::GetUserState(__this_00,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (__this_01 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem
              (__this_01,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = 9;
    if (__this->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e569c;
    func_0x00e97d5c(&uStack_1c,0xd);
    (*(code *)*puStack_18)(uStack_1c);
    if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_001e569c;
    __this_02 = __this->stateMgr->m_UIManager;
    if (__this_02 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x18) = 9;
  if (__this->netLoadingUI != (NetLoadingUI *)0x0) {
    func_0x00e97d5c(&uStack_1c,0xd);
    (*(code *)*puStack_18)(uStack_1c);
    pUVar4 = __this->stateMgr;
    __this_02 = (UIManager *)0x0;
    if (pUVar4 != (UIStateManager *)0x0) {
      __this_02 = pUVar4->m_UIManager;
    }
    if (pUVar4 != (UIStateManager *)0x0 && __this_02 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(__this_02,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar5 = func_0x00e899f0();
  __this_03 = (void *)uVar5;
  System.Object::_ctor(__this_03,(void *)0x0);
  *(int *)((int)__this_03 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined1 *)((int)__this_03 + 0x10) = 0;
  return;
}



