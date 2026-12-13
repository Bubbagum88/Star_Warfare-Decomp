// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CustomizeUI__HandleEvent (CustomizeUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1db770

/* WARNING: Removing unreachable block (ram,0x0009110e) */
/* WARNING: Removing unreachable block (ram,0x00091248) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::HandleEvent
               (CustomizeUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  UnityEngine_Rect *pUVar1;
  ThirdPersonStandardCameraScript **ppTVar2;
  UITouchInner touch;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  void **ppvVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  char cVar10;
  IAPUI *pIVar11;
  byte bVar12;
  bool bVar13;
  System_Collections_ArrayList *__this_00;
  UnityEngine_GUILayoutEntry *pUVar14;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UISliderIAP_UIIAPIcon *pUVar15;
  int iVar16;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 uVar17;
  void *pvVar18;
  System_String *pSVar19;
  UnityEngine_GameObject *pUVar20;
  UI3DFrame *__this_01;
  System_String *newValue;
  Armor *dst;
  PlayerSkill *pPVar21;
  AchievementState *__this_02;
  Res2DManager *pRVar22;
  GameApp *pGVar23;
  int iVar24;
  IAPUI *pIVar25;
  NetworkManager *__this_03;
  GetMithrilPriceRequest *__this_04;
  UIImage *pUVar26;
  UIClickButton *pUVar27;
  FrUIText *pFVar28;
  IAPUI *extraout_r0_09;
  undefined4 extraout_r0_10;
  IAPUI *extraout_r0_11;
  int *piVar29;
  UINumeric *pUVar30;
  IAPUI *extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  IAPUI *extraout_r0_15;
  UISliderIAP *pUVar31;
  NetLoadingUI *pNVar32;
  UIManager *pUVar33;
  Shop *__this_05;
  undefined *extraout_r1;
  undefined *puVar34;
  UIControl *__this_06;
  undefined *extraout_r1_00;
  void *method_00;
  undefined *extraout_r1_01;
  byte *pbVar35;
  void *method_01;
  void *method_02;
  uint extraout_r1_02;
  UnitUI *ui;
  void *method_03;
  void *method_04;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  void *method_05;
  int extraout_r2_02;
  int iVar36;
  UIControl *pUVar37;
  void *method_06;
  void *extraout_r2_03;
  void *method_07;
  void *extraout_r2_04;
  code *pcVar38;
  void *method_08;
  void *method_09;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  int extraout_r3_02;
  void *method_10;
  UserState *pUVar39;
  UIBlock *pUVar40;
  undefined4 *puVar41;
  UserState *__this_07;
  undefined4 uVar42;
  void *pvVar43;
  IAPUI *pIVar44;
  UIStateManager *pUVar45;
  undefined4 *puVar46;
  UserState *unaff_r6;
  UserState *pUVar47;
  IAPUI *pIVar48;
  UISliderIAP_UIIAPIcon *pUVar49;
  IAPUI *ui_00;
  IAPUI *pIVar50;
  float value;
  float extraout_s0;
  float fVar51;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined1 auVar53 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_07 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_09 [12];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  UnityEngine_Rect __this_16;
  undefined8 uVar52;
  undefined1 extraout_var_10 [12];
  undefined1 auVar57 [16];
  undefined1 auVar64 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar58 [16];
  UnityEngine_Rect UVar59;
  undefined1 extraout_var_12 [12];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  UnityEngine_Color color;
  UnityEngine_Rect UVar62;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_20 [12];
  undefined1 auVar63 [16];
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
  float fVar65;
  float extraout_s7_02;
  float extraout_s7_03;
  float height;
  float height_00;
  undefined4 uVar66;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar70;
  undefined8 uVar71;
  undefined4 uStack_70c;
  undefined4 *puStack_708;
  undefined8 uStack_704;
  undefined4 uStack_6fc;
  UISliderIAP_UIIAPIcon *pUStack_6f8;
  int iStack_6f4;
  undefined4 *puStack_6f0;
  int iStack_6ec;
  undefined4 *******pppppppuStack_6e8;
  undefined4 uStack_6e4;
  UISliderIAP_UIIAPIcon *in_stack_fffff920;
  undefined4 *method_11;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  undefined4 uStack_6a4;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined4 *puStack_698;
  undefined4 uStack_694;
  undefined4 *puStack_690;
  UIPanelX *pUStack_68c;
  undefined1 auStack_688 [4];
  UISliderIAP_UIIAPIcon *pUStack_684;
  undefined *puStack_670;
  undefined *puStack_66c;
  undefined4 *******pppppppuStack_668;
  undefined *puStack_664;
  undefined1 *puStack_660;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  UISliderIAP_UIIAPIcon *pUStack_648;
  undefined4 *puStack_644;
  UISliderIAP_UIIAPIcon *pUStack_640;
  undefined4 uStack_63c;
  UISliderIAP_UIIAPIcon *pUStack_638;
  undefined4 *puStack_634;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  UIImage *******pppppppUStack_5d8;
  undefined4 uStack_5d4;
  UISliderIAP_UIIAPIcon *pUStack_5d0;
  undefined4 *puStack_5cc;
  UISliderIAP_UIIAPIcon *pUStack_5c8;
  undefined4 uStack_5c4;
  UISliderIAP_UIIAPIcon *pUStack_5c0;
  int iStack_5bc;
  void *pvStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 *puStack_5a4;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined4 uStack_560;
  IAPUI *pIStack_55c;
  IAPUI *pIStack_558;
  int iStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  UIImage ******ppppppUStack_548;
  undefined4 uStack_544;
  undefined4 *puStack_540;
  undefined4 *puStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 *puStack_514;
  undefined4 uStack_510;
  undefined4 *puStack_50c;
  UIPanelX *pUStack_508;
  undefined1 auStack_504 [4];
  undefined4 uStack_500;
  undefined *puStack_4ec;
  undefined *puStack_4e8;
  UIImage ******ppppppUStack_4e4;
  undefined *puStack_4e0;
  undefined1 *puStack_4dc;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  UIImage *****pppppUStack_478;
  undefined4 uStack_474;
  undefined1 auStack_470 [12];
  undefined *puStack_464;
  IAPUI *pIStack_460;
  undefined4 *puStack_45c;
  undefined4 *puStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 *puStack_400;
  undefined4 uStack_3fc;
  undefined4 *puStack_3f8;
  undefined4 uStack_3f4;
  undefined4 *puStack_3f0;
  undefined4 uStack_3ec;
  undefined4 *puStack_3e8;
  undefined4 uStack_3e4;
  undefined4 *puStack_3e0;
  undefined4 uStack_3dc;
  undefined4 *puStack_3d8;
  undefined4 uStack_3d4;
  undefined4 *puStack_3d0;
  UIPanelX *pUStack_3cc;
  undefined4 uStack_3c8;
  undefined1 auStack_3c4 [4];
  undefined4 *puStack_3c0;
  undefined *puStack_3ac;
  undefined *puStack_3a8;
  UIImage *****pppppUStack_3a4;
  undefined *puStack_3a0;
  undefined1 *puStack_39c;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  UIImage ****ppppUStack_338;
  undefined4 uStack_334;
  UIImage ***pppUStack_330;
  undefined4 uStack_32c;
  UIImage **ppUStack_328;
  undefined4 uStack_324;
  uint uStack_2ec;
  undefined1 auStack_2e8 [32];
  undefined1 auStack_2c8 [32];
  void *pvStack_2a8;
  undefined1 auStack_2a4 [36];
  undefined1 auStack_280 [32];
  UnityEngine_Rect UStack_260;
  UnityEngine_Vector2 UStack_250;
  void *pvStack_248;
  int iStack_244;
  UnityEngine_Rect UStack_240;
  UnityEngine_Rect UStack_230;
  UnityEngine_Rect UStack_220;
  undefined1 auStack_210 [32];
  undefined1 auStack_1f0 [40];
  void *apvStack_1c8 [4];
  UnityEngine_Vector2 UStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  void *pvStack_168;
  undefined4 *puStack_164;
  undefined8 uStack_160;
  undefined1 auStack_158 [8];
  UIImage *pUStack_110;
  void *pvStack_10c;
  undefined8 uStack_108;
  UserState *pUStack_100;
  UserState *pUStack_fc;
  UINumeric *pUStack_f8;
  undefined4 uStack_f4;
  NetLoadingUI *in_stack_ffffff10;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [32];
  UnityEngine_Rect UStack_b0;
  float fStack_a0;
  undefined4 *puStack_9c;
  UserState *pUStack_98;
  undefined1 auStack_94 [4];
  UserState *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  UINumeric *pUStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  pUVar30 = (UINumeric *)((int)register0x00000054 + -8);
  uStack_60 = in_q4._0_8_;
  uStack_58 = in_q4._8_8_;
  puStack_6c = auStack_d0 + -0x20;
  pUVar39 = (UserState *)0x141e360;
  __this_07 = (UserState *)(uint)bRam0141e360;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b134;
  puStack_70 = &UNK_001dfd8f;
  pUStack_98 = (UserState *)__this;
  pUStack_74 = pUVar30;
  __Unwind_SjLj_Register(auStack_94);
  puVar34 = extraout_r1_00;
  if (__this_07 == (UserState *)0x0) {
    unaff_r6 = (UserState *)0xffffffff;
    pUStack_90 = (UserState *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x399);
    *(undefined4 *)PTR_DAT_0127ece4 = uVar17;
    pUStack_90 = (UserState *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x39a);
    *(undefined4 *)PTR_DAT_0127d1cc = uVar17;
    pUStack_90 = (UserState *)0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    pUStack_90 = (UserState *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    pUStack_90 = (UserState *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar17;
    pUStack_90 = (UserState *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar17;
    pUStack_90 = (UserState *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar17;
    pUStack_90 = (UserState *)0xffffffff;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    pUStack_90 = (UserState *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
    pUStack_90 = (UserState *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    pUStack_90 = (UserState *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800001da);
    *(undefined4 *)PTR_DAT_0127d2a0 = uVar17;
    pUStack_90 = (UserState *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800001db);
    *(undefined4 *)PTR_DAT_0127d180 = uVar17;
    pUStack_90 = (UserState *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800001dc);
    *(undefined4 *)PTR_DAT_0127d134 = uVar17;
    pUStack_90 = (UserState *)0xffffffff;
    uVar17 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar17;
    pUStack_90 = (UserState *)0xffffffff;
    uVar17 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar17;
    pUStack_90 = (UserState *)0xffffffff;
    uVar17 = func_0x00e8f1d0(0x4b0);
    *(undefined4 *)PTR_DAT_0127f09c = uVar17;
    pUStack_90 = (UserState *)0xffffffff;
    uVar17 = func_0x00e8f1d0(0x4c0);
    *(undefined4 *)PTR_DAT_0127f0dc = uVar17;
    pUStack_90 = (UserState *)0xffffffff;
    uVar17 = func_0x00e8f1d0(0x4c1);
    puVar34 = PTR_DAT_0127f0e0;
    bRam0141e360 = 1;
    *(undefined4 *)PTR_DAT_0127f0e0 = uVar17;
    __this_07 = (UserState *)command;
  }
  UVar62.m_XMin = 0.0;
  UVar62.m_YMin = 0.0;
  UVar62.m_Width = 0.0;
  UVar62.m_Height = 0.0;
  UStack_b0.m_XMin = 0.0;
  UStack_b0.m_YMin = 0.0;
  UStack_b0.m_Width = 0.0;
  UStack_b0.m_Height = 0.0;
  if (control == (UIControl *)pUStack_98->gametime) {
    __this_07 = (UserState *)0xffffffff;
    unaff_r6 = pUStack_98->version;
    pUStack_90 = (UserState *)0xffffffff;
    pUVar39 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
    pUStack_90 = (UserState *)0xffffffff;
    AdsUI::_ctor((AdsUI *)pUVar39,(UIStateManager *)unaff_r6,method_05);
    pUStack_98->discountweapon = (int)pUVar39;
    if (pUVar39 == (UserState *)0x0) goto LAB_001e0ca8;
    pUStack_90 = (UserState *)0xffffffff;
    AdsUI::Create((AdsUI *)pUVar39,method_00);
    pUVar47 = pUStack_98;
    pvVar18 = pUStack_98->version;
    iVar36 = extraout_r2_02;
    if (pvVar18 != (void *)0x0) {
      iVar36 = *(int *)((int)pvVar18 + 0x28);
    }
    if (pvVar18 != (void *)0x0 && iVar36 != 0) {
      unaff_r6 = (UserState *)0xffffffff;
      pUVar39 = (UserState *)pUStack_98->discountweapon;
      pUStack_90 = (UserState *)0xffffffff;
      func_0x00e97d5c(&fStack_a0,6);
      pUStack_90 = (UserState *)0xffffffff;
      (*(code *)*puStack_9c)(fStack_a0,pUVar39);
      __this_07 = pUVar47;
      if (pUVar47->discountweapon != 0) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e97d5c(&fStack_a0,0xe);
        pUStack_90 = (UserState *)0xffffffff;
        (*(code *)*puStack_9c)(fStack_a0);
        puVar34 = extraout_r1_01;
        goto LAB_001dfa30;
      }
      goto LAB_001e0ca2;
    }
    goto LAB_001e0c92;
  }
LAB_001dfa30:
  puVar7 = PTR_DAT_0127e7f0;
  if (control == pUStack_98->advertVersion) {
    if ((UI3DFrame *)pUStack_98->storageInfo == (UI3DFrame *)0x0) goto LAB_001e0c92;
    pUVar39 = (UserState *)0xffffffff;
    pUStack_90 = (UserState *)0xffffffff;
    pUVar20 = UI3DFrame::GetModel((UI3DFrame *)pUStack_98->storageInfo,(void *)0x0);
    if (pUVar20 != (UnityEngine_GameObject *)0x0) {
      pUStack_90 = (UserState *)0xffffffff;
      UnityEngine.GameObject::SetActiveRecursively(pUVar20,false,(void *)0x0);
      pUVar20 = *(UnityEngine_GameObject **)((int)&(pUStack_98->soloSuccBossTime).ticks._ticks + 4);
      if (pUVar20 != (UnityEngine_GameObject *)0x0) {
        pUVar39 = (UserState *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        UnityEngine.GameObject::SetActiveRecursively(pUVar20,false,(void *)0x0);
        if (pUStack_98->musicVolume == 0.0) goto LAB_001e0c9c;
        pvVar18 = *(void **)((int)pUStack_98->musicVolume + 0x3c);
        if (pvVar18 != (void *)0x0) {
          pUStack_90 = (UserState *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&UStack_b0,pvVar18);
          puVar7 = PTR_DAT_0127d180;
          puVar34 = PTR_DAT_0127d134;
          while( true ) {
            pUStack_90 = (UserState *)0x6;
            bVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&UStack_b0,*(void **)puVar34);
            if (!bVar13) break;
            pUStack_90 = (UserState *)0x7;
            pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&UStack_b0,*(void **)puVar7);
            if (pUVar14 == (UnityEngine_GUILayoutEntry *)0x0) {
              pUStack_90 = (UserState *)0x1;
              pUVar14 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
            }
            __this_01 = (UI3DFrame *)pUVar14[1].maxWidth;
            if (__this_01 == (UI3DFrame *)0x0) {
              pUStack_90 = (UserState *)0x2;
              __this_01 = (UI3DFrame *)func_0x00e899f0();
            }
            pUStack_90 = (UserState *)0x3;
            pUVar20 = UI3DFrame::GetModel(__this_01,(void *)0x0);
            if (pUVar20 == (UnityEngine_GameObject *)0x0) {
              pUStack_90 = (UserState *)0x4;
              pUVar20 = (UnityEngine_GameObject *)func_0x00e899f0();
            }
            pUStack_90 = (UserState *)0x5;
            UnityEngine.GameObject::SetActiveRecursively(pUVar20,false,(void *)0x0);
          }
          control = (UIControl *)0x0;
          __this_07 = (UserState *)0x1;
          UVar62.m_Width = UStack_b0.m_Width;
          UVar62.m_Height = UStack_b0.m_Height;
          UVar62.m_XMin = UStack_b0.m_XMin;
          UVar62.m_YMin = UStack_b0.m_YMin;
          unaff_r6 = (UserState *)0xffffffff;
          auStack_d0._16_4_ = UStack_b0.m_XMin;
          auStack_d0._20_4_ = UStack_b0.m_YMin;
          auStack_d0._24_4_ = UStack_b0.m_Width;
          auStack_d0._28_4_ = UStack_b0.m_Height;
          pUStack_90 = (UserState *)0xffffffff;
          iVar36 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1cc);
          if (iVar36 == 0) goto LAB_001e0ca2;
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e97d9c(&fStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
          pUStack_90 = (UserState *)0xffffffff;
          (*(code *)*puStack_9c)(fStack_a0);
          pUVar39 = (UserState *)0x1;
          if (pUStack_98->version != (void *)0x0) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97d5c(&fStack_a0,7);
            pUStack_90 = (UserState *)0xffffffff;
            (*(code *)*puStack_9c)(fStack_a0);
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            pUStack_90 = (UserState *)0xffffffff;
            UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
            goto LAB_001e0c76;
          }
        }
      }
      goto LAB_001e0c92;
    }
  }
  else {
    if (control != pUStack_98->displayVersion) {
      in_q4._0_8_ = CONCAT44(method,method);
      if (control == *(UIControl **)&pUStack_98->bPlayMusic) {
        if (command != 1) goto LAB_001e0c76;
        bVar12 = *(byte *)((int)&pUStack_98->bossDate + 1);
        UVar62._0_8_ = CONCAT35(0,CONCAT14(bVar12,(uint)bVar12));
        uVar52 = FixedToFP(UVar62._0_8_,0,1,0,0x20);
        if ((float)uVar52 == (float)method) goto LAB_001e0c76;
        pUVar39 = pUStack_98->succCoopBoss;
        unaff_r6 = pUStack_98->succSoloBoss;
        if (unaff_r6 != (UserState *)0x0) {
          uVar52 = FPToFixed(in_q4._0_8_,0,0,3,0x20);
          __this_07 = (UserState *)uVar52;
          if (unaff_r6->serverVersion <= __this_07) {
            control = (UIControl *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89944();
          }
          ppvVar5 = &unaff_r6->advertVersion;
          if (ppvVar5[(int)__this_07] != (void *)0x0) {
            unaff_r6 = (UserState *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            command = 0;
            UVar59 = UIImage::get_Rect((UIImage *)auStack_d0,ppvVar5[(int)__this_07]);
            if (pUVar39 == (UserState *)0x0) goto LAB_001e0ca2;
            pUStack_90 = (UserState *)0xffffffff;
            UIImage::set_Rect((UIImage *)pUVar39,UVar59,(void *)auStack_d0._0_4_);
            *(char *)((int)&pUStack_98->bossDate + 2) = (char)uVar52;
            method = (void *)auStack_d0._12_4_;
            if ((UISliderAvatar *)pUStack_98->musicVolume != (UISliderAvatar *)0x0) {
              pUStack_90 = (UserState *)0xffffffff;
              UISliderAvatar::SetState((UISliderAvatar *)pUStack_98->musicVolume,2,(void *)0x0);
              pUStack_90 = (UserState *)0xffffffff;
              pUVar47 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
              __this_07 = (UserState *)PTR_DAT_0127e1d0;
              if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                pUStack_90 = (UserState *)0xffffffff;
                func_0x00e97f1c();
              }
              pUVar39 = (UserState *)0x0;
              if (pUVar47 != (UserState *)0x0) {
                pSVar19 = *(System_String **)(*(int *)(*(int *)__this_07 + 0x50) + 0x14);
                goto LAB_001e03de;
              }
            }
          }
        }
        goto LAB_001e0c92;
      }
      if (control == pUStack_98->md5Key) {
        pUVar45 = pUStack_98->version;
        if (pUVar45 != (UIStateManager *)0x0) {
          iVar36 = 5;
          goto LAB_001e0c6e;
        }
        goto LAB_001e0c92;
      }
      if (control == (UIControl *)pUStack_98->musicVolume) {
        if (command != 2) goto LAB_001e0c76;
        pUVar39 = *(UserState **)((int)&pUStack_98->bossDate + 4);
        if (pUVar39 != (UserState *)0x0) {
          __this_07 = (UserState *)(uint)*(byte *)((int)&pUStack_98->bossDate + 1);
          if (pUVar39->serverVersion <= __this_07) {
            unaff_r6 = (UserState *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89944();
          }
          pUVar47 = pUStack_98;
          uVar52 = FPToFixed(in_q4._0_8_,0,0,3,0x20);
          (&((UnityEngine_Rect *)&pUVar39->advertVersion)->m_XMin)[(int)__this_07] = (float)uVar52;
          if ((UIAvatar3D *)pUStack_98->storageInfo != (UIAvatar3D *)0x0) {
            pUStack_90 = (UserState *)0xffffffff;
            UIAvatar3D::ChangeAvatar
                      ((UIAvatar3D *)pUStack_98->storageInfo,
                       *(void **)((int)&pUStack_98->bossDate + 4),(void *)0x0);
            pUStack_90 = (UserState *)0xffffffff;
            pPVar21 = InitSkills((CustomizeUI *)pUStack_98,*(void **)((int)&pUVar47->bossDate + 4),
                                 method_06);
            *(PlayerSkill **)&pUStack_98->bFirstLunchApp = pPVar21;
            *(undefined1 *)&pUStack_98->rewardNumber = 1;
            unaff_r6 = (UserState *)(uint)*(byte *)((int)&pUStack_98->bossDate + 1);
            pUStack_90 = (UserState *)0xffffffff;
            pUVar39 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
            __this_07 = (UserState *)PTR_DAT_0127e1d0;
            iVar36 = *(int *)PTR_DAT_0127e1d0;
            pUVar47 = pUVar39;
            if (unaff_r6 == (UserState *)0x5) {
              if (((*(ushort *)(iVar36 + 0xac) & 0x100) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
                pUStack_90 = (UserState *)0xffffffff;
                func_0x00e97f1c();
              }
              if (pUVar39 != (UserState *)0x0) {
                pSVar19 = *(System_String **)(*(int *)(*(int *)__this_07 + 0x50) + 0x18);
LAB_001e03de:
                pUStack_90 = (UserState *)0xffffffff;
                AudioManager::PlaySound((AudioManager *)pUVar47,pSVar19,(void *)0x0);
                goto LAB_001e0c76;
              }
            }
            else {
              if (((*(ushort *)(iVar36 + 0xac) & 0x100) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
                pUStack_90 = (UserState *)0xffffffff;
                func_0x00e97f1c();
              }
              if (pUVar39 != (UserState *)0x0) {
                pSVar19 = *(System_String **)(*(int *)(*(int *)__this_07 + 0x50) + 0x1c);
                goto LAB_001e03de;
              }
            }
          }
        }
        goto LAB_001e0c92;
      }
      if (control == *(UIControl **)&pUStack_98->bPurchaseRookie) {
        if (*(char *)((int)&pUStack_98->bossDate + 1) != '\x05' || command != 9) goto LAB_001e0c76;
        if (pUStack_98->serverVersion == (UserState *)0x0) goto LAB_001e0c92;
        unaff_r6 = (UserState *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        pUVar39 = UserState::GetWeapons(pUStack_98->serverVersion,(void *)0x0);
        __this_07 = *(UserState **)((int)&pUStack_98->bossDate + 4);
        if (__this_07 != (UserState *)0x0) {
          if (__this_07->serverVersion < (void *)0x6) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89944();
          }
          unaff_r6 = (UserState *)0xffffffff;
          if (pUVar39 != (UserState *)0x0) {
            unaff_r6 = (UserState *)0xffffffff;
            __this_07 = __this_07->avatar;
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97d5c(&fStack_a0,0x1f,pUVar39);
            pUStack_90 = (UserState *)0xffffffff;
            pUVar39 = (UserState *)(*(code *)*puStack_9c)(fStack_a0,__this_07);
            if (pUVar39 == (UserState *)0x0) goto LAB_001e0ca2;
            pUStack_90 = (UserState *)0xffffffff;
            bVar12 = Weapon::get_Level((Weapon *)pUVar39,(void *)0x0);
            if (bVar12 != 0) {
              pUStack_90 = (UserState *)0xffffffff;
              bVar12 = Weapon::get_Level((Weapon *)pUVar39,(void *)0x0);
              unaff_r6 = (UserState *)PTR_DAT_0127cb44;
              iVar36 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
                pUStack_90 = (UserState *)0xffffffff;
                func_0x00e97f1c();
                iVar36 = *(int *)unaff_r6;
              }
              if ((int)(uint)bVar12 < *(int *)(*(int *)(iVar36 + 0x50) + 0x84)) {
                unaff_r6 = (UserState *)0xffffffff;
                pUStack_90 = (UserState *)0xffffffff;
                bVar12 = Weapon::get_Level((Weapon *)pUVar39,(void *)0x0);
                pUStack_90 = (UserState *)0xffffffff;
                func_0x00e97d5c(&fStack_a0,0xf,pUVar39);
                pUStack_90 = (UserState *)0xffffffff;
                uVar17 = (*(code *)*puStack_9c)(fStack_a0,bVar12 + 1);
                pUStack_90 = (UserState *)0xffffffff;
                func_0x00e97d5c(&fStack_a0,0xe,pUVar39);
                uVar70 = in_q4._8_8_;
                uVar52 = CONCAT44(uVar17,uVar17);
                pUStack_90 = (UserState *)0xffffffff;
                uVar17 = (*(code *)*puStack_9c)(fStack_a0);
                __this_07 = (UserState *)PTR_DAT_0127ccd8;
                UVar62._0_8_ = CONCAT44(uVar17,uVar17);
                in_q4._0_8_ = FloatVectorSub(uVar52,UVar62._0_8_,2,0x20);
                in_q4._8_8_ = uVar70;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  pUStack_90 = (UserState *)0xffffffff;
                  func_0x00e97f1c();
                }
                pUStack_90 = (UserState *)0xffffffff;
                pSVar19 = UIConstant::GetMessage((void *)0x0,0xf,(void *)0x0);
                if (pSVar19 != (System_String *)0x0) {
                  uVar52 = FPToFixed(in_q4._0_8_,0,0,3,0x20);
                  control = (UIControl *)0xffffffff;
                  pUStack_90 = (UserState *)0xffffffff;
                  pSVar19 = System.String::Replace
                                      (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                                       *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                  __this_07 = *(UserState **)(*(int *)(*(int *)__this_07 + 0x50) + 0x2ac);
                  pUStack_90 = (UserState *)0xffffffff;
                  uStack_d4 = (int)uVar52;
                  unaff_r6 = (UserState *)
                             func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_d4);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    pUStack_90 = (UserState *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pUStack_90 = (UserState *)0xffffffff;
                  newValue = System.String::Concat
                                       ((void *)0x0,*(void **)PTR_DAT_0127f09c,unaff_r6,(void *)0x0)
                  ;
                  pUVar39 = (UserState *)0x0;
                  if (pSVar19 != (System_String *)0x0) {
                    pUStack_90 = (UserState *)0xffffffff;
                    pUVar39 = (UserState *)
                              System.String::Replace
                                        (pSVar19,(System_String *)__this_07,newValue,(void *)0x0);
                    unaff_r6 = (UserState *)PTR_DAT_0127e7f0;
                    __this_07 = (UserState *)pUStack_98->discountstatus;
                    iVar36 = *(int *)PTR_DAT_0127e7f0;
                    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
                      pUStack_90 = (UserState *)0xffffffff;
                      func_0x00e97f1c();
                      iVar36 = *(int *)unaff_r6;
                    }
                    if (__this_07 != (UserState *)0x0) {
                      unaff_r6 = (UserState *)0xffffffff;
                      pUStack_90 = (UserState *)0xffffffff;
                      MessageBoxUI::CreateQuery
                                ((MessageBoxUI *)__this_07,(System_String *)pUVar39,
                                 (*(byte **)(iVar36 + 0x50))[0x2d],**(byte **)(iVar36 + 0x50),
                                 in_stack_ffffff10);
                      if (pUStack_98->discountstatus == 0) goto LAB_001e0ca2;
                      pUStack_90 = (UserState *)0xffffffff;
                      func_0x00e97d5c(&fStack_a0,0xe);
                      pUStack_90 = (UserState *)0xffffffff;
                      (*(code *)*puStack_9c)(fStack_a0);
                      goto LAB_001e02f4;
                    }
                  }
                }
                goto LAB_001e0c92;
              }
            }
LAB_001e02f4:
            pUStack_90 = (UserState *)0xffffffff;
            pUVar47 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
            __this_07 = (UserState *)PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            pUVar39 = (UserState *)0x0;
            if (pUVar47 != (UserState *)0x0) {
              pSVar19 = (System_String *)**(undefined4 **)(*(int *)__this_07 + 0x50);
              goto LAB_001e03de;
            }
          }
          goto LAB_001e0c92;
        }
        goto LAB_001e0ca2;
      }
      if (control == *(UIControl **)&pUStack_98->bInit) {
        pvVar18 = pUStack_98->version;
        pUVar33 = (UIManager *)0x0;
        if (pvVar18 != (void *)0x0) {
          pUVar33 = *(UIManager **)((int)pvVar18 + 0x24);
        }
        if (pvVar18 == (void *)0x0 || pUVar33 == (UIManager *)0x0) goto LAB_001e0c92;
        pUVar39 = (UserState *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        UIManager::SetEnable(pUVar33,false,(void *)0x0);
        if (*(RefuelUI **)&pUStack_98->bTwitter == (RefuelUI *)0x0) goto LAB_001e0c9c;
        pUStack_90 = (UserState *)0xffffffff;
        RefuelUI::Init(*(RefuelUI **)&pUStack_98->bTwitter,method_01);
        pvVar18 = *(void **)&pUStack_98->bTwitter;
LAB_001e0420:
        pUVar39 = (UserState *)0xffffffff;
        if (pvVar18 == (void *)0x0) goto LAB_001e0c92;
        uVar17 = 0xe;
LAB_001e0430:
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e97d5c(&fStack_a0,uVar17);
        pcVar38 = (code *)*puStack_9c;
LAB_001e043c:
        pUStack_90 = (UserState *)0xffffffff;
        (*pcVar38)(fStack_a0);
        goto LAB_001e0c76;
      }
      if (control == pUStack_98->avatar) {
        if (pUStack_98->discounttime != (IAPUI *)0x0) {
          pUVar39 = (UserState *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          IAPUI::Create(pUStack_98->discounttime,puVar34);
          pIVar25 = pUStack_98->discounttime;
          if (pIVar25 != (IAPUI *)0x0) {
            iVar36 = 0;
            pvVar18 = extraout_r2_03;
LAB_001e0416:
            pUStack_90 = (UserState *)0xffffffff;
            IAPUI::SetSelection(pIVar25,iVar36,pvVar18);
            pvVar18 = pUStack_98->discounttime;
            goto LAB_001e0420;
          }
          goto LAB_001e0c9c;
        }
        goto LAB_001e0c92;
      }
      pUVar37 = *(UIControl **)&pUStack_98->bTwitter;
      if (control == pUVar37) {
        if (command != 0) {
          if (pUVar37 != (UIControl *)0x0) {
            pUVar39 = (UserState *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97d5c(&fStack_a0,0xd);
            pUStack_90 = (UserState *)0xffffffff;
            (*(code *)*puStack_9c)(fStack_a0);
            pvVar18 = pUStack_98->version;
            if (pvVar18 != (void *)0x0) goto code_r0x001e0470;
            goto LAB_001e0c9c;
          }
          goto LAB_001e0c92;
        }
        pUVar47 = pUStack_98;
        if (pUVar37 != (UIControl *)0x0) {
          pUVar47 = pUStack_98->serverVersion;
        }
        if (pUVar37 == (UIControl *)0x0 || pUVar47 == (UserState *)0x0) goto LAB_001e0c92;
        __this_07 = (UserState *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        UserState::Buy(pUVar47,(int)pUVar37[2].m_Rect.m_XMin,(void *)0x0);
        pUVar39 = pUStack_98->serverVersion;
        if (pUVar39 != (UserState *)0x0) {
          pUStack_90 = (UserState *)0xffffffff;
          iVar36 = UserState::get_Enegy(pUVar39,(void *)0x0);
          if (*(int *)&pUStack_98->bTwitter != 0) {
            __this_07 = (UserState *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            UserState::set_Enegy
                      (pUVar39,*(int *)(*(int *)&pUStack_98->bTwitter + 0x74) + iVar36,(void *)0x0);
            iVar36._0_1_ = pUStack_98->bTwitter;
            iVar36._1_1_ = pUStack_98->bFacebook;
            iVar36._2_1_ = pUStack_98->bGotoIAP;
            iVar36._3_1_ = pUStack_98->field_0x8b;
            if (iVar36 == 0) goto LAB_001e0ca8;
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97d5c(&fStack_a0,0xd);
            pUStack_90 = (UserState *)0xffffffff;
            (*(code *)*puStack_9c)(fStack_a0);
            pvVar18 = pUStack_98->version;
            pUVar33 = (UIManager *)0x0;
            if (pvVar18 != (void *)0x0) {
              pUVar33 = *(UIManager **)((int)pvVar18 + 0x24);
            }
            if (pvVar18 != (void *)0x0 && pUVar33 != (UIManager *)0x0) {
              pUVar39 = (UserState *)0xffffffff;
              pUStack_90 = (UserState *)0xffffffff;
              UIManager::SetEnable(pUVar33,true,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                pUStack_90 = (UserState *)0xffffffff;
                func_0x00e97f1c();
              }
              pUStack_90 = (UserState *)0xffffffff;
              pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar23 != (GameApp *)0x0) {
                pUStack_90 = (UserState *)0xffffffff;
                GameApp::Save(pGVar23,(void *)0x0);
                goto LAB_001e0c76;
              }
            }
          }
          goto LAB_001e0c92;
        }
        goto LAB_001e0ca8;
      }
      if (control != pUStack_98->mithril) {
        if (((control == *(UIControl **)&pUStack_98->showRewardRunningStatus) ||
            (control == (UIControl *)pUStack_98->usemithrils)) ||
           (pUVar37 = (UIControl *)pUStack_98->discountstatus, control != pUVar37))
        goto LAB_001e0c76;
        if (pUVar37 == (UIControl *)0x0) goto LAB_001e0c92;
        pUVar39 = (UserState *)(uint)*(byte *)&pUVar37[1].m_Rect.m_Width;
        iVar36 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e97f1c();
          iVar36 = *(int *)puVar7;
        }
        pbVar35 = *(byte **)(iVar36 + 0x50);
        method = puVar7;
        if (pUVar39 != (UserState *)(uint)*pbVar35) {
          if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
            iVar36 = *(int *)puVar7;
            pbVar35 = *(byte **)(iVar36 + 0x50);
          }
          if (pUVar39 == (UserState *)(uint)pbVar35[1]) {
            if (pUStack_98->discountstatus != 0) {
              pUVar39 = (UserState *)0xffffffff;
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97d5c(&fStack_a0,0xd);
              pUStack_90 = (UserState *)0xffffffff;
              (*(code *)*puStack_9c)(fStack_a0);
              if (command != 10) goto LAB_001e0c76;
              if (pUStack_98->discounttime != (IAPUI *)0x0) {
                pUVar39 = (UserState *)0xffffffff;
                pUStack_90 = (UserState *)0xffffffff;
                IAPUI::Create(pUStack_98->discounttime,method_02);
                pIVar25 = pUStack_98->discounttime;
                if (pIVar25 != (IAPUI *)0x0) {
                  iVar36 = 2;
                  pvVar18 = extraout_r2_04;
                  goto LAB_001e0416;
                }
                goto LAB_001e0c9c;
              }
            }
            goto LAB_001e0c92;
          }
          if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
            iVar36 = *(int *)puVar7;
            pbVar35 = *(byte **)(iVar36 + 0x50);
          }
          if (pUVar39 == (UserState *)(uint)pbVar35[0x17]) {
LAB_001e0bd0:
            if (command != 9) goto LAB_001e0c76;
            goto LAB_001e0c04;
          }
          if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
            iVar36 = *(int *)puVar7;
            pbVar35 = *(byte **)(iVar36 + 0x50);
          }
          if (pUVar39 == (UserState *)(uint)pbVar35[0x1a]) goto LAB_001e0bd0;
          if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
            iVar36 = *(int *)puVar7;
            pbVar35 = *(byte **)(iVar36 + 0x50);
          }
          if (pUVar39 == (UserState *)(uint)pbVar35[0x1c]) goto LAB_001e0bd0;
          if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
            iVar36 = *(int *)puVar7;
            pbVar35 = *(byte **)(iVar36 + 0x50);
          }
          if (pUVar39 != (UserState *)(uint)pbVar35[0x1e]) {
            if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97f1c();
              iVar36 = *(int *)puVar7;
              pbVar35 = *(byte **)(iVar36 + 0x50);
            }
            if (pUVar39 != (UserState *)(uint)pbVar35[0x1f]) {
              if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
                pUStack_90 = (UserState *)0xffffffff;
                func_0x00e97f1c();
                pbVar35 = *(byte **)(*(int *)puVar7 + 0x50);
              }
              if (pUVar39 != (UserState *)(uint)pbVar35[0x20]) goto LAB_001e0c76;
              if (command != 9) {
                if (command != 10) goto LAB_001e0c76;
                pUVar39 = (UserState *)0xffffffff;
                pUStack_90 = (UserState *)0xffffffff;
                UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
                if (pUStack_98->discountstatus != 0) {
                  pUStack_90 = (UserState *)0xffffffff;
                  func_0x00e97d5c(&fStack_a0,0xd);
                  pUStack_90 = (UserState *)0xffffffff;
                  (*(code *)*puStack_9c)(fStack_a0);
                  goto code_r0x001e0c58;
                }
                goto LAB_001e0c9c;
              }
              goto LAB_001e0c04;
            }
            if (command == 10) {
              if (pUStack_98->discountstatus != 0) {
                pUStack_90 = (UserState *)0xffffffff;
                func_0x00e97d5c(&fStack_a0,0xd);
                pUStack_90 = (UserState *)0xffffffff;
                (*(code *)*puStack_9c)(fStack_a0);
                puVar34 = PTR_DAT_0127ccd8;
                iVar36 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
                  pUStack_90 = (UserState *)0xffffffff;
                  func_0x00e97f1c();
                  iVar36 = *(int *)puVar34;
                }
                pUStack_90 = (UserState *)0xffffffff;
                UnityEngine.Application::OpenURL
                          ((void *)0x0,*(System_String **)(*(int *)(iVar36 + 0x50) + 0x5c),
                           (void *)0x0);
                goto LAB_001e0c76;
              }
              goto LAB_001e0c92;
            }
            goto LAB_001e0bd0;
          }
          if (command != 10) goto LAB_001e0bd0;
          pUStack_90 = (UserState *)0xffffffff;
          ShowMovie((CustomizeUI *)pUStack_98,(void *)0xffffffff);
          pUVar39 = *(UserState **)PTR_DAT_0127f0dc;
          __this_07 = (UserState *)pUStack_98->discountstatus;
          if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          if (__this_07 == (UserState *)0x0) goto LAB_001e0c92;
          pUStack_90 = (UserState *)0xffffffff;
          MessageBoxUI::CreateConfirmMovie
                    ((MessageBoxUI *)__this_07,(System_String *)pUVar39,0,
                     *(byte *)(*(int *)(*(int *)puVar7 + 0x50) + 0x1f),in_stack_ffffff10);
LAB_001e0a56:
          unaff_r6 = (UserState *)0xffffffff;
          if (pUStack_98->discountstatus == 0) goto LAB_001e0ca2;
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e97d5c(&fStack_a0,0xe);
          pcVar38 = (code *)*puStack_9c;
          goto LAB_001e043c;
        }
        if (command == 9) goto LAB_001e0c04;
        if (command != 10) goto LAB_001e0c76;
        if (pUStack_98->serverVersion == (UserState *)0x0) goto LAB_001e0c92;
        unaff_r6 = (UserState *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        pUVar39 = UserState::GetWeapons(pUStack_98->serverVersion,(void *)0x0);
        __this_07 = *(UserState **)((int)&pUStack_98->bossDate + 4);
        if (__this_07 == (UserState *)0x0) goto LAB_001e0ca2;
        if (__this_07->serverVersion < (void *)0x6) {
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e89b48();
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e89944();
        }
        unaff_r6 = (UserState *)0xffffffff;
        if (pUVar39 == (UserState *)0x0) goto LAB_001e0c92;
        unaff_r6 = (UserState *)0xffffffff;
        __this_07 = __this_07->avatar;
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e97d5c(&fStack_a0,0x1f,pUVar39);
        pUStack_90 = (UserState *)0xffffffff;
        pUVar39 = (UserState *)(*(code *)*puStack_9c)(fStack_a0,__this_07);
        if (pUVar39 == (UserState *)0x0) goto LAB_001e0ca2;
        pUStack_90 = (UserState *)0xffffffff;
        bVar12 = Weapon::get_Level((Weapon *)pUVar39,(void *)0x0);
        if (bVar12 != 0) {
          pUStack_90 = (UserState *)0xffffffff;
          bVar12 = Weapon::get_Level((Weapon *)pUVar39,(void *)0x0);
          control = (UIControl *)PTR_DAT_0127cb44;
          __this_07 = (UserState *)(uint)bVar12;
          iVar36 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
            iVar36 = *(int *)control;
          }
          if ((int)__this_07 < *(int *)(*(int *)(iVar36 + 0x50) + 0x84)) {
            if (pUStack_98->serverVersion != (UserState *)0x0) {
              unaff_r6 = (UserState *)0xffffffff;
              pUStack_90 = (UserState *)0xffffffff;
              __this_07 = (UserState *)UserState::GetCash(pUStack_98->serverVersion,(void *)0x0);
              pUStack_90 = (UserState *)0xffffffff;
              iVar36 = Weapon::GetDamageUpgradePrice((Weapon *)pUVar39,(void *)0x0);
              if ((int)__this_07 < iVar36) {
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  pUStack_90 = (UserState *)0xffffffff;
                  func_0x00e97f1c();
                }
                pUVar39 = (UserState *)0xffffffff;
                pUStack_90 = (UserState *)0xffffffff;
                pSVar19 = UIConstant::GetMessage((void *)0x0,0xc,(void *)0x0);
                if (pSVar19 == (System_String *)0x0) goto LAB_001e0c9c;
                pUStack_90 = (UserState *)0xffffffff;
                pUVar39 = (UserState *)
                          System.String::Replace
                                    (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                                     *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                iVar36 = *(int *)puVar7;
                __this_07 = (UserState *)pUStack_98->discountstatus;
                if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
                  pUStack_90 = (UserState *)0xffffffff;
                  func_0x00e97f1c();
                  iVar36 = *(int *)puVar7;
                }
                if (__this_07 != (UserState *)0x0) {
                  pUStack_90 = (UserState *)0xffffffff;
                  MessageBoxUI::CreateQuery
                            ((MessageBoxUI *)__this_07,(System_String *)pUVar39,
                             *(byte *)(*(int *)(iVar36 + 0x50) + 0x2d),
                             *(byte *)(*(int *)(iVar36 + 0x50) + 1),in_stack_ffffff10);
                  goto LAB_001e0a56;
                }
              }
              else {
                __this_07 = pUStack_98->serverVersion;
                pUStack_90 = (UserState *)0xffffffff;
                iVar36 = Weapon::GetDamageUpgradePrice((Weapon *)pUVar39,(void *)0x0);
                if (__this_07 != (UserState *)0x0) {
                  unaff_r6 = (UserState *)0xffffffff;
                  pUStack_90 = (UserState *)0xffffffff;
                  UserState::Buy(__this_07,iVar36,(void *)0x0);
                  pUStack_90 = (UserState *)0xffffffff;
                  Weapon::Upgrade((Weapon *)pUVar39,(void *)0x0);
                  *(undefined1 *)&pUStack_98->rewardNumber = 1;
                  pUStack_90 = (UserState *)0xffffffff;
                  bVar12 = Weapon::get_Level((Weapon *)pUVar39,(void *)0x0);
                  pUVar39 = (UserState *)(uint)bVar12;
                  iVar36 = *(int *)control;
                  if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
                    pUStack_90 = (UserState *)0xffffffff;
                    func_0x00e97f1c();
                    iVar36 = *(int *)control;
                  }
                  if (pUVar39 == *(UserState **)(*(int *)(iVar36 + 0x50) + 0x84)) {
                    if (pUStack_98->serverVersion == (UserState *)0x0) goto LAB_001e0c92;
                    pUVar39 = (UserState *)0xffffffff;
                    pUStack_90 = (UserState *)0xffffffff;
                    __this_02 = UserState::get_Achievement(pUStack_98->serverVersion,(void *)0x0);
                    if (__this_02 == (AchievementState *)0x0) goto LAB_001e0c9c;
                    pUStack_90 = (UserState *)0xffffffff;
                    AchievementState::FullUpgrades(__this_02,(void *)0x0);
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    pUStack_90 = (UserState *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pUVar39 = (UserState *)0xffffffff;
                  pUStack_90 = (UserState *)0xffffffff;
                  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar23 == (GameApp *)0x0) goto LAB_001e0c9c;
                  pUStack_90 = (UserState *)0xffffffff;
                  GameApp::Save(pGVar23,(void *)0x0);
                  goto LAB_001e0c04;
                }
              }
            }
            goto LAB_001e0c92;
          }
        }
LAB_001e0c04:
        if (pUStack_98->discountstatus != 0) {
          uVar17 = 0xd;
          goto LAB_001e0430;
        }
        goto LAB_001e0c92;
      }
      unaff_r6 = (UserState *)(uint)*(byte *)((int)&pUStack_98->bossDate + 1);
      pUStack_90 = (UserState *)0xffffffff;
      pUVar39 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      __this_07 = (UserState *)PTR_DAT_0127e1d0;
      iVar36 = *(int *)PTR_DAT_0127e1d0;
      if (unaff_r6 != (UserState *)0x5) {
        if (((*(ushort *)(iVar36 + 0xac) & 0x100) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e97f1c();
        }
        if (pUVar39 != (UserState *)0x0) {
          pSVar19 = *(System_String **)(*(int *)(*(int *)__this_07 + 0x50) + 0x1c);
          goto LAB_001e05ce;
        }
        goto LAB_001e0c92;
      }
      if (((*(ushort *)(iVar36 + 0xac) & 0x100) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e97f1c();
      }
      if (pUVar39 == (UserState *)0x0) goto LAB_001e0c92;
      pSVar19 = *(System_String **)(*(int *)(*(int *)__this_07 + 0x50) + 0x18);
LAB_001e05ce:
      pUStack_90 = (UserState *)0xffffffff;
      AudioManager::PlaySound((AudioManager *)pUVar39,pSVar19,(void *)0x0);
      if (pUStack_98->serverVersion == (UserState *)0x0) goto LAB_001e0c92;
      pUVar39 = (UserState *)0xffffffff;
      pUStack_90 = (UserState *)0xffffffff;
      pvVar18 = UserState::GetBattleWeapons(pUStack_98->serverVersion,(void *)0x0);
      if (pvVar18 == (void *)0x0) goto LAB_001e0c9c;
      pUStack_90 = (UserState *)0xffffffff;
      func_0x00e97d5c(&fStack_a0,0x1f);
      pUStack_90 = (UserState *)0xffffffff;
      __this_07 = (UserState *)(*(code *)*puStack_9c)(fStack_a0,0);
      if (pUStack_98->serverVersion == (UserState *)0x0) goto LAB_001e0c92;
      method = (IAPUI *)0xffffffff;
      pUStack_90 = (UserState *)0xffffffff;
      control = (UIControl *)
                UserState::GetWeaponBagIndex
                          (pUStack_98->serverVersion,(Weapon *)__this_07,(void *)0x0);
      pUVar47 = pUStack_98->serverVersion;
      pUVar39 = *(UserState **)((int)&pUStack_98->bossDate + 4);
      if (pUVar39 == (UserState *)0x0) goto LAB_001e0cc4;
      if (pUVar39->serverVersion < (void *)0x6) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89944();
      }
      method = (IAPUI *)0xffffffff;
      unaff_r6 = (UserState *)0x0;
      if (pUVar47 == (UserState *)0x0) goto LAB_001e0c92;
      pUStack_90 = (UserState *)0xffffffff;
      pUVar39 = (UserState *)
                UserState::GetIndexFromStorage
                          (pUVar47,(int)((UnityEngine_Rect *)&pUVar39->avatar)->m_XMin + 1,
                           (void *)0x0);
      unaff_r6 = pUStack_98->serverVersion;
      if (pUVar39 == (UserState *)0xffffffff) {
        pUVar39 = *(UserState **)((int)&pUStack_98->bossDate + 4);
        if (pUVar39 != (UserState *)0x0) {
          if (pUVar39->serverVersion < (void *)0x6) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89944();
          }
          method = (IAPUI *)0xffffffff;
          if (unaff_r6 != (UserState *)0x0) {
            method = (IAPUI *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            pUVar39 = (UserState *)
                      UserState::GetWeaponBagIndex
                                (unaff_r6,(int)((UnityEngine_Rect *)&pUVar39->avatar)->m_XMin,
                                 (void *)0x0);
            if (__this_07 == (UserState *)0x0) goto LAB_001e0cc4;
            unaff_r6 = pUStack_98->serverVersion;
            pUStack_90 = (UserState *)0xffffffff;
            iVar36 = Weapon::get_GunID((Weapon *)__this_07,(void *)0x0);
            if (unaff_r6 != (UserState *)0x0) {
              pUStack_90 = (UserState *)0xffffffff;
              UserState::SetBagPosition(unaff_r6,(int)pUVar39,iVar36 + 1,(void *)0x0);
              goto LAB_001e0724;
            }
          }
        }
        goto LAB_001e0c92;
      }
      if (__this_07 == (UserState *)0x0) goto LAB_001e0c92;
      method = (IAPUI *)0xffffffff;
      pUStack_90 = (UserState *)0xffffffff;
      command = 0;
      iVar36 = Weapon::get_GunID((Weapon *)__this_07,(void *)0x0);
      if (unaff_r6 == (UserState *)0x0) goto LAB_001e0cc4;
      pUStack_90 = (UserState *)0xffffffff;
      UserState::SetPropsToStorage(unaff_r6,(int)pUVar39,iVar36 + 1,1,(void *)0x0);
LAB_001e0724:
      method = (IAPUI *)0xffffffff;
      __this_07 = pUStack_98->serverVersion;
      pUVar39 = *(UserState **)((int)&pUStack_98->bossDate + 4);
      if (pUVar39 == (UserState *)0x0) goto LAB_001e0c92;
      if (pUVar39->serverVersion < (void *)0x6) {
        unaff_r6 = (UserState *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89944();
      }
      if (__this_07 == (UserState *)0x0) goto LAB_001e0c92;
      pUVar1 = (UnityEngine_Rect *)&pUVar39->avatar;
      pUVar39 = (UserState *)0xffffffff;
      pUStack_90 = (UserState *)0xffffffff;
      UserState::SetBagPosition(__this_07,(int)control,(int)pUVar1->m_XMin + 1,(void *)0x0);
      if (pUStack_98->serverVersion == (UserState *)0x0) goto LAB_001e0c9c;
      pUStack_90 = (UserState *)0xffffffff;
      pvVar18 = UserState::GetAvatar(pUStack_98->serverVersion,(void *)0x0);
      pUVar39 = (UserState *)0x0;
      if (pvVar18 == (void *)0x0) goto LAB_001e0c92;
      if (*(uint *)((int)pvVar18 + 0xc) < 5) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89944();
      }
      pUVar39 = *(UserState **)((int)pvVar18 + 0x20);
      __this_07 = *(UserState **)((int)&pUStack_98->bossDate + 4);
      if (__this_07 == (UserState *)0x0) goto LAB_001e0c92;
      if (__this_07->serverVersion < (void *)0x5) {
        unaff_r6 = (UserState *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89944();
      }
      if (pUVar39 == *(UserState **)&__this_07->bInit) {
        pUVar39 = (UserState *)0x0;
LAB_001e0844:
        while( true ) {
          puVar34 = PTR_DAT_0127cb44;
          iVar36 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
            iVar36 = *(int *)puVar34;
          }
          __this_07 = pUStack_98->serverVersion;
          if (*(int *)(*(int *)(iVar36 + 0x50) + 8) <= (int)pUVar39) break;
          unaff_r6 = *(UserState **)((int)&pUStack_98->bossDate + 4);
          if (unaff_r6 == (UserState *)0x0) goto LAB_001e0c92;
          if (unaff_r6->serverVersion <= pUVar39) {
            control = (UIControl *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89944();
          }
          if (__this_07 == (UserState *)0x0) goto LAB_001e0c92;
          pUStack_90 = (UserState *)0xffffffff;
          UserState::SetAvatar
                    (__this_07,(int)pUVar39,(int)(&unaff_r6->advertVersion)[(int)pUVar39],
                     (void *)0x0);
          pUVar39 = (UserState *)((int)&pUVar39->klass + 1);
        }
        if (__this_07 != (UserState *)0x0) {
          pUVar39 = (UserState *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          pvVar18 = UserState::GetAvatar(__this_07,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pPVar21 = InitSkills((CustomizeUI *)pUStack_98,pvVar18,method_07);
          pUStack_98->battleStates = pPVar21;
          *(undefined1 *)&pUStack_98->rewardNumber = 1;
          if (pUStack_98->mithril == (UIControl *)0x0) goto LAB_001e0c9c;
          pUStack_90 = (UserState *)0xffffffff;
          UIControl::set_Enable(pUStack_98->mithril,false,(void *)0x0);
          goto LAB_001e0c76;
        }
        goto LAB_001e0c92;
      }
      if (pUStack_98->serverVersion == (UserState *)0x0) goto LAB_001e0c92;
      control = (UIControl *)0xffffffff;
      pUStack_90 = (UserState *)0xffffffff;
      method = UserState::GetArmor(pUStack_98->serverVersion,4,(int)pUVar39,(void *)0x0);
      unaff_r6 = pUStack_98->serverVersion;
      pUVar39 = *(UserState **)((int)&pUStack_98->bossDate + 4);
      if (pUVar39 != (UserState *)0x0) {
        if (pUVar39->serverVersion < (void *)0x5) {
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e89b48();
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e89944();
        }
        control = (UIControl *)0xffffffff;
        if (unaff_r6 != (UserState *)0x0) {
          ppTVar2 = (ThirdPersonStandardCameraScript **)&pUVar39->bInit;
          pUStack_90 = (UserState *)0xffffffff;
          pUVar39 = (UserState *)0x0;
          dst = UserState::GetArmor(unaff_r6,4,(int)*ppTVar2,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          ChangeBag((CustomizeUI *)pUStack_98,method,dst,method_10);
          goto LAB_001e0844;
        }
        goto LAB_001e0c92;
      }
      goto LAB_001e0ccc;
    }
    switch(command) {
    case 0:
      pvVar18 = pUStack_98->version;
      pUVar33 = (UIManager *)0x0;
      if (pvVar18 != (void *)0x0) {
        pUVar33 = *(UIManager **)((int)pvVar18 + 0x24);
      }
      if (pvVar18 != (void *)0x0 && pUVar33 != (UIManager *)0x0) {
        bVar13 = false;
code_r0x001e0480:
        pUStack_90 = (UserState *)0xffffffff;
        UIManager::SetEnable(pUVar33,bVar13,(void *)0x0);
        goto LAB_001e0c76;
      }
      break;
    case 1:
      pvVar18 = pUStack_98->version;
      if (pvVar18 != (void *)0x0) {
code_r0x001e0470:
        pUVar33 = *(UIManager **)((int)pvVar18 + 0x24);
        if (pUVar33 != (UIManager *)0x0) {
          bVar13 = true;
          goto code_r0x001e0480;
        }
      }
      break;
    case 2:
code_r0x001e0c58:
      pUVar45 = pUStack_98->version;
      if (pUVar45 != (UIStateManager *)0x0) {
        iVar36 = 4;
LAB_001e0c6e:
        pUStack_90 = (UserState *)0xffffffff;
        UIStateManager::FrGoToPhase(pUVar45,iVar36,false,false,true,(void *)0x0);
        goto LAB_001e0c76;
      }
      break;
    case 3:
    default:
LAB_001e0c76:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    case 4:
      pUVar45 = pUStack_98->version;
      if (pUVar45 != (UIStateManager *)0x0) {
        iVar36 = 8;
        goto LAB_001e0c6e;
      }
      break;
    case 5:
      pUVar45 = pUStack_98->version;
      if (pUVar45 != (UIStateManager *)0x0) {
        iVar36 = 0xb;
        goto LAB_001e0c6e;
      }
    }
LAB_001e0c92:
    pUStack_90 = (UserState *)0xffffffff;
    func_0x00e899f0();
  }
LAB_001e0c9c:
  pUStack_90 = pUVar39;
  func_0x00e899f0();
LAB_001e0ca2:
  pUStack_90 = unaff_r6;
  func_0x00e899f0();
LAB_001e0ca8:
  pUStack_90 = __this_07;
  func_0x00e899f0();
  pUStack_90 = (UserState *)0xffffffff;
  func_0x001c50f0(control);
  pUStack_90 = (UserState *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_001e0cc4:
  pUStack_90 = method;
  func_0x00e899f0();
LAB_001e0ccc:
  pUStack_90 = (UserState *)control;
  iVar36 = func_0x00e899f0();
  uStack_f4 = (UINumeric *)(RefuelUI::Init + 1);
  uStack_108 = in_q4._0_8_;
  pUStack_100 = pUVar39;
  pUStack_fc = __this_07;
  pUStack_f8 = pUVar30;
  if (cRam0141e57c == '\0') {
    uVar17 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar17;
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    cRam0141e57c = '\x01';
  }
  pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar18 = (void *)0x0;
  if (pRVar22 != (Res2DManager *)0x0) {
    pvVar18 = pRVar22->vUI;
  }
  if (pRVar22 != (Res2DManager *)0x0 && pvVar18 != (void *)0x0) {
    if (*(uint *)((int)pvVar18 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auVar4._8_8_ = 0;
    auVar4._0_8_ = UVar62._8_8_;
    UVar62 = (UnityEngine_Rect)(auVar4 << 0x40);
    *(undefined8 *)(iVar36 + 0x74) = 0;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar19 = System.Convert::ToString((void *)0x0,0,(void *)0x0);
    *(System_String **)(iVar36 + 0x80) = pSVar19;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar23 != (GameApp *)0x0) &&
       (pUVar39 = GameApp::GetUserState(pGVar23,(void *)0x0), pUVar39 != (UserState *)0x0)) {
      iVar24 = UserState::GetCash(pUVar39,(void *)0x0);
      UVar62._0_8_ = CONCAT44(iVar24,iVar24);
      in_q4._0_4_ = 0x43c80000;
      uVar52 = FixedToFP(UVar62._0_8_,0,0,0,0x20);
      *(float *)(iVar36 + 0x7c) = (float)uVar52 / 400.0;
      pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar23 != (GameApp *)0x0) &&
         (pUVar39 = GameApp::GetUserState(pGVar23,(void *)0x0), pUVar39 != (UserState *)0x0)) {
        iVar36 = UserState::GetCash(pUVar39,(void *)0x0);
        FixedToFP(CONCAT44(iVar36,iVar36),0,0,0,0x20);
        return;
      }
    }
  }
  func_0x00e899f0();
  pIVar25 = (IAPUI *)~extraout_r1_02;
  pvStack_10c = (void *)0x1e0e01;
  uStack_160 = in_q4._0_8_;
  auStack_158 = in_q4._8_8_;
  pUStack_110 = (UIImage *)&pUStack_f8;
  if (cRam0141e384 == '\0') {
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    uVar17 = func_0x00e8e7f8(0x39e);
    *(undefined4 *)PTR_DAT_0127edb4 = uVar17;
    uVar17 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar17;
    uVar17 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar17;
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    uVar17 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar17;
    uVar17 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar17;
    uVar17 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar17;
    uVar17 = func_0x00e8e7f8(0x39f);
    *(undefined4 *)PTR_DAT_0127ef70 = uVar17;
    uVar17 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar17;
    uVar17 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar17;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    uVar17 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar17;
    uVar17 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar17;
    uVar17 = func_0x00e8e7f8(0x39c);
    *(undefined4 *)PTR_DAT_0127efc0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar17;
    uVar17 = func_0x00e8e7f8(0x2b9);
    *(undefined4 *)PTR_DAT_0127e3c0 = uVar17;
    uVar17 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar17;
    uVar17 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar17;
    uVar17 = func_0x00e8f1d0(0x426);
    *(undefined4 *)PTR_DAT_0127ea08 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4c4);
    *(undefined4 *)PTR_DAT_0127f0ec = uVar17;
    uVar17 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar17;
    uVar17 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar17;
    uVar17 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar17;
    uVar17 = func_0x00e8f1d0(0x4b3);
    cRam0141e384 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar17;
  }
  puVar34 = PTR_DAT_0127cb14;
  auVar67 = (undefined1  [16])0x0;
  uStack_178 = 0;
  uStack_170 = 0;
  uStack_188 = 0;
  uStack_180 = 0;
  uStack_198 = 0;
  uStack_190 = 0;
  UStack_1b8.x = 0.0;
  UStack_1b8.y = 0.0;
  uStack_1b0._0_4_ = (void *)0x0;
  uStack_1b0._4_4_ = 0;
  uStack_1a8 = 0;
  uStack_1a0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pIVar48 = pIVar25;
  if (pGVar23 == (GameApp *)0x0) {
LAB_001e21da:
    func_0x00e899f0();
  }
  else {
    __this_03 = GameApp::GetNetworkManagerIAP(pGVar23,(void *)0x0);
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar23 == (GameApp *)0x0) goto LAB_001e21da;
    method = (IAPUI *)0x0;
    bVar13 = GameApp::IsConnectedToInternet(pGVar23,(void *)0x0);
    if (bVar13 && __this_03 == (NetworkManager *)0x0) {
      iVar36 = *(int *)puVar34;
      if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar23 != (GameApp *)0x0) {
        __this_03 = GameApp::CreateNetworkIAP
                              (pGVar23,*(System_String **)PTR_DAT_0127ea08,0x1f9f,(void *)0x0);
        __this_04 = (GetMithrilPriceRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb4);
        GetMithrilPriceRequest::_ctor(__this_04,(void *)0x0);
        if (__this_03 != (NetworkManager *)0x0) {
          NetworkManager::SendRequest(__this_03,__this_04,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0ec,(void *)0x0);
          goto LAB_001e11a0;
        }
      }
      goto LAB_001e21da;
    }
LAB_001e11a0:
    pIVar25->m_bGotMithril = false;
    puVar7 = PTR_DAT_0127e7d4;
    iVar36 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar7;
    }
    *(undefined1 *)(*(int *)(iVar36 + 0x50) + 0x1c) = 0;
    pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar22 != (Res2DManager *)0x0) {
      __this_03 = pRVar22->vUI;
    }
    command = (int)puVar7;
    if (pRVar22 == (Res2DManager *)0x0 || __this_03 == (NetworkManager *)0x0) goto LAB_001e21da;
    if (__this_03->strIP < (void *)0x16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui_00 = *(IAPUI **)((int)&__this_03[1].lastTime.ticks._ticks + 1);
    pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar22 != (Res2DManager *)0x0) {
      __this_03 = pRVar22->vUI;
    }
    method = ui_00;
    if (pRVar22 == (Res2DManager *)0x0 || __this_03 == (NetworkManager *)0x0) goto LAB_001e21da;
    if (__this_03->strIP < (void *)0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)&__this_03[1].port + 1);
    pIVar25->curTag = 0;
    pUVar37 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
    auVar57._12_4_ = 0;
    auVar57._0_12_ = extraout_var_10;
    auVar57 = auVar57 << 0x20;
    UIBlock::_ctor(pUVar37,(void *)0x0);
    auVar64 = auVar57._4_12_;
    pIVar25->m_block = (UIBlock *)pUVar37;
    puVar6 = PTR_DAT_0127ccd8;
    iVar36 = *(int *)PTR_DAT_0127ccd8;
    fVar51 = extraout_s6_02;
    fVar65 = extraout_s7_02;
    left = extraout_s4;
    top = extraout_s5;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar6;
      fVar51 = extraout_s6_03;
      fVar65 = extraout_s7_03;
      auVar64 = extraout_var_11;
      left = extraout_s4_00;
      top = extraout_s5_00;
    }
    auVar58._0_4_ = *(undefined4 *)(*(int *)(iVar36 + 0x50) + 0xc);
    auVar58._4_12_ = auVar64;
    apvStack_1c8._0_8_ = auVar67._0_8_;
    apvStack_1c8._8_8_ = auVar67._8_8_;
    UVar59._0_8_ = auVar58._0_8_;
    UVar59._8_8_ = auVar64._4_8_;
    UnityEngine.Rect::_ctor(UVar59,left,top,fVar51,fVar65,apvStack_1c8);
    if (pUVar37 == (UIControl *)0x0) goto LAB_001e21da;
    UIControl::set_Rect(pUVar37,UVar59,apvStack_1c8[0]);
    pUVar40 = pIVar25->m_block;
    func_0x00e97d5c(&pvStack_168,0xf,pIVar25);
    (*(code *)*puStack_164)(pvStack_168,pUVar40);
    puVar8 = PTR_DAT_0127d3a0;
    pUVar26 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar26,(void *)0x0);
    pIVar25->shadowImg = pUVar26;
    if (pUVar26 == (UIImage *)0x0) goto LAB_001e21da;
    UIImage::AddObject(pUVar26,(UnitUI *)ui_00,0,0,(void *)0x0);
    pUVar26 = pIVar25->shadowImg;
    if (pUVar26 == (UIImage *)0x0) goto LAB_001e21da;
    UVar59 = UIImage::GetObjectRect((UIImage *)(auStack_1f0 + 0x18),pUVar26);
    UIImage::set_Rect(pUVar26,UVar59,(void *)auStack_1f0._24_4_);
    pUVar26 = pIVar25->shadowImg;
    auStack_1f0._20_4_ = (void *)0x0;
    auStack_1f0._16_4_ = (void *)0x0;
    UnityEngine.Vector2::_ctor(UVar59._0_8_,UVar59.m_Width,UVar59.m_Height,auStack_1f0 + 0x10);
    if (pUVar26 == (UIImage *)0x0) goto LAB_001e21da;
    UIImage::SetSize(pUVar26,UVar59._0_8_,(void *)auStack_1f0._16_4_);
    pUVar26 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar8);
    UIImage::_ctor(pUVar26,(void *)0x0);
    pIVar25->IAPImg = pUVar26;
    if (pUVar26 == (UIImage *)0x0) goto LAB_001e21da;
    UIImage::AddObject(pUVar26,(UnitUI *)ui_00,0,(void *)**(undefined4 **)(*(int *)puVar7 + 0x50),
                       (void *)0x0);
    pUVar26 = pIVar25->IAPImg;
    if (pUVar26 == (UIImage *)0x0) goto LAB_001e21da;
    UVar59 = UIImage::GetObjectRect((UIImage *)auStack_1f0,pUVar26);
    UIImage::set_Rect(pUVar26,UVar59,(void *)auStack_1f0._0_4_);
    puVar9 = PTR_DAT_0127d890;
    pUVar27 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
    UIClickButton::_ctor(pUVar27,(void *)0x0);
    pIVar25->backBtn = pUVar27;
    if (pUVar27 == (UIClickButton *)0x0) goto LAB_001e21da;
    UIButtonBase::AddObject
              ((UIButtonBase *)pUVar27,0,(UnitUI *)ui_00,0,
               *(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0x10),(void *)0x0);
    if (pIVar25->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    UIButtonBase::AddObject
              ((UIButtonBase *)pIVar25->backBtn,1,(UnitUI *)ui_00,0,
               *(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0x14),(void *)0x0);
    pUVar27 = pIVar25->backBtn;
    if (pUVar27 == (UIClickButton *)0x0) goto LAB_001e21da;
    UVar59 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_210 + 0x10),(int)pUVar27,(void *)0x0);
    UIClickButton::set_Rect(pUVar27,UVar59,(void *)auStack_210._16_4_);
    pUVar27 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar9);
    UIClickButton::_ctor(pUVar27,(void *)0x0);
    pIVar25->restoreBtn = pUVar27;
    if (pUVar27 == (UIClickButton *)0x0) goto LAB_001e21da;
    UIButtonBase::AddObject((UIButtonBase *)pUVar27,0,(UnitUI *)ui_00,0,0x1a,(void *)0x0);
    if (pIVar25->restoreBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    UIButtonBase::AddObject
              ((UIButtonBase *)pIVar25->restoreBtn,1,(UnitUI *)ui_00,0,0x19,(void *)0x0);
    pUVar27 = pIVar25->restoreBtn;
    if (pUVar27 == (UIClickButton *)0x0) goto LAB_001e21da;
    UVar59 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_210,(int)pUVar27,(void *)0x0);
    UIClickButton::set_Rect(pUVar27,UVar59,(void *)auStack_210._0_4_);
    pSVar19 = UIConstant::GetMessage((void *)0x0,0x2c,(void *)0x0);
    if (pSVar19 == (System_String *)0x0) goto LAB_001e21da;
    command = (int)System.String::Replace
                             (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                              *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pFVar28 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
    auVar60._12_4_ = 0;
    auVar60._0_12_ = extraout_var_12;
    auVar60 = auVar60 << 0x20;
    FrUIText::_ctor(pFVar28,(void *)0x0);
    pIVar25->tipsTxt = pFVar28;
    if (pFVar28 == (FrUIText *)0x0) goto LAB_001e21da;
    FrUIText::set_AlignStyle(pFVar28,0,(void *)0x0);
    method = (IAPUI *)0x0;
    if (pIVar25->tipsTxt == (FrUIText *)0x0) goto LAB_001e21da;
    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xc3160000);
    auVar61._4_12_ = auVar60._4_12_;
    auVar61._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 8);
    color._8_8_ = auVar60._8_8_;
    color._0_8_ = FloatVectorAdd(auVar61._0_8_,unaff_d10,2);
    FrUIText::Set(pIVar25->tipsTxt,*(System_String **)PTR_DAT_0127f07c,(System_String *)command,
                  color,width,*(void **)(*(int *)(*(int *)puVar6 + 0x50) + 0x174));
    if (pIVar25->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    pFVar28 = pIVar25->tipsTxt;
    UVar62 = UIClickButton::get_Rect((UIClickButton *)&UStack_220,pIVar25->backBtn);
    uStack_188 = UStack_220._0_8_;
    uStack_180 = UStack_220._8_8_;
    UnityEngine.Rect::get_x(UVar62,&uStack_188);
    method = extraout_r0_09;
    UVar62 = UStack_220;
    if (pIVar25->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    UVar62 = UIClickButton::get_Rect((UIClickButton *)&UStack_230,pIVar25->backBtn);
    uStack_198 = UStack_230._0_8_;
    uStack_190 = UStack_230._8_8_;
    UnityEngine.Rect::get_width(UVar62,&uStack_198);
    method = extraout_r0_09;
    UVar62 = UStack_230;
    if (pIVar25->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    UVar62 = UIClickButton::get_Rect((UIClickButton *)&UStack_240,pIVar25->backBtn);
    uStack_1a8 = UStack_240._0_8_;
    uStack_1a0 = UStack_240._8_8_;
    UnityEngine.Rect::get_y(UVar62,&uStack_1a8);
    method = extraout_r0_09;
    command = (int)pIVar25;
    UVar62 = UStack_240;
    if (pIVar25->backBtn == (UIClickButton *)0x0) goto LAB_001e21da;
    unaff_d14 = CONCAT44(extraout_r0_10,extraout_r0_10);
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                         *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 8));
    UVar59 = UIClickButton::get_Rect((UIClickButton *)&UStack_250,pIVar25->backBtn);
    uVar52 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),unaff_d14,2);
    UVar62._8_8_ = UStack_240._8_8_;
    UVar62.m_XMin = 20.0;
    UVar62.m_YMin = 20.0;
    unaff_d10 = FloatVectorAdd(unaff_d11,unaff_d10,2);
    UStack_1b8 = UStack_250;
    uStack_1b0._0_4_ = pvStack_248;
    uStack_1b0._4_4_ = iStack_244;
    unaff_d12 = FloatVectorAdd(uVar52,0x41a0000041a00000,2);
    __this_17.m_XMin = UnityEngine.Rect::get_height(UVar59,&UStack_1b8);
    __this_17.m_YMin = (float)extraout_var_13._0_4_;
    __this_17.m_Width = (float)extraout_var_13._4_4_;
    __this_17.m_Height = (float)extraout_var_13._8_4_;
    UStack_260._0_8_ = auVar67._0_8_;
    UStack_260._8_8_ = auVar67._8_8_;
    UnityEngine.Rect::_ctor
              (__this_17,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),width_00,height,
               &UStack_260);
    method = extraout_r0_11;
    if (pFVar28 == (FrUIText *)0x0) goto LAB_001e21da;
    FrUIText::set_Rect(pFVar28,__this_17,(void *)UStack_260.m_XMin);
    IAPUI::IniIAPList(pIVar25,method_03);
    pUVar26 = pIVar25->shadowImg;
    func_0x00e97d5c(&pvStack_168,0xf,pIVar25);
    (*(code *)*puStack_164)(pvStack_168,pUVar26);
    pUVar26 = pIVar25->IAPImg;
    func_0x00e97d5c(&pvStack_168,0xf,pIVar25);
    (*(code *)*puStack_164)(pvStack_168,pUVar26);
    pUVar27 = pIVar25->backBtn;
    func_0x00e97d5c(&pvStack_168,0xf,pIVar25);
    (*(code *)*puStack_164)(pvStack_168,pUVar27);
    pFVar28 = pIVar25->tipsTxt;
    func_0x00e97d5c(&pvStack_168,0xf,pIVar25);
    (*(code *)*puStack_164)(pvStack_168,pFVar28);
    pUVar27 = pIVar25->restoreBtn;
    func_0x00e97d5c(&pvStack_168,0xf,pIVar25);
    (*(code *)*puStack_164)(pvStack_168,pUVar27);
    puVar6 = PTR_DAT_0127cb44;
    iVar36 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar6;
    }
    uVar17 = *(undefined4 *)(*(int *)(iVar36 + 0x50) + 0x88);
    uVar42 = *(undefined4 *)PTR_DAT_0127ef70;
    func_0x00e87108(uVar42);
    piVar29 = (int *)func_0x00e860a0(uVar42,uVar17);
    pIVar25->categoryTxtBtn = piVar29;
    pUVar27 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar9);
    UIClickButton::_ctor(pUVar27,(void *)0x0);
    method = ui_00;
    if (piVar29 == (int *)0x0) goto LAB_001e21da;
    if (piVar29[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar27 == (UIClickButton *)0x0) ||
       (iVar36 = func_0x00e87760(*(undefined4 *)(*piVar29 + 0x18),pUVar27->klass), iVar36 != 0)) {
      piVar29[4] = (int)pUVar27;
      pvVar18 = pIVar25->categoryTxtBtn;
      pIVar50 = ui_00;
      if (pvVar18 != (void *)0x0) {
        if (*(int *)((int)pvVar18 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(UIButtonBase **)((int)pvVar18 + 0x10) != (UIButtonBase *)0x0) {
          UIButtonBase::AddObject
                    (*(UIButtonBase **)((int)pvVar18 + 0x10),0,(UnitUI *)ui_00,0,
                     *(void **)(*(int *)(*(int *)puVar7 + 0x50) + 4),(void *)0x0);
          pvVar18 = pIVar25->categoryTxtBtn;
          if (pvVar18 != (void *)0x0) {
            if (*(int *)((int)pvVar18 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(UIButtonBase **)((int)pvVar18 + 0x10) != (UIButtonBase *)0x0) {
              UIButtonBase::AddObject
                        (*(UIButtonBase **)((int)pvVar18 + 0x10),1,(UnitUI *)ui_00,0,
                         *(void **)(*(int *)(*(int *)puVar7 + 0x50) + 4),(void *)0x0);
              pvVar18 = pIVar25->categoryTxtBtn;
              if (pvVar18 != (void *)0x0) {
                pvVar43 = pvVar18;
                if (*(int *)((int)pvVar18 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar43 = pIVar25->categoryTxtBtn;
                  if (pvVar43 == (void *)0x0) goto LAB_001e21d2;
                }
                pIVar48 = *(IAPUI **)(*(int *)(*(int *)puVar6 + 0x50) + 0x94);
                if (*(IAPUI **)((int)pvVar43 + 0xc) <= pIVar48) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar36 = *(int *)((int)pvVar43 + (int)pIVar48 * 4 + 0x10);
                if (iVar36 != 0) {
                  UVar59 = UIButtonBase::GetObjectRect
                                     ((UIButtonBase *)(auStack_280 + 0x10),iVar36,(void *)0x0);
                  if (*(UIClickButton **)((int)pvVar18 + 0x10) != (UIClickButton *)0x0) {
                    UIClickButton::set_Rect
                              (*(UIClickButton **)((int)pvVar18 + 0x10),UVar59,
                               (void *)auStack_280._16_4_);
                    pvVar18 = pIVar25->categoryTxtBtn;
                    if (pvVar18 != (void *)0x0) {
                      if (*(int *)((int)pvVar18 + 0xc) == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uVar17 = *(undefined4 *)((int)pvVar18 + 0x10);
                      func_0x00e97d5c(&pvStack_168,0xf,pIVar25);
                      (*(code *)*puStack_164)(pvStack_168,uVar17);
                      piVar29 = pIVar25->categoryTxtBtn;
                      pUVar27 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar9);
                      UIClickButton::_ctor(pUVar27,(void *)0x0);
                      if (piVar29 != (int *)0x0) {
                        if ((uint)piVar29[3] < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((pUVar27 != (UIClickButton *)0x0) &&
                           (iVar36 = func_0x00e87760(*(undefined4 *)(*piVar29 + 0x18),pUVar27->klass
                                                    ), iVar36 == 0)) goto LAB_001e21de;
                        piVar29[5] = (int)pUVar27;
                        pvVar18 = pIVar25->categoryTxtBtn;
                        if (pvVar18 != (void *)0x0) {
                          if (*(uint *)((int)pvVar18 + 0xc) < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (*(UIButtonBase **)((int)pvVar18 + 0x14) != (UIButtonBase *)0x0) {
                            UIButtonBase::AddObject
                                      (*(UIButtonBase **)((int)pvVar18 + 0x14),0,(UnitUI *)ui_00,0,
                                       *(void **)(*(int *)(*(int *)puVar7 + 0x50) + 8),(void *)0x0);
                            pvVar18 = pIVar25->categoryTxtBtn;
                            if (pvVar18 != (void *)0x0) {
                              if (*(uint *)((int)pvVar18 + 0xc) < 2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if (*(UIButtonBase **)((int)pvVar18 + 0x14) != (UIButtonBase *)0x0) {
                                UIButtonBase::AddObject
                                          (*(UIButtonBase **)((int)pvVar18 + 0x14),1,(UnitUI *)ui_00
                                           ,0,*(void **)(*(int *)(*(int *)puVar7 + 0x50) + 8),
                                           (void *)0x0);
                                pvVar18 = pIVar25->categoryTxtBtn;
                                if (pvVar18 != (void *)0x0) {
                                  pvVar43 = pvVar18;
                                  if (*(uint *)((int)pvVar18 + 0xc) < 2) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                    pvVar43 = pIVar25->categoryTxtBtn;
                                    if (pvVar43 == (void *)0x0) goto LAB_001e21d2;
                                  }
                                  pIVar48 = *(IAPUI **)(*(int *)(*(int *)puVar6 + 0x50) + 0x98);
                                  if (*(IAPUI **)((int)pvVar43 + 0xc) <= pIVar48) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  iVar36 = *(int *)((int)pvVar43 + (int)pIVar48 * 4 + 0x10);
                                  if (iVar36 != 0) {
                                    UVar59 = UIButtonBase::GetObjectRect
                                                       ((UIButtonBase *)auStack_280,iVar36,
                                                        (void *)0x0);
                                    if (*(UIClickButton **)((int)pvVar18 + 0x14) !=
                                        (UIClickButton *)0x0) {
                                      UIClickButton::set_Rect
                                                (*(UIClickButton **)((int)pvVar18 + 0x14),UVar59,
                                                 (void *)auStack_280._0_4_);
                                      pvVar18 = pIVar25->categoryTxtBtn;
                                      if (pvVar18 != (void *)0x0) {
                                        if (*(uint *)((int)pvVar18 + 0xc) < 2) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        uVar17 = *(undefined4 *)((int)pvVar18 + 0x14);
                                        func_0x00e97d5c(&pvStack_168,0xf,pIVar25);
                                        (*(code *)*puStack_164)(pvStack_168,uVar17);
                                        pUVar26 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar8);
                                        UIImage::_ctor(pUVar26,(void *)0x0);
                                        pIVar25->selectCategoryImg = pUVar26;
                                        if (pUVar26 != (UIImage *)0x0) {
                                          UIImage::AddObject(pUVar26,(UnitUI *)ui_00,0,
                                                             (uint)*(byte *)(*(int *)(*(int *)puVar7
                                                                                     + 0x50) + 0xc),
                                                             (void *)0x0);
                                          pvVar18 = pIVar25->categoryTxtBtn;
                                          if (pvVar18 != (void *)0x0) {
                                            pUVar26 = pIVar25->selectCategoryImg;
                                            pIVar48 = (IAPUI *)(uint)pIVar25->curTag;
                                            if (*(IAPUI **)((int)pvVar18 + 0xc) <= pIVar48) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            pvVar18 = *(void **)((int)pvVar18 +
                                                                (int)pIVar48 * 4 + 0x10);
                                            if ((pvVar18 != (void *)0x0) &&
                                               (UVar59 = UIClickButton::get_Rect
                                                                   ((UIClickButton *)
                                                                    (auStack_2a4 + 0x14),pvVar18),
                                               pUVar26 != (UIImage *)0x0)) {
                                              UIImage::set_Rect(pUVar26,UVar59,
                                                                (void *)auStack_2a4._20_4_);
                                              pUVar26 = pIVar25->selectCategoryImg;
                                              func_0x00e97d5c(&pvStack_168,0xf,pIVar25);
                                              (*(code *)*puStack_164)(pvStack_168,pUVar26);
                                              puVar7 = PTR_DAT_0127d3ac;
                                              pUVar30 = (UINumeric *)
                                                        func_0x00e919f4(*(undefined4 *)
                                                                         PTR_DAT_0127d3ac);
                                              fVar51 = extraout_s0;
                                              UINumeric::_ctor(pUVar30,(void *)0x0);
                                              pIVar25->mithrilNum = pUVar30;
                                              iVar36 = *(int *)puVar34;
                                              if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                                 (*(int *)(iVar36 + 0x60) == 0)) {
                                                fVar51 = (float)func_0x00e97f1c();
                                              }
                                              pGVar23 = GameApp::GetInstance
                                                                  ((void *)0x0,(void *)0x0);
                                              if ((pGVar23 != (GameApp *)0x0) &&
                                                 (pUVar39 = GameApp::GetUserState
                                                                      (pGVar23,(void *)0x0),
                                                 pUVar39 != (UserState *)0x0)) {
                                                pvVar18 = (void *)UserState::GetMithril
                                                                            (pUVar39,(void *)0x0);
                                                pIVar48 = pIVar25;
                                                if (pIVar25->mithrilNum != (UINumeric *)0x0) {
                                                  UINumeric::set_AlignStyle
                                                            (pIVar25->mithrilNum,2,(void *)0x0);
                                                  if (pIVar25->mithrilNum != (UINumeric *)0x0) {
                                                    UINumeric::set_SpacingOffsetX
                                                              (pIVar25->mithrilNum,fVar51,
                                                               (void *)0xc1000000);
                                                    puVar34 = PTR_DAT_0127c318;
                                                    pUVar30 = pIVar25->mithrilNum;
                                                    auStack_2a4._16_4_ = pvVar18;
                                                    pvVar18 = (void *)func_0x00e91990(*(undefined4 *
                                                                                       )
                                                  PTR_DAT_0127c318,auStack_2a4 + 0x10);
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  puVar9 = PTR_DAT_0127f0ac;
                                                  pSVar19 = System.String::Format
                                                                      ((void *)0x0,
                                                                       *(System_String **)
                                                                        PTR_DAT_0127f0ac,pvVar18,
                                                                       (void *)0x0);
                                                  pSVar19 = System.String::Concat
                                                                      ((void *)0x0,
                                                                       *(System_String **)
                                                                        PTR_DAT_0127f0f0,pSVar19,
                                                                       (void *)0x0);
                                                  pIVar48 = (IAPUI *)0x0;
                                                  if ((pUVar30 != (UINumeric *)0x0) &&
                                                     (UINumeric::SetNumeric
                                                                (pUVar30,ui,1,pSVar19,(void *)0x0),
                                                     ui_00 != (IAPUI *)0x0)) {
                                                    pUVar30 = pIVar25->mithrilNum;
                                                    UVar59 = UnitUI::GetModulePositionRect
                                                                       ((UnitUI *)auStack_2a4,
                                                                        (int)ui_00,0,0,(void *)0xe);
                                                    pIVar48 = pIVar25;
                                                    if (pUVar30 != (UINumeric *)0x0) {
                                                      UINumeric::set_Rect(pUVar30,UVar59,
                                                                          (void *)auStack_2a4._0_4_)
                                                      ;
                                                      pUVar30 = pIVar25->mithrilNum;
                                                      func_0x00e97d5c(&pvStack_168,0xf,pIVar25);
                                                      (*(code *)*puStack_164)(pvStack_168,pUVar30);
                                                      pUVar30 = (UINumeric *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar7);
                                                      fVar51 = extraout_s0_00;
                                                      UINumeric::_ctor(pUVar30,(void *)0x0);
                                                      pIVar25->cashNum = pUVar30;
                                                      pGVar23 = GameApp::GetInstance
                                                                          ((void *)0x0,(void *)0x0);
                                                      if ((pGVar23 != (GameApp *)0x0) &&
                                                         (pUVar39 = GameApp::GetUserState
                                                                              (pGVar23,(void *)0x0),
                                                         pUVar39 != (UserState *)0x0)) {
                                                        pvVar18 = (void *)UserState::GetCash(pUVar39
                                                  ,(void *)0x0);
                                                  if (pIVar25->cashNum != (UINumeric *)0x0) {
                                                    UINumeric::set_AlignStyle
                                                              (pIVar25->cashNum,0,(void *)0x0);
                                                    command = (int)ui_00;
                                                    if (pIVar25->cashNum != (UINumeric *)0x0) {
                                                      UINumeric::set_SpacingOffsetX
                                                                (pIVar25->cashNum,fVar51,
                                                                 (void *)0xc1000000);
                                                      pUVar30 = pIVar25->cashNum;
                                                      pvStack_2a8 = pvVar18;
                                                      pvVar18 = (void *)func_0x00e91990(*(undefined4
                                                                                          *)puVar34,
                                                                                        &pvStack_2a8
                                                                                       );
                                                      pSVar19 = System.String::Format
                                                                          ((void *)0x0,
                                                                           *(System_String **)puVar9
                                                                           ,pvVar18,(void *)0x0);
                                                      pSVar19 = System.String::Concat
                                                                          ((void *)0x0,
                                                                           *(System_String **)
                                                                            PTR_DAT_0127f0a8,pSVar19
                                                                           ,(void *)0x0);
                                                      pIVar50 = (IAPUI *)0x0;
                                                      if (pUVar30 != (UINumeric *)0x0) {
                                                        UINumeric::SetNumeric
                                                                  (pUVar30,ui,1,pSVar19,(void *)0x0)
                                                        ;
                                                        pUVar30 = pIVar25->cashNum;
                                                        UVar59 = UnitUI::GetModulePositionRect
                                                                           ((UnitUI *)
                                                                            (auStack_2c8 + 0x10),
                                                                            (int)ui_00,0,0,
                                                                            (void *)0xf);
                                                        pIVar50 = (IAPUI *)0xf;
                                                        if (pUVar30 != (UINumeric *)0x0) {
                                                          UINumeric::set_Rect(pUVar30,UVar59,
                                                                              (void *)auStack_2c8.
                                                                                      _16_4_);
                                                          pUVar30 = pIVar25->cashNum;
                                                          func_0x00e97d5c(&pvStack_168,0xf,pIVar25);
                                                          (*(code *)*puStack_164)
                                                                    (pvStack_168,pUVar30);
                                                          pIVar50 = pIVar25;
                                                          command = (int)(IAPUI *)0x0;
                                                          if (pIVar25->pageNavImg != (void *)0x0) {
                                                            func_0x00e97d5c(&pvStack_168,0x17);
                                                            (*(code *)*puStack_164)(pvStack_168);
                                                            pvVar18 = (void *)func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127ee28);
                                                  System.Collections.Generic.List<Cookie>::_ctor
                                                            (pvVar18,*(void **)PTR_DAT_0127ee08);
                                                  pIVar25->pageNavImg = pvVar18;
                                                  puVar7 = PTR_DAT_0127d324;
                                                  puVar34 = PTR_DAT_0127d2e4;
                                                  unaff_d10 = 0x3f0000003f000000;
                                                  unaff_d12 = 0xbf000000bf000000;
                                                  unaff_d14 = 0x4200000042000000;
                                                  uStack_2ec = 0;
                                                  while( true ) {
                                                    iVar36 = *(int *)puVar6;
                                                    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar36 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar36 = *(int *)puVar6;
                                                    }
                                                    if (*(int *)(*(int *)(iVar36 + 0x50) + 0x88) <=
                                                        (int)uStack_2ec) break;
                                                    UVar59 = UnitUI::GetModulePositionRect
                                                                       ((UnitUI *)auStack_2c8,
                                                                        (int)ui_00,0,0,(void *)0x11)
                                                    ;
                                                    uStack_178 = auStack_2c8._0_8_;
                                                    uStack_170 = auStack_2c8._8_8_;
                                                    UVar62 = (UnityEngine_Rect)auStack_2c8._0_16_;
                                                    __this_18.m_XMin =
                                                         UnityEngine.Rect::get_x(UVar59,&uStack_178)
                                                    ;
                                                    __this_18.m_YMin = (float)extraout_var_14._0_4_;
                                                    __this_18.m_Width = (float)extraout_var_14._4_4_
                                                    ;
                                                    __this_18.m_Height =
                                                         (float)extraout_var_14._8_4_;
                                                    UnityEngine.Rect::get_width
                                                              (__this_18,&uStack_178);
                                                    iVar36 = *(int *)puVar6;
                                                    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar36 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar36 = *(int *)puVar6;
                                                    }
                                                    iVar36 = *(int *)(*(int *)(iVar36 + 0x50) + 0x9c
                                                                     );
                                                    pIVar48 = extraout_r0_12;
                                                    pIVar50 = pIVar25;
                                                    command = (int)(IAPUI *)0x0;
                                                    if (iVar36 == 0) goto LAB_001e21d2;
                                                    unaff_d13 = CONCAT44(extraout_r0_13,
                                                                         extraout_r0_13);
                                                    if (*(uint *)(iVar36 + 0xc) <= uStack_2ec) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    iVar36 = *(int *)(iVar36 + uStack_2ec * 4 + 0x10
                                                                     );
                                                    pvVar18 = (void *)func_0x00e919f4(*(undefined4 *
                                                                                       )puVar7);
                                                    System.Collections.Generic.List<Cookie>::_ctor
                                                              (pvVar18,*(void **)puVar34);
                                                    uVar70 = FloatVectorMult(unaff_d13,
                                                                             0x3f0000003f000000,2,
                                                                             0x20);
                                                    iVar36 = iVar36 * 0x20 + -0x20;
                                                    iVar24 = -1;
                                                    uVar52 = FixedToFP(CONCAT44(iVar36,iVar36),0,0,0
                                                                       ,0x20);
                                                    uVar70 = FloatVectorAdd(CONCAT44(extraout_r0_12,
                                                                                     extraout_r0_12)
                                                                            ,uVar70,2);
                                                    UVar62._0_8_ = FloatVectorMult(uVar52,
                                                  0x3f0000003f000000,2,0x20);
                                                  unaff_d11 = FloatVectorSub(uVar70,UVar62._0_8_,2,
                                                                             0x20);
                                                  while( true ) {
                                                    command = 0;
                                                    iVar36 = *(int *)puVar6;
                                                    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar36 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar36 = *(int *)puVar6;
                                                    }
                                                    iVar36 = *(int *)(*(int *)(iVar36 + 0x50) + 0x9c
                                                                     );
                                                    pIVar48 = ui_00;
                                                    pIVar50 = pIVar25;
                                                    if (iVar36 == 0) goto LAB_001e21d2;
                                                    if (*(uint *)(iVar36 + 0xc) <= uStack_2ec) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    iVar24 = iVar24 + 1;
                                                    if (*(int *)(iVar36 + uStack_2ec * 4 + 0x10) <=
                                                        iVar24) break;
                                                    pUVar26 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar8)
                                                    ;
                                                    __this_19.m_YMin = (float)extraout_var_15._0_4_;
                                                    __this_19.m_Width = (float)extraout_var_15._4_4_
                                                    ;
                                                    __this_19.m_Height =
                                                         (float)extraout_var_15._8_4_;
                                                    __this_19.m_XMin = extraout_s0_01;
                                                    UIImage::_ctor(pUVar26,(void *)0x0);
                                                    if (pUVar26 == (UIImage *)0x0)
                                                    goto LAB_001e21d2;
                                                    UIImage::AddObject(pUVar26,(UnitUI *)ui_00,0,
                                                                       0x11,(void *)0x0);
                                                    __this_20.m_XMin =
                                                         UnityEngine.Rect::get_width
                                                                   (__this_19,&uStack_178);
                                                    __this_20.m_YMin = (float)extraout_var_16._0_4_;
                                                    __this_20.m_Width = (float)extraout_var_16._4_4_
                                                    ;
                                                    __this_20.m_Height =
                                                         (float)extraout_var_16._8_4_;
                                                    UVar62._0_8_ = FloatVectorMult(CONCAT44(
                                                  extraout_r0_14,extraout_r0_14),0xbf000000bf000000,
                                                  2,0x20);
                                                  unaff_d13 = FloatVectorAdd(unaff_d11,UVar62._0_8_,
                                                                             2);
                                                  __this_21.m_XMin =
                                                       UnityEngine.Rect::get_y
                                                                 (__this_20,&uStack_178);
                                                  __this_21.m_YMin = (float)extraout_var_17._0_4_;
                                                  __this_21.m_Width = (float)extraout_var_17._4_4_;
                                                  __this_21.m_Height = (float)extraout_var_17._8_4_;
                                                  __this_22.m_XMin =
                                                       UnityEngine.Rect::get_width
                                                                 (__this_21,&uStack_178);
                                                  __this_22.m_YMin = (float)extraout_var_18._0_4_;
                                                  __this_22.m_Width = (float)extraout_var_18._4_4_;
                                                  __this_22.m_Height = (float)extraout_var_18._8_4_;
                                                  __this_23.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_22,&uStack_178);
                                                  __this_23.m_YMin = (float)extraout_var_19._0_4_;
                                                  __this_23.m_Width = (float)extraout_var_19._4_4_;
                                                  __this_23.m_Height = (float)extraout_var_19._8_4_;
                                                  pIVar48 = (IAPUI *)0x0;
                                                  auStack_2e8._16_8_ = auVar67._0_8_;
                                                  auStack_2e8._24_8_ = auVar67._8_8_;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_23,(float)extraout_d2_00,
                                                             (float)((ulonglong)extraout_d2_00 >>
                                                                    0x20),width_01,height_00,
                                                             auStack_2e8 + 0x10);
                                                  command = 0;
                                                  UIImage::set_Rect(pUVar26,__this_23,
                                                                    (void *)auStack_2e8._16_4_);
                                                  pIVar50 = extraout_r0_15;
                                                  if (pvVar18 == (void *)0x0) goto LAB_001e21d2;
                                                  func_0x00e97d5c(&pvStack_168,0x16);
                                                  (*(code *)*puStack_164)(pvStack_168,pUVar26);
                                                  unaff_d11 = FloatVectorAdd(unaff_d11,
                                                                             0x4200000042000000,2);
                                                  }
                                                  if (pIVar25->pageNavImg == (void *)0x0)
                                                  goto LAB_001e21d2;
                                                  func_0x00e97d5c(&pvStack_168,0x16);
                                                  (*(code *)*puStack_164)(pvStack_168,pvVar18);
                                                  uStack_2ec = uStack_2ec + 1;
                                                  }
                                                  pIVar48 = ui_00;
                                                  pIVar50 = pIVar25;
                                                  command = (int)ui_00;
                                                  if (pIVar25->pageNavImg != (void *)0x0) {
                                                    iVar36 = 0;
                                                    pIVar48 = (IAPUI *)&pvStack_168;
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
      pIVar25 = pIVar50;
      ui_00 = (IAPUI *)command;
LAB_001e21d6:
      func_0x00e899f0();
      method = pIVar25;
      command = (int)ui_00;
      goto LAB_001e21da;
    }
  }
LAB_001e21de:
  func_0x00e89c8c();
  iVar36 = func_0x001c50f0();
  uVar52 = UVar62._0_8_;
  auVar63._4_12_ = extraout_var_20;
  auVar63._0_4_ = extraout_s0_02;
  uStack_324 = 0x1e21e7;
  iVar36 = *(int *)(iVar36 + 0x68);
  uVar17 = extraout_r1_03;
  ppUStack_328 = &pUStack_110;
  if (iVar36 == 0) {
    iVar36 = func_0x00e899f0();
    uVar52 = UVar62._0_8_;
    auVar63._4_12_ = extraout_var_21;
    auVar63._0_4_ = extraout_s0_03;
    uVar17 = extraout_r1_04;
  }
  uVar70 = auVar63._0_8_;
  iVar36 = *(int *)(iVar36 + 0x40);
  if (iVar36 != 0) {
    uVar52 = CONCAT44(uVar17,uVar17);
    auVar53._4_12_ = auVar63._4_12_;
    auVar53._0_4_ = *(undefined4 *)(iVar36 + 0x70);
    uVar70 = auVar53._0_8_;
  }
  uVar52 = FixedToFP(uVar52,0,0,0,0x20);
  uVar52 = FloatVectorMult(uVar52,uVar70,2,0x20);
  if (iVar36 != 0) {
    *(int *)(iVar36 + 0x58) = (int)uVar52;
    return;
  }
  iVar36 = func_0x00e899f0(0,uVar17,0);
  uStack_32c = 0x90e27;
  ppppUStack_338 = &pppUStack_330;
  if (*(int *)(iVar36 + 0x40) != 0) {
    return;
  }
  pppUStack_330 = &ppUStack_328;
  pUStack_3cc = (UIPanelX *)func_0x00e899f0(0);
  cVar10 = cRam0141c708;
  uStack_334 = 0x90e3d;
  uStack_390 = auVar67._0_8_;
  uStack_388 = auVar67._8_8_;
  puStack_39c = auStack_470;
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  puStack_3a8 = &UNK_01258290;
  puStack_3a0 = &UNK_0009119b;
  pppppUStack_3a4 = &ppppUStack_338;
  uStack_380 = unaff_d10;
  uStack_378 = unaff_d11;
  uStack_370 = unaff_d12;
  uStack_368 = unaff_d13;
  uStack_360 = unaff_d14;
  func_0x00e0bfbc(auStack_3c4);
  if (cVar10 == '\0') {
    puStack_3c0 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar17;
    puStack_3c0 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    puStack_3c0 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar17;
    puStack_3c0 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar17;
    puStack_3c0 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar17;
    cRam0141c708 = '\x01';
  }
  uStack_420 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_41c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_418 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar41 = &uStack_414;
  uStack_414 = 0;
  uStack_424 = 0;
  uStack_410 = uStack_420;
  uStack_40c = uStack_41c;
  uStack_408 = uStack_418;
  if (pUStack_3cc[1].klass == (void *)0x0) {
LAB_00091274:
    puStack_3c0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_464 = PTR_DAT_0127d2bc;
    puStack_3c0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_434,pUStack_3cc[1].klass);
    uStack_414 = uStack_434;
    uStack_410 = uStack_430;
    uStack_40c = uStack_42c;
    uStack_408 = uStack_428;
    puStack_458 = (undefined4 *)PTR_DAT_0127d150;
    puStack_45c = (undefined4 *)PTR_DAT_0127d19c;
    while( true ) {
      puStack_3c0 = (undefined4 *)0x11;
      bVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_414,(void *)*puStack_458);
      puVar46 = puStack_458;
      if (!bVar13) break;
      puStack_3c0 = (undefined4 *)0x12;
      pIVar25 = (IAPUI *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStack_414,(void *)*puStack_45c);
      if (pIVar25 == (IAPUI *)0x0) {
        puStack_3c0 = (undefined4 *)0x1;
        pIVar25 = (IAPUI *)func_0x00e899f0();
      }
      if (pIVar25->stateMgr == (UIStateManager *)0x0) {
        puStack_3c0 = (undefined4 *)0x2;
        pIVar25 = (IAPUI *)func_0x00e899f0();
      }
      puStack_3c0 = (undefined4 *)0x3;
      pIStack_460 = pIVar25;
      func_0x00e97d5c(&uStack_404,5);
      puStack_3c0 = (undefined4 *)0x4;
      (*(code *)*puStack_400)(uStack_404);
      if (pIStack_460->m_block == (UIBlock *)0x0) {
        puStack_3c0 = (undefined4 *)0x5;
        func_0x00e899f0();
      }
      puStack_3c0 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_3fc,5);
      puStack_3c0 = (undefined4 *)0x7;
      (*(code *)*puStack_3f8)(uStack_3fc);
      if (pIStack_460->shadowImg == (UIImage *)0x0) {
        puStack_3c0 = (undefined4 *)0x8;
        func_0x00e899f0();
      }
      puStack_3c0 = (undefined4 *)0x9;
      func_0x00e97d5c(&uStack_3f4,5);
      puStack_3c0 = (undefined4 *)0xa;
      (*(code *)*puStack_3f0)(uStack_3f4);
      if (pIStack_460->IAPImg == (UIImage *)0x0) {
        puStack_3c0 = (undefined4 *)0xb;
        func_0x00e899f0();
      }
      puStack_3c0 = (undefined4 *)0xc;
      func_0x00e97d5c(&uStack_3ec,5);
      puStack_3c0 = (undefined4 *)0xd;
      (*(code *)*puStack_3e8)(uStack_3ec);
      if (pIStack_460->backBtn == (UIClickButton *)0x0) {
        puStack_3c0 = (undefined4 *)0xe;
        func_0x00e899f0();
      }
      puStack_3c0 = (undefined4 *)0xf;
      func_0x00e97d5c(&uStack_3e4,5);
      puStack_3c0 = (undefined4 *)0x10;
      (*(code *)*puStack_3e0)(uStack_3e4);
    }
    method = (IAPUI *)0x0;
    puVar41 = (undefined4 *)0xffffffff;
    uStack_444 = uStack_414;
    uStack_440 = uStack_410;
    uStack_43c = uStack_40c;
    uStack_438 = uStack_408;
    puStack_3c0 = (undefined4 *)0xffffffff;
    iVar36 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
    if (iVar36 != 0) {
      puStack_3c0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_3d4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_3c0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_3d0)(uStack_3d4);
      pIVar48 = (IAPUI *)0x0;
      pIStack_460 = (IAPUI *)0x0;
      uStack_3c8 = 0;
      if (pUStack_3cc[1].klass == (void *)0x0) goto LAB_00091274;
      puStack_3c0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_424,pUStack_3cc[1].klass);
      puStack_458 = puVar46;
      while( true ) {
        puStack_3c0 = (undefined4 *)0x17;
        bVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_424,(void *)*puStack_458);
        pIVar48 = pIStack_460;
        if (!bVar13) break;
        puStack_3c0 = (undefined4 *)0x18;
        pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_424,(void *)*puStack_45c);
        if (pUVar14 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_3c0 = (undefined4 *)0x13;
          pUVar14 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        }
        if (pUVar14[1].rect.m_YMin == 0.0) {
          puStack_3c0 = (undefined4 *)0x14;
          func_0x00e899f0();
        }
        puStack_3c0 = (undefined4 *)0x15;
        func_0x00e97d5c(&uStack_3dc,5);
        puStack_3c0 = (undefined4 *)0x16;
        (*(code *)*puStack_3d8)(uStack_3dc);
      }
      puVar41 = (undefined4 *)0xffffffff;
      uStack_454 = uStack_424;
      uStack_450 = uStack_420;
      uStack_44c = uStack_41c;
      uStack_448 = uStack_418;
      puStack_3c0 = (undefined4 *)0xffffffff;
      iVar36 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar36 != 0) {
        puStack_3c0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_3d4,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_3c0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_3d0)(uStack_3d4);
        puStack_3c0 = (undefined4 *)0xffffffff;
        UIPanelX::Draw(pUStack_3cc,(void *)0xffffffff);
        func_0x00e0bfa4(auStack_3c4);
        return;
      }
    }
  }
  puStack_3c0 = puVar41;
  func_0x00e899f0();
  puStack_3c0 = (undefined4 *)0xffffffff;
  func_0x00085808(method);
  puStack_3c0 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_3c0 = (undefined4 *)0xffffffff;
  pUStack_508 = (UIPanelX *)func_0x00085808(pIVar48);
  *(char *)(extraout_r3 + 0x10) = (char)pUStack_508;
  cVar10 = cRam0141c70c;
  uStack_474 = 0x912a7;
  uStack_4d0 = auVar67._0_8_;
  uStack_4c8 = auVar67._8_8_;
  puStack_4dc = (undefined1 *)&puStack_540;
  puStack_4ec = PTR____gxx_personality_sj0_0127c070;
  puStack_4e8 = &UNK_012582cc;
  puStack_4e0 = &UNK_00091427;
  ppppppUStack_4e4 = &pppppUStack_478;
  uStack_4c0 = unaff_d10;
  uStack_4b8 = unaff_d11;
  uStack_4b0 = unaff_d12;
  uStack_4a8 = unaff_d13;
  uStack_4a0 = unaff_d14;
  pppppUStack_478 = &ppppUStack_338;
  func_0x00e0bfbc(auStack_504);
  puVar34 = extraout_r1;
  if (cVar10 == '\0') {
    uStack_500 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar17;
    uStack_500 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    uStack_500 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar17;
    uStack_500 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar17;
    uStack_500 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000280);
    puVar34 = PTR_DAT_0127d150;
    *(undefined4 *)PTR_DAT_0127d150 = uVar17;
    cRam0141c70c = '\x01';
  }
  uStack_524 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_520 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_51c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_528 = 0;
  uStack_500 = 0xffffffff;
  UIPanelX::Destory(pUStack_508,puVar34);
  if (pUStack_508[1].klass == (void *)0x0) {
LAB_000914ca:
    func_0x00e0bfa4(auStack_504);
    return;
  }
  uStack_500 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_528,pUStack_508[1].klass);
  puStack_53c = (undefined4 *)PTR_DAT_0127d150;
  puStack_540 = (undefined4 *)PTR_DAT_0127d19c;
  while( true ) {
    uStack_500 = 3;
    bVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                       (&uStack_528,(void *)*puStack_53c);
    if (!bVar13) break;
    uStack_500 = 4;
    pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_528,(void *)*puStack_540);
    if (pUVar14 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_500 = 1;
      func_0x00e97d5c(&uStack_518,7);
      uStack_500 = 2;
      (*(code *)*puStack_514)(uStack_518);
    }
  }
  uStack_538 = uStack_528;
  uStack_534 = uStack_524;
  uStack_530 = uStack_520;
  uStack_52c = uStack_51c;
  uStack_500 = 0xffffffff;
  iVar36 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
  if (iVar36 == 0) {
    uStack_500 = 0xffffffff;
    func_0x00e899f0();
    uStack_500 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_500 = 0xffffffff;
    func_0x00e97d9c(&uStack_510,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_500 = 0xffffffff;
    (*(code *)*puStack_50c)(uStack_510);
    if (pUStack_508[1].klass != (void *)0x0) {
      uStack_500 = 0xffffffff;
      func_0x00e97d5c(&uStack_510,0x17);
      uStack_500 = 0xffffffff;
      (*(code *)*puStack_50c)(uStack_510);
      goto LAB_000914ca;
    }
  }
  uStack_500 = 0xffffffff;
  func_0x00e899f0();
  uStack_500 = 0xffffffff;
  iVar36 = func_0x00e0bfa0();
  iStack_554 = extraout_r3_00 << 4;
  uStack_544 = 0x91515;
  uStack_54c = 0xffffffff;
  uStack_550 = 1;
  uStack_560 = 0;
  uStack_5a0 = auVar67._0_8_;
  uStack_598 = auVar67._8_8_;
  uStack_590 = unaff_d10;
  uStack_588 = unaff_d11;
  uStack_580 = unaff_d12;
  uStack_578 = unaff_d13;
  uStack_570 = unaff_d14;
  pIStack_55c = method;
  pIStack_558 = (IAPUI *)command;
  ppppppUStack_548 = &pppppUStack_478;
  if (*(int *)(iVar36 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_5a8,6);
    fVar51 = (float)(*(code *)*puStack_5a4)(uStack_5a8);
    if (*(int *)(iVar36 + 0x40) != 0) {
      pUStack_5d0 = (UISliderIAP_UIIAPIcon *)0x0;
      __this_08.m_XMin =
           UnityEngine.Mathf::Clamp
                     ((void *)0x0,fVar51,extraout_var._0_4_,extraout_var._4_4_,
                      *(void **)(*(int *)(iVar36 + 0x40) + 0x58));
      __this_08.m_YMin = (float)extraout_var_00._0_4_;
      __this_08.m_Width = (float)extraout_var_00._4_4_;
      __this_08.m_Height = (float)extraout_var_00._8_4_;
      if (*(int *)(iVar36 + 0x40) != 0) {
        pvVar18 = (void *)(iVar36 + 0x44);
        UnityEngine.Rect::get_x(__this_08,pvVar18);
        __this_09.m_XMin = *(float *)(iVar36 + 0x54);
        __this_09.m_YMin = (float)extraout_var_01._0_4_;
        __this_09.m_Width = (float)extraout_var_01._4_4_;
        __this_09.m_Height = (float)extraout_var_01._8_4_;
        uVar52 = FixedToFP(__this_09._0_8_,0,0,0,0x20);
        auVar67._0_8_ = 0x41a0000041a00000;
        uVar52 = FloatVectorMult(uVar52,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar52,2);
        __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,pvVar18);
        __this_10.m_YMin = (float)extraout_var_02._0_4_;
        __this_10.m_Width = (float)extraout_var_02._4_4_;
        __this_10.m_Height = (float)extraout_var_02._8_4_;
        unaff_d12 = CONCAT44(extraout_r0_00,extraout_r0_00);
        UnityEngine.Rect::get_height(__this_10,pvVar18);
        unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                    0x20);
        if (*(int *)(iVar36 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_5a8,0x14);
          iStack_5bc = (*(code *)*puStack_5a4)(uStack_5a8);
          if (0 < iStack_5bc) {
            auVar67._0_8_ = FloatVectorAdd(unaff_d10,auVar67._0_8_,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar24 = 0;
            unaff_d12 = FixedToFP(CONCAT44(iStack_5bc,iStack_5bc),0,0,0,0x20);
            do {
              if (*(int *)(iVar36 + 0x3c) == 0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_5a8,0x1f);
              pUVar15 = (UISliderIAP_UIIAPIcon *)(*(code *)*puStack_5a4)(uStack_5a8,iVar24);
              iVar16 = 0;
              if (pUVar15 != (UISliderIAP_UIIAPIcon *)0x0) {
                iVar16 = *(int *)(iVar36 + 0x40);
              }
              if (pUVar15 == (UISliderIAP_UIIAPIcon *)0x0 || iVar16 == 0) goto LAB_000917c6;
              auVar68._12_4_ = auVar67._12_4_;
              auVar68._0_8_ = auVar67._0_8_;
              auVar68._8_4_ = *(undefined4 *)(iVar16 + 0x70);
              pUStack_5d0 = (UISliderIAP_UIIAPIcon *)0x0;
              UnityEngine.Mathf::Clamp
                        ((void *)0x0,value,extraout_var_03._0_4_,extraout_var_03._4_4_,
                         *(void **)(iVar16 + 0x58));
              __this_11.m_XMin = *(float *)(iVar36 + 0x54);
              __this_11.m_YMin = (float)extraout_var_04._0_4_;
              __this_11.m_Width = (float)extraout_var_04._4_4_;
              __this_11.m_Height = (float)extraout_var_04._8_4_;
              uVar52 = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
              unaff_d11 = FixedToFP(__this_11._0_8_,0,0,0,0x20);
              uVar52 = FloatVectorMult(uVar52,auVar68._8_8_,2,0x20);
              auVar67._0_8_ = auVar68._0_8_;
              uVar52 = FloatVectorAdd(auVar67._0_8_,uVar52,2);
              uVar52 = FloatVectorSub(uVar52,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              uVar70 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              auVar67._8_8_ = FloatVectorAdd(uVar52,uVar70,2);
              UnityEngine.Rect::get_x(__this_11,pvVar18);
              __this_12._8_8_ = FloatVectorAdd(unaff_d11,auVar67._8_8_,2);
              __this_12.m_YMin = extraout_r0_03;
              __this_12.m_XMin = extraout_r0_03;
              if (extraout_r0_03 <= (float)__this_12._8_8_) {
                uVar17 = *(undefined4 *)(iVar36 + 0x54);
                pUStack_5c0 = pUVar15;
                UnityEngine.Rect::get_x(__this_12,pvVar18);
                if (*(int *)(iVar36 + 0x40) == 0) goto LAB_000917c6;
                auVar54._0_4_ = *(undefined4 *)(*(int *)(iVar36 + 0x40) + 0x70);
                auVar54._4_12_ = extraout_var_07;
                uVar52 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
                uVar70 = FloatVectorMult(unaff_d12,auVar54._0_8_,2,0x20);
                __this_14._8_8_ = FloatVectorAdd(auVar67._8_8_,uVar52,2);
                __this_14._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar70,2);
                fVar51 = extraout_s6_00;
                fVar65 = extraout_s7_00;
                if ((float)__this_14._0_8_ < (float)__this_14._8_8_) {
                  uVar17 = *(undefined4 *)(iVar36 + 0x54);
                  UnityEngine.Rect::get_x(__this_14,pvVar18);
                  if (*(int *)(iVar36 + 0x40) == 0) goto LAB_000917c6;
                  __this_15.m_XMin = *(float *)(*(int *)(iVar36 + 0x40) + 0x70);
                  __this_15.m_YMin = (float)extraout_var_08._0_4_;
                  __this_15.m_Width = (float)extraout_var_08._4_4_;
                  __this_15.m_Height = (float)extraout_var_08._8_4_;
                  uVar70 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
                  uVar71 = FloatVectorMult(unaff_d12,__this_15._0_8_,2,0x20);
                  uVar52 = auVar67._0_8_;
                  uVar70 = FloatVectorAdd(auVar67._8_8_,uVar70,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar71,2);
                  UnityEngine.Rect::get_x(__this_15,pvVar18);
                  __this_14.m_XMin = *(float *)(iVar36 + 0x54);
                  __this_14.m_YMin = (float)extraout_var_09._0_4_;
                  __this_14.m_Width = (float)extraout_var_09._4_4_;
                  __this_14.m_Height = (float)extraout_var_09._8_4_;
                  uVar71 = FloatVectorSub(uVar70,unaff_d11,2,0x20);
                  uVar70 = FixedToFP(__this_14._0_8_,0,0,0,0x20);
                  uVar70 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar70,2,0x20);
                  auVar67._8_8_ = FloatVectorAdd(uVar71,uVar70,2);
                  auVar67._0_8_ = uVar52;
                  fVar51 = extraout_s6_01;
                  fVar65 = extraout_s7_01;
                }
                pUVar15 = pUStack_5c0;
              }
              else {
                UnityEngine.Rect::get_x(__this_12,pvVar18);
                if (*(int *)(iVar36 + 0x40) == 0) goto LAB_000917c6;
                __this_13.m_XMin = *(float *)(*(int *)(iVar36 + 0x40) + 0x70);
                __this_13.m_YMin = (float)extraout_var_05._0_4_;
                __this_13.m_Width = (float)extraout_var_05._4_4_;
                __this_13.m_Height = (float)extraout_var_05._8_4_;
                unaff_d11 = CONCAT44(extraout_r0_04,extraout_r0_04);
                unaff_d13 = FloatVectorMult(unaff_d12,__this_13._0_8_,2,0x20);
                UnityEngine.Rect::get_x(__this_13,pvVar18);
                auVar3._12_4_ = 0;
                auVar3._0_12_ = extraout_var_06;
                __this_14 = (UnityEngine_Rect)(auVar3 << 0x20);
                uVar70 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar52 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),auVar67._8_8_,2,0x20
                                       );
                auVar67._8_8_ = FloatVectorSub(uVar70,uVar52,2,0x20);
                fVar51 = extraout_s6;
                fVar65 = extraout_s7;
              }
              auVar55._12_4_ = __this_14.m_Height;
              auVar55._0_8_ = __this_14._0_8_;
              auVar55._8_4_ = *(undefined4 *)(iVar36 + 0x58);
              auVar56._4_12_ = auVar55._4_12_;
              auVar56._0_4_ = *(undefined4 *)(iVar36 + 0x54);
              __this_16._8_8_ = FixedToFP(auVar55._8_8_,0,0,0,0x20);
              puStack_5cc = (undefined4 *)0x0;
              __this_16._0_8_ = FixedToFP(auVar56._0_8_,0,0,0,0x20);
              uVar52 = FloatVectorMult(__this_16._8_8_,0xbf000000bf000000,2,0x20);
              pUStack_5d0 = (UISliderIAP_UIIAPIcon *)__this_16._8_8_;
              uVar52 = FloatVectorAdd(unaff_d10,uVar52,2);
              uStack_5b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_5b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_5ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              pvStack_5b8 = (void *)0x0;
              UnityEngine.Rect::_ctor
                        (__this_16,(float)uVar52,(float)((ulonglong)uVar52 >> 0x20),fVar51,fVar65,
                         &pvStack_5b8);
              pUStack_5d0 = (UISliderIAP_UIIAPIcon *)uStack_5ac;
              UISliderIAP.UIIAPIcon::set_Rect(pUVar15,__this_16,pvStack_5b8);
              pUStack_5d0 = *(UISliderIAP_UIIAPIcon **)(iVar36 + 0x50);
              UISliderIAP.UIIAPIcon::SetClip(pUVar15,__this_16,*(void **)(iVar36 + 0x44));
              iVar24 = iVar24 + 1;
            } while (iVar24 < iStack_5bc);
          }
          return;
        }
      }
    }
  }
LAB_000917c6:
  uVar52 = func_0x00e899f0();
  uStack_654 = (undefined4)((ulonglong)uVar52 >> 0x20);
  pUStack_68c = (UIPanelX *)uVar52;
  uStack_5d4 = 0x917cb;
  uStack_630 = auVar67._0_8_;
  uStack_628 = auVar67._8_8_;
  puStack_660 = auStack_688 + -0x58;
  puVar46 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar17 = 0x141c710;
  puVar41 = &uStack_654;
  pUStack_638 = pUStack_5c0;
  uStack_63c = uStack_5c4;
  pUStack_640 = pUStack_5c8;
  pUStack_648 = pUStack_5d0;
  puStack_644 = puStack_5cc;
  pUVar15 = (UISliderIAP_UIIAPIcon *)(uint)bRam0141c710;
  puStack_670 = PTR____gxx_personality_sj0_0127c070;
  puStack_66c = &UNK_012582e0;
  puStack_664 = &UNK_00091a07;
  pppppppuStack_668 = &pppppppUStack_5d8;
  uStack_650 = extraout_r2;
  uStack_64c = extraout_r3_01;
  puStack_634 = puVar46;
  uStack_620 = unaff_d10;
  uStack_618 = unaff_d11;
  uStack_610 = unaff_d12;
  uStack_608 = unaff_d13;
  uStack_600 = unaff_d14;
  pppppppUStack_5d8 = &ppppppUStack_548;
  func_0x00e0bfbc(auStack_688);
  if (pUVar15 == (UISliderIAP_UIIAPIcon *)0x0) {
    puVar41 = (undefined4 *)0xffffffff;
    pUStack_684 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar42 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar42;
    pUStack_684 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar42 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar42;
    pUStack_684 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar42 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar42;
    pUStack_684 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar42 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar42;
    pUStack_684 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    uVar42 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar42;
    bRam0141c710 = 1;
  }
  uStack_6a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_6ac = 0;
  if (pUStack_68c[1].monitor == (void *)0x0) {
    pUStack_684 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e899f0();
    pUVar49 = pUStack_5c8;
LAB_00091b1a:
    pUStack_684 = (UISliderIAP_UIIAPIcon *)uVar17;
    func_0x00e899f0();
  }
  else {
    uVar17 = 0xffffffff;
    pUStack_684 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    func_0x00e97d5c(&uStack_694,8);
    pUVar49 = pUStack_638;
    puVar41 = puStack_644;
    pUVar15 = pUStack_648;
    puVar46 = puStack_690;
    pUStack_684 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    in_stack_fffff920 = pUStack_648;
    method_11 = puStack_690;
    (*(code *)*puStack_690)(uStack_694,uStack_654,uStack_650,uStack_64c);
    if (pUStack_68c[1].klass == (void *)0x0) goto LAB_00091b1a;
    pUStack_684 = (UISliderIAP_UIIAPIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_6ac,pUStack_68c[1].klass);
    puVar7 = PTR_DAT_0127d19c;
    puVar34 = PTR_DAT_0127d150;
    do {
      do {
        pUStack_684 = (UISliderIAP_UIIAPIcon *)0x5;
        bVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_6ac,*(void **)puVar34);
        if (!bVar13) goto LAB_00091a38;
        pUStack_684 = (UISliderIAP_UIIAPIcon *)0x6;
        pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_6ac,*(void **)puVar7);
        if (pUVar14 == (UnityEngine_GUILayoutEntry *)0x0) {
          pUStack_684 = (UISliderIAP_UIIAPIcon *)0x1;
          func_0x00e899f0();
          pUVar14 = extraout_r2_00;
        }
        pUStack_684 = (UISliderIAP_UIIAPIcon *)0x2;
        bVar13 = UIControl::get_Enable((UIControl *)pUVar14,(void *)0x0);
      } while (!bVar13);
      pUStack_684 = (UISliderIAP_UIIAPIcon *)0x3;
      func_0x00e97d5c(&uStack_69c,8,pUVar14);
      pUVar49 = pUStack_648;
      pUStack_684 = (UISliderIAP_UIIAPIcon *)0x4;
      in_stack_fffff920 = pUStack_648;
      method_11 = puStack_698;
      iVar36 = (*(code *)*puStack_698)(uStack_69c,uStack_654,uStack_650,uStack_64c);
    } while (iVar36 == 0);
    puVar41 = (undefined4 *)0x1;
    puVar46 = (undefined4 *)0x71;
    while( true ) {
      uVar17 = 0;
      pUVar15 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      pUStack_684 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      iVar36 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar36 == 0) break;
      pUStack_684 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_694,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_684 = (UISliderIAP_UIIAPIcon *)0xffffffff;
      (*(code *)*puStack_690)(uStack_694);
      if ((puVar46 == (undefined4 *)0x61) || (puVar46 != (undefined4 *)0x71)) {
        touch.position.x = (float)uStack_650;
        touch.fingerId = uStack_654;
        touch.position.y = (float)uStack_64c;
        pUStack_684 = (UISliderIAP_UIIAPIcon *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_644;
        touch.deltaPosition.x = (float)pUStack_648;
        touch.deltaTime = (float)pUStack_640;
        touch.tapCount = uStack_63c;
        touch.phase = (int)pUStack_638;
        in_stack_fffff920 = pUStack_648;
        UIPanelX::HandleInput(pUStack_68c,touch,method_11);
      }
      func_0x00e0bfa4(auStack_688);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_634) {
        return;
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar46 = (undefined4 *)0x61;
      puVar41 = (undefined4 *)0x0;
    }
  }
  pUStack_684 = pUVar15;
  func_0x00e899f0();
  pUStack_684 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_684 = (UISliderIAP_UIIAPIcon *)0xffffffff;
  func_0x00085808(uVar17);
  iVar36 = *(int *)(extraout_r3_02 + 0x28);
  iStack_6f4 = extraout_r3_02 << 4;
  iStack_6ec = (int)puVar46 << 6;
  uStack_6e4 = 0x91b3f;
  uStack_704 = auVar67._0_8_;
  uStack_6fc = uVar17;
  pUStack_6f8 = pUVar49;
  puStack_6f0 = puVar41;
  pppppppuStack_6e8 = &pppppppUStack_5d8;
  if (cRam0141c714 == '\0') {
    uVar17 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar17;
    cRam0141c714 = '\x01';
  }
  auVar69._4_12_ = auVar67._4_12_;
  auVar69._0_4_ = in_stack_fffff920;
  if (__this_06 == *(UIControl **)(iVar36 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (*(int *)(iVar36 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_70c,0x14);
      uVar17 = (*(code *)*puStack_708)(uStack_70c);
      iVar24 = *(int *)(iVar36 + 8);
      if (iVar24 != 0) {
        uVar52 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
        uVar17 = func_0x00e0bf50(extraout_r3_02,(int)uVar52);
        func_0x00e97d9c(&uStack_70c,1,*(undefined4 *)PTR_DAT_0127d394,iVar24);
        uVar42 = 1;
        pcVar38 = (code *)*puStack_708;
        uVar66 = auVar69._0_4_;
        goto LAB_00091c44;
      }
    }
  }
  else if (__this_06 != (UIControl *)0x0) {
    iVar16 = *(int *)(iVar36 + 8);
    iVar24 = UIControl::get_Id(__this_06,(void *)0x0);
    if (iVar16 != 0) {
      func_0x00e97d9c(&uStack_70c,1,*(undefined4 *)PTR_DAT_0127d394,iVar16);
      uVar52 = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
      uVar42 = 0;
      pcVar38 = (code *)*puStack_708;
      uVar66 = auVar69._0_4_;
      uVar17 = (undefined4)uVar52;
LAB_00091c44:
      (*pcVar38)(uStack_70c,iVar36,uVar42,uVar17,uVar66,puStack_708);
      return;
    }
  }
  pUVar37 = (UIControl *)func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar17 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar17 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar17;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar17);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pUVar37[1].klass = __this_00;
  UIControl::_ctor(pUVar37,(void *)0x0);
  UIControl::set_Visible(pUVar37,false,(void *)0x0);
  pUVar37->m_Enable = false;
  return;
LAB_001e1ec6:
  func_0x00e97d5c(pIVar48,0x14);
  iVar24 = (*(code *)*puStack_164)(pvStack_168);
  if (iVar24 <= iVar36) {
    piVar29 = pIVar25->selectPageImg;
    if (piVar29 != (int *)0x0) {
      pIVar48 = (IAPUI *)&pvStack_168;
      pIVar11 = (IAPUI *)0x4;
      goto LAB_001e1f8e;
    }
    goto LAB_001e21d2;
  }
  if (pIVar25->pageNavImg == (void *)0x0) goto LAB_001e21d6;
  iVar24 = 0;
  while( true ) {
    func_0x00e97d5c(pIVar48,0x1f);
    iVar16 = (*(code *)*puStack_164)(pvStack_168,iVar36);
    if (iVar16 == 0) goto LAB_001e21d2;
    func_0x00e97d5c(pIVar48,0x14);
    iVar16 = (*(code *)*puStack_164)(pvStack_168);
    if (iVar16 <= iVar24) break;
    if (pIVar25->pageNavImg == (void *)0x0) goto LAB_001e21d2;
    func_0x00e97d5c(pIVar48,0x1f);
    iVar16 = (*(code *)*puStack_164)(pvStack_168,iVar36);
    if (iVar16 == 0) goto LAB_001e21d2;
    func_0x00e97d5c(pIVar48,0x1f);
    uVar17 = (*(code *)*puStack_164)(pvStack_168,iVar24);
    func_0x00e97d5c(pIVar48,0xf,pIVar25);
    (*(code *)*puStack_164)(pvStack_168,uVar17);
    iVar24 = iVar24 + 1;
    if (pIVar25->pageNavImg == (void *)0x0) goto LAB_001e21d6;
  }
  iVar36 = iVar36 + 1;
  if (pIVar25->pageNavImg == (void *)0x0) goto LAB_001e21d2;
  goto LAB_001e1ec6;
  while( true ) {
    pUVar26 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar8);
    UIImage::_ctor(pUVar26,(void *)0x0);
    if ((undefined1 *)piVar29[3] <= (uint)command) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar26 != (UIImage *)0x0) &&
       (iVar36 = func_0x00e87760(*(undefined4 *)(*piVar29 + 0x18),pUVar26->klass), method = pIVar25,
       iVar36 == 0)) goto LAB_001e21de;
    piVar29[(int)pIVar44] = (int)pUVar26;
    pvVar18 = pIVar25->selectPageImg;
    if (pvVar18 == (void *)0x0) break;
    if (*(undefined1 **)((int)pvVar18 + 0xc) <= (uint)command) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar26 = *(UIImage **)((int)pvVar18 + (int)pIVar44 * 4);
    if (pUVar26 == (UIImage *)0x0) break;
    UIImage::AddObject(pUVar26,(UnitUI *)ui_00,0,0x12,(void *)0x0);
    pvVar18 = pIVar25->selectPageImg;
    if (pvVar18 == (void *)0x0) break;
    if (*(undefined1 **)((int)pvVar18 + 0xc) <= (uint)command) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pIVar25->pageNavImg == (void *)0x0) break;
    bVar12 = pIVar25->curTag;
    func_0x00e97d5c(pIVar48,0x1f);
    iVar36 = (*(code *)*puStack_164)(pvStack_168,bVar12);
    if (iVar36 == 0) break;
    func_0x00e97d5c(pIVar48,0x1f);
    pvVar43 = (void *)(*(code *)*puStack_164)(pvStack_168,command);
    if (pvVar43 == (void *)0x0) break;
    UVar59 = UIImage::get_Rect((UIImage *)auStack_2e8,pvVar43);
    pUVar26 = *(UIImage **)((int)pvVar18 + (int)pIVar44 * 4);
    if (pUVar26 == (UIImage *)0x0) break;
    UIImage::set_Rect(pUVar26,UVar59,(void *)auStack_2e8._0_4_);
    pvVar18 = pIVar25->selectPageImg;
    if (pvVar18 == (void *)0x0) break;
    if (*(undefined1 **)((int)pvVar18 + 0xc) <= (uint)command) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar17 = *(undefined4 *)((int)pvVar18 + (int)pIVar44 * 4);
    func_0x00e97d5c(pIVar48,0xf,pIVar25);
    (*(code *)*puStack_164)(pvStack_168,uVar17);
    piVar29 = pIVar25->selectPageImg;
    pIVar11 = (IAPUI *)((int)&pIVar44->klass + 1);
    command = (int)pIVar44;
    if (piVar29 == (int *)0x0) break;
LAB_001e1f8e:
    pIVar44 = pIVar11;
    command = (int)&pIVar44[-1].tipsTxt;
    if (piVar29[3] <= command) {
      pUVar31 = (UISliderIAP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
      UISliderIAP::_ctor(pUVar31,(void *)0x0);
      pIVar25->swapIAP = pUVar31;
      pIVar48 = pIVar25;
      if (pUVar31 != (UISliderIAP *)0x0) {
        UISliderIAP::Create(pUVar31,(UnitUI *)ui_00,(void *)0x0);
        IAPUI::SetUIIAP(pIVar25,0,method_08);
        pUVar31 = pIVar25->swapIAP;
        func_0x00e97d5c(&pvStack_168,0xf,pIVar25);
        (*(code *)*puStack_164)(pvStack_168,pUVar31);
        pUVar45 = pIVar25->stateMgr;
        pNVar32 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee68);
        NetLoadingUI::_ctor(pNVar32,pUVar45,method_09);
        pIVar25->netLoadingUI = pNVar32;
        if ((pNVar32 != (NetLoadingUI *)0x0) &&
           (NetLoadingUI::Create(pNVar32,method_04), pIVar25->netLoadingUI != (NetLoadingUI *)0x0))
        {
          func_0x00e97d5c(&pvStack_168,0xd);
          (*(code *)*puStack_164)(pvStack_168);
          pNVar32 = pIVar25->netLoadingUI;
          func_0x00e97d5c(&pvStack_168,0xf,pIVar25);
          (*(code *)*puStack_164)(pvStack_168,pNVar32);
          pUVar45 = pIVar25->stateMgr;
          pUVar33 = (UIManager *)0x0;
          if (pUVar45 != (UIStateManager *)0x0) {
            pUVar33 = pUVar45->m_UIManager;
          }
          if (pUVar45 != (UIStateManager *)0x0 && pUVar33 != (UIManager *)0x0) {
            UIManager::SetEnable(pUVar33,false,(void *)0x0);
            UIPanelX::SetUIHandler((UIPanelX *)pIVar25,pIVar25,(void *)0x0);
            __this_05 = (Shop *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3c0);
            Shop::_ctor(__this_05,(void *)0x0);
            if (__this_05 != (Shop *)0x0) {
              Shop::CreateIAPShopData(__this_05,(void *)0x0);
              pvVar18 = Shop::GetIAPList(__this_05,(void *)0x0);
              pIVar25->itemList = pvVar18;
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
