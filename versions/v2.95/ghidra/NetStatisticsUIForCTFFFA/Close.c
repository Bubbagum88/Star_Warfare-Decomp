// NetStatisticsUIForCTFFFA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForCTFFFA__Close (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x247f54

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::Close(NetStatisticsUIForCTFFFA *__this,void *method)

{
  uint uVar1;
  undefined1 (*pauVar2) [16];
  char cVar3;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  byte bVar9;
  bool bVar10;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar11;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined4 uVar12;
  Res2DManager *pRVar13;
  UnitUI *ui;
  Frame *pFVar14;
  int iVar15;
  System_String *pSVar16;
  GameApp *pGVar17;
  GameWorld *pGVar18;
  UnityEngine_GameObject *pUVar19;
  Player *extraout_r0_02;
  Player *pPVar20;
  Player *extraout_r0_03;
  undefined4 extraout_r0_04;
  Player *extraout_r0_05;
  undefined4 extraout_r0_06;
  Player *extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  Player *extraout_r0_10;
  PlayerVSStatistics *pPVar21;
  void *pvVar22;
  Player *extraout_r0_11;
  undefined4 extraout_r0_12;
  Player *extraout_r0_13;
  Player *extraout_r0_14;
  undefined4 extraout_r0_15;
  Player *extraout_r0_16;
  Player *extraout_r0_17;
  undefined4 extraout_r0_18;
  Player *extraout_r0_19;
  NetStatisticsUIForCTFFFA *pNVar23;
  Player *extraout_r0_20;
  undefined4 extraout_r0_21;
  Player *extraout_r0_22;
  Player *extraout_r0_23;
  undefined4 extraout_r0_24;
  Player *extraout_r0_25;
  UnityEngine_GUILayoutEntry *pUVar24;
  UIStateManager *pUVar25;
  UnityEngine_Transform *pUVar26;
  Player *pPVar27;
  UserState *pUVar28;
  undefined4 extraout_r0_26;
  Player *extraout_r0_27;
  LocalPlayer *pLVar29;
  Lobby *pLVar30;
  NetworkManager *pNVar31;
  undefined **ppuVar32;
  AudioManager *__this_02;
  UIPanelX *__this_03;
  UINumeric *pUVar33;
  undefined *extraout_r1;
  undefined *puVar34;
  void *method_01;
  int extraout_r1_00;
  undefined *extraout_r1_01;
  InputController *method_02;
  Player *__this_04;
  NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *__this_05;
  void *extraout_r1_02;
  UserState *control;
  void *extraout_r2;
  void *method_03;
  void *method_04;
  void *method_05;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *method_06;
  void *method_07;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *method_08;
  void *method_09;
  void *method_10;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *method_11;
  void *method_12;
  UIManager *extraout_r2_10;
  UIManager *pUVar35;
  UIManager *extraout_r2_11;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *extraout_r2_12;
  void *extraout_r2_13;
  void *extraout_r2_14;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  Player *pPVar36;
  void *pvVar37;
  UIImage *pUVar38;
  MessageBoxUI *pMVar39;
  Player *pPVar40;
  Player *pPVar41;
  code *pcVar42;
  char *pcVar43;
  int iVar44;
  Player *unaff_r6;
  Player *pPVar45;
  int *piVar46;
  Player *unaff_r8;
  Player *unaff_r10;
  UnityEngine_GameObject *unaff_r11;
  Player **ppPVar47;
  bool bVar48;
  uint in_fpscr;
  uint uVar49;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined8 uVar50;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Rect UVar51;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_13;
  float extraout_s0_02;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_32;
  float left;
  float left_00;
  float extraout_s4;
  float extraout_s4_00;
  float fVar52;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float left_05;
  float left_06;
  float top;
  float top_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar53;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float width;
  float width_00;
  float extraout_s6;
  float extraout_s6_00;
  float b;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float height;
  float height_00;
  float extraout_s7;
  float extraout_s7_00;
  float a;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  undefined1 auVar54 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar55;
  System_TimeSpan __this_33;
  System_TimeSpan __this_34;
  System_TimeSpan __this_35;
  undefined8 uVar56;
  System_TimeSpan __this_36;
  System_TimeSpan __this_37;
  undefined1 auStackY_6d0 [128];
  undefined4 uStack_624;
  undefined4 *puStack_620;
  undefined1 auStack_614 [4];
  undefined4 uStack_610;
  undefined *puStack_5fc;
  undefined *puStack_5f8;
  Timer *******pppppppTStack_5f4;
  undefined *puStack_5f0;
  undefined1 *puStack_5ec;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  Timer ******ppppppTStack_580;
  undefined4 uStack_57c;
  System_DateTime SStack_564;
  float fStack_558;
  System_TimeSpan SStack_554;
  System_DateTime SStack_54c;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 *puStack_534;
  Player *pPStack_530;
  Player *pPStack_52c;
  Player *pPStack_528;
  Player *pPStack_524;
  Player *pPStack_520;
  Player *pPStack_51c;
  Timer *****pppppTStack_518;
  code *pcStack_514;
  UnityEngine_GameObject *pUStack_4e0;
  Timer *pTStack_4dc;
  System_DateTime SStack_4d8;
  UnityEngine_GameObject *pUStack_4cc;
  Timer *pTStack_4c8;
  UnityEngine_Transform *pUStack_4c4;
  UnityEngine_Transform *pUStack_4c0;
  Player *pPStack_4bc;
  Player *pPStack_4b8;
  UnityEngine_Transform *pUStack_4b4;
  NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *pNStack_4b0;
  Player *pPStack_4ac;
  Player *pPStack_4a8;
  Timer ****ppppTStack_4a4;
  code *pcStack_4a0;
  UnityEngine_GameObject *pUStack_49c;
  undefined4 *puStack_498;
  Player *pPStack_494;
  char *pcStack_490;
  Timer ***pppTStack_48c;
  Timer *pTStack_488;
  Player *pPStack_484;
  Player *pPStack_480;
  Player *pPStack_47c;
  Timer **ppTStack_478;
  int iStack_474;
  float fStack_470;
  undefined4 *puStack_46c;
  undefined8 uStack_468;
  Player *pPStack_460;
  Player *pPStack_45c;
  UnityEngine_GameObject *pUStack_458;
  Player *pPStack_454;
  Player *pPStack_450;
  Player *pPStack_44c;
  Timer *pTStack_448;
  undefined4 uStack_444;
  uint uStack_398;
  undefined1 auStack_384 [16];
  System_DateTime SStack_374;
  Weapon *apWStack_368 [4];
  undefined1 auStack_358 [32];
  UnityEngine_CharacterController *apUStack_338 [4];
  undefined1 auStack_328 [32];
  UnityEngine_CharacterController *apUStack_308 [4];
  undefined1 auStack_2f8 [32];
  UnityEngine_Vector3 UStack_2d8;
  undefined1 auStack_2c8 [32];
  Timer *apTStack_2a8 [4];
  undefined1 auStack_298 [32];
  Timer *apTStack_278 [4];
  undefined1 auStack_268 [64];
  undefined1 auStack_228 [28];
  Player *pPStack_20c;
  undefined1 auStack_208 [32];
  undefined1 auStack_1e8 [32];
  undefined1 auStack_1c8 [32];
  undefined1 auStack_1a8 [24];
  undefined8 uStack_190;
  UnityEngine_Rect UStack_188;
  undefined1 auStack_178 [40];
  undefined8 uStack_150;
  UnityEngine_Rect UStack_148;
  undefined1 auStack_138 [40];
  undefined8 uStack_110;
  UnityEngine_Rect UStack_108;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 auStack_d8 [2];
  UnityEngine_CharacterController *pUStack_c8;
  undefined4 *puStack_c4;
  UnityEngine_GameObject UStack_c0;
  Player *pPStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  Timer *pTStack_94;
  PlayerSkill *pPStack_90;
  undefined1 *puStack_8c;
  void *pvStack_1c;
  UnityEngine_GameObject *pUStack_18;
  void *pvStack_14;
  undefined4 uStack_10;
  
  NetStatisticsUIBase::Close((NetStatisticsUIBase *)__this,method);
  if (__this->players != (void *)0x0) {
    func_0x00e97d5c(&pvStack_14,0x17);
    (*(code *)*uStack_10)(pvStack_14);
    if (__this->playerScore != (void *)0x0) {
      func_0x00e97d5c(&pvStack_14,0x17);
      (*(code *)*uStack_10)(pvStack_14);
      return;
    }
  }
  UStack_c0.m_UnityRuntimeReferenceData.instanceID = func_0x00e899f0();
  pUStack_18 = (UnityEngine_GameObject *)(Create + 1);
  puStack_8c = (undefined1 *)((int)register0x00000054 + -0x440);
  pPVar40 = (Player *)(uint)bRam0141eb24;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125b964;
  pPStack_90 = (PlayerSkill *)&UNK_0024d8e9;
  pTStack_94 = (Timer *)&pvStack_1c;
  pvStack_1c = (void *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr);
  puVar34 = extraout_r1_01;
  if (pPVar40 == (Player *)0x0) {
    pPVar40 = (Player *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3e0);
    *(undefined4 *)PTR_DAT_0127ee78 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x440);
    *(undefined4 *)PTR_DAT_0127f59c = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x442);
    *(undefined4 *)PTR_DAT_0127f370 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000242);
    *(undefined4 *)PTR_DAT_0127f3f8 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000243);
    *(undefined4 *)PTR_DAT_0127f320 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000244);
    puVar34 = PTR_DAT_0127f2d0;
    *(undefined4 *)PTR_DAT_0127f2d0 = uVar12;
    bRam0141eb24 = 1;
  }
  auVar54 = (undefined1  [16])0x0;
  pPVar36 = (Player *)0xffffffff;
  auStack_d8[0]._0_4_ = (void *)0x0;
  auStack_d8[0]._4_4_ = (void *)0x0;
  auStack_d8[1]._0_4_ = (UnityEngine_GameObject *)0x0;
  auStack_d8[1]._4_4_ = (UnityEngine_Transform *)0x0;
  uStack_e8._0_1_ = 0;
  uStack_e8._1_3_ = 0;
  uStack_e8._4_4_ = 0;
  uStack_e0._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_e0._4_4_ = (void *)0x0;
  uStack_f8._0_4_ = (void *)0x0;
  uStack_f8._4_4_ = (void *)0x0;
  uStack_f0._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_f0._4_4_ = (UnityEngine_Transform *)0x0;
  UStack_108.m_XMin = 0.0;
  UStack_108.m_YMin = 0.0;
  UStack_108.m_Width = 0.0;
  UStack_108.m_Height = 0.0;
  auStack_138._32_4_ = (void *)0x0;
  auStack_138._36_4_ = (void *)0x0;
  uStack_110._0_4_ = (void *)0x0;
  uStack_110._4_4_ = 0;
  auStack_138._16_4_ = 0.0;
  auStack_138._20_4_ = 0.0;
  auStack_138._24_4_ = 0.0;
  auStack_138._28_4_ = 0.0;
  auStack_138._0_4_ = (void *)0x0;
  auStack_138._4_4_ = (void *)0x0;
  auStack_138._8_4_ = (void *)0x0;
  auStack_138._12_4_ = 0;
  UStack_148.m_XMin = 0.0;
  UStack_148.m_YMin = 0.0;
  UStack_148.m_Width = 0.0;
  UStack_148.m_Height = 0.0;
  auStack_178._32_4_ = (void *)0x0;
  auStack_178._36_4_ = (void *)0x0;
  uStack_150._0_4_ = (void *)0x0;
  uStack_150._4_4_ = 0;
  auStack_178._16_4_ = 0.0;
  auStack_178._20_4_ = 0.0;
  auStack_178._24_4_ = 0.0;
  auStack_178._28_4_ = 0.0;
  auStack_178._0_4_ = (void *)0x0;
  auStack_178._4_4_ = (void *)0x0;
  auStack_178._8_4_ = (void *)0x0;
  auStack_178._12_4_ = 0;
  UStack_188.m_XMin = 0.0;
  UStack_188.m_YMin = 0.0;
  UStack_188.m_Width = 0.0;
  UStack_188.m_Height = 0.0;
  auStack_1a8._16_4_ = (void *)0x0;
  auStack_1a8._20_4_ = (void *)0x0;
  uStack_190._0_4_ = (void *)0x0;
  uStack_190._4_4_ = 0;
  pPStack_b0 = (Player *)0xffffffff;
  NetStatisticsUIBase::Create
            ((NetStatisticsUIBase *)UStack_c0.m_UnityRuntimeReferenceData.instanceID,puVar34);
  pPStack_b0 = (Player *)0xffffffff;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 == (Res2DManager *)0x0) {
LAB_0024da04:
    pPStack_b0 = pPVar36;
    func_0x00e899f0();
  }
  else {
    pvVar37 = pRVar13->vUI;
    pPVar36 = (Player *)0x0;
    pPVar41 = pPVar40;
    pPVar27 = unaff_r10;
    if (pvVar37 == (void *)0x0) goto LAB_0024d9f4;
    if (*(uint *)((int)pvVar37 + 0xc) < 0x10) {
      pPVar40 = (Player *)0xffffffff;
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r10 = *(Player **)((int)pvVar37 + 0x4c);
    pPVar36 = (Player *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 == (Res2DManager *)0x0) goto LAB_0024da04;
    pvVar37 = pRVar13->vUI;
    pPVar36 = (Player *)0x0;
    pPVar41 = pPVar40;
    pPVar27 = unaff_r10;
    if (pvVar37 == (void *)0x0) goto LAB_0024d9f4;
    if (*(uint *)((int)pvVar37 + 0xc) < 0x1c) {
      pPVar40 = (Player *)0xffffffff;
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar37 + 0x7c);
    pPVar36 = (Player *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 == (Res2DManager *)0x0) goto LAB_0024da04;
    pvVar37 = pRVar13->vUI;
    pPVar36 = (Player *)0x0;
    pPVar41 = pPVar40;
    if (pvVar37 == (void *)0x0) goto LAB_0024d9f4;
    if (*(int *)((int)pvVar37 + 0xc) == 0) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pPVar41 = (Player *)0xffffffff;
    pPVar45 = *(Player **)((int)pvVar37 + 0x10);
    uVar12 = *(undefined4 *)PTR_DAT_0127ca38;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e87108(uVar12);
    pPStack_b0 = (Player *)0xffffffff;
    pPVar36 = (Player *)func_0x00e860a0(uVar12,2);
    unaff_r6 = pPVar45;
    if (pPVar36 == (Player *)0x0) goto LAB_0024d9fe;
    pFVar14 = (Frame *)pPVar36->playerTransform;
    if (pFVar14 == (Frame *)0x0) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89944();
      pFVar14 = (Frame *)pPVar36->playerTransform;
    }
    *(undefined1 *)&((UnityEngine_Rect *)&pPVar36->cc)->m_XMin = 0x15;
    if (pFVar14 < (Frame *)0x2) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r8 = (Player *)PTR_DAT_0127d3a0;
    unaff_r6 = (Player *)0xffffffff;
    *(undefined1 *)((int)&((UnityEngine_Rect *)&pPVar36->cc)->m_XMin + 1) = 0x16;
    pPStack_b0 = (Player *)0xffffffff;
    pPVar40 = (Player *)func_0x00e919f4(unaff_r8->klass);
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UIImage::_ctor((UIImage *)pPVar40,(void *)0x0);
    *(Player **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x54) = pPVar40;
    if (pPVar40 != (Player *)0x0) {
      pPStack_b0 = (Player *)0xffffffff;
      UIImage::AddObject((UIImage *)pPVar40,(UnitUI *)unaff_r10,9,pPVar36,(void *)0x0);
      pUVar38 = *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x54);
      pPVar36 = (Player *)0x0;
      pPVar41 = pPVar40;
      if (pUVar38 == (UIImage *)0x0) {
LAB_0024d9f4:
        pPStack_b0 = (Player *)0xffffffff;
        func_0x00e899f0();
      }
      else {
        pPVar41 = (Player *)0xffffffff;
        pPStack_b0 = (Player *)0xffffffff;
        unaff_r11 = (UnityEngine_GameObject *)0x0;
        UVar51 = UIImage::GetObjectRect((UIImage *)auStack_1a8,pUVar38);
        pPStack_b0 = (Player *)0xffffffff;
        UIImage::set_Rect(pUVar38,UVar51,(void *)auStack_1a8._0_4_);
        pPStack_b0 = (Player *)0xffffffff;
        pUVar38 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
        pPStack_b0 = (Player *)0xffffffff;
        UIImage::_ctor(pUVar38,(void *)0x0);
        *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x44) = pUVar38;
        pPVar36 = (Player *)0x0;
        if (pUVar38 != (UIImage *)0x0) {
          pPStack_b0 = (Player *)0xffffffff;
          UIImage::AddObject(pUVar38,(UnitUI *)unaff_r10,0xb,0x1f,(void *)0x0);
          pUVar38 = *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x44);
          pPVar36 = (Player *)0x0;
          if (pUVar38 != (UIImage *)0x0) {
            pPVar41 = (Player *)0xffffffff;
            pPStack_b0 = (Player *)0xffffffff;
            unaff_r11 = (UnityEngine_GameObject *)0x0;
            UVar51 = UIImage::GetObjectRect((UIImage *)(auStack_1c8 + 0x10),pUVar38);
            pPStack_b0 = (Player *)0xffffffff;
            UIImage::set_Rect(pUVar38,UVar51,(void *)auStack_1c8._16_4_);
            pPStack_b0 = (Player *)0xffffffff;
            pUVar38 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
            pPStack_b0 = (Player *)0xffffffff;
            UIImage::_ctor(pUVar38,(void *)0x0);
            *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x48) = pUVar38;
            pPVar36 = (Player *)0x0;
            if (pUVar38 == (UIImage *)0x0) goto LAB_0024d9fe;
            pPStack_b0 = (Player *)0xffffffff;
            UIImage::AddObject(pUVar38,(UnitUI *)unaff_r10,0xb,0x20,(void *)0x0);
            pUVar38 = *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x48);
            pPVar36 = (Player *)0x0;
            if (pUVar38 != (UIImage *)0x0) {
              pPVar41 = (Player *)0xffffffff;
              pPStack_b0 = (Player *)0xffffffff;
              unaff_r11 = (UnityEngine_GameObject *)0x0;
              UVar51 = UIImage::GetObjectRect((UIImage *)auStack_1c8,pUVar38);
              pPStack_b0 = (Player *)0xffffffff;
              UIImage::set_Rect(pUVar38,UVar51,(void *)auStack_1c8._0_4_);
              pPStack_b0 = (Player *)0xffffffff;
              pUVar38 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
              pPStack_b0 = (Player *)0xffffffff;
              UIImage::_ctor(pUVar38,(void *)0x0);
              *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x4c) = pUVar38;
              pPVar36 = (Player *)0x0;
              if (pUVar38 == (UIImage *)0x0) goto LAB_0024d9fe;
              pPStack_b0 = (Player *)0xffffffff;
              UIImage::AddObject(pUVar38,(UnitUI *)unaff_r10,0xb,0x21,(void *)0x0);
              pUVar38 = *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x4c);
              pPVar36 = (Player *)0x0;
              if (pUVar38 != (UIImage *)0x0) {
                pPVar41 = (Player *)0xffffffff;
                pPStack_b0 = (Player *)0xffffffff;
                unaff_r11 = (UnityEngine_GameObject *)0x0;
                UVar51 = UIImage::GetObjectRect((UIImage *)(auStack_1e8 + 0x10),pUVar38);
                pPStack_b0 = (Player *)0xffffffff;
                UIImage::set_Rect(pUVar38,UVar51,(void *)auStack_1e8._16_4_);
                pPStack_b0 = (Player *)0xffffffff;
                pUVar38 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
                pPStack_b0 = (Player *)0xffffffff;
                UIImage::_ctor(pUVar38,(void *)0x0);
                *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x50) = pUVar38;
                pPVar36 = (Player *)0x0;
                if (pUVar38 == (UIImage *)0x0) goto LAB_0024d9fe;
                pPStack_b0 = (Player *)0xffffffff;
                UIImage::AddObject(pUVar38,(UnitUI *)unaff_r10,0xb,0x22,(void *)0x0);
                pUVar38 = *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x50);
                pPVar36 = (Player *)0x0;
                if (pUVar38 != (UIImage *)0x0) {
                  pPVar41 = (Player *)0xffffffff;
                  pPStack_b0 = (Player *)0xffffffff;
                  unaff_r11 = (UnityEngine_GameObject *)0x0;
                  UVar51 = UIImage::GetObjectRect((UIImage *)auStack_1e8,pUVar38);
                  pPStack_b0 = (Player *)0xffffffff;
                  UIImage::set_Rect(pUVar38,UVar51,(void *)auStack_1e8._0_4_);
                  pPStack_b0 = (Player *)0xffffffff;
                  pUVar38 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
                  pPStack_b0 = (Player *)0xffffffff;
                  UIImage::_ctor(pUVar38,(void *)0x0);
                  *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x58) = pUVar38;
                  pPVar36 = (Player *)0x0;
                  if (pUVar38 == (UIImage *)0x0) goto LAB_0024d9fe;
                  pPStack_b0 = (Player *)0xffffffff;
                  UIImage::AddObject(pUVar38,(UnitUI *)unaff_r10,0xb,0x27,(void *)0x0);
                  pUVar38 = *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x58);
                  pPVar36 = (Player *)0x0;
                  if (pUVar38 != (UIImage *)0x0) {
                    pPVar41 = (Player *)0xffffffff;
                    pPStack_b0 = (Player *)0xffffffff;
                    unaff_r11 = (UnityEngine_GameObject *)0x0;
                    UVar51 = UIImage::GetObjectRect((UIImage *)(auStack_208 + 0x10),pUVar38);
                    pPStack_b0 = (Player *)0xffffffff;
                    UIImage::set_Rect(pUVar38,UVar51,(void *)auStack_208._16_4_);
                    pPStack_b0 = (Player *)0xffffffff;
                    pUVar38 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
                    pPStack_b0 = (Player *)0xffffffff;
                    UIImage::_ctor(pUVar38,(void *)0x0);
                    *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x60) = pUVar38
                    ;
                    pPVar36 = (Player *)0x0;
                    if (pUVar38 == (UIImage *)0x0) goto LAB_0024d9fe;
                    pPStack_b0 = (Player *)0xffffffff;
                    UIImage::AddObject(pUVar38,(UnitUI *)unaff_r10,0xb,0x25,(void *)0x0);
                    pUVar38 = *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x60)
                    ;
                    pPVar36 = (Player *)0x0;
                    if (pUVar38 != (UIImage *)0x0) {
                      pPVar41 = (Player *)0xffffffff;
                      pPStack_b0 = (Player *)0xffffffff;
                      unaff_r11 = (UnityEngine_GameObject *)0x0;
                      UVar51 = UIImage::GetObjectRect((UIImage *)auStack_208,pUVar38);
                      pPStack_b0 = (Player *)0xffffffff;
                      UIImage::set_Rect(pUVar38,UVar51,(void *)auStack_208._0_4_);
                      pPStack_b0 = (Player *)0xffffffff;
                      pPVar36 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
                      pPStack_b0 = (Player *)0xffffffff;
                      fVar52 = extraout_s0;
                      UINumeric::_ctor((UINumeric *)pPVar36,(void *)0x0);
                      *(Player **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 100) = pPVar36
                      ;
                      if (pPVar36 == (Player *)0x0) goto LAB_0024d9fe;
                      pPStack_b0 = (Player *)0xffffffff;
                      UINumeric::set_AlignStyle((UINumeric *)pPVar36,0,(void *)0x0);
                      if (*(UINumeric **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 100) !=
                          (UINumeric *)0x0) {
                        pPStack_b0 = (Player *)0xffffffff;
                        UINumeric::set_SpacingOffsetX
                                  (*(UINumeric **)
                                    (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 100),fVar52,
                                   (void *)0x3f800000);
                        puVar34 = PTR_DAT_0127ee78;
                        iVar15 = *(int *)PTR_DAT_0127ee78;
                        pPVar36 = *(Player **)
                                   (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 100);
                        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0))
                        {
                          pPStack_b0 = (Player *)0xffffffff;
                          func_0x00e97f1c();
                          iVar15 = *(int *)puVar34;
                        }
                        pPVar40 = (Player *)**(undefined4 **)(iVar15 + 0x50);
                        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                          pPStack_b0 = (Player *)0xffffffff;
                          func_0x00e97f1c();
                        }
                        unaff_r6 = (Player *)0xffffffff;
                        pPStack_b0 = (Player *)0xffffffff;
                        unaff_r8 = (Player *)0x0;
                        pSVar16 = System.Convert::ToString((void *)0x0,(int)pPVar40,(void *)0x0);
                        if (pPVar36 == (Player *)0x0) goto LAB_0024da0a;
                        pPStack_b0 = (Player *)0xffffffff;
                        UINumeric::SetNumeric
                                  ((UINumeric *)pPVar36,(UnitUI *)pPVar45,0,pSVar16,(void *)0x0);
                        pPVar41 = pPVar40;
                        if (unaff_r10 != (Player *)0x0) {
                          pPVar36 = *(Player **)
                                     (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 100);
                          pPVar41 = (Player *)0xffffffff;
                          unaff_r11 = (UnityEngine_GameObject *)0x0;
                          pPStack_b0 = (Player *)0xffffffff;
                          UVar51 = UnitUI::GetModulePositionRect
                                             ((UnitUI *)(auStack_228 + 0x10),(int)unaff_r10,0,9,
                                              (void *)0x26);
                          pPVar27 = (Player *)0x26;
                          if (pPVar36 == (Player *)0x0) goto LAB_0024d9fe;
                          pPStack_b0 = (Player *)0xffffffff;
                          UINumeric::set_Rect((UINumeric *)pPVar36,UVar51,(void *)auStack_228._16_4_
                                             );
                          pPVar27 = pPStack_20c;
                          if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x34) !=
                              (void *)0x0) {
                            pPStack_b0 = (Player *)0xffffffff;
                            func_0x00e97d5c(&UStack_c0,0x17);
                            pPStack_b0 = (Player *)0xffffffff;
                            (**(code **)UStack_c0.monitor)(UStack_c0.klass);
                            pPStack_b0 = (Player *)0xffffffff;
                            Sort((NetStatisticsUIForCTFFFA *)
                                 UStack_c0.m_UnityRuntimeReferenceData.instanceID,
                                 *(Player **)
                                  (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0xc),method_06
                                );
                            puVar6 = PTR_DAT_0127cb14;
                            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                              pPStack_b0 = (Player *)0xffffffff;
                              func_0x00e97f1c();
                            }
                            pPStack_b0 = (Player *)0xffffffff;
                            pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            pPVar36 = (Player *)0xffffffff;
                            pPVar27 = pPStack_20c;
                            if (pGVar17 != (GameApp *)0x0) {
                              pPVar36 = (Player *)0xffffffff;
                              pPStack_b0 = (Player *)0xffffffff;
                              pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
                              if (pGVar18 != (GameWorld *)0x0) {
                                pPStack_b0 = (Player *)0xffffffff;
                                pPVar36 = GameWorld::GetRemotePlayers(pGVar18,(void *)0x0);
                                pPVar27 = pPStack_20c;
                                if (pPVar36 == (Player *)0x0) goto LAB_0024d9f4;
                                unaff_r11 = &UStack_c0;
                                unaff_r6 = (Player *)0x0;
                                while( true ) {
                                  pPStack_b0 = (Player *)0xffffffff;
                                  func_0x00e97d5c(unaff_r11,0x14,pPVar36);
                                  pPStack_b0 = (Player *)0xffffffff;
                                  iVar15 = (**(code **)UStack_c0.monitor)(UStack_c0.klass);
                                  if (iVar15 <= (int)unaff_r6) break;
                                  pPStack_b0 = (Player *)0xffffffff;
                                  func_0x00e97d5c(unaff_r11,0x1f,pPVar36);
                                  pPStack_b0 = (Player *)0xffffffff;
                                  pPVar40 = (Player *)
                                            (**(code **)UStack_c0.monitor)(UStack_c0.klass,unaff_r6)
                                  ;
                                  pPStack_b0 = (Player *)0xffffffff;
                                  Sort((NetStatisticsUIForCTFFFA *)
                                       UStack_c0.m_UnityRuntimeReferenceData.instanceID,pPVar40,
                                       method_07);
                                  unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                                }
                              }
                              pPVar41 = (Player *)0xffffffff;
                              pPVar27 = pPStack_20c;
                              if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x34
                                            ) != (void *)0x0) {
                                pPVar41 = (Player *)0xffffffff;
                                pPStack_b0 = (Player *)0xffffffff;
                                func_0x00e97d5c(&UStack_c0,0x14);
                                pPStack_b0 = (Player *)0xffffffff;
                                pUVar19 = (UnityEngine_GameObject *)
                                          (**(code **)UStack_c0.monitor)(UStack_c0.klass);
                                pPVar27 = pPStack_20c;
                                unaff_r11 = pUVar19;
                                if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                              0x68) == (void *)0x0) goto LAB_0024d9fe;
                                pPStack_b0 = (Player *)0xffffffff;
                                func_0x00e97d5c(&UStack_c0,0x17);
                                pPStack_b0 = (Player *)0xffffffff;
                                (**(code **)UStack_c0.monitor)(UStack_c0.klass);
                                unaff_r8 = (Player *)0x0;
                                pPStack_b0 = (Player *)0xffffffff;
                                UVar51 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)auStack_228,(int)unaff_r10,0,9,
                                                    (void *)0x23);
                                auStack_d8[0]._0_4_ = (void *)auStack_228._0_4_;
                                auStack_d8[0]._4_4_ = (void *)auStack_228._4_4_;
                                auStack_d8[1]._0_4_ = (UnityEngine_GameObject *)auStack_228._8_4_;
                                auStack_d8[1]._4_4_ = (UnityEngine_Transform *)auStack_228._12_4_;
                                pPStack_b0 = (Player *)0xffffffff;
                                UnityEngine.Rect::get_height(UVar51,auStack_d8);
                                pPStack_b0 = (Player *)0xffffffff;
                                pPVar40 = (Player *)(auStack_268 + 0x30);
                                UnitUI::GetModulePositionRect
                                          ((UnitUI *)pPVar40,(int)unaff_r10,0,9,(void *)0x17);
                                puVar8 = PTR_DAT_0127f59c;
                                puVar7 = PTR_DAT_0127ccd8;
                                uStack_e8._0_1_ = auStack_268[0x30];
                                uStack_e8._1_3_ = auStack_268._49_3_;
                                uStack_e8._4_4_ = auStack_268._52_4_;
                                uStack_e0._0_4_ = (UnityEngine_GameObject *)auStack_268._56_4_;
                                uStack_e0._4_4_ = (void *)auStack_268._60_4_;
                                unaff_r6 = unaff_r10;
                                if (0 < (int)pUVar19) {
                                  unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02)
                                                             ,0xc0000000c0000000,2);
                                  unaff_d12 = 0;
                                  unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                                       0x42700000);
                                  uStack_398 = 0;
                                  pPVar36 = extraout_r0_02;
                                  do {
                                    unaff_r11 = (UnityEngine_GameObject *)0xffffffff;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    uVar56 = func_0x00e919f4(*(undefined4 *)puVar8);
                                    pPVar45 = (Player *)uVar56;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor
                                              ((NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)pPVar45
                                               ,(void *)((ulonglong)uVar56 >> 0x20));
                                    pPVar41 = (Player *)auStack_d8;
                                    unaff_r6 = pPVar45;
                                    pPVar27 = unaff_r10;
                                    if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_0024d9f4;
                                    pPVar36 = *(Player **)
                                               (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                               0xc);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_c0,0x1f);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar20 = (Player *)
                                              (**(code **)UStack_c0.monitor)
                                                        (UStack_c0.klass,uStack_398);
                                    UVar51.m_YMin = (float)extraout_var._0_4_;
                                    UVar51.m_Width = (float)extraout_var._4_4_;
                                    UVar51.m_Height = (float)extraout_var._8_4_;
                                    UVar51.m_XMin = extraout_s0_00;
                                    pPVar40 = pPVar20;
                                    if (pPVar45 != (Player *)0x0) {
                                      pPVar40 = pPVar45->defentScript;
                                    }
                                    if (pPVar45 == (Player *)0x0 || pPVar40 == (Player *)0x0)
                                    goto LAB_0024d9f4;
                                    bVar48 = pPVar36 == pPVar20;
                                    if (bVar48) {
                                      pPStack_b0 = (Player *)0xffffffff;
                                      UIImage::AddObject((UIImage *)pPVar40,(UnitUI *)unaff_r10,9,
                                                         0x24,(void *)0x0);
                                      *(byte *)(UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                               0x79) = (byte)uStack_398;
                                    }
                                    else {
                                      pPStack_b0 = (Player *)0xffffffff;
                                      UIImage::AddObject((UIImage *)pPVar40,(UnitUI *)unaff_r10,9,
                                                         0x23,(void *)0x0);
                                    }
                                    unaff_r6 = pPVar45->defentScript;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_06.m_XMin =
                                         UnityEngine.Rect::get_x(UVar51,(Player *)auStack_d8);
                                    __this_06.m_YMin = (float)extraout_var_00._0_4_;
                                    __this_06.m_Width = (float)extraout_var_00._4_4_;
                                    __this_06.m_Height = (float)extraout_var_00._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_07.m_XMin =
                                         UnityEngine.Rect::get_y(__this_06,(Player *)auStack_d8);
                                    __this_07.m_YMin = (float)extraout_var_01._0_4_;
                                    __this_07.m_Width = (float)extraout_var_01._4_4_;
                                    __this_07.m_Height = (float)extraout_var_01._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_04,
                                                                        extraout_r0_04),unaff_d12,2,
                                                               0x20);
                                    __this_08.m_XMin =
                                         UnityEngine.Rect::get_width(__this_07,(Player *)auStack_d8)
                                    ;
                                    __this_08.m_YMin = (float)extraout_var_02._0_4_;
                                    __this_08.m_Width = (float)extraout_var_02._4_4_;
                                    __this_08.m_Height = (float)extraout_var_02._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_09.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_08,(Player *)auStack_d8);
                                    __this_09.m_YMin = (float)extraout_var_03._0_4_;
                                    __this_09.m_Width = (float)extraout_var_03._4_4_;
                                    __this_09.m_Height = (float)extraout_var_03._8_4_;
                                    auStack_268._32_8_ = auVar54._0_8_;
                                    auStack_268._40_8_ = auVar54._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_09,left,top,width,height,auStack_268 + 0x20);
                                    pPVar36 = (Player *)auStack_d8;
                                    pPVar41 = extraout_r0_03;
                                    unaff_r8 = pPVar45;
                                    pPVar27 = extraout_r0_05;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UIImage::set_Rect((UIImage *)unaff_r6,__this_09,
                                                      (void *)auStack_268._32_4_);
                                    pPVar41 = (Player *)0x0;
                                    pPVar27 = extraout_r0_05;
                                    if ((UIImage *)pPVar45->mHead == (UIImage *)0x0)
                                    goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UIImage::AddObject((UIImage *)pPVar45->mHead,(UnitUI *)unaff_r10
                                                       ,9,uStack_398 + 0x17,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar45->mHead;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_10.m_XMin = UnityEngine.Rect::get_x(__this_09,&uStack_e8)
                                    ;
                                    __this_10.m_YMin = (float)extraout_var_04._0_4_;
                                    __this_10.m_Width = (float)extraout_var_04._4_4_;
                                    __this_10.m_Height = (float)extraout_var_04._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_11.m_XMin =
                                         UnityEngine.Rect::get_y(__this_10,(Player *)auStack_d8);
                                    __this_11.m_YMin = (float)extraout_var_05._0_4_;
                                    __this_11.m_Width = (float)extraout_var_05._4_4_;
                                    __this_11.m_Height = (float)extraout_var_05._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_06,
                                                                        extraout_r0_06),unaff_d12,2,
                                                               0x20);
                                    unaff_r11 = (UnityEngine_GameObject *)0xffffffff;
                                    __this_12.m_XMin =
                                         UnityEngine.Rect::get_width(__this_11,&uStack_e8);
                                    __this_12.m_YMin = (float)extraout_var_06._0_4_;
                                    __this_12.m_Width = (float)extraout_var_06._4_4_;
                                    __this_12.m_Height = (float)extraout_var_06._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_13.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_12,(Player *)auStack_d8);
                                    __this_13.m_YMin = (float)extraout_var_07._0_4_;
                                    __this_13.m_Width = (float)extraout_var_07._4_4_;
                                    __this_13.m_Height = (float)extraout_var_07._8_4_;
                                    auStack_268._16_8_ = auVar54._0_8_;
                                    auStack_268._24_8_ = auVar54._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_13,left_00,top_00,width_00,height_00,
                                               auStack_268 + 0x10);
                                    pPVar27 = extraout_r0_07;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UIImage::set_Rect((UIImage *)unaff_r6,__this_13,
                                                      (void *)auStack_268._16_4_);
                                    pPVar41 = pPVar45->defentOnebyOneScript;
                                    pPVar36 = (Player *)0x0;
                                    pPVar27 = extraout_r0_07;
                                    if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_c0,0x1f);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar40 = (Player *)
                                              (**(code **)UStack_c0.monitor)
                                                        (UStack_c0.klass,uStack_398);
                                    pPVar27 = extraout_r0_07;
                                    if (pPVar40 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    bVar9 = Player::GetSeatID(pPVar40,(void *)0x0);
                                    pPVar27 = extraout_r0_07;
                                    if (pPVar41 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UIImage::AddObject((UIImage *)pPVar41,ui,1,(uint)bVar9,
                                                       (void *)0x0);
                                    unaff_r6 = pPVar45->defentOnebyOneScript;
                                    iVar15 = *(int *)puVar7;
                                    if (bVar48) {
                                      if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) &&
                                         (*(int *)(iVar15 + 0x60) == 0)) {
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e97f1c();
                                        iVar15 = *(int *)puVar7;
                                      }
                                      pPVar36 = *(Player **)(*(int *)(iVar15 + 0x50) + 0x254);
                                      pPVar27 = extraout_r0_07;
                                      if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x34) == (void *)0x0)
                                      goto LAB_0024d9f4;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      func_0x00e97d5c(&UStack_c0,0x1f);
                                      pPStack_b0 = (Player *)0xffffffff;
                                      pPVar40 = (Player *)
                                                (**(code **)UStack_c0.monitor)
                                                          (UStack_c0.klass,uStack_398);
                                      __this_14.m_YMin = (float)extraout_var_08._0_4_;
                                      __this_14.m_Width = (float)extraout_var_08._4_4_;
                                      __this_14.m_Height = (float)extraout_var_08._8_4_;
                                      __this_14.m_XMin = extraout_s0_01;
                                      pPVar27 = extraout_r0_07;
                                      if (pPVar40 == (Player *)0x0) goto LAB_0024d9f4;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      bVar9 = Player::GetSeatID(pPVar40,(void *)0x0);
                                      pPVar41 = (Player *)(uint)bVar9;
                                      pPVar27 = extraout_r0_07;
                                      if (pPVar36 == (Player *)0x0) goto LAB_0024d9f4;
                                      if ((Player *)pPVar36->playerTransform <= pPVar41) {
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_b0 = (Player *)0xffffffff;
                                        __this_14.m_XMin = (float)func_0x00e89944();
                                        __this_14.m_YMin = (float)extraout_var_09._0_4_;
                                        __this_14.m_Width = (float)extraout_var_09._4_4_;
                                        __this_14.m_Height = (float)extraout_var_09._8_4_;
                                      }
                                      pPVar27 = extraout_r0_07;
                                      if (unaff_r6 == (Player *)0x0) goto LAB_0024d9f4;
                                      method_02 = (InputController *)
                                                  ((UnityEngine_Rect *)&pPVar36->cc)[(int)pPVar41].
                                                  m_XMin;
                                    }
                                    else {
                                      if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) &&
                                         (*(int *)(iVar15 + 0x60) == 0)) {
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e97f1c();
                                        iVar15 = *(int *)puVar7;
                                      }
                                      pPVar36 = *(Player **)(*(int *)(iVar15 + 0x50) + 0x254);
                                      pPVar27 = extraout_r0_07;
                                      if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x34) == (void *)0x0)
                                      goto LAB_0024d9f4;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      func_0x00e97d5c(&UStack_c0,0x1f);
                                      pPStack_b0 = (Player *)0xffffffff;
                                      pPVar40 = (Player *)
                                                (**(code **)UStack_c0.monitor)
                                                          (UStack_c0.klass,uStack_398);
                                      if (pPVar40 == (Player *)0x0) goto LAB_0024d9f4;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      bVar9 = Player::GetSeatID(pPVar40,(void *)0x0);
                                      pPVar41 = (Player *)(uint)bVar9;
                                      if (pPVar36 == (Player *)0x0) goto LAB_0024d9f4;
                                      if ((Player *)pPVar36->playerTransform <= pPVar41) {
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),
                                                           (void *)((UnityEngine_Rect *)&pPVar36->cc
                                                                   )[(int)pPVar41].m_XMin);
                                      pPVar36 = *(Player **)
                                                 (*(int *)(*(int *)puVar7 + 0x50) + 0x254);
                                      if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x34) == (void *)0x0)
                                      goto LAB_0024d9f4;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      func_0x00e97d5c(&UStack_c0,0x1f);
                                      pPStack_b0 = (Player *)0xffffffff;
                                      pPVar40 = (Player *)
                                                (**(code **)UStack_c0.monitor)
                                                          (UStack_c0.klass,uStack_398);
                                      if (pPVar40 == (Player *)0x0) goto LAB_0024d9f4;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      bVar9 = Player::GetSeatID(pPVar40,(void *)0x0);
                                      pPVar41 = (Player *)(uint)bVar9;
                                      if (pPVar36 == (Player *)0x0) goto LAB_0024d9f4;
                                      if ((Player *)pPVar36->playerTransform <= pPVar41) {
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),
                                                           (void *)(&pPVar36->userID)
                                                                   [(int)pPVar41 * 4]);
                                      pPVar36 = *(Player **)
                                                 (*(int *)(*(int *)puVar7 + 0x50) + 0x254);
                                      if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x34) == (void *)0x0)
                                      goto LAB_0024d9f4;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      func_0x00e97d5c(&UStack_c0,0x1f);
                                      pPStack_b0 = (Player *)0xffffffff;
                                      pPVar40 = (Player *)
                                                (**(code **)UStack_c0.monitor)
                                                          (UStack_c0.klass,uStack_398);
                                      __this_14.m_YMin = (float)extraout_var_10._0_4_;
                                      __this_14.m_Width = (float)extraout_var_10._4_4_;
                                      __this_14.m_Height = (float)extraout_var_10._8_4_;
                                      __this_14.m_XMin = extraout_s0_02;
                                      if (pPVar40 == (Player *)0x0) goto LAB_0024d9f4;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      bVar9 = Player::GetSeatID(pPVar40,(void *)0x0);
                                      pPVar41 = (Player *)(uint)bVar9;
                                      if (pPVar36 == (Player *)0x0) goto LAB_0024d9f4;
                                      fVar52 = extraout_s4;
                                      fVar53 = extraout_s5;
                                      b = extraout_s6;
                                      a = extraout_s7;
                                      if ((Player *)pPVar36->playerTransform <= pPVar41) {
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_b0 = (Player *)0xffffffff;
                                        __this_14.m_XMin = (float)func_0x00e89944();
                                        __this_14.m_YMin = (float)extraout_var_11._0_4_;
                                        __this_14.m_Width = (float)extraout_var_11._4_4_;
                                        __this_14.m_Height = (float)extraout_var_11._8_4_;
                                        fVar52 = extraout_s4_00;
                                        fVar53 = extraout_s5_00;
                                        b = extraout_s6_00;
                                        a = extraout_s7_00;
                                      }
                                      pPVar41 = (Player *)auStack_268;
                                      pPVar27 = (Player *)0x0;
                                      auStack_268._0_8_ = auVar54._0_8_;
                                      auStack_268._8_8_ = auVar54._8_8_;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      UnityEngine.Color::_ctor
                                                ((UnityEngine_Color)__this_14,fVar52,fVar53,b,a,
                                                 pPVar41);
                                      if (unaff_r6 == (Player *)0x0) goto LAB_0024d9f4;
                                      method_02 = (InputController *)auStack_268._0_4_;
                                    }
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar27 = (Player *)0x0;
                                    UIImage::SetColor((UIImage *)unaff_r6,
                                                      (UnityEngine_Color)__this_14,method_02);
                                    unaff_r6 = pPVar45->defentOnebyOneScript;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_15.m_XMin = UnityEngine.Rect::get_x(__this_14,&uStack_e8)
                                    ;
                                    __this_15.m_YMin = (float)extraout_var_12._0_4_;
                                    __this_15.m_Width = (float)extraout_var_12._4_4_;
                                    __this_15.m_Height = (float)extraout_var_12._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_08,
                                                                        extraout_r0_08),unaff_d11,2)
                                    ;
                                    __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,auStack_d8)
                                    ;
                                    __this_16.m_YMin = (float)extraout_var_13._0_4_;
                                    __this_16.m_Width = (float)extraout_var_13._4_4_;
                                    __this_16.m_Height = (float)extraout_var_13._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_09,
                                                                        extraout_r0_09),unaff_d12,2,
                                                               0x20);
                                    __this_17.m_XMin =
                                         UnityEngine.Rect::get_height(__this_16,auStack_d8);
                                    __this_17.m_YMin = (float)extraout_var_14._0_4_;
                                    __this_17.m_Width = (float)extraout_var_14._4_4_;
                                    __this_17.m_Height = (float)extraout_var_14._8_4_;
                                    apTStack_278._0_8_ = auVar54._0_8_;
                                    apTStack_278._8_8_ = auVar54._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_17,left_01,top_01,width_01,height_01,
                                               apTStack_278);
                                    pPVar36 = pPVar45;
                                    unaff_r8 = extraout_r0_10;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UIImage::set_Rect((UIImage *)unaff_r6,__this_17,apTStack_278[0])
                                    ;
                                    unaff_r8 = extraout_r0_10;
                                    if ((UINumeric *)pPVar45->showDefentTimer == (UINumeric *)0x0)
                                    goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle
                                              ((UINumeric *)pPVar45->showDefentTimer,1,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar45->showDefentTimer;
                                    unaff_r8 = extraout_r0_10;
                                    if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_c0,0x1f);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar40 = (Player *)
                                              (**(code **)UStack_c0.monitor)
                                                        (UStack_c0.klass,uStack_398);
                                    unaff_r8 = extraout_r0_10;
                                    if (pPVar40 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar21 = Player::get_VSStatistics(pPVar40,(void *)0x0);
                                    unaff_r8 = extraout_r0_10;
                                    if (pPVar21 == (PlayerVSStatistics *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar41 = (Player *)
                                              PlayerVSStatistics::get_SecureFlags
                                                        (pPVar21,(void *)0x0);
                                    pvVar22 = *(void **)puVar7;
                                    pvVar37 = extraout_r2_04;
                                    if (((*(byte *)((int)pvVar22 + 0xad) & 1) != 0) &&
                                       (*(int *)((int)pvVar22 + 0x60) == 0)) {
                                      pPStack_b0 = (Player *)0xffffffff;
                                      pvVar22 = (void *)func_0x00e97f1c();
                                      pvVar37 = extraout_r2_05;
                                    }
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pSVar16 = UIConstant::FormatNum(pvVar22,(int)pPVar41,pvVar37);
                                    unaff_r8 = extraout_r0_10;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)unaff_r6,(UnitUI *)unaff_r10,4,pSVar16,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)pPVar45->showDefentTimer;
                                    pPVar27 = pPVar45;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x44)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    pPVar36 = (Player *)(auStack_298 + 0x10);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)pPVar36,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x44));
                                    UStack_108.m_XMin = (float)auStack_298._16_4_;
                                    UStack_108.m_YMin = (float)auStack_298._20_4_;
                                    UStack_108.m_Width = (float)auStack_298._24_4_;
                                    UStack_108.m_Height = (float)auStack_298._28_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_18.m_XMin = UnityEngine.Rect::get_x(UVar51,&UStack_108);
                                    __this_18.m_YMin = (float)extraout_var_15._0_4_;
                                    __this_18.m_Width = (float)extraout_var_15._4_4_;
                                    __this_18.m_Height = (float)extraout_var_15._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_18,(Player *)auStack_d8);
                                    pPVar41 = extraout_r0_11;
                                    unaff_r6 = (Player *)auStack_d8;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x44)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(extraout_r0_12,extraout_r0_12);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)auStack_298,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x44));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_138._32_8_ = auStack_298._0_8_;
                                    uStack_110._0_4_ = (void *)auStack_298._8_4_;
                                    uStack_110._4_4_ = auStack_298._12_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_19.m_XMin =
                                         UnityEngine.Rect::get_width(UVar51,auStack_138 + 0x20);
                                    __this_19.m_YMin = (float)extraout_var_16._0_4_;
                                    __this_19.m_Width = (float)extraout_var_16._4_4_;
                                    __this_19.m_Height = (float)extraout_var_16._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_20.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_19,(Player *)auStack_d8);
                                    __this_20.m_YMin = (float)extraout_var_17._0_4_;
                                    __this_20.m_Width = (float)extraout_var_17._4_4_;
                                    __this_20.m_Height = (float)extraout_var_17._8_4_;
                                    apTStack_2a8._0_8_ = auVar54._0_8_;
                                    apTStack_2a8._8_8_ = auVar54._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_20,left_02,top_02,width_02,height_02,
                                               apTStack_2a8);
                                    pPVar36 = extraout_r0_13;
                                    pPVar41 = extraout_r0_11;
                                    unaff_r6 = (Player *)0x0;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_20,
                                                        apTStack_2a8[0]);
                                    pPVar36 = (Player *)0x0;
                                    pPVar41 = extraout_r0_11;
                                    if ((UINumeric *)pPVar45->playerSkill == (UINumeric *)0x0)
                                    goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle
                                              ((UINumeric *)pPVar45->playerSkill,1,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar45->playerSkill;
                                    pPVar41 = extraout_r0_11;
                                    if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_c0,0x1f);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar40 = (Player *)
                                              (**(code **)UStack_c0.monitor)
                                                        (UStack_c0.klass,uStack_398);
                                    pPVar41 = extraout_r0_11;
                                    if (pPVar40 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar21 = Player::get_VSStatistics(pPVar40,(void *)0x0);
                                    pPVar41 = extraout_r0_11;
                                    if (pPVar21 == (PlayerVSStatistics *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pvVar37 = (void *)PlayerVSStatistics::get_AssistFlags
                                                                (pPVar21,(void *)0x0);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pSVar16 = UIConstant::FormatNum(pvVar37,(int)pvVar37,method_08);
                                    pPVar41 = extraout_r0_11;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)unaff_r6,(UnitUI *)unaff_r10,3,pSVar16,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)pPVar45->playerSkill;
                                    pPVar41 = extraout_r0_11;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x48)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    pPVar36 = (Player *)(auStack_2c8 + 0x10);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)pPVar36,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x48));
                                    auStack_138._16_8_ = auStack_2c8._16_8_;
                                    auStack_138._24_8_ = auStack_2c8._24_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_21.m_XMin =
                                         UnityEngine.Rect::get_x(UVar51,auStack_138 + 0x10);
                                    __this_21.m_YMin = (float)extraout_var_18._0_4_;
                                    __this_21.m_Width = (float)extraout_var_18._4_4_;
                                    __this_21.m_Height = (float)extraout_var_18._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_21,(Player *)auStack_d8);
                                    pPVar41 = extraout_r0_14;
                                    unaff_r6 = (Player *)auStack_d8;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x48)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(extraout_r0_15,extraout_r0_15);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)auStack_2c8,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x48));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_138._0_8_ = auStack_2c8._0_8_;
                                    auStack_138._8_8_ = auStack_2c8._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_22.m_XMin =
                                         UnityEngine.Rect::get_width(UVar51,auStack_138);
                                    __this_22.m_YMin = (float)extraout_var_19._0_4_;
                                    __this_22.m_Width = (float)extraout_var_19._4_4_;
                                    __this_22.m_Height = (float)extraout_var_19._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_23.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_22,(Player *)auStack_d8);
                                    __this_23.m_YMin = (float)extraout_var_20._0_4_;
                                    __this_23.m_Width = (float)extraout_var_20._4_4_;
                                    __this_23.m_Height = (float)extraout_var_20._8_4_;
                                    UStack_2d8._0_8_ = auVar54._0_8_;
                                    register0x00000348 = auVar54._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_23,left_03,top_03,width_03,height_03,
                                               &UStack_2d8);
                                    pPVar36 = extraout_r0_16;
                                    pPVar41 = extraout_r0_14;
                                    unaff_r6 = (Player *)0x0;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_23,
                                                        (void *)UStack_2d8.x);
                                    pPVar36 = (Player *)0x0;
                                    pPVar41 = extraout_r0_14;
                                    if ((UINumeric *)pPVar45->speedBooth == (UINumeric *)0x0)
                                    goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle
                                              ((UINumeric *)pPVar45->speedBooth,1,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar45->speedBooth;
                                    pPVar41 = extraout_r0_14;
                                    if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_c0,0x1f);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar40 = (Player *)
                                              (**(code **)UStack_c0.monitor)
                                                        (UStack_c0.klass,uStack_398);
                                    pPVar41 = extraout_r0_14;
                                    if (pPVar40 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar21 = Player::get_VSStatistics(pPVar40,(void *)0x0);
                                    pPVar41 = extraout_r0_14;
                                    if (pPVar21 == (PlayerVSStatistics *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pvVar37 = (void *)PlayerVSStatistics::get_Kills
                                                                (pPVar21,(void *)0x0);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pSVar16 = UIConstant::FormatNum(pvVar37,(int)pvVar37,method_09);
                                    pPVar41 = extraout_r0_14;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)unaff_r6,(UnitUI *)unaff_r10,4,pSVar16,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)pPVar45->speedBooth;
                                    pPVar41 = extraout_r0_14;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x4c)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    pPVar36 = (Player *)(auStack_2f8 + 0x10);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)pPVar36,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x4c));
                                    UStack_148.m_XMin = (float)auStack_2f8._16_4_;
                                    UStack_148.m_YMin = (float)auStack_2f8._20_4_;
                                    UStack_148.m_Width = (float)auStack_2f8._24_4_;
                                    UStack_148.m_Height = (float)auStack_2f8._28_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_24.m_XMin = UnityEngine.Rect::get_x(UVar51,&UStack_148);
                                    __this_24.m_YMin = (float)extraout_var_21._0_4_;
                                    __this_24.m_Width = (float)extraout_var_21._4_4_;
                                    __this_24.m_Height = (float)extraout_var_21._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_24,(Player *)auStack_d8);
                                    pPVar41 = extraout_r0_17;
                                    unaff_r6 = (Player *)auStack_d8;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x4c)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(extraout_r0_18,extraout_r0_18);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)auStack_2f8,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x4c));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_178._32_8_ = auStack_2f8._0_8_;
                                    uStack_150._0_4_ = (void *)auStack_2f8._8_4_;
                                    uStack_150._4_4_ = auStack_2f8._12_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_25.m_XMin =
                                         UnityEngine.Rect::get_width(UVar51,auStack_178 + 0x20);
                                    __this_25.m_YMin = (float)extraout_var_22._0_4_;
                                    __this_25.m_Width = (float)extraout_var_22._4_4_;
                                    __this_25.m_Height = (float)extraout_var_22._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_26.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_25,(Player *)auStack_d8);
                                    __this_26.m_YMin = (float)extraout_var_23._0_4_;
                                    __this_26.m_Width = (float)extraout_var_23._4_4_;
                                    __this_26.m_Height = (float)extraout_var_23._8_4_;
                                    unaff_r6 = (Player *)0x0;
                                    apUStack_308._0_8_ = auVar54._0_8_;
                                    apUStack_308._8_8_ = auVar54._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_26,left_04,top_04,width_04,height_04,
                                               apUStack_308);
                                    pPVar36 = extraout_r0_19;
                                    pPVar41 = extraout_r0_17;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_26,
                                                        apUStack_308[0]);
                                    pPVar36 = (Player *)0x0;
                                    pPVar41 = extraout_r0_17;
                                    unaff_r8 = pPVar45;
                                    if ((UINumeric *)pPVar45->mSpine == (UINumeric *)0x0)
                                    goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle
                                              ((UINumeric *)pPVar45->mSpine,1,(void *)0x0);
                                    iVar15 = *(int *)puVar6;
                                    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar15 + 0x60) == 0)) {
                                      pPStack_b0 = (Player *)0xffffffff;
                                      func_0x00e97f1c();
                                    }
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    pPVar41 = extraout_r0_17;
                                    if (pGVar17 == (GameApp *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
                                    pPVar41 = extraout_r0_17;
                                    if (pGVar18 == (GameWorld *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    bVar10 = GameWorld::get_Exit(pGVar18,(void *)0x0);
                                    pPVar41 = (Player *)(uint)bVar10;
                                    if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_c0,0x1f);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pNVar23 = (NetStatisticsUIForCTFFFA *)
                                              (**(code **)UStack_c0.monitor)
                                                        (UStack_c0.klass,uStack_398);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    unaff_r6 = (Player *)
                                               GetTotalScore(pNVar23,(Player *)pNVar23,method_10);
                                    pvVar37 = extraout_r2_06;
                                    if (pPVar41 == (Player *)0x0) {
                                      iVar15 = *(int *)puVar34;
                                      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar15 + 0x60) == 0)) {
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e97f1c();
                                        iVar15 = *(int *)puVar34;
                                        pvVar37 = extraout_r2_07;
                                      }
                                      iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 4);
                                      pPVar36 = (Player *)0x0;
                                      if (iVar15 == 0) goto LAB_0024d9f4;
                                      if (*(uint *)(iVar15 + 0xc) <= uStack_398) {
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e89944();
                                        pvVar37 = extraout_r2_08;
                                      }
                                      unaff_r6 = (Player *)
                                                 ((int)&unaff_r6->klass +
                                                 *(int *)(iVar15 + uStack_398 * 4 + 0x10));
                                    }
                                    pPVar36 = (Player *)0x0;
                                    pPVar41 = (Player *)pPVar45->mSpine;
                                    pvVar22 = *(void **)puVar7;
                                    if (((*(byte *)((int)pvVar22 + 0xad) & 1) != 0) &&
                                       (*(int *)((int)pvVar22 + 0x60) == 0)) {
                                      pPStack_b0 = (Player *)0xffffffff;
                                      pvVar22 = (void *)func_0x00e97f1c();
                                      pvVar37 = extraout_r2_09;
                                    }
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pSVar16 = UIConstant::FormatNum(pvVar22,(int)unaff_r6,pvVar37);
                                    if (pPVar41 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)pPVar41,(UnitUI *)unaff_r10,3,pSVar16,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)pPVar45->mSpine;
                                    unaff_r6 = (Player *)auStack_d8;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x50)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    pPVar36 = (Player *)(auStack_328 + 0x10);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)pPVar36,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x50));
                                    auStack_178._16_8_ = auStack_328._16_8_;
                                    auStack_178._24_8_ = auStack_328._24_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_27.m_XMin =
                                         UnityEngine.Rect::get_x(UVar51,auStack_178 + 0x10);
                                    __this_27.m_YMin = (float)extraout_var_24._0_4_;
                                    __this_27.m_Width = (float)extraout_var_24._4_4_;
                                    __this_27.m_Height = (float)extraout_var_24._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_27,(Player *)auStack_d8);
                                    pPVar41 = extraout_r0_20;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x50)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(extraout_r0_21,extraout_r0_21);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)auStack_328,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x50));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_178._0_8_ = auStack_328._0_8_;
                                    auStack_178._8_8_ = auStack_328._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_28.m_XMin =
                                         UnityEngine.Rect::get_width(UVar51,auStack_178);
                                    __this_28.m_YMin = (float)extraout_var_25._0_4_;
                                    __this_28.m_Width = (float)extraout_var_25._4_4_;
                                    __this_28.m_Height = (float)extraout_var_25._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_29.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_28,(Player *)auStack_d8);
                                    __this_29.m_YMin = (float)extraout_var_26._0_4_;
                                    __this_29.m_Width = (float)extraout_var_26._4_4_;
                                    __this_29.m_Height = (float)extraout_var_26._8_4_;
                                    apUStack_338._0_8_ = auVar54._0_8_;
                                    apUStack_338._8_8_ = auVar54._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_29,left_05,top_05,width_05,height_05,
                                               apUStack_338);
                                    pPVar36 = extraout_r0_22;
                                    pPVar41 = extraout_r0_20;
                                    unaff_r6 = (Player *)0x0;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_29,
                                                        apUStack_338[0]);
                                    pPVar36 = (Player *)0x0;
                                    pPVar41 = extraout_r0_20;
                                    if ((UINumeric *)pPVar45->mWeapon == (UINumeric *)0x0)
                                    goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle
                                              ((UINumeric *)pPVar45->mWeapon,1,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar45->mWeapon;
                                    pPVar41 = extraout_r0_20;
                                    if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_c0,0x1f);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar40 = (Player *)
                                              (**(code **)UStack_c0.monitor)
                                                        (UStack_c0.klass,uStack_398);
                                    pPVar41 = extraout_r0_20;
                                    if (pPVar40 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar21 = Player::get_VSStatistics(pPVar40,(void *)0x0);
                                    pPVar41 = extraout_r0_20;
                                    if (pPVar21 == (PlayerVSStatistics *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pvVar37 = (void *)PlayerVSStatistics::get_CashReward
                                                                (pPVar21,(void *)0x0);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pSVar16 = UIConstant::FormatNum(pvVar37,(int)pvVar37,method_11);
                                    pPVar41 = extraout_r0_20;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)unaff_r6,(UnitUI *)unaff_r10,3,pSVar16,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)pPVar45->mWeapon;
                                    pPVar41 = extraout_r0_20;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x58)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    pPVar36 = (Player *)(auStack_358 + 0x10);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)pPVar36,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x58));
                                    UStack_188.m_XMin = (float)auStack_358._16_4_;
                                    UStack_188.m_YMin = (float)auStack_358._20_4_;
                                    UStack_188.m_Width = (float)auStack_358._24_4_;
                                    UStack_188.m_Height = (float)auStack_358._28_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_30.m_XMin = UnityEngine.Rect::get_x(UVar51,&UStack_188);
                                    __this_30.m_YMin = (float)extraout_var_27._0_4_;
                                    __this_30.m_Width = (float)extraout_var_27._4_4_;
                                    __this_30.m_Height = (float)extraout_var_27._8_4_;
                                    pPVar40 = (Player *)auStack_d8;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_30,pPVar40);
                                    pPVar41 = extraout_r0_23;
                                    unaff_r6 = pPVar40;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x58)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(extraout_r0_24,extraout_r0_24);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)auStack_358,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x58));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_1a8._16_8_ = auStack_358._0_8_;
                                    uStack_190._0_4_ = (void *)auStack_358._8_4_;
                                    uStack_190._4_4_ = auStack_358._12_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_31.m_XMin =
                                         UnityEngine.Rect::get_width(UVar51,auStack_1a8 + 0x10);
                                    __this_31.m_YMin = (float)extraout_var_28._0_4_;
                                    __this_31.m_Width = (float)extraout_var_28._4_4_;
                                    __this_31.m_Height = (float)extraout_var_28._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_32.m_XMin =
                                         UnityEngine.Rect::get_height(__this_31,pPVar40);
                                    __this_32.m_YMin = (float)extraout_var_29._0_4_;
                                    __this_32.m_Width = (float)extraout_var_29._4_4_;
                                    __this_32.m_Height = (float)extraout_var_29._8_4_;
                                    unaff_r6 = (Player *)0x0;
                                    apWStack_368._0_8_ = auVar54._0_8_;
                                    apWStack_368._8_8_ = auVar54._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_32,left_06,top_06,width_06,height_06,
                                               apWStack_368);
                                    pPVar36 = extraout_r0_25;
                                    pPVar41 = extraout_r0_23;
                                    pPVar27 = pPVar40;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_32,
                                                        apWStack_368[0]);
                                    if (!bVar48) {
                                      pPStack_b0 = (Player *)0xffffffff;
                                      NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::SetAlpha
                                                ((NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)
                                                 pPVar45,__this_32.m_XMin,(void *)0x3ecccccd);
                                    }
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UIControl::set_Enable((UIControl *)pPVar45,false,(void *)0x0);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_c0,0xe,pPVar45);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    (**(code **)UStack_c0.monitor)(UStack_c0.klass);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    Add((NetStatisticsUIForCTFFFA *)
                                        UStack_c0.m_UnityRuntimeReferenceData.instanceID,
                                        (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)pPVar45,
                                        method_12);
                                    unaff_d12 = FloatVectorAdd(unaff_d10,unaff_d12,2);
                                    uStack_398 = uStack_398 + 1;
                                    pPVar36 = pPVar45;
                                  } while ((int)uStack_398 < (int)pUVar19);
                                }
                                iVar15 = *(int *)puVar6;
                                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar15 + 0x60) == 0)) {
                                  pPStack_b0 = (Player *)0xffffffff;
                                  func_0x00e97f1c();
                                }
                                pPVar36 = (Player *)0xffffffff;
                                pPStack_b0 = (Player *)0xffffffff;
                                pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if (pGVar17 == (GameApp *)0x0) goto LAB_0024da04;
                                pPStack_b0 = (Player *)0xffffffff;
                                pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
                                pPVar41 = pPVar40;
                                pPVar27 = unaff_r10;
                                if (pGVar18 != (GameWorld *)0x0) {
                                  pPStack_b0 = (Player *)0xffffffff;
                                  bVar48 = GameWorld::get_Exit(pGVar18,(void *)0x0);
                                  puVar34 = PTR_DAT_0127c1ec;
                                  if (bVar48) {
                                    pPVar36 = *(Player **)
                                               (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                               0x10);
                                    if (*(Player **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0xc) !=
                                        (Player *)0x0) {
                                      pPVar41 = (Player *)0xffffffff;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      pPVar21 = Player::get_VSStatistics
                                                          (*(Player **)
                                                            (UStack_c0.m_UnityRuntimeReferenceData.
                                                             instanceID + 0xc),(void *)0x0);
                                      if (pPVar21 == (PlayerVSStatistics *)0x0) goto LAB_0024d9fe;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      iVar15 = PlayerVSStatistics::get_CashReward
                                                         (pPVar21,(void *)0x0);
                                      if (pPVar36 != (Player *)0x0) {
                                        pPVar41 = (Player *)0xffffffff;
                                        pPStack_b0 = (Player *)0xffffffff;
                                        UserState::AddCash((UserState *)pPVar36,iVar15,(void *)0x0);
                                        if (*(UIClickButton **)
                                             (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                             0x28) == (UIClickButton *)0x0) goto LAB_0024d9fe;
                                        pPStack_b0 = (Player *)0xffffffff;
                                        UIControl::set_Visible
                                                  ((UIControl *)
                                                   *(UIClickButton **)
                                                    (UStack_c0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x28),true,(void *)0x0);
                                        if (*(UIImage **)
                                             (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                             0x60) != (UIImage *)0x0) {
                                          pPVar36 = (Player *)0xffffffff;
                                          pPStack_b0 = (Player *)0xffffffff;
                                          UIControl::set_Visible
                                                    ((UIControl *)
                                                     *(UIImage **)
                                                      (UStack_c0.m_UnityRuntimeReferenceData.
                                                       instanceID + 0x60),false,(void *)0x0);
                                          pPVar40 = pPVar41;
                                          if (*(UINumeric **)
                                               (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                               100) == (UINumeric *)0x0) goto LAB_0024da04;
                                          pPStack_b0 = (Player *)0xffffffff;
                                          pPVar36 = (Player *)0x0;
                                          UIControl::set_Visible
                                                    ((UIControl *)
                                                     *(UINumeric **)
                                                      (UStack_c0.m_UnityRuntimeReferenceData.
                                                       instanceID + 100),false,(void *)0x0);
                                          if (*(UIClickButton **)
                                               (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                               0x28) != (UIClickButton *)0x0) {
                                            pPStack_b0 = (Player *)0xffffffff;
                                            UIControl::set_Enable
                                                      ((UIControl *)
                                                       *(UIClickButton **)
                                                        (UStack_c0.m_UnityRuntimeReferenceData.
                                                         instanceID + 0x28),true,(void *)0x0);
                                            *(bool *)(UStack_c0.m_UnityRuntimeReferenceData.
                                                      instanceID + 0x78) = false;
                                            goto LAB_0024d5b0;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  else {
                                    *(bool *)(UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                             0x78) = true;
                                    if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
                                      pPStack_b0 = (Player *)0xffffffff;
                                      func_0x00e97f1c();
                                    }
                                    pPVar36 = (Player *)0xffffffff;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    System.DateTime::get_Now(&SStack_374,(void *)0x0,(void *)0x0);
                                    ((System_DateTime *)
                                    (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x6c))->kind
                                         = SStack_374.kind;
                                    (((System_DateTime *)
                                     (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x6c))->
                                    ticks)._ticks = SStack_374.ticks._ticks;
                                    if (*(UIClickButton **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x28)
                                        == (UIClickButton *)0x0) goto LAB_0024da04;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UIControl::set_Enable
                                              ((UIControl *)
                                               *(UIClickButton **)
                                                (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                                0x28),false,(void *)0x0);
                                    if (*(UIClickButton **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x28)
                                        != (UIClickButton *)0x0) {
                                      pPVar36 = (Player *)0xffffffff;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      UIControl::set_Visible
                                                ((UIControl *)
                                                 *(UIClickButton **)
                                                  (UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x28),false,(void *)0x0);
                                      if (*(UIImage **)
                                           (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x60)
                                          == (UIImage *)0x0) goto LAB_0024da04;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      UIControl::set_Visible
                                                ((UIControl *)
                                                 *(UIImage **)
                                                  (UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x60),true,(void *)0x0);
                                      if (*(UINumeric **)
                                           (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 100)
                                          != (UINumeric *)0x0) {
                                        pPStack_b0 = (Player *)0xffffffff;
                                        UIControl::set_Visible
                                                  ((UIControl *)
                                                   *(UINumeric **)
                                                    (UStack_c0.m_UnityRuntimeReferenceData.
                                                     instanceID + 100),true,(void *)0x0);
LAB_0024d5b0:
                                        pPVar41 = pPVar40;
                                        if (*(UIClickButton **)
                                             (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                             0x24) != (UIClickButton *)0x0) {
                                          pPVar36 = (Player *)0xffffffff;
                                          pPStack_b0 = (Player *)0xffffffff;
                                          UIControl::set_Visible
                                                    ((UIControl *)
                                                     *(UIClickButton **)
                                                      (UStack_c0.m_UnityRuntimeReferenceData.
                                                       instanceID + 0x24),false,(void *)0x0);
                                          if (*(UIStateManager **)
                                               (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 8
                                               ) == (UIStateManager *)0x0) goto LAB_0024da04;
                                          if ((*(UIStateManager **)
                                                (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                                8))->m_UIManager != (UIManager *)0x0) {
                                            pPVar41 = (Player *)0xffffffff;
                                            pPVar36 = *(Player **)
                                                       (UStack_c0.m_UnityRuntimeReferenceData.
                                                        instanceID + 0x20);
                                            pPStack_b0 = (Player *)0xffffffff;
                                            func_0x00e97d5c(&UStack_c0,6);
                                            pPStack_b0 = (Player *)0xffffffff;
                                            (**(code **)UStack_c0.monitor)(UStack_c0.klass,pPVar36);
                                            if (*(UIStateManager **)
                                                 (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                                 8) == (UIStateManager *)0x0) goto LAB_0024d9fe;
                                            if ((*(UIStateManager **)
                                                  (UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 8))->m_UIManager != (UIManager *)0x0) {
                                              pPVar41 = (Player *)0xffffffff;
                                              pPVar36 = *(Player **)
                                                         (UStack_c0.m_UnityRuntimeReferenceData.
                                                          instanceID + 0x14);
                                              pPStack_b0 = (Player *)0xffffffff;
                                              func_0x00e97d5c(&UStack_c0,6);
                                              pPStack_b0 = (Player *)0xffffffff;
                                              (**(code **)UStack_c0.monitor)
                                                        (UStack_c0.klass,pPVar36);
                                              if (*(UIStateManager **)
                                                   (UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                   + 8) == (UIStateManager *)0x0) goto LAB_0024d9fe;
                                              if ((*(UIStateManager **)
                                                    (UStack_c0.m_UnityRuntimeReferenceData.
                                                     instanceID + 8))->m_UIManager !=
                                                  (UIManager *)0x0) {
                                                pPVar41 = (Player *)0xffffffff;
                                                pPVar36 = *(Player **)
                                                           (UStack_c0.m_UnityRuntimeReferenceData.
                                                            instanceID + 0x18);
                                                pPStack_b0 = (Player *)0xffffffff;
                                                func_0x00e97d5c(&UStack_c0,6);
                                                pPStack_b0 = (Player *)0xffffffff;
                                                (**(code **)UStack_c0.monitor)
                                                          (UStack_c0.klass,pPVar36);
                                                if (*(UIStateManager **)
                                                     (UStack_c0.m_UnityRuntimeReferenceData.
                                                      instanceID + 8) == (UIStateManager *)0x0)
                                                goto LAB_0024d9fe;
                                                if ((*(UIStateManager **)
                                                      (UStack_c0.m_UnityRuntimeReferenceData.
                                                       instanceID + 8))->m_UIManager !=
                                                    (UIManager *)0x0) {
                                                  pPVar41 = (Player *)0xffffffff;
                                                  pPVar36 = *(Player **)
                                                             (UStack_c0.m_UnityRuntimeReferenceData.
                                                              instanceID + 0x1c);
                                                  pPStack_b0 = (Player *)0xffffffff;
                                                  func_0x00e97d5c(&UStack_c0,6);
                                                  pPStack_b0 = (Player *)0xffffffff;
                                                  (**(code **)UStack_c0.monitor)
                                                            (UStack_c0.klass,pPVar36);
                                                  if (*(UIStateManager **)
                                                       (UStack_c0.m_UnityRuntimeReferenceData.
                                                        instanceID + 8) == (UIStateManager *)0x0)
                                                  goto LAB_0024d9fe;
                                                  if ((*(UIStateManager **)
                                                        (UStack_c0.m_UnityRuntimeReferenceData.
                                                         instanceID + 8))->m_UIManager !=
                                                      (UIManager *)0x0) {
                                                    pPVar41 = (Player *)0xffffffff;
                                                    pPVar36 = *(Player **)
                                                               (UStack_c0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 0x28);
                                                    pPStack_b0 = (Player *)0xffffffff;
                                                    func_0x00e97d5c(&UStack_c0,6);
                                                    pPStack_b0 = (Player *)0xffffffff;
                                                    (**(code **)UStack_c0.monitor)
                                                              (UStack_c0.klass,pPVar36);
                                                    if (*(UIStateManager **)
                                                         (UStack_c0.m_UnityRuntimeReferenceData.
                                                          instanceID + 8) == (UIStateManager *)0x0)
                                                    goto LAB_0024d9fe;
                                                    if ((*(UIStateManager **)
                                                          (UStack_c0.m_UnityRuntimeReferenceData.
                                                           instanceID + 8))->m_UIManager !=
                                                        (UIManager *)0x0) {
                                                      pPVar41 = (Player *)0xffffffff;
                                                      pPVar36 = *(Player **)
                                                                 (UStack_c0.
                                                                  m_UnityRuntimeReferenceData.
                                                                  instanceID + 0x44);
                                                      pPStack_b0 = (Player *)0xffffffff;
                                                      func_0x00e97d5c(&UStack_c0,6);
                                                      pPStack_b0 = (Player *)0xffffffff;
                                                      (**(code **)UStack_c0.monitor)
                                                                (UStack_c0.klass,pPVar36);
                                                      if (*(UIStateManager **)
                                                           (UStack_c0.m_UnityRuntimeReferenceData.
                                                            instanceID + 8) == (UIStateManager *)0x0
                                                         ) goto LAB_0024d9fe;
                                                      if ((*(UIStateManager **)
                                                            (UStack_c0.m_UnityRuntimeReferenceData.
                                                             instanceID + 8))->m_UIManager !=
                                                          (UIManager *)0x0) {
                                                        pPVar41 = (Player *)0xffffffff;
                                                        pPVar36 = *(Player **)
                                                                   (UStack_c0.
                                                                    m_UnityRuntimeReferenceData.
                                                                    instanceID + 0x48);
                                                        pPStack_b0 = (Player *)0xffffffff;
                                                        func_0x00e97d5c(&UStack_c0,6);
                                                        pPStack_b0 = (Player *)0xffffffff;
                                                        (**(code **)UStack_c0.monitor)
                                                                  (UStack_c0.klass,pPVar36);
                                                        if (*(UIStateManager **)
                                                             (UStack_c0.m_UnityRuntimeReferenceData.
                                                              instanceID + 8) ==
                                                            (UIStateManager *)0x0)
                                                        goto LAB_0024d9fe;
                                                        if ((*(UIStateManager **)
                                                              (UStack_c0.m_UnityRuntimeReferenceData
                                                               .instanceID + 8))->m_UIManager !=
                                                            (UIManager *)0x0) {
                                                          pPVar41 = (Player *)0xffffffff;
                                                          pPVar36 = *(Player **)
                                                                     (UStack_c0.
                                                                      m_UnityRuntimeReferenceData.
                                                                      instanceID + 0x4c);
                                                          pPStack_b0 = (Player *)0xffffffff;
                                                          func_0x00e97d5c(&UStack_c0,6);
                                                          pPStack_b0 = (Player *)0xffffffff;
                                                          (**(code **)UStack_c0.monitor)
                                                                    (UStack_c0.klass,pPVar36);
                                                          if (*(UIStateManager **)
                                                               (UStack_c0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 8) ==
                                                              (UIStateManager *)0x0)
                                                          goto LAB_0024d9fe;
                                                          if ((*(UIStateManager **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 8))->m_UIManager !=
                                                              (UIManager *)0x0) {
                                                            pPVar41 = (Player *)0xffffffff;
                                                            pPVar36 = *(Player **)
                                                                       (UStack_c0.
                                                                        m_UnityRuntimeReferenceData.
                                                                        instanceID + 0x50);
                                                            pPStack_b0 = (Player *)0xffffffff;
                                                            func_0x00e97d5c(&UStack_c0,6);
                                                            pPStack_b0 = (Player *)0xffffffff;
                                                            (**(code **)UStack_c0.monitor)
                                                                      (UStack_c0.klass,pPVar36);
                                                            if (*(UIStateManager **)
                                                                 (UStack_c0.
                                                                  m_UnityRuntimeReferenceData.
                                                                  instanceID + 8) ==
                                                                (UIStateManager *)0x0)
                                                            goto LAB_0024d9fe;
                                                            if ((*(UIStateManager **)
                                                                  (UStack_c0.
                                                                   m_UnityRuntimeReferenceData.
                                                                   instanceID + 8))->m_UIManager !=
                                                                (UIManager *)0x0) {
                                                              pPVar41 = (Player *)0xffffffff;
                                                              pPVar36 = *(Player **)
                                                                         (UStack_c0.
                                                                                                                                                    
                                                  m_UnityRuntimeReferenceData.instanceID + 0x54);
                                                  pPStack_b0 = (Player *)0xffffffff;
                                                  func_0x00e97d5c(&UStack_c0,6);
                                                  pPStack_b0 = (Player *)0xffffffff;
                                                  (**(code **)UStack_c0.monitor)
                                                            (UStack_c0.klass,pPVar36);
                                                  if (*(UIStateManager **)
                                                       (UStack_c0.m_UnityRuntimeReferenceData.
                                                        instanceID + 8) == (UIStateManager *)0x0)
                                                  goto LAB_0024d9fe;
                                                  if ((*(UIStateManager **)
                                                        (UStack_c0.m_UnityRuntimeReferenceData.
                                                         instanceID + 8))->m_UIManager !=
                                                      (UIManager *)0x0) {
                                                    pPVar41 = (Player *)0xffffffff;
                                                    pPVar36 = *(Player **)
                                                               (UStack_c0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 0x58);
                                                    pPStack_b0 = (Player *)0xffffffff;
                                                    func_0x00e97d5c(&UStack_c0,6);
                                                    pPStack_b0 = (Player *)0xffffffff;
                                                    (**(code **)UStack_c0.monitor)
                                                              (UStack_c0.klass,pPVar36);
                                                    if (*(UIStateManager **)
                                                         (UStack_c0.m_UnityRuntimeReferenceData.
                                                          instanceID + 8) == (UIStateManager *)0x0)
                                                    goto LAB_0024d9fe;
                                                    if ((*(UIStateManager **)
                                                          (UStack_c0.m_UnityRuntimeReferenceData.
                                                           instanceID + 8))->m_UIManager !=
                                                        (UIManager *)0x0) {
                                                      pPVar41 = (Player *)0xffffffff;
                                                      pPVar36 = *(Player **)
                                                                 (UStack_c0.
                                                                  m_UnityRuntimeReferenceData.
                                                                  instanceID + 0x60);
                                                      pPStack_b0 = (Player *)0xffffffff;
                                                      func_0x00e97d5c(&UStack_c0,6);
                                                      pPStack_b0 = (Player *)0xffffffff;
                                                      (**(code **)UStack_c0.monitor)
                                                                (UStack_c0.klass,pPVar36);
                                                      if (*(UIStateManager **)
                                                           (UStack_c0.m_UnityRuntimeReferenceData.
                                                            instanceID + 8) == (UIStateManager *)0x0
                                                         ) goto LAB_0024d9fe;
                                                      if ((*(UIStateManager **)
                                                            (UStack_c0.m_UnityRuntimeReferenceData.
                                                             instanceID + 8))->m_UIManager !=
                                                          (UIManager *)0x0) {
                                                        pPVar41 = (Player *)0xffffffff;
                                                        pPVar36 = *(Player **)
                                                                   (UStack_c0.
                                                                    m_UnityRuntimeReferenceData.
                                                                    instanceID + 100);
                                                        pPStack_b0 = (Player *)0xffffffff;
                                                        func_0x00e97d5c(&UStack_c0,6);
                                                        pPStack_b0 = (Player *)0xffffffff;
                                                        (**(code **)UStack_c0.monitor)
                                                                  (UStack_c0.klass,pPVar36);
                                                        if (*(void **)(UStack_c0.
                                                                       m_UnityRuntimeReferenceData.
                                                                       instanceID + 0x68) ==
                                                            (void *)0x0) goto LAB_0024d9fe;
                                                        pPVar36 = (Player *)auStack_384;
                                                        pPStack_b0 = (Player *)0xffffffff;
                                                        System.Collections.Generic.List<Cookie>::
                                                        GetEnumerator(pPVar36,*(void **)(UStack_c0.
                                                                                                                                                                                  
                                                  m_UnityRuntimeReferenceData.instanceID + 0x68));
                                                  puVar6 = PTR_DAT_0127f320;
                                                  puVar34 = PTR_DAT_0127f2d0;
                                                  uStack_f8._0_4_ = (void *)auStack_384._0_4_;
                                                  uStack_f8._4_4_ = (void *)auStack_384._4_4_;
                                                  uStack_f0._0_4_ =
                                                       (UnityEngine_GameObject *)auStack_384._8_4_;
                                                  uStack_f0._4_4_ =
                                                       (UnityEngine_Transform *)auStack_384._12_4_;
                                                  while( true ) {
                                                    pPStack_b0 = (Player *)0x5;
                                                    bVar48 = 
                                                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>
                                                  ::MoveNext(&uStack_f8,*(void **)puVar34);
                                                  if (!bVar48) break;
                                                  pPStack_b0 = (Player *)0x6;
                                                  pUVar24 = 
                                                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>
                                                  ::get_Current(&uStack_f8,*(void **)puVar6);
                                                  uVar56 = CONCAT44(*(UIStateManager **)
                                                                     (UStack_c0.
                                                                      m_UnityRuntimeReferenceData.
                                                                      instanceID + 8),pUVar24);
                                                  if (*(UIStateManager **)
                                                       (UStack_c0.m_UnityRuntimeReferenceData.
                                                        instanceID + 8) == (UIStateManager *)0x0) {
                                                    pPStack_b0 = (Player *)0x1;
                                                    uVar56 = func_0x00e899f0();
                                                  }
                                                  if (*(int *)((int)((ulonglong)uVar56 >> 0x20) +
                                                              0x24) == 0) {
                                                    pPStack_b0 = (Player *)0x2;
                                                    func_0x00e899f0();
                                                  }
                                                  pPStack_b0 = (Player *)0x3;
                                                  func_0x00e97d5c(&pUStack_c8,6);
                                                  pPStack_b0 = (Player *)0x4;
                                                  (*(code *)*puStack_c4)(pUStack_c8,(int)uVar56);
                                                  }
                                                  unaff_r8 = (Player *)0x0;
                                                  pPVar40 = (Player *)0x1;
                                                  unaff_r6 = (Player *)0xffffffff;
                                                  pPStack_b0 = (Player *)0xffffffff;
                                                  iVar15 = func_0x00e91990(*(undefined4 *)
                                                                            PTR_DAT_0127f370);
                                                  if (iVar15 == 0) goto LAB_0024da0a;
                                                  pPStack_b0 = (Player *)0xffffffff;
                                                  func_0x00e97d9c(&UStack_c0,0,
                                                                  *(undefined4 *)PTR_DAT_0127c314);
                                                  pPStack_b0 = (Player *)0xffffffff;
                                                  (**(code **)UStack_c0.monitor)(UStack_c0.klass);
                                                  pPVar36 = (Player *)0x1;
                                                  pUVar25 = *(UIStateManager **)
                                                             (UStack_c0.m_UnityRuntimeReferenceData.
                                                              instanceID + 8);
                                                  pUVar35 = extraout_r2_10;
                                                  if (pUVar25 != (UIStateManager *)0x0) {
                                                    pUVar35 = pUVar25->m_UIPopupManager;
                                                  }
                                                  pPVar41 = pPVar40;
                                                  if (pUVar25 != (UIStateManager *)0x0 &&
                                                      pUVar35 != (UIManager *)0x0) {
                                                    pMVar39 = *(MessageBoxUI **)
                                                               (UStack_c0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 0x30);
                                                    pPStack_b0 = (Player *)0xffffffff;
                                                    func_0x00e97d5c(&UStack_c0,6);
                                                    pPStack_b0 = (Player *)0xffffffff;
                                                    (**(code **)UStack_c0.monitor)
                                                              (UStack_c0.klass,pMVar39);
                                                    pPVar36 = *(Player **)
                                                               (UStack_c0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 0x40);
                                                    if (pPVar36 == (Player *)0x0) {
LAB_0024d9d0:
                                                      __Unwind_SjLj_Unregister
                                                                (&UStack_c0.
                                                                  m_UnityRuntimeReferenceData.
                                                                  cachedPtr);
                                                      return;
                                                    }
                                                    pUVar25 = *(UIStateManager **)
                                                               (UStack_c0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 8);
                                                    pUVar35 = extraout_r2_11;
                                                    if (pUVar25 != (UIStateManager *)0x0) {
                                                      pUVar35 = pUVar25->m_UIPopupManager;
                                                    }
                                                    pPVar41 = (Player *)0xffffffff;
                                                    if (pUVar25 != (UIStateManager *)0x0 &&
                                                        pUVar35 != (UIManager *)0x0) {
                                                      pPStack_b0 = (Player *)0xffffffff;
                                                      func_0x00e97d5c(&UStack_c0,6);
                                                      pPStack_b0 = (Player *)0xffffffff;
                                                      (**(code **)UStack_c0.monitor)
                                                                (UStack_c0.klass,pPVar36);
                                                      goto LAB_0024d9d0;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_0024d9f4;
        }
      }
LAB_0024d9fe:
      unaff_r10 = pPVar27;
      pPStack_b0 = pPVar41;
      func_0x00e899f0();
      pPVar40 = pPVar41;
      goto LAB_0024da04;
    }
  }
LAB_0024da0a:
  pPStack_b0 = unaff_r6;
  func_0x00e899f0();
  pPStack_b0 = (Player *)0xffffffff;
  func_0x00237844(unaff_r8);
  pPStack_b0 = (Player *)0xffffffff;
  uVar56 = __Unwind_SjLj_Resume();
  pPVar41 = (Player *)((ulonglong)uVar56 >> 0x20);
  pUVar26 = (UnityEngine_Transform *)uVar56;
  uStack_444 = (Timer *)0x24da27;
  uStack_468 = auVar54._0_8_;
  pPStack_460 = unaff_r8;
  pPStack_45c = unaff_r10;
  pUStack_458 = unaff_r11;
  pPStack_454 = pPVar36;
  pPStack_450 = pPVar40;
  pPStack_44c = unaff_r6;
  pTStack_448 = (Timer *)&pvStack_1c;
  if (pUVar26[3].monitor != (void *)0x0) {
    func_0x00e97d5c(&fStack_470,0x14);
    pNVar23 = (NetStatisticsUIForCTFFFA *)(*(code *)*puStack_46c)(fStack_470);
    if (pNVar23 == (NetStatisticsUIForCTFFFA *)0x0) {
      if (pUVar26[3].monitor != (void *)0x0) {
        func_0x00e97d5c(&fStack_470,0x16);
        (*(code *)*puStack_46c)(fStack_470,pPVar41);
        return;
      }
    }
    else {
      iVar15 = GetTotalScore(pNVar23,pPVar41,method_13);
      auVar54._4_4_ = iVar15;
      auVar54._0_4_ = iVar15;
      if (pUVar26[3].monitor != (void *)0x0) {
        func_0x00e97d5c(&fStack_470,0x14);
        unaff_r6 = (Player *)(*(code *)*puStack_46c)(fStack_470);
        if (pUVar26[3].monitor != (void *)0x0) {
          func_0x00e97d5c(&fStack_470,0x1f);
          pNVar23 = (NetStatisticsUIForCTFFFA *)(*(code *)*puStack_46c)(fStack_470,0);
          iVar15 = GetTotalScore(pNVar23,(Player *)pNVar23,method_14);
          if (pUVar26[3].monitor != (void *)0x0) {
            auVar54._0_8_ = FixedToFP(auVar54._0_8_,0,0,0,0x20);
            uVar50 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
            uVar1 = in_fpscr & 0xfffffff | (uint)((float)auVar54._0_8_ < (float)uVar50) << 0x1f;
            uVar49 = uVar1 | (uint)(NAN((float)auVar54._0_8_) || NAN((float)uVar50)) << 0x1c;
            if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar49 >> 0x1c) & 1)) {
              func_0x00e97d5c(&fStack_470,0x1d);
              (*(code *)*puStack_46c)(fStack_470,0,pPVar41);
              return;
            }
            unaff_r10 = (Player *)&unaff_r6[-1].<SniperAttack>k__BackingField;
            func_0x00e97d5c(&fStack_470,0x1f);
            pNVar23 = (NetStatisticsUIForCTFFFA *)(*(code *)*puStack_46c)(fStack_470,unaff_r10);
            iVar15 = GetTotalScore(pNVar23,(Player *)pNVar23,method_15);
            uVar50 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
            uVar1 = uVar49 & 0xfffffff | (uint)(auVar54._0_4_ == (float)uVar50) << 0x1e;
            in_fpscr = uVar1 | (uint)((float)uVar50 <= auVar54._0_4_) << 0x1d;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
              if (pUVar26[3].monitor != (void *)0x0) {
                func_0x00e97d5c(&fStack_470,0x1d);
                pcVar42 = (code *)*puStack_46c;
                goto LAB_0024dba4;
              }
            }
            else {
              if ((int)unaff_r10 < 2) {
                unaff_r6 = (Player *)0x0;
              }
              else {
                pPVar40 = (Player *)0x0;
                pPVar36 = unaff_r10;
                do {
                  if (pUVar26[3].monitor == (void *)0x0) goto LAB_0024dbb6;
                  unaff_r6 = (Player *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&fStack_470,0x1f);
                  pNVar23 = (NetStatisticsUIForCTFFFA *)(*(code *)*puStack_46c)(fStack_470,unaff_r6)
                  ;
                  iVar15 = GetTotalScore(pNVar23,(Player *)pNVar23,method_16);
                  uVar50 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(auVar54._0_4_ == (float)uVar50) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) != 0) break;
                  if ((float)uVar50 <= auVar54._0_4_) {
                    pPVar36 = unaff_r6;
                  }
                  else {
                    pPVar40 = unaff_r6;
                  }
                  unaff_r10 = (Player *)((int)&pPVar40->klass + (int)pPVar36);
                  unaff_r6 = pPVar40;
                } while (1 < (int)pPVar36 - (int)pPVar40);
              }
              if (pUVar26[3].monitor != (void *)0x0) {
                func_0x00e97d5c(&fStack_470,0x1d);
                unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                pcVar42 = (code *)*puStack_46c;
LAB_0024dba4:
                (*pcVar42)(fStack_470,unaff_r6,pPVar41);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0024dbb6:
  func_0x00e899f0();
  iStack_474 = 0x24dbbb;
  pcVar43 = &cRam0141eb3c;
  pPStack_484 = pPVar36;
  pPStack_480 = pPVar40;
  pPStack_47c = unaff_r6;
  ppTStack_478 = &pTStack_448;
  if (cRam0141eb3c == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141eb3c = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar17 != (GameApp *)0x0) &&
     (pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0), pGVar18 != (GameWorld *)0x0)) {
    bVar48 = GameWorld::get_Exit(pGVar18,(void *)0x0);
    unaff_r6 = (Player *)(uint)bVar48;
    if ((__this_04 != (Player *)0x0) &&
       (pPVar21 = Player::get_VSStatistics(__this_04,(void *)0x0),
       pPVar21 != (PlayerVSStatistics *)0x0)) {
      pcVar43 = (char *)PlayerVSStatistics::get_Score(pPVar21,(void *)0x0);
      if (unaff_r6 != (Player *)0x0) {
        return;
      }
      pPVar21 = Player::get_VSStatistics(__this_04,(void *)0x0);
      if (pPVar21 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::get_Bonus(pPVar21,(void *)0x0);
        return;
      }
    }
  }
  uVar50 = func_0x00e899f0();
  __this_05 = (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)((ulonglong)uVar50 >> 0x20);
  pPVar40 = (Player *)uVar50;
  pTStack_488 = (Timer *)(Add + 1);
  pPStack_494 = __this_04;
  pcStack_490 = pcVar43;
  pppTStack_48c = &ppTStack_478;
  if ((__this_05 != (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::SetParentEx(__this_05,__this_05),
     pPVar40->powerTimer != (void *)0x0)) {
    func_0x00e97d5c(&pUStack_49c,0x16);
    (*(code *)*puStack_498)(pUStack_49c,__this_05);
    return;
  }
  pPVar27 = (Player *)func_0x00e899f0();
  pcStack_4a0 = Update + 1;
  pPVar36 = (Player *)&cRam0141eb28;
  pPStack_4b8 = unaff_r10;
  pPStack_4a8 = unaff_r6;
  ppppTStack_4a4 = &pppTStack_48c;
  if (cRam0141eb28 == '\0') {
    pPStack_4bc = pPVar41;
    pUStack_4b4 = pUVar26;
    pNStack_4b0 = __this_05;
    pPStack_4ac = pPVar40;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar12;
    uVar12 = func_0x00e8e7f8(0x3e0);
    *(undefined4 *)PTR_DAT_0127ee78 = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    uVar50 = CONCAT44(pNStack_4b0,pPStack_4ac);
    uVar56 = CONCAT44(pPStack_4bc,pUStack_4b4);
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141eb28 = '\x01';
  }
  pNStack_4b0 = (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)((ulonglong)uVar50 >> 0x20);
  pPStack_4ac = (Player *)uVar50;
  pPStack_4bc = (Player *)((ulonglong)uVar56 >> 0x20);
  pUStack_4b4 = (UnityEngine_Transform *)uVar56;
  pTStack_4c8 = (Timer *)0x0;
  pUStack_4cc = (UnityEngine_GameObject *)0x0;
  cVar3 = *(char *)&pPVar27->speed;
  pPVar45 = pPVar27;
  if (cVar3 == '\x02') {
    if ((char)pPVar27->bonusCash != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar50 = CONCAT44(pNStack_4b0,pPStack_4ac);
        uVar56 = CONCAT44(pPStack_4bc,pUStack_4b4);
      }
      pNStack_4b0 = (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)((ulonglong)uVar50 >> 0x20);
      pPStack_4ac = (Player *)uVar50;
      pPStack_4bc = (Player *)((ulonglong)uVar56 >> 0x20);
      pUStack_4b4 = (UnityEngine_Transform *)uVar56;
      pPVar36 = (Player *)0x0;
      System.DateTime::get_Now(&SStack_4d8,(void *)0x0,(void *)0x0);
      unaff_r6 = (Player *)pPVar27->monsterCash;
      pPVar41 = (Player *)((int)register0x00000054 + -0x50c);
      d1.kind = SStack_4d8.kind;
      d1.ticks._ticks = SStack_4d8.ticks._ticks;
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pUStack_4e0,(void *)0x0,d1,
                 *(System_DateTime *)&pPVar27->powerCDTimer,(void *)0x0);
      pTStack_4c8 = pTStack_4dc;
      pUStack_4cc = pUStack_4e0;
      pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar13 != (Res2DManager *)0x0) {
        pPVar36 = pRVar13->vUI;
      }
      pPVar40 = (Player *)SStack_4d8.kind;
      if (pRVar13 == (Res2DManager *)0x0 || pPVar36 == (Player *)0x0) goto LAB_0024e12c;
      pvVar37 = extraout_r2_12;
      if (pPVar36->playerTransform == (UnityEngine_Transform *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar37 = extraout_r2_13;
      }
      pPVar41 = (Player *)pPVar36->cc;
      if (pPVar41 != (Player *)0x0) {
        __this_36._ticks._4_4_ = 0;
        __this_36._ticks._0_4_ = &pUStack_4cc;
        System.TimeSpan::get_TotalSeconds(__this_36,pvVar37);
        puVar34 = PTR_DAT_0127ee78;
        iVar15 = *(int *)PTR_DAT_0127ee78;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar34;
        }
        unaff_r6 = (Player *)
                   UnityEngine.Mathf::Min
                             ((void *)0x0,
                              (int)(longlong)(double)CONCAT44(__this_36._ticks._4_4_,extraout_r0_26)
                              ,**(int **)(iVar15 + 0x50),(void *)0x0);
        pUVar33 = pPVar27->powerObj;
        iVar15 = **(int **)(*(int *)puVar34 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pPVar40 = (Player *)0x0;
        pSVar16 = System.Convert::ToString((void *)0x0,iVar15 - (int)unaff_r6,(void *)0x0);
        pPVar36 = (Player *)0x0;
        if (pUVar33 == (UINumeric *)0x0) goto LAB_0024e12c;
        UINumeric::SetNumeric(pUVar33,(UnitUI *)pPVar41,0,pSVar16,(void *)0x0);
        pvVar37 = extraout_r2_14;
      }
      __this_37._ticks._4_4_ = 0;
      __this_37._ticks._0_4_ = &pUStack_4cc;
      System.TimeSpan::get_TotalSeconds(__this_37,pvVar37);
      unaff_r6 = (Player *)PTR_DAT_0127ee78;
      iVar15 = *(int *)PTR_DAT_0127ee78;
      pvVar37 = (void *)(uint)*(byte *)(iVar15 + 0xad);
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
         (pvVar37 = *(void **)(iVar15 + 0x60), pvVar37 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)unaff_r6;
        pvVar37 = extraout_r1_02;
      }
      uVar50 = CONCAT44(pNStack_4b0,pPStack_4ac);
      uVar56 = CONCAT44(pPStack_4bc,pUStack_4b4);
      dVar55 = (double)VectorSignedToFloat((*(NetStatisticsUIForCTFFFA **)(iVar15 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      pPVar36 = extraout_r0_27;
      pPVar40 = __this_37._ticks._4_4_;
      if (dVar55 <= (double)CONCAT44(__this_37._ticks._4_4_,extraout_r0_27)) {
        RestartGame(*(NetStatisticsUIForCTFFFA **)(iVar15 + 0x50),pvVar37);
        uVar50 = CONCAT44(pNStack_4b0,pPStack_4ac);
        uVar56 = CONCAT44(pPStack_4bc,pUStack_4b4);
        *(undefined1 *)&pPVar27->bonusCash = 0;
      }
    }
    pNStack_4b0 = (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)((ulonglong)uVar50 >> 0x20);
    pPStack_4ac = (Player *)uVar50;
    pPStack_4bc = (Player *)((ulonglong)uVar56 >> 0x20);
    pUStack_4b4 = (UnityEngine_Transform *)uVar56;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar50 = CONCAT44(pNStack_4b0,pPStack_4ac);
      uVar56 = CONCAT44(pPStack_4bc,pUStack_4b4);
    }
    pNStack_4b0 = (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)((ulonglong)uVar50 >> 0x20);
    pPStack_4ac = (Player *)uVar50;
    pPStack_4bc = (Player *)((ulonglong)uVar56 >> 0x20);
    pUStack_4b4 = (UnityEngine_Transform *)uVar56;
    pvVar37 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar37 != (void *)0x0) {
      pPVar45 = (Player *)((int)pvVar37 + 0x2c);
      unaff_r10 = (Player *)0x0;
      do {
        if ((int)*(Player **)((int)pvVar37 + 0xc) <= (int)unaff_r10) {
          return;
        }
        if (*(Player **)((int)pvVar37 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pPVar27->playerObj == (UnityEngine_GameObject *)0x0) break;
        auVar5 = *(undefined1 (*) [12])((int)&pPVar45[-1].<AngleV>k__BackingField + 1);
        pauVar2 = (undefined1 (*) [16])((int)&pPVar45[-1].<Team>k__BackingField + 1);
        pPVar41 = *(Player **)*pauVar2;
        unaff_r6 = *(Player **)((int)&pPVar45[-1].<LastAttackTimeShared>k__BackingField + 1);
        pPVar40 = *(Player **)((int)&pPVar45[-1].<SlowEffect>k__BackingField + 1);
        pPVar36 = *(Player **)((int)&pPVar45[-1].<VSStatistics>k__BackingField + 1);
        auVar4 = *pauVar2;
        pvVar22 = pPVar45->klass;
        bVar48 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,pPVar27->playerObj[2].monitor,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (bVar48) {
          pUVar19 = pPVar27->playerObj;
          pUVar35 = (UIManager *)0x0;
          if (pUVar19 != (UnityEngine_GameObject *)0x0) {
            pUVar35 = pUVar19[2].monitor;
          }
          if (pUVar19 == (UnityEngine_GameObject *)0x0 || pUVar35 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar22;
          touch._12_16_ = auVar4;
          touch._0_12_ = auVar5;
          UIManager::HandleInput(pUVar35,touch,(void *)0x0);
        }
        pPVar45 = (Player *)&pPVar45->weaponList;
        unaff_r10 = (Player *)((int)&unaff_r10->klass + 1);
      } while( true );
    }
  }
  else if (cVar3 == '\x01') {
    func_0x00e97d5c(&pUStack_4c4,10,pPVar27);
    (*pUStack_4c0->klass)(pUStack_4c4);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 != (GameApp *)0x0) {
      pUVar28 = GameApp::GetUserState(pGVar17,(void *)0x0);
      if (pUVar28 != (UserState *)0x0) {
        pPVar36 = UserState::GetBattleStates(pUVar28,(void *)0x0);
        if (pPVar36 != (Player *)0x0) {
          if (pPVar36->playerTransform < (UnityEngine_Transform *)0x3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = (Player *)
                      func_0x00239d48(*(undefined4 *)&pPVar36->seatID,
                                      *(undefined4 *)PTR_DAT_0127de8c);
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar17 != (GameApp *)0x0) {
            pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
            if (pGVar18 != (GameWorld *)0x0) {
              bVar48 = GameWorld::get_Exit(pGVar18,(void *)0x0);
              pPVar36 = (Player *)(uint)bVar48;
              if ((Player *)pPVar27->playerTransform != (Player *)0x0) {
                pPVar21 = Player::get_VSStatistics((Player *)pPVar27->playerTransform,(void *)0x0);
                if (pPVar21 != (PlayerVSStatistics *)0x0) {
                  unaff_r6 = (Player *)PlayerVSStatistics::get_Score(pPVar21,(void *)0x0);
                  if (pPVar36 == (Player *)0x1) {
                    if (unaff_r10 != (Player *)0x0) {
LAB_0024e110:
                      FFAState::AddTotalScore((FFAState *)unaff_r10,(int)unaff_r6,(void *)0x0);
                      *(undefined1 *)&pPVar27->mArms = 0;
                      *(undefined1 *)&pPVar27->speed = 2;
                      return;
                    }
                  }
                  else if ((Player *)pPVar27->playerTransform != (Player *)0x0) {
                    pPVar21 = Player::get_VSStatistics
                                        ((Player *)pPVar27->playerTransform,(void *)0x0);
                    if (pPVar21 != (PlayerVSStatistics *)0x0) {
                      pPVar41 = (Player *)PlayerVSStatistics::get_Bonus(pPVar21,(void *)0x0);
                      puVar34 = PTR_DAT_0127ee78;
                      iVar15 = *(int *)PTR_DAT_0127ee78;
                      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar15 = *(int *)puVar34;
                      }
                      pPVar36 = *(Player **)(*(int *)(iVar15 + 0x50) + 4);
                      if (pPVar36 != (Player *)0x0) {
                        pPVar40 = (Player *)(uint)*(byte *)((int)&pPVar27->bonusCash + 1);
                        if ((Player *)pPVar36->playerTransform <= pPVar40) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (unaff_r10 != (Player *)0x0) {
                          unaff_r6 = (Player *)
                                     ((int)&pPVar41->klass + (int)unaff_r6 +
                                     (int)(&pPVar36->klass)[(int)&pPVar40->monitor]);
                          goto LAB_0024e110;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (cVar3 != '\0') {
      return;
    }
    *(undefined1 *)&pPVar27->bonusCash = 1;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar50 = CONCAT44(pNStack_4b0,pPStack_4ac);
      uVar56 = CONCAT44(pPStack_4bc,pUStack_4b4);
    }
    pNStack_4b0 = (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)((ulonglong)uVar50 >> 0x20);
    pPStack_4ac = (Player *)uVar50;
    pPStack_4bc = (Player *)((ulonglong)uVar56 >> 0x20);
    pUStack_4b4 = (UnityEngine_Transform *)uVar56;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar36 = pPVar27;
    if (pGVar17 != (GameApp *)0x0) {
      pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
      if (pGVar18 != (GameWorld *)0x0) {
        pLVar29 = GameWorld::GetPlayer(pGVar18,(void *)0x0);
        pPVar27->playerTransform = (UnityEngine_Transform *)pLVar29;
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar17 != (GameApp *)0x0) {
          pUVar28 = GameApp::GetUserState(pGVar17,(void *)0x0);
          pPVar27->cc = (UnityEngine_CharacterController *)pUVar28;
          *(undefined1 *)&pPVar27->speed = 1;
          return;
        }
      }
    }
  }
LAB_0024e12c:
  func_0x00e899f0();
  pcStack_514 = RestartGame + 1;
  ppPVar47 = &pPStack_51c;
  pPVar27 = (Player *)&cRam0141eb30;
  pPStack_51c = pPVar36;
  pppppTStack_518 = &ppppTStack_4a4;
  if (cRam0141eb30 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141eb30 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar30 != (Lobby *)0x0) {
    bVar48 = Lobby::get_IsMasterPlayer(pLVar30,(void *)0x0);
    if (!bVar48) {
      return;
    }
    pPVar27 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor((ReStartGameRequest *)pPVar27,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar17 != (GameApp *)0x0) &&
       (pNVar31 = GameApp::GetNetworkManager(pGVar17,(void *)0x0), pNVar31 != (NetworkManager *)0x0)
       ) {
      pvVar37 = (void *)0x0;
      pPStack_520 = pPStack_51c;
      __this_00 = pNVar31->sendPacketCache;
      pPStack_51c = pPVar40;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar37 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pPVar27,pvVar37);
      pPStack_524 = pPStack_520;
      pPStack_520 = pPStack_51c;
      pPStack_51c = unaff_r6;
      pPStack_530 = pPVar41;
      pPStack_52c = unaff_r10;
      pPStack_528 = pPVar45;
      if (cRam0141dd30 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        uVar12 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
        uVar12 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
        uVar12 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar12;
        uVar12 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar12;
        uVar12 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar12;
      }
      puVar34 = PTR_DAT_0127e81c;
      uStack_53c = 0;
      uStack_540 = 0;
      pNVar31->packetNum = pNVar31->packetNum + 1;
      iVar44 = pNVar31->byteNum;
      iVar15 = func_0x001a2a3c(pPVar27,*(undefined4 *)puVar34);
      if (iVar15 != 0) {
        uVar12 = func_0x001a2a3c(pPVar27,*(undefined4 *)puVar34);
        func_0x00e97d5c(&uStack_538,4,uVar12);
        iVar15 = (*(code *)*puStack_534)(uStack_538);
        if (iVar15 != 0) {
          if (*(uint *)(iVar15 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar34 = PTR_DAT_0127c1ec;
          pNVar31->byteNum = iVar44 + (uint)*(byte *)(iVar15 + 0x11) + 2;
          iVar15 = *(int *)puVar34;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_54c,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_54c.kind;
          d1_00.ticks._ticks = SStack_54c.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_554,(void *)0x0,d1_00,pNVar31->lastTime,(void *)0x0);
          uStack_53c = SStack_554._ticks._4_4_;
          uStack_540 = (undefined4)SStack_554._ticks;
          __this_33._ticks._4_4_ = 0;
          __this_33._ticks._0_4_ = &uStack_540;
          System.TimeSpan::get_TotalSeconds(__this_33,method_03);
          puVar6 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_33._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar15 = pNVar31->packetNum;
          __this_34._ticks._4_4_ = 0;
          __this_34._ticks._0_4_ = &uStack_540;
          System.TimeSpan::get_TotalSeconds(__this_34,method_04);
          if (pGVar17 != (GameApp *)0x0) {
            uVar56 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
            pGVar17->AverageSendPacket =
                 (float)uVar56 / (float)(double)CONCAT44(__this_34._ticks._4_4_,extraout_r0_00);
            pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar15 = pNVar31->byteNum;
            __this_35._ticks._4_4_ = 0;
            __this_35._ticks._0_4_ = &uStack_540;
            System.TimeSpan::get_TotalSeconds(__this_35,method_05);
            if (pGVar17 != (GameApp *)0x0) {
              uVar56 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
              pGVar17->AverageSendByte =
                   (float)uVar56 / (float)(double)CONCAT44(__this_35._ticks._4_4_,extraout_r0_01);
              pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar17 != (GameApp *)0x0) {
                if (50.0 < pGVar17->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar17 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_558 = pGVar17->AverageSendPacket;
                  pvVar37 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_558);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar16 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar37,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar16,(void *)0x0);
                }
                pNVar31->packetNum = 0;
                pNVar31->byteNum = 0;
                iVar15 = *(int *)puVar34;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_564,(void *)0x0,(void *)0x0);
                (pNVar31->lastTime).kind = SStack_564.kind;
                (pNVar31->lastTime).ticks._ticks = SStack_564.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar15 = -(int)extraout_r1;
      uStack_57c = 0x1a2943;
      puVar34 = extraout_r1;
      ppppppTStack_580 = &pppppTStack_518;
      if (cRam0141dd28 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        puVar34 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar15 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar15 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar15 + 0x38) != (SendPacketCache *)0x0) {
          bVar48 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar15 + 0x38),puVar34);
          cVar3 = bVar48;
          if (!bVar48) {
            cVar3 = *(char *)(iVar15 + 0x40);
          }
          if (bVar48 || cVar3 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar15 + 0x38) != (SendPacketCache *)0x0) {
            pvVar37 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar15 + 0x38),method_01);
            pvVar37 = (void *)func_0x001a2a3c(pvVar37,*(undefined4 *)PTR_DAT_0127e81c);
            cVar3 = cRam0141dd74;
            pvVar22 = *(void **)(iVar15 + 0x18);
            if (pvVar22 != (void *)0x0) {
              pppppppTStack_5f4 = &ppppppTStack_580;
              uStack_5e0 = auVar54._0_8_;
              uStack_5d8 = auVar54._8_8_;
              puStack_5ec = auStackY_6d0 + 0x80;
              puStack_5fc = PTR____gxx_personality_sj0_0127c070;
              puStack_5f8 = &UNK_0125aa84;
              puStack_5f0 = &UNK_001a2d6d;
              uStack_5d0 = unaff_d10;
              uStack_5c8 = unaff_d11;
              uStack_5c0 = unaff_d12;
              uStack_5b8 = unaff_d13;
              uStack_5b0 = unaff_d14;
              __Unwind_SjLj_Register(auStack_614);
              if (cVar3 == '\0') {
                uStack_610 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar12;
                uStack_610 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar12;
                uStack_610 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                uStack_610 = 0xffffffff;
                uVar12 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar12;
                uStack_610 = 0xffffffff;
                uVar12 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar12;
              }
              if (pvVar37 == (void *)0x0) {
                uStack_610 = 1;
                func_0x00e899f0();
              }
              uStack_610 = 2;
              func_0x00e97d5c(&uStack_624,4,pvVar37);
              uStack_610 = 3;
              iVar15 = (*(code *)*puStack_620)(uStack_624);
              iVar44 = *(int *)((int)pvVar22 + 0x30);
              if (iVar44 == 0) {
                uStack_610 = 4;
                iVar44 = func_0x00e899f0();
                iVar15 = extraout_r2_00;
              }
              if (iVar15 == 0) {
                uStack_610 = 5;
                iVar44 = func_0x00e899f0();
                iVar15 = extraout_r2_01;
              }
              iVar11 = *(int *)(iVar44 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_610 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_610 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar22,method_00,(void *)0x0);
              iVar44 = *(int *)((int)pvVar22 + 0x30);
              if (iVar44 == 0) {
                uStack_610 = 8;
                func_0x00e899f0();
                iVar15 = extraout_r1_00;
                iVar44 = extraout_r2_02;
              }
              uVar56 = CONCAT44(iVar15,iVar11);
              if (iVar11 == 0) {
                uStack_610 = 9;
                uVar56 = func_0x00e899f0();
                iVar44 = extraout_r2_03;
              }
              pvVar22 = (void *)((ulonglong)uVar56 >> 0x20);
              uStack_610 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar56,pvVar22,0,*(int *)((int)pvVar22 + 0xc),
                         0,__this_01,*(void **)(iVar44 + 0xc),(void *)0x0);
              uStack_610 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar37,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_614);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  pPVar36 = (Player *)func_0x00e899f0();
  pPStack_520 = (Player *)(Exit + 1);
  pPStack_524 = (Player *)&pppppTStack_518;
  pPStack_52c = pPVar27;
  pPStack_528 = pPVar40;
  if (cRam0141eb2c == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141eb2c = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 == (GameApp *)0x0) {
    pGVar17 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar17,(void *)0x0);
  pPVar40 = pPStack_52c;
  pPVar27 = pPStack_528;
  pPVar45 = pPStack_524;
  pPVar20 = pPStack_520;
  do {
    ppPVar47[-1] = pPVar20;
    ppPVar47[-2] = pPVar45;
    ppPVar47[-3] = unaff_r6;
    ppPVar47[-4] = pPVar27;
    ppPVar47[-5] = pPVar40;
    pPVar40 = (Player *)&cRam0141eb34;
    if (cRam0141eb34 == '\0') {
      uVar12 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
      uVar12 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar12;
      uVar12 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
      uVar12 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar12;
      uVar12 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar12;
      cRam0141eb34 = '\x01';
    }
    puVar34 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar27 = pPVar36;
    if (pGVar17 != (GameApp *)0x0) {
      pNVar31 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
      if (pNVar31 == (NetworkManager *)0x0) {
        if ((UIStateManager *)pPVar36->playerObj != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppPVar47 + -7,7);
          (*ppPVar47[-6]->klass)(ppPVar47[-7]);
LAB_0024e426:
          ppuVar32 = &PTR_DAT_0127e700;
LAB_0024e430:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar32,(void *)0x0);
          return;
        }
      }
      else {
        bVar48 = NetworkManager::IsConnected(pNVar31,(void *)0x0);
        pPVar40 = (Player *)(uint)bVar48;
        if ((UIStateManager *)pPVar36->playerObj != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppPVar47 + -7,7);
          (*ppPVar47[-6]->klass)(ppPVar47[-7]);
          if (pPVar40 != (Player *)0x1) goto LAB_0024e426;
          pPVar27 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)pPVar27,(void *)0x0);
          iVar15 = *(int *)puVar34;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar17 != (GameApp *)0x0) {
            pNVar31 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
            if (pNVar31 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar31,pPVar27,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar30 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar30,false,(void *)0x0);
                pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar30 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar30,-1,(void *)0x0);
                  ppuVar32 = &PTR_DAT_0127ea10;
                  goto LAB_0024e430;
                }
              }
            }
          }
        }
      }
    }
    pPVar36 = (Player *)func_0x00e899f0();
    ppPVar47[-8] = (Player *)(HandleEvent + 1);
    ppPVar47[-9] = (Player *)(ppPVar47 + -2);
    ppPVar47[-10] = (Player *)puVar34;
    ppPVar47[-0xb] = pPVar40;
    ppPVar47[-0xc] = pPVar27;
    ppPVar47[-0xd] = pPVar41;
    pvVar37 = extraout_r3;
    fVar52 = extraout_s0_03;
    fVar53 = extraout_s1;
    if (cRam0141eb38 == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      cRam0141eb38 = '\x01';
      pvVar37 = extraout_r3_00;
      fVar52 = extraout_s0_04;
      fVar53 = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)pPVar36,(UIControl *)control,command,fVar52,fVar53,pvVar37);
    if (control == pPVar36->userState) {
LAB_0024e4d0:
      __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar46 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_02 == (AudioManager *)0x0) {
        __this_03 = (UIPanelX *)func_0x00e899f0();
        ppPVar47[-0x10] = (Player *)(NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor + 1);
        ppPVar47[-0x11] = (Player *)(ppPVar47 + -9);
        ppPVar47[-0x12] = (Player *)piVar46;
        ppPVar47[-0x13] = (Player *)0x0;
        ppPVar47[-0x14] = (Player *)&cRam0141eb38;
        if (cRam0141eb40 == '\0') {
          uVar12 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
          uVar12 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar12;
          cRam0141eb40 = '\x01';
        }
        UIPanelX::_ctor(__this_03,(void *)0x0);
        puVar34 = PTR_DAT_0127d3a0;
        pUVar38 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar38,(void *)0x0);
        __this_03[1].klass = pUVar38;
        pUVar38 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar34);
        UIImage::_ctor(pUVar38,(void *)0x0);
        __this_03[1].m_Rect.m_Width = (float)pUVar38;
        pUVar38 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar34);
        UIImage::_ctor(pUVar38,(void *)0x0);
        __this_03[1].monitor = pUVar38;
        puVar34 = PTR_DAT_0127d3ac;
        pUVar33 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar33,(void *)0x0);
        __this_03[1].m_Parent = pUVar33;
        pUVar33 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar34);
        UINumeric::_ctor(pUVar33,(void *)0x0);
        __this_03[1].m_Id = (int)pUVar33;
        pUVar33 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar34);
        UINumeric::_ctor(pUVar33,(void *)0x0);
        __this_03[1].m_Rect.m_XMin = (float)pUVar33;
        pUVar33 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar34);
        UINumeric::_ctor(pUVar33,(void *)0x0);
        __this_03[1].m_Rect.m_YMin = (float)pUVar33;
        pUVar33 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar34);
        UINumeric::_ctor(pUVar33,(void *)0x0);
        __this_03[1].m_Rect.m_Height = (float)pUVar33;
        return;
      }
    }
    else {
      if (control != (UserState *)pPVar36->userID) {
        return;
      }
      __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar46 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_02 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0024e4d0;
      }
    }
    AudioManager::PlaySound
              (__this_02,(System_String *)**(undefined4 **)(*piVar46 + 0x50),(void *)0x0);
    pPVar41 = ppPVar47[-0xd];
    pPVar40 = ppPVar47[-0xc];
    pPVar27 = ppPVar47[-0xb];
    unaff_r6 = ppPVar47[-10];
    pPVar45 = ppPVar47[-9];
    pPVar20 = ppPVar47[-8];
    ppPVar47 = ppPVar47 + -7;
  } while( true );
}
