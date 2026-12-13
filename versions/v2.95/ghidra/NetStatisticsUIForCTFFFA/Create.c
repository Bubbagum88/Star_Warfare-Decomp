// NetStatisticsUIForCTFFFA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForCTFFFA__Create (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x247f90

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::Create(NetStatisticsUIForCTFFFA *__this,void *method)

{
  uint uVar1;
  Timer *pTVar2;
  undefined1 (*pauVar3) [16];
  char cVar4;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar5 [16];
  undefined1 auVar6 [12];
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  byte bVar10;
  bool bVar11;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar12;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined4 uVar13;
  Res2DManager *pRVar14;
  UnitUI *ui;
  Frame *pFVar15;
  int iVar16;
  System_String *pSVar17;
  GameApp *pGVar18;
  GameWorld *pGVar19;
  UnityEngine_GameObject *pUVar20;
  Player *extraout_r0_02;
  Player *pPVar21;
  Player *extraout_r0_03;
  undefined4 extraout_r0_04;
  Player *extraout_r0_05;
  undefined4 extraout_r0_06;
  Player *extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  Player *extraout_r0_10;
  PlayerVSStatistics *pPVar22;
  void *pvVar23;
  Player *extraout_r0_11;
  undefined4 extraout_r0_12;
  Player *extraout_r0_13;
  Player *extraout_r0_14;
  undefined4 extraout_r0_15;
  Player *extraout_r0_16;
  Player *extraout_r0_17;
  undefined4 extraout_r0_18;
  Player *extraout_r0_19;
  UINumeric *pUVar24;
  NetStatisticsUIForCTFFFA *pNVar25;
  Player *extraout_r0_20;
  undefined4 extraout_r0_21;
  Player *extraout_r0_22;
  Player *extraout_r0_23;
  undefined4 extraout_r0_24;
  Player *extraout_r0_25;
  UnityEngine_GUILayoutEntry *pUVar26;
  UIStateManager *pUVar27;
  UnityEngine_Transform *pUVar28;
  Player *pPVar29;
  UserState *pUVar30;
  undefined4 extraout_r0_26;
  Player *extraout_r0_27;
  LocalPlayer *pLVar31;
  Lobby *pLVar32;
  NetworkManager *pNVar33;
  undefined **ppuVar34;
  AudioManager *__this_02;
  UIPanelX *__this_03;
  undefined *extraout_r1;
  undefined *puVar35;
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
  UIManager *pUVar36;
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
  Player *pPVar37;
  void *pvVar38;
  UIImage *pUVar39;
  MessageBoxUI *pMVar40;
  Player *pPVar41;
  Player *pPVar42;
  code *pcVar43;
  char *pcVar44;
  int iVar45;
  Player *unaff_r6;
  Player *pPVar46;
  int *piVar47;
  Player *unaff_r8;
  Player *unaff_r10;
  UnityEngine_GameObject *unaff_r11;
  Player **ppPVar48;
  bool bVar49;
  uint in_fpscr;
  uint uVar50;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined8 uVar51;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Rect UVar52;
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
  float fVar53;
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
  float fVar54;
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
  undefined1 auVar55 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar56;
  System_TimeSpan __this_33;
  System_TimeSpan __this_34;
  System_TimeSpan __this_35;
  undefined8 uVar57;
  System_TimeSpan __this_36;
  System_TimeSpan __this_37;
  undefined1 auStackY_6b0 [128];
  undefined4 uStack_604;
  undefined4 *puStack_600;
  undefined1 auStack_5f4 [4];
  undefined4 uStack_5f0;
  undefined *puStack_5dc;
  undefined *puStack_5d8;
  Timer *******pppppppTStack_5d4;
  undefined *puStack_5d0;
  undefined1 *puStack_5cc;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  Timer ******ppppppTStack_560;
  undefined4 uStack_55c;
  System_DateTime SStack_544;
  float fStack_538;
  System_TimeSpan SStack_534;
  System_DateTime SStack_52c;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 *puStack_514;
  Player *pPStack_510;
  Player *pPStack_50c;
  Player *pPStack_508;
  Player *pPStack_504;
  Player *pPStack_500;
  Player *pPStack_4fc;
  Timer *****pppppTStack_4f8;
  code *pcStack_4f4;
  UnityEngine_GameObject *pUStack_4c0;
  Timer *pTStack_4bc;
  System_DateTime SStack_4b8;
  UnityEngine_GameObject *pUStack_4ac;
  Timer *pTStack_4a8;
  UnityEngine_Transform *pUStack_4a4;
  UnityEngine_Transform *pUStack_4a0;
  Player *pPStack_49c;
  Player *pPStack_498;
  UnityEngine_Transform *pUStack_494;
  NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *pNStack_490;
  Player *pPStack_48c;
  Player *pPStack_488;
  Timer ****ppppTStack_484;
  code *pcStack_480;
  UnityEngine_GameObject *pUStack_47c;
  undefined4 *puStack_478;
  Player *pPStack_474;
  char *pcStack_470;
  Timer ***pppTStack_46c;
  Timer *pTStack_468;
  Player *pPStack_464;
  Player *pPStack_460;
  Player *pPStack_45c;
  Timer **ppTStack_458;
  int iStack_454;
  float fStack_450;
  undefined4 *puStack_44c;
  undefined8 uStack_448;
  Player *pPStack_440;
  Player *pPStack_43c;
  UnityEngine_GameObject *pUStack_438;
  Player *pPStack_434;
  Player *pPStack_430;
  Player *pPStack_42c;
  Timer *pTStack_428;
  undefined4 uStack_424;
  uint uStack_378;
  undefined1 auStack_364 [16];
  System_DateTime SStack_354;
  Weapon *apWStack_348 [4];
  undefined1 auStack_338 [32];
  UnityEngine_CharacterController *apUStack_318 [4];
  undefined1 auStack_308 [32];
  UnityEngine_CharacterController *apUStack_2e8 [4];
  undefined1 auStack_2d8 [32];
  UnityEngine_Vector3 UStack_2b8;
  undefined1 auStack_2a8 [32];
  Timer *apTStack_288 [4];
  undefined1 auStack_278 [32];
  Timer *apTStack_258 [4];
  undefined1 auStack_248 [64];
  undefined1 auStack_208 [28];
  Player *pPStack_1ec;
  undefined1 auStack_1e8 [32];
  undefined1 auStack_1c8 [32];
  undefined1 auStack_1a8 [32];
  undefined1 auStack_188 [24];
  undefined8 uStack_170;
  UnityEngine_Rect UStack_168;
  undefined1 auStack_158 [40];
  undefined8 uStack_130;
  UnityEngine_Rect UStack_128;
  undefined1 auStack_118 [40];
  undefined8 uStack_f0;
  UnityEngine_Rect UStack_e8;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 auStack_b8 [2];
  UnityEngine_CharacterController *pUStack_a8;
  undefined4 *puStack_a4;
  UnityEngine_GameObject UStack_a0;
  Player *pPStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  Timer *pTStack_74;
  PlayerSkill *pPStack_70;
  Timer TStack_6c;
  
  pTVar2 = (Timer *)((int)register0x00000054 + -8);
  TStack_6c.klass = (void *)((int)register0x00000054 + -0x420);
  pPVar41 = (Player *)(uint)bRam0141eb24;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b964;
  pPStack_70 = (PlayerSkill *)&UNK_0024d8e9;
  UStack_a0.m_UnityRuntimeReferenceData.instanceID = (int)__this;
  pTStack_74 = pTVar2;
  __Unwind_SjLj_Register(&UStack_a0.m_UnityRuntimeReferenceData.cachedPtr);
  puVar35 = extraout_r1_01;
  if (pPVar41 == (Player *)0x0) {
    pPVar41 = (Player *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3e0);
    *(undefined4 *)PTR_DAT_0127ee78 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x440);
    *(undefined4 *)PTR_DAT_0127f59c = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x442);
    *(undefined4 *)PTR_DAT_0127f370 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000242);
    *(undefined4 *)PTR_DAT_0127f3f8 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000243);
    *(undefined4 *)PTR_DAT_0127f320 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000244);
    puVar35 = PTR_DAT_0127f2d0;
    *(undefined4 *)PTR_DAT_0127f2d0 = uVar13;
    bRam0141eb24 = 1;
  }
  auVar55 = (undefined1  [16])0x0;
  pPVar37 = (Player *)0xffffffff;
  auStack_b8[0]._0_4_ = (void *)0x0;
  auStack_b8[0]._4_4_ = (void *)0x0;
  auStack_b8[1]._0_4_ = (UnityEngine_GameObject *)0x0;
  auStack_b8[1]._4_4_ = (UnityEngine_Transform *)0x0;
  uStack_c8._0_1_ = 0;
  uStack_c8._1_3_ = 0;
  uStack_c8._4_4_ = 0;
  uStack_c0._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_c0._4_4_ = (void *)0x0;
  uStack_d8._0_4_ = (void *)0x0;
  uStack_d8._4_4_ = (void *)0x0;
  uStack_d0._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_d0._4_4_ = (UnityEngine_Transform *)0x0;
  UStack_e8.m_XMin = 0.0;
  UStack_e8.m_YMin = 0.0;
  UStack_e8.m_Width = 0.0;
  UStack_e8.m_Height = 0.0;
  auStack_118._32_4_ = (void *)0x0;
  auStack_118._36_4_ = (void *)0x0;
  uStack_f0._0_4_ = (void *)0x0;
  uStack_f0._4_4_ = 0;
  auStack_118._16_4_ = 0.0;
  auStack_118._20_4_ = 0.0;
  auStack_118._24_4_ = 0.0;
  auStack_118._28_4_ = 0.0;
  auStack_118._0_4_ = (void *)0x0;
  auStack_118._4_4_ = (void *)0x0;
  auStack_118._8_4_ = (void *)0x0;
  auStack_118._12_4_ = 0;
  UStack_128.m_XMin = 0.0;
  UStack_128.m_YMin = 0.0;
  UStack_128.m_Width = 0.0;
  UStack_128.m_Height = 0.0;
  auStack_158._32_4_ = (void *)0x0;
  auStack_158._36_4_ = (void *)0x0;
  uStack_130._0_4_ = (void *)0x0;
  uStack_130._4_4_ = 0;
  auStack_158._16_4_ = 0.0;
  auStack_158._20_4_ = 0.0;
  auStack_158._24_4_ = 0.0;
  auStack_158._28_4_ = 0.0;
  auStack_158._0_4_ = (void *)0x0;
  auStack_158._4_4_ = (void *)0x0;
  auStack_158._8_4_ = (void *)0x0;
  auStack_158._12_4_ = 0;
  UStack_168.m_XMin = 0.0;
  UStack_168.m_YMin = 0.0;
  UStack_168.m_Width = 0.0;
  UStack_168.m_Height = 0.0;
  auStack_188._16_4_ = (void *)0x0;
  auStack_188._20_4_ = (void *)0x0;
  uStack_170._0_4_ = (void *)0x0;
  uStack_170._4_4_ = 0;
  pPStack_90 = (Player *)0xffffffff;
  NetStatisticsUIBase::Create
            ((NetStatisticsUIBase *)UStack_a0.m_UnityRuntimeReferenceData.instanceID,puVar35);
  pPStack_90 = (Player *)0xffffffff;
  pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar14 == (Res2DManager *)0x0) {
LAB_0024da04:
    pPStack_90 = pPVar37;
    func_0x00e899f0();
  }
  else {
    pvVar38 = pRVar14->vUI;
    pPVar37 = (Player *)0x0;
    pPVar42 = pPVar41;
    pPVar29 = unaff_r10;
    if (pvVar38 == (void *)0x0) goto LAB_0024d9f4;
    if (*(uint *)((int)pvVar38 + 0xc) < 0x10) {
      pPVar41 = (Player *)0xffffffff;
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r10 = *(Player **)((int)pvVar38 + 0x4c);
    pPVar37 = (Player *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar14 == (Res2DManager *)0x0) goto LAB_0024da04;
    pvVar38 = pRVar14->vUI;
    pPVar37 = (Player *)0x0;
    pPVar42 = pPVar41;
    pPVar29 = unaff_r10;
    if (pvVar38 == (void *)0x0) goto LAB_0024d9f4;
    if (*(uint *)((int)pvVar38 + 0xc) < 0x1c) {
      pPVar41 = (Player *)0xffffffff;
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar38 + 0x7c);
    pPVar37 = (Player *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar14 == (Res2DManager *)0x0) goto LAB_0024da04;
    pvVar38 = pRVar14->vUI;
    pPVar37 = (Player *)0x0;
    pPVar42 = pPVar41;
    if (pvVar38 == (void *)0x0) goto LAB_0024d9f4;
    if (*(int *)((int)pvVar38 + 0xc) == 0) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pPVar42 = (Player *)0xffffffff;
    pPVar46 = *(Player **)((int)pvVar38 + 0x10);
    uVar13 = *(undefined4 *)PTR_DAT_0127ca38;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e87108(uVar13);
    pPStack_90 = (Player *)0xffffffff;
    pPVar37 = (Player *)func_0x00e860a0(uVar13,2);
    unaff_r6 = pPVar46;
    if (pPVar37 == (Player *)0x0) goto LAB_0024d9fe;
    pFVar15 = (Frame *)pPVar37->playerTransform;
    if (pFVar15 == (Frame *)0x0) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89944();
      pFVar15 = (Frame *)pPVar37->playerTransform;
    }
    *(undefined1 *)&((UnityEngine_Rect *)&pPVar37->cc)->m_XMin = 0x15;
    if (pFVar15 < (Frame *)0x2) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r8 = (Player *)PTR_DAT_0127d3a0;
    unaff_r6 = (Player *)0xffffffff;
    *(undefined1 *)((int)&((UnityEngine_Rect *)&pPVar37->cc)->m_XMin + 1) = 0x16;
    pPStack_90 = (Player *)0xffffffff;
    pPVar41 = (Player *)func_0x00e919f4(unaff_r8->klass);
    pPStack_90 = (Player *)0xffffffff;
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UIImage::_ctor((UIImage *)pPVar41,(void *)0x0);
    *(Player **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x54) = pPVar41;
    if (pPVar41 != (Player *)0x0) {
      pPStack_90 = (Player *)0xffffffff;
      UIImage::AddObject((UIImage *)pPVar41,(UnitUI *)unaff_r10,9,pPVar37,(void *)0x0);
      pUVar39 = *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x54);
      pPVar37 = (Player *)0x0;
      pPVar42 = pPVar41;
      if (pUVar39 == (UIImage *)0x0) {
LAB_0024d9f4:
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e899f0();
      }
      else {
        pPVar42 = (Player *)0xffffffff;
        pPStack_90 = (Player *)0xffffffff;
        unaff_r11 = (UnityEngine_GameObject *)0x0;
        UVar52 = UIImage::GetObjectRect((UIImage *)auStack_188,pUVar39);
        pPStack_90 = (Player *)0xffffffff;
        UIImage::set_Rect(pUVar39,UVar52,(void *)auStack_188._0_4_);
        pPStack_90 = (Player *)0xffffffff;
        pUVar39 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
        pPStack_90 = (Player *)0xffffffff;
        UIImage::_ctor(pUVar39,(void *)0x0);
        *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x44) = pUVar39;
        pPVar37 = (Player *)0x0;
        if (pUVar39 != (UIImage *)0x0) {
          pPStack_90 = (Player *)0xffffffff;
          UIImage::AddObject(pUVar39,(UnitUI *)unaff_r10,0xb,0x1f,(void *)0x0);
          pUVar39 = *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x44);
          pPVar37 = (Player *)0x0;
          if (pUVar39 != (UIImage *)0x0) {
            pPVar42 = (Player *)0xffffffff;
            pPStack_90 = (Player *)0xffffffff;
            unaff_r11 = (UnityEngine_GameObject *)0x0;
            UVar52 = UIImage::GetObjectRect((UIImage *)(auStack_1a8 + 0x10),pUVar39);
            pPStack_90 = (Player *)0xffffffff;
            UIImage::set_Rect(pUVar39,UVar52,(void *)auStack_1a8._16_4_);
            pPStack_90 = (Player *)0xffffffff;
            pUVar39 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
            pPStack_90 = (Player *)0xffffffff;
            UIImage::_ctor(pUVar39,(void *)0x0);
            *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x48) = pUVar39;
            pPVar37 = (Player *)0x0;
            if (pUVar39 == (UIImage *)0x0) goto LAB_0024d9fe;
            pPStack_90 = (Player *)0xffffffff;
            UIImage::AddObject(pUVar39,(UnitUI *)unaff_r10,0xb,0x20,(void *)0x0);
            pUVar39 = *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x48);
            pPVar37 = (Player *)0x0;
            if (pUVar39 != (UIImage *)0x0) {
              pPVar42 = (Player *)0xffffffff;
              pPStack_90 = (Player *)0xffffffff;
              unaff_r11 = (UnityEngine_GameObject *)0x0;
              UVar52 = UIImage::GetObjectRect((UIImage *)auStack_1a8,pUVar39);
              pPStack_90 = (Player *)0xffffffff;
              UIImage::set_Rect(pUVar39,UVar52,(void *)auStack_1a8._0_4_);
              pPStack_90 = (Player *)0xffffffff;
              pUVar39 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
              pPStack_90 = (Player *)0xffffffff;
              UIImage::_ctor(pUVar39,(void *)0x0);
              *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x4c) = pUVar39;
              pPVar37 = (Player *)0x0;
              if (pUVar39 == (UIImage *)0x0) goto LAB_0024d9fe;
              pPStack_90 = (Player *)0xffffffff;
              UIImage::AddObject(pUVar39,(UnitUI *)unaff_r10,0xb,0x21,(void *)0x0);
              pUVar39 = *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x4c);
              pPVar37 = (Player *)0x0;
              if (pUVar39 != (UIImage *)0x0) {
                pPVar42 = (Player *)0xffffffff;
                pPStack_90 = (Player *)0xffffffff;
                unaff_r11 = (UnityEngine_GameObject *)0x0;
                UVar52 = UIImage::GetObjectRect((UIImage *)(auStack_1c8 + 0x10),pUVar39);
                pPStack_90 = (Player *)0xffffffff;
                UIImage::set_Rect(pUVar39,UVar52,(void *)auStack_1c8._16_4_);
                pPStack_90 = (Player *)0xffffffff;
                pUVar39 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
                pPStack_90 = (Player *)0xffffffff;
                UIImage::_ctor(pUVar39,(void *)0x0);
                *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x50) = pUVar39;
                pPVar37 = (Player *)0x0;
                if (pUVar39 == (UIImage *)0x0) goto LAB_0024d9fe;
                pPStack_90 = (Player *)0xffffffff;
                UIImage::AddObject(pUVar39,(UnitUI *)unaff_r10,0xb,0x22,(void *)0x0);
                pUVar39 = *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x50);
                pPVar37 = (Player *)0x0;
                if (pUVar39 != (UIImage *)0x0) {
                  pPVar42 = (Player *)0xffffffff;
                  pPStack_90 = (Player *)0xffffffff;
                  unaff_r11 = (UnityEngine_GameObject *)0x0;
                  UVar52 = UIImage::GetObjectRect((UIImage *)auStack_1c8,pUVar39);
                  pPStack_90 = (Player *)0xffffffff;
                  UIImage::set_Rect(pUVar39,UVar52,(void *)auStack_1c8._0_4_);
                  pPStack_90 = (Player *)0xffffffff;
                  pUVar39 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
                  pPStack_90 = (Player *)0xffffffff;
                  UIImage::_ctor(pUVar39,(void *)0x0);
                  *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x58) = pUVar39;
                  pPVar37 = (Player *)0x0;
                  if (pUVar39 == (UIImage *)0x0) goto LAB_0024d9fe;
                  pPStack_90 = (Player *)0xffffffff;
                  UIImage::AddObject(pUVar39,(UnitUI *)unaff_r10,0xb,0x27,(void *)0x0);
                  pUVar39 = *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x58);
                  pPVar37 = (Player *)0x0;
                  if (pUVar39 != (UIImage *)0x0) {
                    pPVar42 = (Player *)0xffffffff;
                    pPStack_90 = (Player *)0xffffffff;
                    unaff_r11 = (UnityEngine_GameObject *)0x0;
                    UVar52 = UIImage::GetObjectRect((UIImage *)(auStack_1e8 + 0x10),pUVar39);
                    pPStack_90 = (Player *)0xffffffff;
                    UIImage::set_Rect(pUVar39,UVar52,(void *)auStack_1e8._16_4_);
                    pPStack_90 = (Player *)0xffffffff;
                    pUVar39 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
                    pPStack_90 = (Player *)0xffffffff;
                    UIImage::_ctor(pUVar39,(void *)0x0);
                    *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x60) = pUVar39
                    ;
                    pPVar37 = (Player *)0x0;
                    if (pUVar39 == (UIImage *)0x0) goto LAB_0024d9fe;
                    pPStack_90 = (Player *)0xffffffff;
                    UIImage::AddObject(pUVar39,(UnitUI *)unaff_r10,0xb,0x25,(void *)0x0);
                    pUVar39 = *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x60)
                    ;
                    pPVar37 = (Player *)0x0;
                    if (pUVar39 != (UIImage *)0x0) {
                      pPVar42 = (Player *)0xffffffff;
                      pPStack_90 = (Player *)0xffffffff;
                      unaff_r11 = (UnityEngine_GameObject *)0x0;
                      UVar52 = UIImage::GetObjectRect((UIImage *)auStack_1e8,pUVar39);
                      pPStack_90 = (Player *)0xffffffff;
                      UIImage::set_Rect(pUVar39,UVar52,(void *)auStack_1e8._0_4_);
                      pPStack_90 = (Player *)0xffffffff;
                      pPVar37 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
                      pPStack_90 = (Player *)0xffffffff;
                      fVar53 = extraout_s0;
                      UINumeric::_ctor((UINumeric *)pPVar37,(void *)0x0);
                      *(Player **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 100) = pPVar37
                      ;
                      if (pPVar37 == (Player *)0x0) goto LAB_0024d9fe;
                      pPStack_90 = (Player *)0xffffffff;
                      UINumeric::set_AlignStyle((UINumeric *)pPVar37,0,(void *)0x0);
                      if (*(UINumeric **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 100) !=
                          (UINumeric *)0x0) {
                        pPStack_90 = (Player *)0xffffffff;
                        UINumeric::set_SpacingOffsetX
                                  (*(UINumeric **)
                                    (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 100),fVar53,
                                   (void *)0x3f800000);
                        puVar35 = PTR_DAT_0127ee78;
                        iVar16 = *(int *)PTR_DAT_0127ee78;
                        pPVar37 = *(Player **)
                                   (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 100);
                        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0))
                        {
                          pPStack_90 = (Player *)0xffffffff;
                          func_0x00e97f1c();
                          iVar16 = *(int *)puVar35;
                        }
                        pPVar41 = (Player *)**(undefined4 **)(iVar16 + 0x50);
                        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                          pPStack_90 = (Player *)0xffffffff;
                          func_0x00e97f1c();
                        }
                        unaff_r6 = (Player *)0xffffffff;
                        pPStack_90 = (Player *)0xffffffff;
                        unaff_r8 = (Player *)0x0;
                        pSVar17 = System.Convert::ToString((void *)0x0,(int)pPVar41,(void *)0x0);
                        if (pPVar37 == (Player *)0x0) goto LAB_0024da0a;
                        pPStack_90 = (Player *)0xffffffff;
                        UINumeric::SetNumeric
                                  ((UINumeric *)pPVar37,(UnitUI *)pPVar46,0,pSVar17,(void *)0x0);
                        pPVar42 = pPVar41;
                        if (unaff_r10 != (Player *)0x0) {
                          pPVar37 = *(Player **)
                                     (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 100);
                          pPVar42 = (Player *)0xffffffff;
                          unaff_r11 = (UnityEngine_GameObject *)0x0;
                          pPStack_90 = (Player *)0xffffffff;
                          UVar52 = UnitUI::GetModulePositionRect
                                             ((UnitUI *)(auStack_208 + 0x10),(int)unaff_r10,0,9,
                                              (void *)0x26);
                          pPVar29 = (Player *)0x26;
                          if (pPVar37 == (Player *)0x0) goto LAB_0024d9fe;
                          pPStack_90 = (Player *)0xffffffff;
                          UINumeric::set_Rect((UINumeric *)pPVar37,UVar52,(void *)auStack_208._16_4_
                                             );
                          pPVar29 = pPStack_1ec;
                          if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x34) !=
                              (void *)0x0) {
                            pPStack_90 = (Player *)0xffffffff;
                            func_0x00e97d5c(&UStack_a0,0x17);
                            pPStack_90 = (Player *)0xffffffff;
                            (**(code **)UStack_a0.monitor)(UStack_a0.klass);
                            pPStack_90 = (Player *)0xffffffff;
                            Sort((NetStatisticsUIForCTFFFA *)
                                 UStack_a0.m_UnityRuntimeReferenceData.instanceID,
                                 *(Player **)
                                  (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0xc),method_06
                                );
                            puVar7 = PTR_DAT_0127cb14;
                            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                              pPStack_90 = (Player *)0xffffffff;
                              func_0x00e97f1c();
                            }
                            pPStack_90 = (Player *)0xffffffff;
                            pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            pPVar37 = (Player *)0xffffffff;
                            pPVar29 = pPStack_1ec;
                            if (pGVar18 != (GameApp *)0x0) {
                              pPVar37 = (Player *)0xffffffff;
                              pPStack_90 = (Player *)0xffffffff;
                              pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
                              if (pGVar19 != (GameWorld *)0x0) {
                                pPStack_90 = (Player *)0xffffffff;
                                pPVar37 = GameWorld::GetRemotePlayers(pGVar19,(void *)0x0);
                                pPVar29 = pPStack_1ec;
                                if (pPVar37 == (Player *)0x0) goto LAB_0024d9f4;
                                unaff_r11 = &UStack_a0;
                                unaff_r6 = (Player *)0x0;
                                while( true ) {
                                  pPStack_90 = (Player *)0xffffffff;
                                  func_0x00e97d5c(unaff_r11,0x14,pPVar37);
                                  pPStack_90 = (Player *)0xffffffff;
                                  iVar16 = (**(code **)UStack_a0.monitor)(UStack_a0.klass);
                                  if (iVar16 <= (int)unaff_r6) break;
                                  pPStack_90 = (Player *)0xffffffff;
                                  func_0x00e97d5c(unaff_r11,0x1f,pPVar37);
                                  pPStack_90 = (Player *)0xffffffff;
                                  pPVar41 = (Player *)
                                            (**(code **)UStack_a0.monitor)(UStack_a0.klass,unaff_r6)
                                  ;
                                  pPStack_90 = (Player *)0xffffffff;
                                  Sort((NetStatisticsUIForCTFFFA *)
                                       UStack_a0.m_UnityRuntimeReferenceData.instanceID,pPVar41,
                                       method_07);
                                  unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                                }
                              }
                              pPVar42 = (Player *)0xffffffff;
                              pPVar29 = pPStack_1ec;
                              if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x34
                                            ) != (void *)0x0) {
                                pPVar42 = (Player *)0xffffffff;
                                pPStack_90 = (Player *)0xffffffff;
                                func_0x00e97d5c(&UStack_a0,0x14);
                                pPStack_90 = (Player *)0xffffffff;
                                pUVar20 = (UnityEngine_GameObject *)
                                          (**(code **)UStack_a0.monitor)(UStack_a0.klass);
                                pPVar29 = pPStack_1ec;
                                unaff_r11 = pUVar20;
                                if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                              0x68) == (void *)0x0) goto LAB_0024d9fe;
                                pPStack_90 = (Player *)0xffffffff;
                                func_0x00e97d5c(&UStack_a0,0x17);
                                pPStack_90 = (Player *)0xffffffff;
                                (**(code **)UStack_a0.monitor)(UStack_a0.klass);
                                unaff_r8 = (Player *)0x0;
                                pPStack_90 = (Player *)0xffffffff;
                                UVar52 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)auStack_208,(int)unaff_r10,0,9,
                                                    (void *)0x23);
                                auStack_b8[0]._0_4_ = (void *)auStack_208._0_4_;
                                auStack_b8[0]._4_4_ = (void *)auStack_208._4_4_;
                                auStack_b8[1]._0_4_ = (UnityEngine_GameObject *)auStack_208._8_4_;
                                auStack_b8[1]._4_4_ = (UnityEngine_Transform *)auStack_208._12_4_;
                                pPStack_90 = (Player *)0xffffffff;
                                UnityEngine.Rect::get_height(UVar52,auStack_b8);
                                pPStack_90 = (Player *)0xffffffff;
                                pPVar41 = (Player *)(auStack_248 + 0x30);
                                UnitUI::GetModulePositionRect
                                          ((UnitUI *)pPVar41,(int)unaff_r10,0,9,(void *)0x17);
                                puVar9 = PTR_DAT_0127f59c;
                                puVar8 = PTR_DAT_0127ccd8;
                                uStack_c8._0_1_ = auStack_248[0x30];
                                uStack_c8._1_3_ = auStack_248._49_3_;
                                uStack_c8._4_4_ = auStack_248._52_4_;
                                uStack_c0._0_4_ = (UnityEngine_GameObject *)auStack_248._56_4_;
                                uStack_c0._4_4_ = (void *)auStack_248._60_4_;
                                unaff_r6 = unaff_r10;
                                if (0 < (int)pUVar20) {
                                  unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02)
                                                             ,0xc0000000c0000000,2);
                                  unaff_d12 = 0;
                                  unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                                       0x42700000);
                                  uStack_378 = 0;
                                  pPVar37 = extraout_r0_02;
                                  do {
                                    unaff_r11 = (UnityEngine_GameObject *)0xffffffff;
                                    pPStack_90 = (Player *)0xffffffff;
                                    uVar57 = func_0x00e919f4(*(undefined4 *)puVar9);
                                    pPVar46 = (Player *)uVar57;
                                    pPStack_90 = (Player *)0xffffffff;
                                    NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor
                                              ((NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)pPVar46
                                               ,(void *)((ulonglong)uVar57 >> 0x20));
                                    pPVar42 = (Player *)auStack_b8;
                                    unaff_r6 = pPVar46;
                                    pPVar29 = unaff_r10;
                                    if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_0024d9f4;
                                    pPVar37 = *(Player **)
                                               (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                               0xc);
                                    pPStack_90 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_a0,0x1f);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar21 = (Player *)
                                              (**(code **)UStack_a0.monitor)
                                                        (UStack_a0.klass,uStack_378);
                                    UVar52.m_YMin = (float)extraout_var._0_4_;
                                    UVar52.m_Width = (float)extraout_var._4_4_;
                                    UVar52.m_Height = (float)extraout_var._8_4_;
                                    UVar52.m_XMin = extraout_s0_00;
                                    pPVar41 = pPVar21;
                                    if (pPVar46 != (Player *)0x0) {
                                      pPVar41 = pPVar46->defentScript;
                                    }
                                    if (pPVar46 == (Player *)0x0 || pPVar41 == (Player *)0x0)
                                    goto LAB_0024d9f4;
                                    bVar49 = pPVar37 == pPVar21;
                                    if (bVar49) {
                                      pPStack_90 = (Player *)0xffffffff;
                                      UIImage::AddObject((UIImage *)pPVar41,(UnitUI *)unaff_r10,9,
                                                         0x24,(void *)0x0);
                                      *(byte *)(UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                               0x79) = (byte)uStack_378;
                                    }
                                    else {
                                      pPStack_90 = (Player *)0xffffffff;
                                      UIImage::AddObject((UIImage *)pPVar41,(UnitUI *)unaff_r10,9,
                                                         0x23,(void *)0x0);
                                    }
                                    unaff_r6 = pPVar46->defentScript;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_06.m_XMin =
                                         UnityEngine.Rect::get_x(UVar52,(Player *)auStack_b8);
                                    __this_06.m_YMin = (float)extraout_var_00._0_4_;
                                    __this_06.m_Width = (float)extraout_var_00._4_4_;
                                    __this_06.m_Height = (float)extraout_var_00._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_07.m_XMin =
                                         UnityEngine.Rect::get_y(__this_06,(Player *)auStack_b8);
                                    __this_07.m_YMin = (float)extraout_var_01._0_4_;
                                    __this_07.m_Width = (float)extraout_var_01._4_4_;
                                    __this_07.m_Height = (float)extraout_var_01._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_04,
                                                                        extraout_r0_04),unaff_d12,2,
                                                               0x20);
                                    __this_08.m_XMin =
                                         UnityEngine.Rect::get_width(__this_07,(Player *)auStack_b8)
                                    ;
                                    __this_08.m_YMin = (float)extraout_var_02._0_4_;
                                    __this_08.m_Width = (float)extraout_var_02._4_4_;
                                    __this_08.m_Height = (float)extraout_var_02._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_09.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_08,(Player *)auStack_b8);
                                    __this_09.m_YMin = (float)extraout_var_03._0_4_;
                                    __this_09.m_Width = (float)extraout_var_03._4_4_;
                                    __this_09.m_Height = (float)extraout_var_03._8_4_;
                                    auStack_248._32_8_ = auVar55._0_8_;
                                    auStack_248._40_8_ = auVar55._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_09,left,top,width,height,auStack_248 + 0x20);
                                    pPVar37 = (Player *)auStack_b8;
                                    pPVar42 = extraout_r0_03;
                                    unaff_r8 = pPVar46;
                                    pPVar29 = extraout_r0_05;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UIImage::set_Rect((UIImage *)unaff_r6,__this_09,
                                                      (void *)auStack_248._32_4_);
                                    pPVar42 = (Player *)0x0;
                                    pPVar29 = extraout_r0_05;
                                    if ((UIImage *)pPVar46->mHead == (UIImage *)0x0)
                                    goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UIImage::AddObject((UIImage *)pPVar46->mHead,(UnitUI *)unaff_r10
                                                       ,9,uStack_378 + 0x17,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar46->mHead;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_10.m_XMin = UnityEngine.Rect::get_x(__this_09,&uStack_c8)
                                    ;
                                    __this_10.m_YMin = (float)extraout_var_04._0_4_;
                                    __this_10.m_Width = (float)extraout_var_04._4_4_;
                                    __this_10.m_Height = (float)extraout_var_04._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_11.m_XMin =
                                         UnityEngine.Rect::get_y(__this_10,(Player *)auStack_b8);
                                    __this_11.m_YMin = (float)extraout_var_05._0_4_;
                                    __this_11.m_Width = (float)extraout_var_05._4_4_;
                                    __this_11.m_Height = (float)extraout_var_05._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_06,
                                                                        extraout_r0_06),unaff_d12,2,
                                                               0x20);
                                    unaff_r11 = (UnityEngine_GameObject *)0xffffffff;
                                    __this_12.m_XMin =
                                         UnityEngine.Rect::get_width(__this_11,&uStack_c8);
                                    __this_12.m_YMin = (float)extraout_var_06._0_4_;
                                    __this_12.m_Width = (float)extraout_var_06._4_4_;
                                    __this_12.m_Height = (float)extraout_var_06._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_13.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_12,(Player *)auStack_b8);
                                    __this_13.m_YMin = (float)extraout_var_07._0_4_;
                                    __this_13.m_Width = (float)extraout_var_07._4_4_;
                                    __this_13.m_Height = (float)extraout_var_07._8_4_;
                                    auStack_248._16_8_ = auVar55._0_8_;
                                    auStack_248._24_8_ = auVar55._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_13,left_00,top_00,width_00,height_00,
                                               auStack_248 + 0x10);
                                    pPVar29 = extraout_r0_07;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UIImage::set_Rect((UIImage *)unaff_r6,__this_13,
                                                      (void *)auStack_248._16_4_);
                                    pPVar42 = pPVar46->defentOnebyOneScript;
                                    pPVar37 = (Player *)0x0;
                                    pPVar29 = extraout_r0_07;
                                    if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_a0,0x1f);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar41 = (Player *)
                                              (**(code **)UStack_a0.monitor)
                                                        (UStack_a0.klass,uStack_378);
                                    pPVar29 = extraout_r0_07;
                                    if (pPVar41 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    bVar10 = Player::GetSeatID(pPVar41,(void *)0x0);
                                    pPVar29 = extraout_r0_07;
                                    if (pPVar42 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UIImage::AddObject((UIImage *)pPVar42,ui,1,(uint)bVar10,
                                                       (void *)0x0);
                                    unaff_r6 = pPVar46->defentOnebyOneScript;
                                    iVar16 = *(int *)puVar8;
                                    if (bVar49) {
                                      if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) &&
                                         (*(int *)(iVar16 + 0x60) == 0)) {
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e97f1c();
                                        iVar16 = *(int *)puVar8;
                                      }
                                      pPVar37 = *(Player **)(*(int *)(iVar16 + 0x50) + 0x254);
                                      pPVar29 = extraout_r0_07;
                                      if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x34) == (void *)0x0)
                                      goto LAB_0024d9f4;
                                      pPStack_90 = (Player *)0xffffffff;
                                      func_0x00e97d5c(&UStack_a0,0x1f);
                                      pPStack_90 = (Player *)0xffffffff;
                                      pPVar41 = (Player *)
                                                (**(code **)UStack_a0.monitor)
                                                          (UStack_a0.klass,uStack_378);
                                      __this_14.m_YMin = (float)extraout_var_08._0_4_;
                                      __this_14.m_Width = (float)extraout_var_08._4_4_;
                                      __this_14.m_Height = (float)extraout_var_08._8_4_;
                                      __this_14.m_XMin = extraout_s0_01;
                                      pPVar29 = extraout_r0_07;
                                      if (pPVar41 == (Player *)0x0) goto LAB_0024d9f4;
                                      pPStack_90 = (Player *)0xffffffff;
                                      bVar10 = Player::GetSeatID(pPVar41,(void *)0x0);
                                      pPVar42 = (Player *)(uint)bVar10;
                                      pPVar29 = extraout_r0_07;
                                      if (pPVar37 == (Player *)0x0) goto LAB_0024d9f4;
                                      if ((Player *)pPVar37->playerTransform <= pPVar42) {
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_90 = (Player *)0xffffffff;
                                        __this_14.m_XMin = (float)func_0x00e89944();
                                        __this_14.m_YMin = (float)extraout_var_09._0_4_;
                                        __this_14.m_Width = (float)extraout_var_09._4_4_;
                                        __this_14.m_Height = (float)extraout_var_09._8_4_;
                                      }
                                      pPVar29 = extraout_r0_07;
                                      if (unaff_r6 == (Player *)0x0) goto LAB_0024d9f4;
                                      method_02 = (InputController *)
                                                  ((UnityEngine_Rect *)&pPVar37->cc)[(int)pPVar42].
                                                  m_XMin;
                                    }
                                    else {
                                      if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) &&
                                         (*(int *)(iVar16 + 0x60) == 0)) {
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e97f1c();
                                        iVar16 = *(int *)puVar8;
                                      }
                                      pPVar37 = *(Player **)(*(int *)(iVar16 + 0x50) + 0x254);
                                      pPVar29 = extraout_r0_07;
                                      if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x34) == (void *)0x0)
                                      goto LAB_0024d9f4;
                                      pPStack_90 = (Player *)0xffffffff;
                                      func_0x00e97d5c(&UStack_a0,0x1f);
                                      pPStack_90 = (Player *)0xffffffff;
                                      pPVar41 = (Player *)
                                                (**(code **)UStack_a0.monitor)
                                                          (UStack_a0.klass,uStack_378);
                                      if (pPVar41 == (Player *)0x0) goto LAB_0024d9f4;
                                      pPStack_90 = (Player *)0xffffffff;
                                      bVar10 = Player::GetSeatID(pPVar41,(void *)0x0);
                                      pPVar42 = (Player *)(uint)bVar10;
                                      if (pPVar37 == (Player *)0x0) goto LAB_0024d9f4;
                                      if ((Player *)pPVar37->playerTransform <= pPVar42) {
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),
                                                           (void *)((UnityEngine_Rect *)&pPVar37->cc
                                                                   )[(int)pPVar42].m_XMin);
                                      pPVar37 = *(Player **)
                                                 (*(int *)(*(int *)puVar8 + 0x50) + 0x254);
                                      if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x34) == (void *)0x0)
                                      goto LAB_0024d9f4;
                                      pPStack_90 = (Player *)0xffffffff;
                                      func_0x00e97d5c(&UStack_a0,0x1f);
                                      pPStack_90 = (Player *)0xffffffff;
                                      pPVar41 = (Player *)
                                                (**(code **)UStack_a0.monitor)
                                                          (UStack_a0.klass,uStack_378);
                                      if (pPVar41 == (Player *)0x0) goto LAB_0024d9f4;
                                      pPStack_90 = (Player *)0xffffffff;
                                      bVar10 = Player::GetSeatID(pPVar41,(void *)0x0);
                                      pPVar42 = (Player *)(uint)bVar10;
                                      if (pPVar37 == (Player *)0x0) goto LAB_0024d9f4;
                                      if ((Player *)pPVar37->playerTransform <= pPVar42) {
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),
                                                           (void *)(&pPVar37->userID)
                                                                   [(int)pPVar42 * 4]);
                                      pPVar37 = *(Player **)
                                                 (*(int *)(*(int *)puVar8 + 0x50) + 0x254);
                                      if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x34) == (void *)0x0)
                                      goto LAB_0024d9f4;
                                      pPStack_90 = (Player *)0xffffffff;
                                      func_0x00e97d5c(&UStack_a0,0x1f);
                                      pPStack_90 = (Player *)0xffffffff;
                                      pPVar41 = (Player *)
                                                (**(code **)UStack_a0.monitor)
                                                          (UStack_a0.klass,uStack_378);
                                      __this_14.m_YMin = (float)extraout_var_10._0_4_;
                                      __this_14.m_Width = (float)extraout_var_10._4_4_;
                                      __this_14.m_Height = (float)extraout_var_10._8_4_;
                                      __this_14.m_XMin = extraout_s0_02;
                                      if (pPVar41 == (Player *)0x0) goto LAB_0024d9f4;
                                      pPStack_90 = (Player *)0xffffffff;
                                      bVar10 = Player::GetSeatID(pPVar41,(void *)0x0);
                                      pPVar42 = (Player *)(uint)bVar10;
                                      if (pPVar37 == (Player *)0x0) goto LAB_0024d9f4;
                                      fVar53 = extraout_s4;
                                      fVar54 = extraout_s5;
                                      b = extraout_s6;
                                      a = extraout_s7;
                                      if ((Player *)pPVar37->playerTransform <= pPVar42) {
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_90 = (Player *)0xffffffff;
                                        __this_14.m_XMin = (float)func_0x00e89944();
                                        __this_14.m_YMin = (float)extraout_var_11._0_4_;
                                        __this_14.m_Width = (float)extraout_var_11._4_4_;
                                        __this_14.m_Height = (float)extraout_var_11._8_4_;
                                        fVar53 = extraout_s4_00;
                                        fVar54 = extraout_s5_00;
                                        b = extraout_s6_00;
                                        a = extraout_s7_00;
                                      }
                                      pPVar42 = (Player *)auStack_248;
                                      pPVar29 = (Player *)0x0;
                                      auStack_248._0_8_ = auVar55._0_8_;
                                      auStack_248._8_8_ = auVar55._8_8_;
                                      pPStack_90 = (Player *)0xffffffff;
                                      UnityEngine.Color::_ctor
                                                ((UnityEngine_Color)__this_14,fVar53,fVar54,b,a,
                                                 pPVar42);
                                      if (unaff_r6 == (Player *)0x0) goto LAB_0024d9f4;
                                      method_02 = (InputController *)auStack_248._0_4_;
                                    }
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar29 = (Player *)0x0;
                                    UIImage::SetColor((UIImage *)unaff_r6,
                                                      (UnityEngine_Color)__this_14,method_02);
                                    unaff_r6 = pPVar46->defentOnebyOneScript;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_15.m_XMin = UnityEngine.Rect::get_x(__this_14,&uStack_c8)
                                    ;
                                    __this_15.m_YMin = (float)extraout_var_12._0_4_;
                                    __this_15.m_Width = (float)extraout_var_12._4_4_;
                                    __this_15.m_Height = (float)extraout_var_12._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_08,
                                                                        extraout_r0_08),unaff_d11,2)
                                    ;
                                    __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,auStack_b8)
                                    ;
                                    __this_16.m_YMin = (float)extraout_var_13._0_4_;
                                    __this_16.m_Width = (float)extraout_var_13._4_4_;
                                    __this_16.m_Height = (float)extraout_var_13._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_09,
                                                                        extraout_r0_09),unaff_d12,2,
                                                               0x20);
                                    __this_17.m_XMin =
                                         UnityEngine.Rect::get_height(__this_16,auStack_b8);
                                    __this_17.m_YMin = (float)extraout_var_14._0_4_;
                                    __this_17.m_Width = (float)extraout_var_14._4_4_;
                                    __this_17.m_Height = (float)extraout_var_14._8_4_;
                                    apTStack_258._0_8_ = auVar55._0_8_;
                                    apTStack_258._8_8_ = auVar55._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_17,left_01,top_01,width_01,height_01,
                                               apTStack_258);
                                    pPVar37 = pPVar46;
                                    unaff_r8 = extraout_r0_10;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UIImage::set_Rect((UIImage *)unaff_r6,__this_17,apTStack_258[0])
                                    ;
                                    unaff_r8 = extraout_r0_10;
                                    if ((UITextButton *)pPVar46->showDefentTimer ==
                                        (UITextButton *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle
                                              ((UINumeric *)pPVar46->showDefentTimer,1,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar46->showDefentTimer;
                                    unaff_r8 = extraout_r0_10;
                                    if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_a0,0x1f);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar41 = (Player *)
                                              (**(code **)UStack_a0.monitor)
                                                        (UStack_a0.klass,uStack_378);
                                    unaff_r8 = extraout_r0_10;
                                    if (pPVar41 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar22 = Player::get_VSStatistics(pPVar41,(void *)0x0);
                                    unaff_r8 = extraout_r0_10;
                                    if (pPVar22 == (PlayerVSStatistics *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar42 = (Player *)
                                              PlayerVSStatistics::get_SecureFlags
                                                        (pPVar22,(void *)0x0);
                                    pvVar23 = *(void **)puVar8;
                                    pvVar38 = extraout_r2_04;
                                    if (((*(byte *)((int)pvVar23 + 0xad) & 1) != 0) &&
                                       (*(int *)((int)pvVar23 + 0x60) == 0)) {
                                      pPStack_90 = (Player *)0xffffffff;
                                      pvVar23 = (void *)func_0x00e97f1c();
                                      pvVar38 = extraout_r2_05;
                                    }
                                    pPStack_90 = (Player *)0xffffffff;
                                    pSVar17 = UIConstant::FormatNum(pvVar23,(int)pPVar42,pvVar38);
                                    unaff_r8 = extraout_r0_10;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)unaff_r6,(UnitUI *)unaff_r10,4,pSVar17,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)pPVar46->showDefentTimer;
                                    pPVar29 = pPVar46;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x44)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    pPVar37 = (Player *)(auStack_278 + 0x10);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar52 = UIImage::get_Rect((UIImage *)pPVar37,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x44));
                                    UStack_e8.m_XMin = (float)auStack_278._16_4_;
                                    UStack_e8.m_YMin = (float)auStack_278._20_4_;
                                    UStack_e8.m_Width = (float)auStack_278._24_4_;
                                    UStack_e8.m_Height = (float)auStack_278._28_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_18.m_XMin = UnityEngine.Rect::get_x(UVar52,&UStack_e8);
                                    __this_18.m_YMin = (float)extraout_var_15._0_4_;
                                    __this_18.m_Width = (float)extraout_var_15._4_4_;
                                    __this_18.m_Height = (float)extraout_var_15._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_18,(Player *)auStack_b8);
                                    pPVar42 = extraout_r0_11;
                                    unaff_r6 = (Player *)auStack_b8;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x44)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(extraout_r0_12,extraout_r0_12);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar52 = UIImage::get_Rect((UIImage *)auStack_278,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x44));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_118._32_8_ = auStack_278._0_8_;
                                    uStack_f0._0_4_ = (void *)auStack_278._8_4_;
                                    uStack_f0._4_4_ = auStack_278._12_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_19.m_XMin =
                                         UnityEngine.Rect::get_width(UVar52,auStack_118 + 0x20);
                                    __this_19.m_YMin = (float)extraout_var_16._0_4_;
                                    __this_19.m_Width = (float)extraout_var_16._4_4_;
                                    __this_19.m_Height = (float)extraout_var_16._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_20.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_19,(Player *)auStack_b8);
                                    __this_20.m_YMin = (float)extraout_var_17._0_4_;
                                    __this_20.m_Width = (float)extraout_var_17._4_4_;
                                    __this_20.m_Height = (float)extraout_var_17._8_4_;
                                    apTStack_288._0_8_ = auVar55._0_8_;
                                    apTStack_288._8_8_ = auVar55._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_20,left_02,top_02,width_02,height_02,
                                               apTStack_288);
                                    pPVar37 = extraout_r0_13;
                                    pPVar42 = extraout_r0_11;
                                    unaff_r6 = (Player *)0x0;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_20,
                                                        apTStack_288[0]);
                                    pPVar37 = (Player *)0x0;
                                    pPVar42 = extraout_r0_11;
                                    if ((UINumeric *)pPVar46->playerSkill == (UINumeric *)0x0)
                                    goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle
                                              ((UINumeric *)pPVar46->playerSkill,1,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar46->playerSkill;
                                    pPVar42 = extraout_r0_11;
                                    if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_a0,0x1f);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar41 = (Player *)
                                              (**(code **)UStack_a0.monitor)
                                                        (UStack_a0.klass,uStack_378);
                                    pPVar42 = extraout_r0_11;
                                    if (pPVar41 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar22 = Player::get_VSStatistics(pPVar41,(void *)0x0);
                                    pPVar42 = extraout_r0_11;
                                    if (pPVar22 == (PlayerVSStatistics *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    pvVar38 = (void *)PlayerVSStatistics::get_AssistFlags
                                                                (pPVar22,(void *)0x0);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pSVar17 = UIConstant::FormatNum(pvVar38,(int)pvVar38,method_08);
                                    pPVar42 = extraout_r0_11;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)unaff_r6,(UnitUI *)unaff_r10,3,pSVar17,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)pPVar46->playerSkill;
                                    pPVar42 = extraout_r0_11;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x48)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    pPVar37 = (Player *)(auStack_2a8 + 0x10);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar52 = UIImage::get_Rect((UIImage *)pPVar37,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x48));
                                    auStack_118._16_8_ = auStack_2a8._16_8_;
                                    auStack_118._24_8_ = auStack_2a8._24_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_21.m_XMin =
                                         UnityEngine.Rect::get_x(UVar52,auStack_118 + 0x10);
                                    __this_21.m_YMin = (float)extraout_var_18._0_4_;
                                    __this_21.m_Width = (float)extraout_var_18._4_4_;
                                    __this_21.m_Height = (float)extraout_var_18._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_21,(Player *)auStack_b8);
                                    pPVar42 = extraout_r0_14;
                                    unaff_r6 = (Player *)auStack_b8;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x48)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(extraout_r0_15,extraout_r0_15);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar52 = UIImage::get_Rect((UIImage *)auStack_2a8,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x48));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_118._0_8_ = auStack_2a8._0_8_;
                                    auStack_118._8_8_ = auStack_2a8._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_22.m_XMin =
                                         UnityEngine.Rect::get_width(UVar52,auStack_118);
                                    __this_22.m_YMin = (float)extraout_var_19._0_4_;
                                    __this_22.m_Width = (float)extraout_var_19._4_4_;
                                    __this_22.m_Height = (float)extraout_var_19._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_23.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_22,(Player *)auStack_b8);
                                    __this_23.m_YMin = (float)extraout_var_20._0_4_;
                                    __this_23.m_Width = (float)extraout_var_20._4_4_;
                                    __this_23.m_Height = (float)extraout_var_20._8_4_;
                                    UStack_2b8._0_8_ = auVar55._0_8_;
                                    register0x00000348 = auVar55._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_23,left_03,top_03,width_03,height_03,
                                               &UStack_2b8);
                                    pPVar37 = extraout_r0_16;
                                    pPVar42 = extraout_r0_14;
                                    unaff_r6 = (Player *)0x0;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_23,
                                                        (void *)UStack_2b8.x);
                                    pPVar37 = (Player *)0x0;
                                    pPVar42 = extraout_r0_14;
                                    if ((FrUIText *)pPVar46->speedBooth == (FrUIText *)0x0)
                                    goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle
                                              ((UINumeric *)pPVar46->speedBooth,1,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar46->speedBooth;
                                    pPVar42 = extraout_r0_14;
                                    if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_a0,0x1f);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar41 = (Player *)
                                              (**(code **)UStack_a0.monitor)
                                                        (UStack_a0.klass,uStack_378);
                                    pPVar42 = extraout_r0_14;
                                    if (pPVar41 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar22 = Player::get_VSStatistics(pPVar41,(void *)0x0);
                                    pPVar42 = extraout_r0_14;
                                    if (pPVar22 == (PlayerVSStatistics *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    pvVar38 = (void *)PlayerVSStatistics::get_Kills
                                                                (pPVar22,(void *)0x0);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pSVar17 = UIConstant::FormatNum(pvVar38,(int)pvVar38,method_09);
                                    pPVar42 = extraout_r0_14;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)unaff_r6,(UnitUI *)unaff_r10,4,pSVar17,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)pPVar46->speedBooth;
                                    pPVar42 = extraout_r0_14;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x4c)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    pPVar37 = (Player *)(auStack_2d8 + 0x10);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar52 = UIImage::get_Rect((UIImage *)pPVar37,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x4c));
                                    UStack_128.m_XMin = (float)auStack_2d8._16_4_;
                                    UStack_128.m_YMin = (float)auStack_2d8._20_4_;
                                    UStack_128.m_Width = (float)auStack_2d8._24_4_;
                                    UStack_128.m_Height = (float)auStack_2d8._28_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_24.m_XMin = UnityEngine.Rect::get_x(UVar52,&UStack_128);
                                    __this_24.m_YMin = (float)extraout_var_21._0_4_;
                                    __this_24.m_Width = (float)extraout_var_21._4_4_;
                                    __this_24.m_Height = (float)extraout_var_21._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_24,(Player *)auStack_b8);
                                    pPVar42 = extraout_r0_17;
                                    unaff_r6 = (Player *)auStack_b8;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x4c)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(extraout_r0_18,extraout_r0_18);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar52 = UIImage::get_Rect((UIImage *)auStack_2d8,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x4c));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_158._32_8_ = auStack_2d8._0_8_;
                                    uStack_130._0_4_ = (void *)auStack_2d8._8_4_;
                                    uStack_130._4_4_ = auStack_2d8._12_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_25.m_XMin =
                                         UnityEngine.Rect::get_width(UVar52,auStack_158 + 0x20);
                                    __this_25.m_YMin = (float)extraout_var_22._0_4_;
                                    __this_25.m_Width = (float)extraout_var_22._4_4_;
                                    __this_25.m_Height = (float)extraout_var_22._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_26.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_25,(Player *)auStack_b8);
                                    __this_26.m_YMin = (float)extraout_var_23._0_4_;
                                    __this_26.m_Width = (float)extraout_var_23._4_4_;
                                    __this_26.m_Height = (float)extraout_var_23._8_4_;
                                    unaff_r6 = (Player *)0x0;
                                    apUStack_2e8._0_8_ = auVar55._0_8_;
                                    apUStack_2e8._8_8_ = auVar55._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_26,left_04,top_04,width_04,height_04,
                                               apUStack_2e8);
                                    pPVar37 = extraout_r0_19;
                                    pPVar42 = extraout_r0_17;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_26,
                                                        apUStack_2e8[0]);
                                    pPVar37 = (Player *)0x0;
                                    pUVar24 = (UINumeric *)
                                              ((UnityEngine_Color *)&pPVar46->mSpine)->r;
                                    pPVar42 = extraout_r0_17;
                                    unaff_r8 = pPVar46;
                                    if (pUVar24 == (UINumeric *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle(pUVar24,1,(void *)0x0);
                                    iVar16 = *(int *)puVar7;
                                    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar16 + 0x60) == 0)) {
                                      pPStack_90 = (Player *)0xffffffff;
                                      func_0x00e97f1c();
                                    }
                                    pPStack_90 = (Player *)0xffffffff;
                                    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    pPVar42 = extraout_r0_17;
                                    if (pGVar18 == (GameApp *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
                                    pPVar42 = extraout_r0_17;
                                    if (pGVar19 == (GameWorld *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    bVar11 = GameWorld::get_Exit(pGVar19,(void *)0x0);
                                    pPVar42 = (Player *)(uint)bVar11;
                                    if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_a0,0x1f);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pNVar25 = (NetStatisticsUIForCTFFFA *)
                                              (**(code **)UStack_a0.monitor)
                                                        (UStack_a0.klass,uStack_378);
                                    pPStack_90 = (Player *)0xffffffff;
                                    unaff_r6 = (Player *)
                                               GetTotalScore(pNVar25,(Player *)pNVar25,method_10);
                                    pvVar38 = extraout_r2_06;
                                    if (pPVar42 == (Player *)0x0) {
                                      iVar16 = *(int *)puVar35;
                                      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar16 + 0x60) == 0)) {
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e97f1c();
                                        iVar16 = *(int *)puVar35;
                                        pvVar38 = extraout_r2_07;
                                      }
                                      iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 4);
                                      pPVar37 = (Player *)0x0;
                                      if (iVar16 == 0) goto LAB_0024d9f4;
                                      if (*(uint *)(iVar16 + 0xc) <= uStack_378) {
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e89944();
                                        pvVar38 = extraout_r2_08;
                                      }
                                      unaff_r6 = (Player *)
                                                 ((int)&unaff_r6->klass +
                                                 *(int *)(iVar16 + uStack_378 * 4 + 0x10));
                                    }
                                    pPVar37 = (Player *)0x0;
                                    pPVar42 = (Player *)((UnityEngine_Color *)&pPVar46->mSpine)->r;
                                    pvVar23 = *(void **)puVar8;
                                    if (((*(byte *)((int)pvVar23 + 0xad) & 1) != 0) &&
                                       (*(int *)((int)pvVar23 + 0x60) == 0)) {
                                      pPStack_90 = (Player *)0xffffffff;
                                      pvVar23 = (void *)func_0x00e97f1c();
                                      pvVar38 = extraout_r2_09;
                                    }
                                    pPStack_90 = (Player *)0xffffffff;
                                    pSVar17 = UIConstant::FormatNum(pvVar23,(int)unaff_r6,pvVar38);
                                    if (pPVar42 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)pPVar42,(UnitUI *)unaff_r10,3,pSVar17,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)((UnityEngine_Color *)&pPVar46->mSpine)->r;
                                    unaff_r6 = (Player *)auStack_b8;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x50)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    pPVar37 = (Player *)(auStack_308 + 0x10);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar52 = UIImage::get_Rect((UIImage *)pPVar37,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x50));
                                    auStack_158._16_8_ = auStack_308._16_8_;
                                    auStack_158._24_8_ = auStack_308._24_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_27.m_XMin =
                                         UnityEngine.Rect::get_x(UVar52,auStack_158 + 0x10);
                                    __this_27.m_YMin = (float)extraout_var_24._0_4_;
                                    __this_27.m_Width = (float)extraout_var_24._4_4_;
                                    __this_27.m_Height = (float)extraout_var_24._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_27,(Player *)auStack_b8);
                                    pPVar42 = extraout_r0_20;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x50)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(extraout_r0_21,extraout_r0_21);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar52 = UIImage::get_Rect((UIImage *)auStack_308,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x50));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_158._0_8_ = auStack_308._0_8_;
                                    auStack_158._8_8_ = auStack_308._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_28.m_XMin =
                                         UnityEngine.Rect::get_width(UVar52,auStack_158);
                                    __this_28.m_YMin = (float)extraout_var_25._0_4_;
                                    __this_28.m_Width = (float)extraout_var_25._4_4_;
                                    __this_28.m_Height = (float)extraout_var_25._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_29.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_28,(Player *)auStack_b8);
                                    __this_29.m_YMin = (float)extraout_var_26._0_4_;
                                    __this_29.m_Width = (float)extraout_var_26._4_4_;
                                    __this_29.m_Height = (float)extraout_var_26._8_4_;
                                    apUStack_318._0_8_ = auVar55._0_8_;
                                    apUStack_318._8_8_ = auVar55._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_29,left_05,top_05,width_05,height_05,
                                               apUStack_318);
                                    pPVar37 = extraout_r0_22;
                                    pPVar42 = extraout_r0_20;
                                    unaff_r6 = (Player *)0x0;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_29,
                                                        apUStack_318[0]);
                                    pPVar37 = (Player *)0x0;
                                    pPVar42 = extraout_r0_20;
                                    if ((UINumeric *)pPVar46->mWeapon == (UINumeric *)0x0)
                                    goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle
                                              ((UINumeric *)pPVar46->mWeapon,1,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar46->mWeapon;
                                    pPVar42 = extraout_r0_20;
                                    if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_a0,0x1f);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar41 = (Player *)
                                              (**(code **)UStack_a0.monitor)
                                                        (UStack_a0.klass,uStack_378);
                                    pPVar42 = extraout_r0_20;
                                    if (pPVar41 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar22 = Player::get_VSStatistics(pPVar41,(void *)0x0);
                                    pPVar42 = extraout_r0_20;
                                    if (pPVar22 == (PlayerVSStatistics *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    pvVar38 = (void *)PlayerVSStatistics::get_CashReward
                                                                (pPVar22,(void *)0x0);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pSVar17 = UIConstant::FormatNum(pvVar38,(int)pvVar38,method_11);
                                    pPVar42 = extraout_r0_20;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)unaff_r6,(UnitUI *)unaff_r10,3,pSVar17,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)pPVar46->mWeapon;
                                    pPVar42 = extraout_r0_20;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x58)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    pPVar37 = (Player *)(auStack_338 + 0x10);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar52 = UIImage::get_Rect((UIImage *)pPVar37,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x58));
                                    UStack_168.m_XMin = (float)auStack_338._16_4_;
                                    UStack_168.m_YMin = (float)auStack_338._20_4_;
                                    UStack_168.m_Width = (float)auStack_338._24_4_;
                                    UStack_168.m_Height = (float)auStack_338._28_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_30.m_XMin = UnityEngine.Rect::get_x(UVar52,&UStack_168);
                                    __this_30.m_YMin = (float)extraout_var_27._0_4_;
                                    __this_30.m_Width = (float)extraout_var_27._4_4_;
                                    __this_30.m_Height = (float)extraout_var_27._8_4_;
                                    pPVar41 = (Player *)auStack_b8;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_30,pPVar41);
                                    pPVar42 = extraout_r0_23;
                                    unaff_r6 = pPVar41;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x58)
                                        == (UIImage *)0x0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(extraout_r0_24,extraout_r0_24);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar52 = UIImage::get_Rect((UIImage *)auStack_338,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x58));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_188._16_8_ = auStack_338._0_8_;
                                    uStack_170._0_4_ = (void *)auStack_338._8_4_;
                                    uStack_170._4_4_ = auStack_338._12_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_31.m_XMin =
                                         UnityEngine.Rect::get_width(UVar52,auStack_188 + 0x10);
                                    __this_31.m_YMin = (float)extraout_var_28._0_4_;
                                    __this_31.m_Width = (float)extraout_var_28._4_4_;
                                    __this_31.m_Height = (float)extraout_var_28._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_32.m_XMin =
                                         UnityEngine.Rect::get_height(__this_31,pPVar41);
                                    __this_32.m_YMin = (float)extraout_var_29._0_4_;
                                    __this_32.m_Width = (float)extraout_var_29._4_4_;
                                    __this_32.m_Height = (float)extraout_var_29._8_4_;
                                    unaff_r6 = (Player *)0x0;
                                    apWStack_348._0_8_ = auVar55._0_8_;
                                    apWStack_348._8_8_ = auVar55._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_32,left_06,top_06,width_06,height_06,
                                               apWStack_348);
                                    pPVar37 = extraout_r0_25;
                                    pPVar42 = extraout_r0_23;
                                    pPVar29 = pPVar41;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_0024d9f4;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_32,
                                                        apWStack_348[0]);
                                    if (!bVar49) {
                                      pPStack_90 = (Player *)0xffffffff;
                                      NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::SetAlpha
                                                ((NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)
                                                 pPVar46,__this_32.m_XMin,(void *)0x3ecccccd);
                                    }
                                    pPStack_90 = (Player *)0xffffffff;
                                    UIControl::set_Enable((UIControl *)pPVar46,false,(void *)0x0);
                                    pPStack_90 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_a0,0xe,pPVar46);
                                    pPStack_90 = (Player *)0xffffffff;
                                    (**(code **)UStack_a0.monitor)(UStack_a0.klass);
                                    pPStack_90 = (Player *)0xffffffff;
                                    Add((NetStatisticsUIForCTFFFA *)
                                        UStack_a0.m_UnityRuntimeReferenceData.instanceID,
                                        (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)pPVar46,
                                        method_12);
                                    unaff_d12 = FloatVectorAdd(unaff_d10,unaff_d12,2);
                                    uStack_378 = uStack_378 + 1;
                                    pPVar37 = pPVar46;
                                  } while ((int)uStack_378 < (int)pUVar20);
                                }
                                iVar16 = *(int *)puVar7;
                                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar16 + 0x60) == 0)) {
                                  pPStack_90 = (Player *)0xffffffff;
                                  func_0x00e97f1c();
                                }
                                pPVar37 = (Player *)0xffffffff;
                                pPStack_90 = (Player *)0xffffffff;
                                pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if (pGVar18 == (GameApp *)0x0) goto LAB_0024da04;
                                pPStack_90 = (Player *)0xffffffff;
                                pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
                                pPVar42 = pPVar41;
                                pPVar29 = unaff_r10;
                                if (pGVar19 != (GameWorld *)0x0) {
                                  pPStack_90 = (Player *)0xffffffff;
                                  bVar49 = GameWorld::get_Exit(pGVar19,(void *)0x0);
                                  puVar35 = PTR_DAT_0127c1ec;
                                  if (bVar49) {
                                    pPVar37 = *(Player **)
                                               (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                               0x10);
                                    if (*(Player **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0xc) !=
                                        (Player *)0x0) {
                                      pPVar42 = (Player *)0xffffffff;
                                      pPStack_90 = (Player *)0xffffffff;
                                      pPVar22 = Player::get_VSStatistics
                                                          (*(Player **)
                                                            (UStack_a0.m_UnityRuntimeReferenceData.
                                                             instanceID + 0xc),(void *)0x0);
                                      if (pPVar22 == (PlayerVSStatistics *)0x0) goto LAB_0024d9fe;
                                      pPStack_90 = (Player *)0xffffffff;
                                      iVar16 = PlayerVSStatistics::get_CashReward
                                                         (pPVar22,(void *)0x0);
                                      if (pPVar37 != (Player *)0x0) {
                                        pPVar42 = (Player *)0xffffffff;
                                        pPStack_90 = (Player *)0xffffffff;
                                        UserState::AddCash((UserState *)pPVar37,iVar16,(void *)0x0);
                                        if (*(UIClickButton **)
                                             (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                             0x28) == (UIClickButton *)0x0) goto LAB_0024d9fe;
                                        pPStack_90 = (Player *)0xffffffff;
                                        UIControl::set_Visible
                                                  ((UIControl *)
                                                   *(UIClickButton **)
                                                    (UStack_a0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x28),true,(void *)0x0);
                                        if (*(UIImage **)
                                             (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                             0x60) != (UIImage *)0x0) {
                                          pPVar37 = (Player *)0xffffffff;
                                          pPStack_90 = (Player *)0xffffffff;
                                          UIControl::set_Visible
                                                    ((UIControl *)
                                                     *(UIImage **)
                                                      (UStack_a0.m_UnityRuntimeReferenceData.
                                                       instanceID + 0x60),false,(void *)0x0);
                                          pPVar41 = pPVar42;
                                          if (*(UINumeric **)
                                               (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                               100) == (UINumeric *)0x0) goto LAB_0024da04;
                                          pPStack_90 = (Player *)0xffffffff;
                                          pPVar37 = (Player *)0x0;
                                          UIControl::set_Visible
                                                    ((UIControl *)
                                                     *(UINumeric **)
                                                      (UStack_a0.m_UnityRuntimeReferenceData.
                                                       instanceID + 100),false,(void *)0x0);
                                          if (*(UIClickButton **)
                                               (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                               0x28) != (UIClickButton *)0x0) {
                                            pPStack_90 = (Player *)0xffffffff;
                                            UIControl::set_Enable
                                                      ((UIControl *)
                                                       *(UIClickButton **)
                                                        (UStack_a0.m_UnityRuntimeReferenceData.
                                                         instanceID + 0x28),true,(void *)0x0);
                                            *(bool *)(UStack_a0.m_UnityRuntimeReferenceData.
                                                      instanceID + 0x78) = false;
                                            goto LAB_0024d5b0;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  else {
                                    *(bool *)(UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                             0x78) = true;
                                    if (((*(byte *)(*(int *)puVar35 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar35 + 0x60) == 0)) {
                                      pPStack_90 = (Player *)0xffffffff;
                                      func_0x00e97f1c();
                                    }
                                    pPVar37 = (Player *)0xffffffff;
                                    pPStack_90 = (Player *)0xffffffff;
                                    System.DateTime::get_Now(&SStack_354,(void *)0x0,(void *)0x0);
                                    ((System_DateTime *)
                                    (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x6c))->kind
                                         = SStack_354.kind;
                                    (((System_DateTime *)
                                     (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x6c))->
                                    ticks)._ticks = SStack_354.ticks._ticks;
                                    if (*(UIClickButton **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x28)
                                        == (UIClickButton *)0x0) goto LAB_0024da04;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UIControl::set_Enable
                                              ((UIControl *)
                                               *(UIClickButton **)
                                                (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                                0x28),false,(void *)0x0);
                                    if (*(UIClickButton **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x28)
                                        != (UIClickButton *)0x0) {
                                      pPVar37 = (Player *)0xffffffff;
                                      pPStack_90 = (Player *)0xffffffff;
                                      UIControl::set_Visible
                                                ((UIControl *)
                                                 *(UIClickButton **)
                                                  (UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x28),false,(void *)0x0);
                                      if (*(UIImage **)
                                           (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x60)
                                          == (UIImage *)0x0) goto LAB_0024da04;
                                      pPStack_90 = (Player *)0xffffffff;
                                      UIControl::set_Visible
                                                ((UIControl *)
                                                 *(UIImage **)
                                                  (UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x60),true,(void *)0x0);
                                      if (*(UINumeric **)
                                           (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 100)
                                          != (UINumeric *)0x0) {
                                        pPStack_90 = (Player *)0xffffffff;
                                        UIControl::set_Visible
                                                  ((UIControl *)
                                                   *(UINumeric **)
                                                    (UStack_a0.m_UnityRuntimeReferenceData.
                                                     instanceID + 100),true,(void *)0x0);
LAB_0024d5b0:
                                        pPVar42 = pPVar41;
                                        if (*(UIClickButton **)
                                             (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                             0x24) != (UIClickButton *)0x0) {
                                          pPVar37 = (Player *)0xffffffff;
                                          pPStack_90 = (Player *)0xffffffff;
                                          UIControl::set_Visible
                                                    ((UIControl *)
                                                     *(UIClickButton **)
                                                      (UStack_a0.m_UnityRuntimeReferenceData.
                                                       instanceID + 0x24),false,(void *)0x0);
                                          if (*(UIStateManager **)
                                               (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 8
                                               ) == (UIStateManager *)0x0) goto LAB_0024da04;
                                          if ((*(UIStateManager **)
                                                (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                                8))->m_UIManager != (UIManager *)0x0) {
                                            pPVar42 = (Player *)0xffffffff;
                                            pPVar37 = *(Player **)
                                                       (UStack_a0.m_UnityRuntimeReferenceData.
                                                        instanceID + 0x20);
                                            pPStack_90 = (Player *)0xffffffff;
                                            func_0x00e97d5c(&UStack_a0,6);
                                            pPStack_90 = (Player *)0xffffffff;
                                            (**(code **)UStack_a0.monitor)(UStack_a0.klass,pPVar37);
                                            if (*(UIStateManager **)
                                                 (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                                 8) == (UIStateManager *)0x0) goto LAB_0024d9fe;
                                            if ((*(UIStateManager **)
                                                  (UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 8))->m_UIManager != (UIManager *)0x0) {
                                              pPVar42 = (Player *)0xffffffff;
                                              pPVar37 = *(Player **)
                                                         (UStack_a0.m_UnityRuntimeReferenceData.
                                                          instanceID + 0x14);
                                              pPStack_90 = (Player *)0xffffffff;
                                              func_0x00e97d5c(&UStack_a0,6);
                                              pPStack_90 = (Player *)0xffffffff;
                                              (**(code **)UStack_a0.monitor)
                                                        (UStack_a0.klass,pPVar37);
                                              if (*(UIStateManager **)
                                                   (UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                   + 8) == (UIStateManager *)0x0) goto LAB_0024d9fe;
                                              if ((*(UIStateManager **)
                                                    (UStack_a0.m_UnityRuntimeReferenceData.
                                                     instanceID + 8))->m_UIManager !=
                                                  (UIManager *)0x0) {
                                                pPVar42 = (Player *)0xffffffff;
                                                pPVar37 = *(Player **)
                                                           (UStack_a0.m_UnityRuntimeReferenceData.
                                                            instanceID + 0x18);
                                                pPStack_90 = (Player *)0xffffffff;
                                                func_0x00e97d5c(&UStack_a0,6);
                                                pPStack_90 = (Player *)0xffffffff;
                                                (**(code **)UStack_a0.monitor)
                                                          (UStack_a0.klass,pPVar37);
                                                if (*(UIStateManager **)
                                                     (UStack_a0.m_UnityRuntimeReferenceData.
                                                      instanceID + 8) == (UIStateManager *)0x0)
                                                goto LAB_0024d9fe;
                                                if ((*(UIStateManager **)
                                                      (UStack_a0.m_UnityRuntimeReferenceData.
                                                       instanceID + 8))->m_UIManager !=
                                                    (UIManager *)0x0) {
                                                  pPVar42 = (Player *)0xffffffff;
                                                  pPVar37 = *(Player **)
                                                             (UStack_a0.m_UnityRuntimeReferenceData.
                                                              instanceID + 0x1c);
                                                  pPStack_90 = (Player *)0xffffffff;
                                                  func_0x00e97d5c(&UStack_a0,6);
                                                  pPStack_90 = (Player *)0xffffffff;
                                                  (**(code **)UStack_a0.monitor)
                                                            (UStack_a0.klass,pPVar37);
                                                  if (*(UIStateManager **)
                                                       (UStack_a0.m_UnityRuntimeReferenceData.
                                                        instanceID + 8) == (UIStateManager *)0x0)
                                                  goto LAB_0024d9fe;
                                                  if ((*(UIStateManager **)
                                                        (UStack_a0.m_UnityRuntimeReferenceData.
                                                         instanceID + 8))->m_UIManager !=
                                                      (UIManager *)0x0) {
                                                    pPVar42 = (Player *)0xffffffff;
                                                    pPVar37 = *(Player **)
                                                               (UStack_a0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 0x28);
                                                    pPStack_90 = (Player *)0xffffffff;
                                                    func_0x00e97d5c(&UStack_a0,6);
                                                    pPStack_90 = (Player *)0xffffffff;
                                                    (**(code **)UStack_a0.monitor)
                                                              (UStack_a0.klass,pPVar37);
                                                    if (*(UIStateManager **)
                                                         (UStack_a0.m_UnityRuntimeReferenceData.
                                                          instanceID + 8) == (UIStateManager *)0x0)
                                                    goto LAB_0024d9fe;
                                                    if ((*(UIStateManager **)
                                                          (UStack_a0.m_UnityRuntimeReferenceData.
                                                           instanceID + 8))->m_UIManager !=
                                                        (UIManager *)0x0) {
                                                      pPVar42 = (Player *)0xffffffff;
                                                      pPVar37 = *(Player **)
                                                                 (UStack_a0.
                                                                  m_UnityRuntimeReferenceData.
                                                                  instanceID + 0x44);
                                                      pPStack_90 = (Player *)0xffffffff;
                                                      func_0x00e97d5c(&UStack_a0,6);
                                                      pPStack_90 = (Player *)0xffffffff;
                                                      (**(code **)UStack_a0.monitor)
                                                                (UStack_a0.klass,pPVar37);
                                                      if (*(UIStateManager **)
                                                           (UStack_a0.m_UnityRuntimeReferenceData.
                                                            instanceID + 8) == (UIStateManager *)0x0
                                                         ) goto LAB_0024d9fe;
                                                      if ((*(UIStateManager **)
                                                            (UStack_a0.m_UnityRuntimeReferenceData.
                                                             instanceID + 8))->m_UIManager !=
                                                          (UIManager *)0x0) {
                                                        pPVar42 = (Player *)0xffffffff;
                                                        pPVar37 = *(Player **)
                                                                   (UStack_a0.
                                                                    m_UnityRuntimeReferenceData.
                                                                    instanceID + 0x48);
                                                        pPStack_90 = (Player *)0xffffffff;
                                                        func_0x00e97d5c(&UStack_a0,6);
                                                        pPStack_90 = (Player *)0xffffffff;
                                                        (**(code **)UStack_a0.monitor)
                                                                  (UStack_a0.klass,pPVar37);
                                                        if (*(UIStateManager **)
                                                             (UStack_a0.m_UnityRuntimeReferenceData.
                                                              instanceID + 8) ==
                                                            (UIStateManager *)0x0)
                                                        goto LAB_0024d9fe;
                                                        if ((*(UIStateManager **)
                                                              (UStack_a0.m_UnityRuntimeReferenceData
                                                               .instanceID + 8))->m_UIManager !=
                                                            (UIManager *)0x0) {
                                                          pPVar42 = (Player *)0xffffffff;
                                                          pPVar37 = *(Player **)
                                                                     (UStack_a0.
                                                                      m_UnityRuntimeReferenceData.
                                                                      instanceID + 0x4c);
                                                          pPStack_90 = (Player *)0xffffffff;
                                                          func_0x00e97d5c(&UStack_a0,6);
                                                          pPStack_90 = (Player *)0xffffffff;
                                                          (**(code **)UStack_a0.monitor)
                                                                    (UStack_a0.klass,pPVar37);
                                                          if (*(UIStateManager **)
                                                               (UStack_a0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 8) ==
                                                              (UIStateManager *)0x0)
                                                          goto LAB_0024d9fe;
                                                          if ((*(UIStateManager **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 8))->m_UIManager !=
                                                              (UIManager *)0x0) {
                                                            pPVar42 = (Player *)0xffffffff;
                                                            pPVar37 = *(Player **)
                                                                       (UStack_a0.
                                                                        m_UnityRuntimeReferenceData.
                                                                        instanceID + 0x50);
                                                            pPStack_90 = (Player *)0xffffffff;
                                                            func_0x00e97d5c(&UStack_a0,6);
                                                            pPStack_90 = (Player *)0xffffffff;
                                                            (**(code **)UStack_a0.monitor)
                                                                      (UStack_a0.klass,pPVar37);
                                                            if (*(UIStateManager **)
                                                                 (UStack_a0.
                                                                  m_UnityRuntimeReferenceData.
                                                                  instanceID + 8) ==
                                                                (UIStateManager *)0x0)
                                                            goto LAB_0024d9fe;
                                                            if ((*(UIStateManager **)
                                                                  (UStack_a0.
                                                                   m_UnityRuntimeReferenceData.
                                                                   instanceID + 8))->m_UIManager !=
                                                                (UIManager *)0x0) {
                                                              pPVar42 = (Player *)0xffffffff;
                                                              pPVar37 = *(Player **)
                                                                         (UStack_a0.
                                                                                                                                                    
                                                  m_UnityRuntimeReferenceData.instanceID + 0x54);
                                                  pPStack_90 = (Player *)0xffffffff;
                                                  func_0x00e97d5c(&UStack_a0,6);
                                                  pPStack_90 = (Player *)0xffffffff;
                                                  (**(code **)UStack_a0.monitor)
                                                            (UStack_a0.klass,pPVar37);
                                                  if (*(UIStateManager **)
                                                       (UStack_a0.m_UnityRuntimeReferenceData.
                                                        instanceID + 8) == (UIStateManager *)0x0)
                                                  goto LAB_0024d9fe;
                                                  if ((*(UIStateManager **)
                                                        (UStack_a0.m_UnityRuntimeReferenceData.
                                                         instanceID + 8))->m_UIManager !=
                                                      (UIManager *)0x0) {
                                                    pPVar42 = (Player *)0xffffffff;
                                                    pPVar37 = *(Player **)
                                                               (UStack_a0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 0x58);
                                                    pPStack_90 = (Player *)0xffffffff;
                                                    func_0x00e97d5c(&UStack_a0,6);
                                                    pPStack_90 = (Player *)0xffffffff;
                                                    (**(code **)UStack_a0.monitor)
                                                              (UStack_a0.klass,pPVar37);
                                                    if (*(UIStateManager **)
                                                         (UStack_a0.m_UnityRuntimeReferenceData.
                                                          instanceID + 8) == (UIStateManager *)0x0)
                                                    goto LAB_0024d9fe;
                                                    if ((*(UIStateManager **)
                                                          (UStack_a0.m_UnityRuntimeReferenceData.
                                                           instanceID + 8))->m_UIManager !=
                                                        (UIManager *)0x0) {
                                                      pPVar42 = (Player *)0xffffffff;
                                                      pPVar37 = *(Player **)
                                                                 (UStack_a0.
                                                                  m_UnityRuntimeReferenceData.
                                                                  instanceID + 0x60);
                                                      pPStack_90 = (Player *)0xffffffff;
                                                      func_0x00e97d5c(&UStack_a0,6);
                                                      pPStack_90 = (Player *)0xffffffff;
                                                      (**(code **)UStack_a0.monitor)
                                                                (UStack_a0.klass,pPVar37);
                                                      if (*(UIStateManager **)
                                                           (UStack_a0.m_UnityRuntimeReferenceData.
                                                            instanceID + 8) == (UIStateManager *)0x0
                                                         ) goto LAB_0024d9fe;
                                                      if ((*(UIStateManager **)
                                                            (UStack_a0.m_UnityRuntimeReferenceData.
                                                             instanceID + 8))->m_UIManager !=
                                                          (UIManager *)0x0) {
                                                        pPVar42 = (Player *)0xffffffff;
                                                        pPVar37 = *(Player **)
                                                                   (UStack_a0.
                                                                    m_UnityRuntimeReferenceData.
                                                                    instanceID + 100);
                                                        pPStack_90 = (Player *)0xffffffff;
                                                        func_0x00e97d5c(&UStack_a0,6);
                                                        pPStack_90 = (Player *)0xffffffff;
                                                        (**(code **)UStack_a0.monitor)
                                                                  (UStack_a0.klass,pPVar37);
                                                        if (*(void **)(UStack_a0.
                                                                       m_UnityRuntimeReferenceData.
                                                                       instanceID + 0x68) ==
                                                            (void *)0x0) goto LAB_0024d9fe;
                                                        pPVar37 = (Player *)auStack_364;
                                                        pPStack_90 = (Player *)0xffffffff;
                                                        System.Collections.Generic.List<Cookie>::
                                                        GetEnumerator(pPVar37,*(void **)(UStack_a0.
                                                                                                                                                                                  
                                                  m_UnityRuntimeReferenceData.instanceID + 0x68));
                                                  puVar7 = PTR_DAT_0127f320;
                                                  puVar35 = PTR_DAT_0127f2d0;
                                                  uStack_d8._0_4_ = (void *)auStack_364._0_4_;
                                                  uStack_d8._4_4_ = (void *)auStack_364._4_4_;
                                                  uStack_d0._0_4_ =
                                                       (UnityEngine_GameObject *)auStack_364._8_4_;
                                                  uStack_d0._4_4_ =
                                                       (UnityEngine_Transform *)auStack_364._12_4_;
                                                  while( true ) {
                                                    pPStack_90 = (Player *)0x5;
                                                    bVar49 = 
                                                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>
                                                  ::MoveNext(&uStack_d8,*(void **)puVar35);
                                                  if (!bVar49) break;
                                                  pPStack_90 = (Player *)0x6;
                                                  pUVar26 = 
                                                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>
                                                  ::get_Current(&uStack_d8,*(void **)puVar7);
                                                  uVar57 = CONCAT44(*(UIStateManager **)
                                                                     (UStack_a0.
                                                                      m_UnityRuntimeReferenceData.
                                                                      instanceID + 8),pUVar26);
                                                  if (*(UIStateManager **)
                                                       (UStack_a0.m_UnityRuntimeReferenceData.
                                                        instanceID + 8) == (UIStateManager *)0x0) {
                                                    pPStack_90 = (Player *)0x1;
                                                    uVar57 = func_0x00e899f0();
                                                  }
                                                  if (*(int *)((int)((ulonglong)uVar57 >> 0x20) +
                                                              0x24) == 0) {
                                                    pPStack_90 = (Player *)0x2;
                                                    func_0x00e899f0();
                                                  }
                                                  pPStack_90 = (Player *)0x3;
                                                  func_0x00e97d5c(&pUStack_a8,6);
                                                  pPStack_90 = (Player *)0x4;
                                                  (*(code *)*puStack_a4)(pUStack_a8,(int)uVar57);
                                                  }
                                                  unaff_r8 = (Player *)0x0;
                                                  pPVar41 = (Player *)0x1;
                                                  unaff_r6 = (Player *)0xffffffff;
                                                  pPStack_90 = (Player *)0xffffffff;
                                                  iVar16 = func_0x00e91990(*(undefined4 *)
                                                                            PTR_DAT_0127f370);
                                                  if (iVar16 == 0) goto LAB_0024da0a;
                                                  pPStack_90 = (Player *)0xffffffff;
                                                  func_0x00e97d9c(&UStack_a0,0,
                                                                  *(undefined4 *)PTR_DAT_0127c314);
                                                  pPStack_90 = (Player *)0xffffffff;
                                                  (**(code **)UStack_a0.monitor)(UStack_a0.klass);
                                                  pPVar37 = (Player *)0x1;
                                                  pUVar27 = *(UIStateManager **)
                                                             (UStack_a0.m_UnityRuntimeReferenceData.
                                                              instanceID + 8);
                                                  pUVar36 = extraout_r2_10;
                                                  if (pUVar27 != (UIStateManager *)0x0) {
                                                    pUVar36 = pUVar27->m_UIPopupManager;
                                                  }
                                                  pPVar42 = pPVar41;
                                                  if (pUVar27 != (UIStateManager *)0x0 &&
                                                      pUVar36 != (UIManager *)0x0) {
                                                    pMVar40 = *(MessageBoxUI **)
                                                               (UStack_a0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 0x30);
                                                    pPStack_90 = (Player *)0xffffffff;
                                                    func_0x00e97d5c(&UStack_a0,6);
                                                    pPStack_90 = (Player *)0xffffffff;
                                                    (**(code **)UStack_a0.monitor)
                                                              (UStack_a0.klass,pMVar40);
                                                    pPVar37 = *(Player **)
                                                               (UStack_a0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 0x40);
                                                    if (pPVar37 == (Player *)0x0) {
LAB_0024d9d0:
                                                      __Unwind_SjLj_Unregister
                                                                (&UStack_a0.
                                                                  m_UnityRuntimeReferenceData.
                                                                  cachedPtr);
                                                      return;
                                                    }
                                                    pUVar27 = *(UIStateManager **)
                                                               (UStack_a0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 8);
                                                    pUVar36 = extraout_r2_11;
                                                    if (pUVar27 != (UIStateManager *)0x0) {
                                                      pUVar36 = pUVar27->m_UIPopupManager;
                                                    }
                                                    pPVar42 = (Player *)0xffffffff;
                                                    if (pUVar27 != (UIStateManager *)0x0 &&
                                                        pUVar36 != (UIManager *)0x0) {
                                                      pPStack_90 = (Player *)0xffffffff;
                                                      func_0x00e97d5c(&UStack_a0,6);
                                                      pPStack_90 = (Player *)0xffffffff;
                                                      (**(code **)UStack_a0.monitor)
                                                                (UStack_a0.klass,pPVar37);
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
      unaff_r10 = pPVar29;
      pPStack_90 = pPVar42;
      func_0x00e899f0();
      pPVar41 = pPVar42;
      goto LAB_0024da04;
    }
  }
LAB_0024da0a:
  pPStack_90 = unaff_r6;
  func_0x00e899f0();
  pPStack_90 = (Player *)0xffffffff;
  func_0x00237844(unaff_r8);
  pPStack_90 = (Player *)0xffffffff;
  uVar57 = __Unwind_SjLj_Resume();
  pPVar42 = (Player *)((ulonglong)uVar57 >> 0x20);
  pUVar28 = (UnityEngine_Transform *)uVar57;
  uStack_424 = (Timer *)0x24da27;
  uStack_448 = auVar55._0_8_;
  pPStack_440 = unaff_r8;
  pPStack_43c = unaff_r10;
  pUStack_438 = unaff_r11;
  pPStack_434 = pPVar37;
  pPStack_430 = pPVar41;
  pPStack_42c = unaff_r6;
  pTStack_428 = pTVar2;
  if (pUVar28[3].monitor != (void *)0x0) {
    func_0x00e97d5c(&fStack_450,0x14);
    pNVar25 = (NetStatisticsUIForCTFFFA *)(*(code *)*puStack_44c)(fStack_450);
    if (pNVar25 == (NetStatisticsUIForCTFFFA *)0x0) {
      if (pUVar28[3].monitor != (void *)0x0) {
        func_0x00e97d5c(&fStack_450,0x16);
        (*(code *)*puStack_44c)(fStack_450,pPVar42);
        return;
      }
    }
    else {
      iVar16 = GetTotalScore(pNVar25,pPVar42,method_13);
      auVar55._4_4_ = iVar16;
      auVar55._0_4_ = iVar16;
      if (pUVar28[3].monitor != (void *)0x0) {
        func_0x00e97d5c(&fStack_450,0x14);
        unaff_r6 = (Player *)(*(code *)*puStack_44c)(fStack_450);
        if (pUVar28[3].monitor != (void *)0x0) {
          func_0x00e97d5c(&fStack_450,0x1f);
          pNVar25 = (NetStatisticsUIForCTFFFA *)(*(code *)*puStack_44c)(fStack_450,0);
          iVar16 = GetTotalScore(pNVar25,(Player *)pNVar25,method_14);
          if (pUVar28[3].monitor != (void *)0x0) {
            auVar55._0_8_ = FixedToFP(auVar55._0_8_,0,0,0,0x20);
            uVar51 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
            uVar1 = in_fpscr & 0xfffffff | (uint)((float)auVar55._0_8_ < (float)uVar51) << 0x1f;
            uVar50 = uVar1 | (uint)(NAN((float)auVar55._0_8_) || NAN((float)uVar51)) << 0x1c;
            if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar50 >> 0x1c) & 1)) {
              func_0x00e97d5c(&fStack_450,0x1d);
              (*(code *)*puStack_44c)(fStack_450,0,pPVar42);
              return;
            }
            unaff_r10 = (Player *)&unaff_r6[-1].<SniperAttack>k__BackingField;
            func_0x00e97d5c(&fStack_450,0x1f);
            pNVar25 = (NetStatisticsUIForCTFFFA *)(*(code *)*puStack_44c)(fStack_450,unaff_r10);
            iVar16 = GetTotalScore(pNVar25,(Player *)pNVar25,method_15);
            uVar51 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
            uVar1 = uVar50 & 0xfffffff | (uint)(auVar55._0_4_ == (float)uVar51) << 0x1e;
            in_fpscr = uVar1 | (uint)((float)uVar51 <= auVar55._0_4_) << 0x1d;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
              if (pUVar28[3].monitor != (void *)0x0) {
                func_0x00e97d5c(&fStack_450,0x1d);
                pcVar43 = (code *)*puStack_44c;
                goto LAB_0024dba4;
              }
            }
            else {
              if ((int)unaff_r10 < 2) {
                unaff_r6 = (Player *)0x0;
              }
              else {
                pPVar41 = (Player *)0x0;
                pPVar37 = unaff_r10;
                do {
                  if (pUVar28[3].monitor == (void *)0x0) goto LAB_0024dbb6;
                  unaff_r6 = (Player *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&fStack_450,0x1f);
                  pNVar25 = (NetStatisticsUIForCTFFFA *)(*(code *)*puStack_44c)(fStack_450,unaff_r6)
                  ;
                  iVar16 = GetTotalScore(pNVar25,(Player *)pNVar25,method_16);
                  uVar51 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(auVar55._0_4_ == (float)uVar51) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) != 0) break;
                  if ((float)uVar51 <= auVar55._0_4_) {
                    pPVar37 = unaff_r6;
                  }
                  else {
                    pPVar41 = unaff_r6;
                  }
                  unaff_r10 = (Player *)((int)&pPVar41->klass + (int)pPVar37);
                  unaff_r6 = pPVar41;
                } while (1 < (int)pPVar37 - (int)pPVar41);
              }
              if (pUVar28[3].monitor != (void *)0x0) {
                func_0x00e97d5c(&fStack_450,0x1d);
                unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                pcVar43 = (code *)*puStack_44c;
LAB_0024dba4:
                (*pcVar43)(fStack_450,unaff_r6,pPVar42);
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
  iStack_454 = 0x24dbbb;
  pcVar44 = &cRam0141eb3c;
  pPStack_464 = pPVar37;
  pPStack_460 = pPVar41;
  pPStack_45c = unaff_r6;
  ppTStack_458 = &pTStack_428;
  if (cRam0141eb3c == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb3c = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar18 != (GameApp *)0x0) &&
     (pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0), pGVar19 != (GameWorld *)0x0)) {
    bVar49 = GameWorld::get_Exit(pGVar19,(void *)0x0);
    unaff_r6 = (Player *)(uint)bVar49;
    if ((__this_04 != (Player *)0x0) &&
       (pPVar22 = Player::get_VSStatistics(__this_04,(void *)0x0),
       pPVar22 != (PlayerVSStatistics *)0x0)) {
      pcVar44 = (char *)PlayerVSStatistics::get_Score(pPVar22,(void *)0x0);
      if (unaff_r6 != (Player *)0x0) {
        return;
      }
      pPVar22 = Player::get_VSStatistics(__this_04,(void *)0x0);
      if (pPVar22 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::get_Bonus(pPVar22,(void *)0x0);
        return;
      }
    }
  }
  uVar51 = func_0x00e899f0();
  __this_05 = (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)((ulonglong)uVar51 >> 0x20);
  pPVar41 = (Player *)uVar51;
  pTStack_468 = (Timer *)(Add + 1);
  pPStack_474 = __this_04;
  pcStack_470 = pcVar44;
  pppTStack_46c = &ppTStack_458;
  if ((__this_05 != (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::SetParentEx(__this_05,__this_05),
     pPVar41->powerTimer != (void *)0x0)) {
    func_0x00e97d5c(&pUStack_47c,0x16);
    (*(code *)*puStack_478)(pUStack_47c,__this_05);
    return;
  }
  pPVar29 = (Player *)func_0x00e899f0();
  pcStack_480 = Update + 1;
  pPVar37 = (Player *)&cRam0141eb28;
  pPStack_498 = unaff_r10;
  pPStack_488 = unaff_r6;
  ppppTStack_484 = &pppTStack_46c;
  if (cRam0141eb28 == '\0') {
    pPStack_49c = pPVar42;
    pUStack_494 = pUVar28;
    pNStack_490 = __this_05;
    pPStack_48c = pPVar41;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar13;
    uVar13 = func_0x00e8e7f8(0x3e0);
    *(undefined4 *)PTR_DAT_0127ee78 = uVar13;
    uVar13 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
    uVar13 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar13;
    uVar13 = func_0x00e8e7f8(0x182);
    uVar51 = CONCAT44(pNStack_490,pPStack_48c);
    uVar57 = CONCAT44(pPStack_49c,pUStack_494);
    *(undefined4 *)PTR_DAT_0127db40 = uVar13;
    cRam0141eb28 = '\x01';
  }
  pNStack_490 = (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)((ulonglong)uVar51 >> 0x20);
  pPStack_48c = (Player *)uVar51;
  pPStack_49c = (Player *)((ulonglong)uVar57 >> 0x20);
  pUStack_494 = (UnityEngine_Transform *)uVar57;
  pTStack_4a8 = (Timer *)0x0;
  pUStack_4ac = (UnityEngine_GameObject *)0x0;
  cVar4 = *(char *)&pPVar29->speed;
  pPVar46 = pPVar29;
  if (cVar4 == '\x02') {
    if ((char)pPVar29->bonusCash != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar51 = CONCAT44(pNStack_490,pPStack_48c);
        uVar57 = CONCAT44(pPStack_49c,pUStack_494);
      }
      pNStack_490 = (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)((ulonglong)uVar51 >> 0x20);
      pPStack_48c = (Player *)uVar51;
      pPStack_49c = (Player *)((ulonglong)uVar57 >> 0x20);
      pUStack_494 = (UnityEngine_Transform *)uVar57;
      pPVar37 = (Player *)0x0;
      System.DateTime::get_Now(&SStack_4b8,(void *)0x0,(void *)0x0);
      unaff_r6 = (Player *)pPVar29->monsterCash;
      pPVar42 = (Player *)((int)register0x00000054 + -0x4ec);
      d1.kind = SStack_4b8.kind;
      d1.ticks._ticks = SStack_4b8.ticks._ticks;
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pUStack_4c0,(void *)0x0,d1,
                 *(System_DateTime *)&pPVar29->powerCDTimer,(void *)0x0);
      pTStack_4a8 = pTStack_4bc;
      pUStack_4ac = pUStack_4c0;
      pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar14 != (Res2DManager *)0x0) {
        pPVar37 = pRVar14->vUI;
      }
      pPVar41 = (Player *)SStack_4b8.kind;
      if (pRVar14 == (Res2DManager *)0x0 || pPVar37 == (Player *)0x0) goto LAB_0024e12c;
      pvVar38 = extraout_r2_12;
      if (pPVar37->playerTransform == (UnityEngine_Transform *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar38 = extraout_r2_13;
      }
      pPVar42 = (Player *)pPVar37->cc;
      if (pPVar42 != (Player *)0x0) {
        __this_36._ticks._4_4_ = 0;
        __this_36._ticks._0_4_ = &pUStack_4ac;
        System.TimeSpan::get_TotalSeconds(__this_36,pvVar38);
        puVar35 = PTR_DAT_0127ee78;
        iVar16 = *(int *)PTR_DAT_0127ee78;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)puVar35;
        }
        unaff_r6 = (Player *)
                   UnityEngine.Mathf::Min
                             ((void *)0x0,
                              (int)(longlong)(double)CONCAT44(__this_36._ticks._4_4_,extraout_r0_26)
                              ,**(int **)(iVar16 + 0x50),(void *)0x0);
        pUVar24 = pPVar29->powerObj;
        iVar16 = **(int **)(*(int *)puVar35 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pPVar41 = (Player *)0x0;
        pSVar17 = System.Convert::ToString((void *)0x0,iVar16 - (int)unaff_r6,(void *)0x0);
        pPVar37 = (Player *)0x0;
        if (pUVar24 == (UINumeric *)0x0) goto LAB_0024e12c;
        UINumeric::SetNumeric(pUVar24,(UnitUI *)pPVar42,0,pSVar17,(void *)0x0);
        pvVar38 = extraout_r2_14;
      }
      __this_37._ticks._4_4_ = 0;
      __this_37._ticks._0_4_ = &pUStack_4ac;
      System.TimeSpan::get_TotalSeconds(__this_37,pvVar38);
      unaff_r6 = (Player *)PTR_DAT_0127ee78;
      iVar16 = *(int *)PTR_DAT_0127ee78;
      pvVar38 = (void *)(uint)*(byte *)(iVar16 + 0xad);
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
         (pvVar38 = *(void **)(iVar16 + 0x60), pvVar38 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)unaff_r6;
        pvVar38 = extraout_r1_02;
      }
      uVar51 = CONCAT44(pNStack_490,pPStack_48c);
      uVar57 = CONCAT44(pPStack_49c,pUStack_494);
      dVar56 = (double)VectorSignedToFloat((*(NetStatisticsUIForCTFFFA **)(iVar16 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      pPVar37 = extraout_r0_27;
      pPVar41 = __this_37._ticks._4_4_;
      if (dVar56 <= (double)CONCAT44(__this_37._ticks._4_4_,extraout_r0_27)) {
        RestartGame(*(NetStatisticsUIForCTFFFA **)(iVar16 + 0x50),pvVar38);
        uVar51 = CONCAT44(pNStack_490,pPStack_48c);
        uVar57 = CONCAT44(pPStack_49c,pUStack_494);
        *(undefined1 *)&pPVar29->bonusCash = 0;
      }
    }
    pNStack_490 = (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)((ulonglong)uVar51 >> 0x20);
    pPStack_48c = (Player *)uVar51;
    pPStack_49c = (Player *)((ulonglong)uVar57 >> 0x20);
    pUStack_494 = (UnityEngine_Transform *)uVar57;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar51 = CONCAT44(pNStack_490,pPStack_48c);
      uVar57 = CONCAT44(pPStack_49c,pUStack_494);
    }
    pNStack_490 = (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)((ulonglong)uVar51 >> 0x20);
    pPStack_48c = (Player *)uVar51;
    pPStack_49c = (Player *)((ulonglong)uVar57 >> 0x20);
    pUStack_494 = (UnityEngine_Transform *)uVar57;
    pvVar38 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar38 != (void *)0x0) {
      pPVar46 = (Player *)((int)pvVar38 + 0x2c);
      unaff_r10 = (Player *)0x0;
      do {
        if ((int)*(Player **)((int)pvVar38 + 0xc) <= (int)unaff_r10) {
          return;
        }
        if (*(Player **)((int)pvVar38 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pPVar29->playerObj == (UnityEngine_GameObject *)0x0) break;
        auVar6 = *(undefined1 (*) [12])((int)&pPVar46[-1].<AngleV>k__BackingField + 1);
        pauVar3 = (undefined1 (*) [16])((int)&pPVar46[-1].<Team>k__BackingField + 1);
        pPVar42 = *(Player **)*pauVar3;
        unaff_r6 = *(Player **)((int)&pPVar46[-1].<LastAttackTimeShared>k__BackingField + 1);
        pPVar41 = *(Player **)((int)&pPVar46[-1].<SlowEffect>k__BackingField + 1);
        pPVar37 = *(Player **)((int)&pPVar46[-1].<VSStatistics>k__BackingField + 1);
        auVar5 = *pauVar3;
        pvVar23 = pPVar46->klass;
        bVar49 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,pPVar29->playerObj[2].monitor,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (bVar49) {
          pUVar20 = pPVar29->playerObj;
          pUVar36 = (UIManager *)0x0;
          if (pUVar20 != (UnityEngine_GameObject *)0x0) {
            pUVar36 = pUVar20[2].monitor;
          }
          if (pUVar20 == (UnityEngine_GameObject *)0x0 || pUVar36 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar23;
          touch._12_16_ = auVar5;
          touch._0_12_ = auVar6;
          UIManager::HandleInput(pUVar36,touch,(void *)0x0);
        }
        pPVar46 = (Player *)&pPVar46->weaponList;
        unaff_r10 = (Player *)((int)&unaff_r10->klass + 1);
      } while( true );
    }
  }
  else if (cVar4 == '\x01') {
    func_0x00e97d5c(&pUStack_4a4,10,pPVar29);
    (*pUStack_4a0->klass)(pUStack_4a4);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar18 != (GameApp *)0x0) {
      pUVar30 = GameApp::GetUserState(pGVar18,(void *)0x0);
      if (pUVar30 != (UserState *)0x0) {
        pPVar37 = UserState::GetBattleStates(pUVar30,(void *)0x0);
        if (pPVar37 != (Player *)0x0) {
          if (pPVar37->playerTransform < (UnityEngine_Transform *)0x3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = (Player *)
                      func_0x00239d48(*(undefined4 *)&pPVar37->seatID,
                                      *(undefined4 *)PTR_DAT_0127de8c);
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar18 != (GameApp *)0x0) {
            pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
            if (pGVar19 != (GameWorld *)0x0) {
              bVar49 = GameWorld::get_Exit(pGVar19,(void *)0x0);
              pPVar37 = (Player *)(uint)bVar49;
              if ((Player *)pPVar29->playerTransform != (Player *)0x0) {
                pPVar22 = Player::get_VSStatistics((Player *)pPVar29->playerTransform,(void *)0x0);
                if (pPVar22 != (PlayerVSStatistics *)0x0) {
                  unaff_r6 = (Player *)PlayerVSStatistics::get_Score(pPVar22,(void *)0x0);
                  if (pPVar37 == (Player *)0x1) {
                    if (unaff_r10 != (Player *)0x0) {
LAB_0024e110:
                      FFAState::AddTotalScore((FFAState *)unaff_r10,(int)unaff_r6,(void *)0x0);
                      *(undefined1 *)&pPVar29->mArms = 0;
                      *(undefined1 *)&pPVar29->speed = 2;
                      return;
                    }
                  }
                  else if ((Player *)pPVar29->playerTransform != (Player *)0x0) {
                    pPVar22 = Player::get_VSStatistics
                                        ((Player *)pPVar29->playerTransform,(void *)0x0);
                    if (pPVar22 != (PlayerVSStatistics *)0x0) {
                      pPVar42 = (Player *)PlayerVSStatistics::get_Bonus(pPVar22,(void *)0x0);
                      puVar35 = PTR_DAT_0127ee78;
                      iVar16 = *(int *)PTR_DAT_0127ee78;
                      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar16 = *(int *)puVar35;
                      }
                      pPVar37 = *(Player **)(*(int *)(iVar16 + 0x50) + 4);
                      if (pPVar37 != (Player *)0x0) {
                        pPVar41 = (Player *)(uint)*(byte *)((int)&pPVar29->bonusCash + 1);
                        if ((Player *)pPVar37->playerTransform <= pPVar41) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (unaff_r10 != (Player *)0x0) {
                          unaff_r6 = (Player *)
                                     ((int)&pPVar42->klass + (int)unaff_r6 +
                                     (int)(&pPVar37->klass)[(int)&pPVar41->monitor]);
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
    if (cVar4 != '\0') {
      return;
    }
    *(undefined1 *)&pPVar29->bonusCash = 1;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar51 = CONCAT44(pNStack_490,pPStack_48c);
      uVar57 = CONCAT44(pPStack_49c,pUStack_494);
    }
    pNStack_490 = (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)((ulonglong)uVar51 >> 0x20);
    pPStack_48c = (Player *)uVar51;
    pPStack_49c = (Player *)((ulonglong)uVar57 >> 0x20);
    pUStack_494 = (UnityEngine_Transform *)uVar57;
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar37 = pPVar29;
    if (pGVar18 != (GameApp *)0x0) {
      pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
      if (pGVar19 != (GameWorld *)0x0) {
        pLVar31 = GameWorld::GetPlayer(pGVar19,(void *)0x0);
        pPVar29->playerTransform = (UnityEngine_Transform *)pLVar31;
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar18 != (GameApp *)0x0) {
          pUVar30 = GameApp::GetUserState(pGVar18,(void *)0x0);
          pPVar29->cc = (UnityEngine_CharacterController *)pUVar30;
          *(undefined1 *)&pPVar29->speed = 1;
          return;
        }
      }
    }
  }
LAB_0024e12c:
  func_0x00e899f0();
  pcStack_4f4 = RestartGame + 1;
  ppPVar48 = &pPStack_4fc;
  pPVar29 = (Player *)&cRam0141eb30;
  pPStack_4fc = pPVar37;
  pppppTStack_4f8 = &ppppTStack_484;
  if (cRam0141eb30 == '\0') {
    uVar13 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
    uVar13 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    cRam0141eb30 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar32 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar32 != (Lobby *)0x0) {
    bVar49 = Lobby::get_IsMasterPlayer(pLVar32,(void *)0x0);
    if (!bVar49) {
      return;
    }
    pPVar29 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor((ReStartGameRequest *)pPVar29,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 != (GameApp *)0x0) &&
       (pNVar33 = GameApp::GetNetworkManager(pGVar18,(void *)0x0), pNVar33 != (NetworkManager *)0x0)
       ) {
      pvVar38 = (void *)0x0;
      pPStack_500 = pPStack_4fc;
      __this_00 = pNVar33->sendPacketCache;
      pPStack_4fc = pPVar41;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar38 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pPVar29,pvVar38);
      pPStack_504 = pPStack_500;
      pPStack_500 = pPStack_4fc;
      pPStack_4fc = unaff_r6;
      pPStack_510 = pPVar42;
      pPStack_50c = unaff_r10;
      pPStack_508 = pPVar46;
      if (cRam0141dd30 == '\0') {
        uVar13 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar13;
        uVar13 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
        uVar13 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
        uVar13 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar13;
        uVar13 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar13;
        uVar13 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar13;
      }
      puVar35 = PTR_DAT_0127e81c;
      uStack_51c = 0;
      uStack_520 = 0;
      pNVar33->packetNum = pNVar33->packetNum + 1;
      iVar45 = pNVar33->byteNum;
      iVar16 = func_0x001a2a3c(pPVar29,*(undefined4 *)puVar35);
      if (iVar16 != 0) {
        uVar13 = func_0x001a2a3c(pPVar29,*(undefined4 *)puVar35);
        func_0x00e97d5c(&uStack_518,4,uVar13);
        iVar16 = (*(code *)*puStack_514)(uStack_518);
        if (iVar16 != 0) {
          if (*(uint *)(iVar16 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar35 = PTR_DAT_0127c1ec;
          pNVar33->byteNum = iVar45 + (uint)*(byte *)(iVar16 + 0x11) + 2;
          iVar16 = *(int *)puVar35;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_52c,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_52c.kind;
          d1_00.ticks._ticks = SStack_52c.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_534,(void *)0x0,d1_00,pNVar33->lastTime,(void *)0x0);
          uStack_51c = SStack_534._ticks._4_4_;
          uStack_520 = (undefined4)SStack_534._ticks;
          __this_33._ticks._4_4_ = 0;
          __this_33._ticks._0_4_ = &uStack_520;
          System.TimeSpan::get_TotalSeconds(__this_33,method_03);
          puVar7 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_33._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar16 = pNVar33->packetNum;
          __this_34._ticks._4_4_ = 0;
          __this_34._ticks._0_4_ = &uStack_520;
          System.TimeSpan::get_TotalSeconds(__this_34,method_04);
          if (pGVar18 != (GameApp *)0x0) {
            uVar57 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
            pGVar18->AverageSendPacket =
                 (float)uVar57 / (float)(double)CONCAT44(__this_34._ticks._4_4_,extraout_r0_00);
            pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar16 = pNVar33->byteNum;
            __this_35._ticks._4_4_ = 0;
            __this_35._ticks._0_4_ = &uStack_520;
            System.TimeSpan::get_TotalSeconds(__this_35,method_05);
            if (pGVar18 != (GameApp *)0x0) {
              uVar57 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
              pGVar18->AverageSendByte =
                   (float)uVar57 / (float)(double)CONCAT44(__this_35._ticks._4_4_,extraout_r0_01);
              pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar18 != (GameApp *)0x0) {
                if (50.0 < pGVar18->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar18 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_538 = pGVar18->AverageSendPacket;
                  pvVar38 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_538);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar17 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar38,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar17,(void *)0x0);
                }
                pNVar33->packetNum = 0;
                pNVar33->byteNum = 0;
                iVar16 = *(int *)puVar35;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_544,(void *)0x0,(void *)0x0);
                (pNVar33->lastTime).kind = SStack_544.kind;
                (pNVar33->lastTime).ticks._ticks = SStack_544.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar16 = -(int)extraout_r1;
      uStack_55c = 0x1a2943;
      puVar35 = extraout_r1;
      ppppppTStack_560 = &pppppTStack_4f8;
      if (cRam0141dd28 == '\0') {
        uVar13 = func_0x00e8e7f8(0x2f2);
        puVar35 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar13;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar16 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar16 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
          bVar49 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar16 + 0x38),puVar35);
          cVar4 = bVar49;
          if (!bVar49) {
            cVar4 = *(char *)(iVar16 + 0x40);
          }
          if (bVar49 || cVar4 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
            pvVar38 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar16 + 0x38),method_01);
            pvVar38 = (void *)func_0x001a2a3c(pvVar38,*(undefined4 *)PTR_DAT_0127e81c);
            cVar4 = cRam0141dd74;
            pvVar23 = *(void **)(iVar16 + 0x18);
            if (pvVar23 != (void *)0x0) {
              pppppppTStack_5d4 = &ppppppTStack_560;
              uStack_5c0 = auVar55._0_8_;
              uStack_5b8 = auVar55._8_8_;
              puStack_5cc = auStackY_6b0 + 0x80;
              puStack_5dc = PTR____gxx_personality_sj0_0127c070;
              puStack_5d8 = &UNK_0125aa84;
              puStack_5d0 = &UNK_001a2d6d;
              uStack_5b0 = unaff_d10;
              uStack_5a8 = unaff_d11;
              uStack_5a0 = unaff_d12;
              uStack_598 = unaff_d13;
              uStack_590 = unaff_d14;
              __Unwind_SjLj_Register(auStack_5f4);
              if (cVar4 == '\0') {
                uStack_5f0 = 0xffffffff;
                uVar13 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar13;
                uStack_5f0 = 0xffffffff;
                uVar13 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar13;
                uStack_5f0 = 0xffffffff;
                uVar13 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar13;
                uStack_5f0 = 0xffffffff;
                uVar13 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar13;
                uStack_5f0 = 0xffffffff;
                uVar13 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar13;
              }
              if (pvVar38 == (void *)0x0) {
                uStack_5f0 = 1;
                func_0x00e899f0();
              }
              uStack_5f0 = 2;
              func_0x00e97d5c(&uStack_604,4,pvVar38);
              uStack_5f0 = 3;
              iVar16 = (*(code *)*puStack_600)(uStack_604);
              iVar45 = *(int *)((int)pvVar23 + 0x30);
              if (iVar45 == 0) {
                uStack_5f0 = 4;
                iVar45 = func_0x00e899f0();
                iVar16 = extraout_r2_00;
              }
              if (iVar16 == 0) {
                uStack_5f0 = 5;
                iVar45 = func_0x00e899f0();
                iVar16 = extraout_r2_01;
              }
              iVar12 = *(int *)(iVar45 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_5f0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_5f0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar23,method_00,(void *)0x0);
              iVar45 = *(int *)((int)pvVar23 + 0x30);
              if (iVar45 == 0) {
                uStack_5f0 = 8;
                func_0x00e899f0();
                iVar16 = extraout_r1_00;
                iVar45 = extraout_r2_02;
              }
              uVar57 = CONCAT44(iVar16,iVar12);
              if (iVar12 == 0) {
                uStack_5f0 = 9;
                uVar57 = func_0x00e899f0();
                iVar45 = extraout_r2_03;
              }
              pvVar23 = (void *)((ulonglong)uVar57 >> 0x20);
              uStack_5f0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar57,pvVar23,0,*(int *)((int)pvVar23 + 0xc),
                         0,__this_01,*(void **)(iVar45 + 0xc),(void *)0x0);
              uStack_5f0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar38,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_5f4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  pPVar37 = (Player *)func_0x00e899f0();
  pPStack_500 = (Player *)(Exit + 1);
  pPStack_504 = (Player *)&pppppTStack_4f8;
  pPStack_50c = pPVar29;
  pPStack_508 = pPVar41;
  if (cRam0141eb2c == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb2c = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar18 == (GameApp *)0x0) {
    pGVar18 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar18,(void *)0x0);
  pPVar41 = pPStack_50c;
  pPVar29 = pPStack_508;
  pPVar46 = pPStack_504;
  pPVar21 = pPStack_500;
  do {
    ppPVar48[-1] = pPVar21;
    ppPVar48[-2] = pPVar46;
    ppPVar48[-3] = unaff_r6;
    ppPVar48[-4] = pPVar29;
    ppPVar48[-5] = pPVar41;
    pPVar41 = (Player *)&cRam0141eb34;
    if (cRam0141eb34 == '\0') {
      uVar13 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
      uVar13 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar13;
      uVar13 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
      uVar13 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar13;
      uVar13 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar13;
      cRam0141eb34 = '\x01';
    }
    puVar35 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar29 = pPVar37;
    if (pGVar18 != (GameApp *)0x0) {
      pNVar33 = GameApp::GetNetworkManager(pGVar18,(void *)0x0);
      if (pNVar33 == (NetworkManager *)0x0) {
        if ((UIStateManager *)pPVar37->playerObj != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppPVar48 + -7,7);
          (*ppPVar48[-6]->klass)(ppPVar48[-7]);
LAB_0024e426:
          ppuVar34 = &PTR_DAT_0127e700;
LAB_0024e430:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar34,(void *)0x0);
          return;
        }
      }
      else {
        bVar49 = NetworkManager::IsConnected(pNVar33,(void *)0x0);
        pPVar41 = (Player *)(uint)bVar49;
        if ((UIStateManager *)pPVar37->playerObj != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppPVar48 + -7,7);
          (*ppPVar48[-6]->klass)(ppPVar48[-7]);
          if (pPVar41 != (Player *)0x1) goto LAB_0024e426;
          pPVar29 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)pPVar29,(void *)0x0);
          iVar16 = *(int *)puVar35;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar18 != (GameApp *)0x0) {
            pNVar33 = GameApp::GetNetworkManager(pGVar18,(void *)0x0);
            if (pNVar33 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar33,pPVar29,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar32 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar32 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar32,false,(void *)0x0);
                pLVar32 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar32 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar32,-1,(void *)0x0);
                  ppuVar34 = &PTR_DAT_0127ea10;
                  goto LAB_0024e430;
                }
              }
            }
          }
        }
      }
    }
    pPVar37 = (Player *)func_0x00e899f0();
    ppPVar48[-8] = (Player *)(HandleEvent + 1);
    ppPVar48[-9] = (Player *)(ppPVar48 + -2);
    ppPVar48[-10] = (Player *)puVar35;
    ppPVar48[-0xb] = pPVar41;
    ppPVar48[-0xc] = pPVar29;
    ppPVar48[-0xd] = pPVar42;
    pvVar38 = extraout_r3;
    fVar53 = extraout_s0_03;
    fVar54 = extraout_s1;
    if (cRam0141eb38 == '\0') {
      uVar13 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar13;
      cRam0141eb38 = '\x01';
      pvVar38 = extraout_r3_00;
      fVar53 = extraout_s0_04;
      fVar54 = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)pPVar37,(UIControl *)control,command,fVar53,fVar54,pvVar38);
    if (control == pPVar37->userState) {
LAB_0024e4d0:
      __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar47 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_02 == (AudioManager *)0x0) {
        __this_03 = (UIPanelX *)func_0x00e899f0();
        ppPVar48[-0x10] = (Player *)(NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor + 1);
        ppPVar48[-0x11] = (Player *)(ppPVar48 + -9);
        ppPVar48[-0x12] = (Player *)piVar47;
        ppPVar48[-0x13] = (Player *)0x0;
        ppPVar48[-0x14] = (Player *)&cRam0141eb38;
        if (cRam0141eb40 == '\0') {
          uVar13 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar13;
          uVar13 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar13;
          cRam0141eb40 = '\x01';
        }
        UIPanelX::_ctor(__this_03,(void *)0x0);
        puVar35 = PTR_DAT_0127d3a0;
        pUVar39 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar39,(void *)0x0);
        __this_03[1].klass = pUVar39;
        pUVar39 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar35);
        UIImage::_ctor(pUVar39,(void *)0x0);
        __this_03[1].m_Rect.m_Width = (float)pUVar39;
        pUVar39 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar35);
        UIImage::_ctor(pUVar39,(void *)0x0);
        __this_03[1].monitor = pUVar39;
        puVar35 = PTR_DAT_0127d3ac;
        pUVar24 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar24,(void *)0x0);
        __this_03[1].m_Parent = pUVar24;
        pUVar24 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar35);
        UINumeric::_ctor(pUVar24,(void *)0x0);
        __this_03[1].m_Id = (int)pUVar24;
        pUVar24 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar35);
        UINumeric::_ctor(pUVar24,(void *)0x0);
        __this_03[1].m_Rect.m_XMin = (float)pUVar24;
        pUVar24 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar35);
        UINumeric::_ctor(pUVar24,(void *)0x0);
        __this_03[1].m_Rect.m_YMin = (float)pUVar24;
        pUVar24 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar35);
        UINumeric::_ctor(pUVar24,(void *)0x0);
        __this_03[1].m_Rect.m_Height = (float)pUVar24;
        return;
      }
    }
    else {
      if (control != (UserState *)pPVar37->userID) {
        return;
      }
      __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar47 = (int *)PTR_DAT_0127e1d0;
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
              (__this_02,(System_String *)**(undefined4 **)(*piVar47 + 0x50),(void *)0x0);
    pPVar42 = ppPVar48[-0xd];
    pPVar41 = ppPVar48[-0xc];
    pPVar29 = ppPVar48[-0xb];
    unaff_r6 = ppPVar48[-10];
    pPVar46 = ppPVar48[-9];
    pPVar21 = ppPVar48[-8];
    ppPVar48 = ppPVar48 + -7;
  } while( true );
}
