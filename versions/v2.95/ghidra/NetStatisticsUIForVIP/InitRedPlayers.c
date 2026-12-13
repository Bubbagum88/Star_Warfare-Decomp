// NetStatisticsUIForVIP - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForVIP__InitRedPlayers (NetStatisticsUIForVIP_o* __this, const MethodInfo* method);
// RVA 0x25a74c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForVIP::InitRedPlayers(NetStatisticsUIForVIP *__this,void *method)

{
  undefined1 (*pauVar1) [16];
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined *puVar4;
  byte bVar5;
  bool bVar6;
  char cVar7;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar8;
  void *pvVar9;
  int iVar10;
  System_AsyncCallback *__this_01;
  undefined4 uVar11;
  Res2DManager *pRVar12;
  UnitUI *ui;
  NetStatisticsUIForVIP *pNVar13;
  undefined4 extraout_r0_02;
  NetStatisticsUIForVIP *__this_02;
  Player *pPVar14;
  undefined4 extraout_r0_03;
  NetStatisticsUIForVIP *extraout_r0_04;
  undefined4 extraout_r0_05;
  int iVar15;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  NetStatisticsUIForVIP *extraout_r0_08;
  PlayerVSStatistics *pPVar16;
  void *pvVar17;
  System_String *pSVar18;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  NetStatisticsUIForVIP *extraout_r0_11;
  undefined4 extraout_r0_12;
  NetStatisticsUIForVIP *extraout_r0_13;
  NetStatisticsUIForVIP *pl;
  undefined4 extraout_r0_14;
  NetStatisticsUIForVIP *extraout_r0_15;
  undefined4 extraout_r0_16;
  NetStatisticsUIForVIP *extraout_r0_17;
  GameApp *pGVar19;
  GameWorld *pGVar20;
  char *pcVar21;
  UserState *pUVar22;
  char *score;
  undefined4 extraout_r0_18;
  NetStatisticsUIForVIP *extraout_r0_19;
  UIManager *__this_03;
  LocalPlayer *pLVar23;
  Lobby *pLVar24;
  NetworkManager *pNVar25;
  NetStatisticsUIBase *__this_04;
  NetStatisticsUIBase *__this_05;
  undefined **ppuVar26;
  AudioManager *__this_06;
  Timer *__this_07;
  undefined *extraout_r1;
  undefined *puVar27;
  void *method_00;
  int extraout_r1_00;
  undefined4 *extraout_r1_01;
  NetStatisticsUIForVIP_UIPlayerScoreIcon *__this_08;
  void *extraout_r1_02;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_01;
  void *method_02;
  void *method_03;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  Player *extraout_r2_06;
  Player *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  int command;
  int extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  char *pcVar28;
  ReStartGameRequest *__this_09;
  UIClickButton *__this_10;
  UIImage *pUVar29;
  UINumeric *pUVar30;
  int iVar31;
  Player *pPVar32;
  undefined4 *puVar33;
  int *piVar34;
  int ****ppppiVar35;
  NetStatisticsUIForVIP *unaff_r8;
  NetStatisticsUIForVIP *pNVar36;
  NetStatisticsUIForVIP *pNVar37;
  NetStatisticsUIForVIP *unaff_r10;
  NetStatisticsUIForVIP *unaff_r11;
  char **ppcVar38;
  code *pcVar39;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar40;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  UnityEngine_Rect UVar41;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_37;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float left_05;
  float left_06;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  void *pvVar42;
  UIStateManager *pUVar43;
  Player *pPVar44;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar45;
  System_TimeSpan __this_38;
  System_TimeSpan __this_39;
  System_TimeSpan __this_40;
  undefined8 uVar46;
  System_TimeSpan __this_41;
  System_TimeSpan __this_42;
  undefined1 auStackY_660 [128];
  undefined4 uStack_5b4;
  undefined4 *puStack_5b0;
  undefined1 auStack_5a4 [4];
  undefined4 uStack_5a0;
  undefined *puStack_58c;
  undefined *puStack_588;
  int *****pppppiStack_584;
  undefined *puStack_580;
  undefined1 *puStack_57c;
  void *pvStack_570;
  void *pvStack_56c;
  UIStateManager *pUStack_568;
  Player *pPStack_564;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  int ****ppppiStack_510;
  undefined4 uStack_50c;
  System_DateTime SStack_4f4;
  float fStack_4e8;
  System_TimeSpan SStack_4e4;
  System_DateTime SStack_4dc;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 *puStack_4c4;
  NetStatisticsUIForVIP *pNStack_4c0;
  NetStatisticsUIForVIP *pNStack_4bc;
  NetStatisticsUIForVIP *pNStack_4b8;
  int ****ppppiStack_4b4;
  code *pcStack_4b0;
  char *pcStack_4ac;
  int ***pppiStack_4a8;
  undefined4 uStack_4a4;
  System_TimeSpan SStack_470;
  System_DateTime SStack_468;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 *puStack_450;
  NetStatisticsUIForVIP *pNStack_44c;
  NetStatisticsUIForVIP *pNStack_448;
  NetStatisticsUIForVIP *pNStack_444;
  NetStatisticsUIForVIP_UIPlayerScoreIcon *pNStack_440;
  char *pcStack_43c;
  undefined4 *puStack_438;
  int **ppiStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 *puStack_428;
  Player *pPStack_424;
  char *pcStack_420;
  int *piStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  int aiStack_408 [2];
  Player *pPStack_400;
  int iStack_3fc;
  undefined4 *puStack_3f8;
  undefined4 *puStack_3f4;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 *puStack_3bc;
  undefined4 uStack_3b8;
  undefined4 *puStack_3b4;
  undefined4 uStack_3b0;
  undefined4 *puStack_3ac;
  void *pvStack_3a8;
  undefined1 auStack_3a4 [4];
  undefined4 *puStack_3a0;
  undefined *puStack_38c;
  undefined *puStack_388;
  undefined1 **ppuStack_384;
  undefined *puStack_380;
  undefined1 *puStack_37c;
  void *pvStack_370;
  void *pvStack_36c;
  UIStateManager *pUStack_368;
  Player *pPStack_364;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined1 *puStack_318;
  undefined4 uStack_314;
  void *pvStack_268;
  void *pvStack_264;
  UIStateManager *pUStack_260;
  Player *pPStack_25c;
  undefined1 auStack_258 [20];
  void *pvStack_244;
  UIStateManager *pUStack_240;
  Player *pPStack_23c;
  void *pvStack_238;
  void *pvStack_234;
  UIStateManager *pUStack_230;
  Player *pPStack_22c;
  undefined1 auStack_228 [20];
  void *pvStack_214;
  UIStateManager *pUStack_210;
  Player *pPStack_20c;
  void *pvStack_208;
  void *pvStack_204;
  UIStateManager *pUStack_200;
  Player *pPStack_1fc;
  undefined1 auStack_1f8 [20];
  void *pvStack_1e4;
  UIStateManager *pUStack_1e0;
  Player *pPStack_1dc;
  void *pvStack_1d8;
  void *pvStack_1d4;
  UIStateManager *pUStack_1d0;
  Player *pPStack_1cc;
  undefined1 auStack_1c8 [20];
  void *pvStack_1b4;
  UIStateManager *pUStack_1b0;
  Player *pPStack_1ac;
  void *pvStack_1a8;
  void *pvStack_1a4;
  UIStateManager *pUStack_1a0;
  Player *pPStack_19c;
  undefined1 auStack_198 [20];
  void *pvStack_184;
  UIStateManager *pUStack_180;
  Player *pPStack_17c;
  void *pvStack_178;
  void *pvStack_174;
  UIStateManager *pUStack_170;
  Player *pPStack_16c;
  void *pvStack_168;
  void *pvStack_164;
  UIStateManager *pUStack_160;
  Player *pPStack_15c;
  void *pvStack_158;
  void *pvStack_154;
  UIStateManager *pUStack_150;
  Player *pPStack_14c;
  undefined1 auStack_148 [20];
  void *pvStack_134;
  UIStateManager *pUStack_130;
  Player *pPStack_12c;
  longlong lStack_128;
  undefined8 uStack_120;
  void *pvStack_118;
  void *pvStack_114;
  UIStateManager *pUStack_110;
  Player *pPStack_10c;
  void *pvStack_108;
  void *pvStack_104;
  UIStateManager *pUStack_100;
  Player *pPStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  UIStateManager *pUStack_f0;
  Player *pPStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  UIStateManager *pUStack_e0;
  Player *pPStack_dc;
  void *pvStack_d8;
  void *pvStack_d4;
  UIStateManager *pUStack_d0;
  Player *pPStack_cc;
  void *pvStack_c8;
  void *pvStack_c4;
  UIStateManager *pUStack_c0;
  Player *pPStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  UIStateManager *pUStack_b0;
  Player *pPStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  UIStateManager *pUStack_a0;
  Player *pPStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  UIStateManager *pUStack_90;
  Player *pPStack_8c;
  longlong lStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  void *pvStack_74;
  UIStateManager *pUStack_70;
  Player *pPStack_6c;
  UserState *pUStack_68;
  NavigationBarUI *pNStack_64;
  undefined1 auStack_60 [16];
  
  pcVar28 = &cRam0141ec14;
  if (cRam0141ec14 == '\0') {
    uVar11 = func_0x00e8e7f8(0x44c);
    *(undefined4 *)PTR_DAT_0127f5ac = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    cRam0141ec14 = '\x01';
  }
  pvVar8 = (void *)0x0;
  pvVar42 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar43 = *(UIStateManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPVar44 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = ZEXT48(pvVar42) << 0x20;
  uStack_80 = CONCAT44(pPVar44,pUVar43);
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  pvStack_118 = (void *)0x0;
  lStack_128 = ZEXT48(pvVar42) << 0x20;
  uStack_120 = CONCAT44(pPVar44,pUVar43);
  pvStack_78 = (void *)0x0;
  pvStack_114 = pvVar42;
  pUStack_110 = pUVar43;
  pPStack_10c = pPVar44;
  pvStack_104 = pvVar42;
  pUStack_100 = pUVar43;
  pPStack_fc = pPVar44;
  pvStack_f4 = pvVar42;
  pUStack_f0 = pUVar43;
  pPStack_ec = pPVar44;
  pvStack_e4 = pvVar42;
  pUStack_e0 = pUVar43;
  pPStack_dc = pPVar44;
  pvStack_d4 = pvVar42;
  pUStack_d0 = pUVar43;
  pPStack_cc = pPVar44;
  pvStack_c4 = pvVar42;
  pUStack_c0 = pUVar43;
  pPStack_bc = pPVar44;
  pvStack_b4 = pvVar42;
  pUStack_b0 = pUVar43;
  pPStack_ac = pPVar44;
  pvStack_a4 = pvVar42;
  pUStack_a0 = pUVar43;
  pPStack_9c = pPVar44;
  pvStack_94 = pvVar42;
  pUStack_90 = pUVar43;
  pPStack_8c = pPVar44;
  pvStack_74 = pvVar42;
  pUStack_70 = pUVar43;
  pPStack_6c = pPVar44;
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 != (Res2DManager *)0x0) {
    pcVar28 = pRVar12->vUI;
  }
  if (pRVar12 != (Res2DManager *)0x0 && pcVar28 != (char *)0x0) {
    if (*(uint *)(pcVar28 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pNVar36 = *(NetStatisticsUIForVIP **)(pcVar28 + 0x4c);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      pcVar28 = pRVar12->vUI;
    }
    unaff_r8 = pNVar36;
    if (pRVar12 != (Res2DManager *)0x0 && pcVar28 != (char *)0x0) {
      pvVar17 = extraout_r2_04;
      if (*(uint *)(pcVar28 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar17 = extraout_r2_05;
      }
      ui = *(UnitUI **)(pcVar28 + 0x7c);
      pNVar13 = GetPlayers(__this,false,pvVar17);
      unaff_r11 = (NetStatisticsUIForVIP *)&pvStack_78;
      if (pNVar13 != (NetStatisticsUIForVIP *)0x0) {
        func_0x00e97d5c(&pUStack_68,0x14);
        (*pNStack_64->klass)(pUStack_68);
        if (pNVar36 != (NetStatisticsUIForVIP *)0x0) {
          unaff_r10 = (NetStatisticsUIForVIP *)0x0;
          UVar41 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_148 + 0x10),(int)pNVar36,0,0xd,(void *)0x26);
          pvStack_78 = (void *)auStack_148._16_4_;
          pvStack_74 = pvStack_134;
          pUStack_70 = pUStack_130;
          pPStack_6c = pPStack_12c;
          UnityEngine.Rect::get_height(UVar41,(NetStatisticsUIForVIP *)&pvStack_78);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_148,(int)pNVar36,0,0xd,(void *)0x18);
          puVar4 = PTR_DAT_0127f5ac;
          puVar27 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc0000000c0000000,2);
          unaff_d10 = 0;
          pNVar37 = (NetStatisticsUIForVIP *)0x0;
          lStack_88 = auStack_148._0_8_;
          uStack_80 = auStack_148._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x42700000);
          do {
            uVar46 = func_0x00e919f4(*(undefined4 *)puVar4);
            __this_02 = (NetStatisticsUIForVIP *)uVar46;
            NetStatisticsUIForVIP.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForVIP_UIPlayerScoreIcon *)__this_02,
                       (void *)((ulonglong)uVar46 >> 0x20));
            func_0x00e97d5c(&pUStack_68,0x14,pNVar13);
            pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68);
            UVar41.m_YMin = (float)extraout_var._0_4_;
            UVar41.m_Width = (float)extraout_var._4_4_;
            UVar41.m_Height = (float)extraout_var._8_4_;
            UVar41.m_XMin = extraout_s0;
            unaff_r8 = pNVar37;
            unaff_r11 = __this_02;
            if ((int)pNVar37 < (int)pPVar14) {
              pPVar32 = __this->player;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar37);
              UVar41.m_YMin = (float)extraout_var_00._0_4_;
              UVar41.m_Width = (float)extraout_var_00._4_4_;
              UVar41.m_Height = (float)extraout_var_00._8_4_;
              UVar41.m_XMin = extraout_s0_00;
              if (pPVar32 != pPVar14) goto LAB_0025e93c;
              if ((__this_02 == (NetStatisticsUIForVIP *)0x0) ||
                 (__this_02->facebookImg == (UIClickButton *)0x0)) break;
              UIImage::AddObject((UIImage *)__this_02->facebookImg,(UnitUI *)pNVar36,0xd,0x27,
                                 (void *)0x0);
              bVar6 = true;
            }
            else {
LAB_0025e93c:
              if (__this_02 != (NetStatisticsUIForVIP *)0x0) {
                pPVar14 = (Player *)__this_02->facebookImg;
              }
              if (__this_02 == (NetStatisticsUIForVIP *)0x0 || pPVar14 == (Player *)0x0) break;
              bVar6 = false;
              UIImage::AddObject((UIImage *)pPVar14,(UnitUI *)pNVar36,0xd,0x26,(void *)0x0);
            }
            unaff_r10 = pNVar37;
            if (__this_02 == (NetStatisticsUIForVIP *)0x0) break;
            __this_10 = __this_02->facebookImg;
            __this_11.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_78);
            __this_11.m_YMin = (float)extraout_var_01._0_4_;
            __this_11.m_Width = (float)extraout_var_01._4_4_;
            __this_11.m_Height = (float)extraout_var_01._8_4_;
            __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,&pvStack_78);
            __this_12.m_YMin = (float)extraout_var_02._0_4_;
            __this_12.m_Width = (float)extraout_var_02._4_4_;
            __this_12.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),unaff_d10,2,0x20);
            __this_13.m_XMin = UnityEngine.Rect::get_width(__this_12,&pvStack_78);
            __this_13.m_YMin = (float)extraout_var_03._0_4_;
            __this_13.m_Width = (float)extraout_var_03._4_4_;
            __this_13.m_Height = (float)extraout_var_03._8_4_;
            __this_14.m_XMin = UnityEngine.Rect::get_height(__this_13,&pvStack_78);
            __this_14.m_YMin = (float)extraout_var_04._0_4_;
            __this_14.m_Width = (float)extraout_var_04._4_4_;
            __this_14.m_Height = (float)extraout_var_04._8_4_;
            pvStack_158 = pvVar8;
            pvStack_154 = pvVar42;
            pUStack_150 = pUVar43;
            pPStack_14c = pPVar44;
            UnityEngine.Rect::_ctor(__this_14,left,top,width,height,&pvStack_158);
            unaff_r8 = (NetStatisticsUIForVIP *)0x0;
            if (__this_10 == (UIClickButton *)0x0) break;
            UIImage::set_Rect((UIImage *)__this_10,__this_14,pvStack_158);
            if (__this_02->rankingTitleImg == (UIImage *)0x0) break;
            UIImage::AddObject(__this_02->rankingTitleImg,(UnitUI *)pNVar36,0xd,
                               (int)&pNVar37->statisticsImg,(void *)0x0);
            pUVar29 = __this_02->rankingTitleImg;
            __this_15.m_XMin = UnityEngine.Rect::get_x(__this_14,&lStack_88);
            __this_15.m_YMin = (float)extraout_var_05._0_4_;
            __this_15.m_Width = (float)extraout_var_05._4_4_;
            __this_15.m_Height = (float)extraout_var_05._8_4_;
            __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,&pvStack_78);
            __this_16.m_YMin = (float)extraout_var_06._0_4_;
            __this_16.m_Width = (float)extraout_var_06._4_4_;
            __this_16.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),unaff_d10,2,0x20);
            __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,&lStack_88);
            __this_17.m_YMin = (float)extraout_var_07._0_4_;
            __this_17.m_Width = (float)extraout_var_07._4_4_;
            __this_17.m_Height = (float)extraout_var_07._8_4_;
            __this_18.m_XMin = UnityEngine.Rect::get_height(__this_17,&pvStack_78);
            __this_18.m_YMin = (float)extraout_var_08._0_4_;
            __this_18.m_Width = (float)extraout_var_08._4_4_;
            __this_18.m_Height = (float)extraout_var_08._8_4_;
            pvStack_168 = pvVar8;
            pvStack_164 = pvVar42;
            pUStack_160 = pUVar43;
            pPStack_15c = pPVar44;
            UnityEngine.Rect::_ctor(__this_18,left_00,top_00,width_00,height_00,&pvStack_168);
            unaff_r8 = extraout_r0_04;
            if (pUVar29 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar29,__this_18,pvStack_168);
            func_0x00e97d5c(&pUStack_68,0x14,pNVar13);
            iVar15 = (*pNStack_64->klass)(pUStack_68);
            fVar40 = extraout_s0_01;
            if ((int)pNVar37 < iVar15) {
              pUVar29 = __this_02->ipadImg;
              func_0x00e97d5c((NetStatisticsUIForVIP *)&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar37);
              __this_19.m_YMin = (float)extraout_var_09._0_4_;
              __this_19.m_Width = (float)extraout_var_09._4_4_;
              __this_19.m_Height = (float)extraout_var_09._8_4_;
              __this_19.m_XMin = extraout_s0_02;
              unaff_r8 = pNVar37;
              unaff_r11 = pNVar13;
              if (pPVar14 == (Player *)0x0) break;
              bVar5 = Player::GetSeatID(pPVar14,(void *)0x0);
              unaff_r11 = (NetStatisticsUIForVIP *)&pUStack_68;
              if (pUVar29 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar29,ui,1,(uint)bVar5,(void *)0x0);
              pUVar29 = __this_02->ipadImg;
              __this_20.m_XMin = UnityEngine.Rect::get_x(__this_19,&lStack_88);
              __this_20.m_YMin = (float)extraout_var_10._0_4_;
              __this_20.m_Width = (float)extraout_var_10._4_4_;
              __this_20.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d11,2);
              __this_21.m_XMin = UnityEngine.Rect::get_y(__this_20,&pvStack_78);
              __this_21.m_YMin = (float)extraout_var_11._0_4_;
              __this_21.m_Width = (float)extraout_var_11._4_4_;
              __this_21.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),unaff_d10,2,0x20);
              __this_22.m_XMin = UnityEngine.Rect::get_height(__this_21,&pvStack_78);
              __this_22.m_YMin = (float)extraout_var_12._0_4_;
              __this_22.m_Width = (float)extraout_var_12._4_4_;
              __this_22.m_Height = (float)extraout_var_12._8_4_;
              pvStack_178 = pvVar8;
              pvStack_174 = pvVar42;
              pUStack_170 = pUVar43;
              pPStack_16c = pPVar44;
              UnityEngine.Rect::_ctor(__this_22,left_01,top_01,width_01,height_01,&pvStack_178);
              unaff_r10 = extraout_r0_08;
              if (pUVar29 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar29,__this_22,pvStack_178);
              pUVar29 = __this_02->ipadImg;
              iVar15 = *(int *)puVar27;
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                __this_22.m_XMin = (float)func_0x00e97f1c();
                __this_22.m_YMin = (float)extraout_var_13._0_4_;
                __this_22.m_Width = (float)extraout_var_13._4_4_;
                __this_22.m_Height = (float)extraout_var_13._8_4_;
                iVar15 = *(int *)puVar27;
              }
              iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 600);
              unaff_r10 = pNVar36;
              if (iVar15 == 0) break;
              if (*(uint *)(iVar15 + 0xc) < 2) {
                func_0x00e89b48();
                __this_22.m_XMin = (float)func_0x00e89944();
                __this_22.m_YMin = (float)extraout_var_14._0_4_;
                __this_22.m_Width = (float)extraout_var_14._4_4_;
                __this_22.m_Height = (float)extraout_var_14._8_4_;
              }
              if (pUVar29 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar29,(UnityEngine_Color)__this_22,*(void **)(iVar15 + 0x20));
              if ((UINumeric *)__this_02->killsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->killsTitleImg,1,(void *)0x0);
              pUVar30 = (UINumeric *)__this_02->killsTitleImg;
              func_0x00e97d5c((NetStatisticsUIForVIP *)&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar37);
              if (pPVar14 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0);
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pvVar17 = (void *)PlayerVSStatistics::get_VIPAssist(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar17,(int)pvVar17,method_04);
              if (pUVar30 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar30,(UnitUI *)pNVar36,4,pSVar18,(void *)0x0);
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForVIP *)__this_02->killsTitleImg;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_198 + 0x10),__this->killsTitleImg);
              pvStack_98 = (void *)auStack_198._16_4_;
              pvStack_94 = pvStack_184;
              pUStack_90 = pUStack_180;
              pPStack_8c = pPStack_17c;
              __this_23.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_98);
              __this_23.m_YMin = (float)extraout_var_15._0_4_;
              __this_23.m_Width = (float)extraout_var_15._4_4_;
              __this_23.m_Height = (float)extraout_var_15._8_4_;
              UnityEngine.Rect::get_y(__this_23,(NetStatisticsUIForVIP *)&pvStack_78);
              unaff_r8 = (NetStatisticsUIForVIP *)&pvStack_78;
              unaff_r11 = __this_02;
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_09,extraout_r0_09);
              UVar41 = UIImage::get_Rect((UIImage *)auStack_198,__this->killsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_a8 = (void *)auStack_198._0_4_;
              pvStack_a4 = (void *)auStack_198._4_4_;
              pUStack_a0 = (UIStateManager *)auStack_198._8_4_;
              pPStack_9c = (Player *)auStack_198._12_4_;
              __this_24.m_XMin = UnityEngine.Rect::get_width(UVar41,&pvStack_a8);
              __this_24.m_YMin = (float)extraout_var_16._0_4_;
              __this_24.m_Width = (float)extraout_var_16._4_4_;
              __this_24.m_Height = (float)extraout_var_16._8_4_;
              __this_25.m_XMin =
                   UnityEngine.Rect::get_height(__this_24,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_25.m_YMin = (float)extraout_var_17._0_4_;
              __this_25.m_Width = (float)extraout_var_17._4_4_;
              __this_25.m_Height = (float)extraout_var_17._8_4_;
              pvStack_1a8 = pvVar8;
              pvStack_1a4 = pvVar42;
              pUStack_1a0 = pUVar43;
              pPStack_19c = pPVar44;
              UnityEngine.Rect::_ctor(__this_25,left_02,top_02,width_02,height_02,&pvStack_1a8);
              if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_25,pvStack_1a8);
              unaff_r10 = (NetStatisticsUIForVIP *)0x0;
              if ((UINumeric *)__this_02->deathsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->deathsTitleImg,1,(void *)0x0);
              pUVar30 = (UINumeric *)__this_02->deathsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar37);
              if (pPVar14 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0);
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pvVar17 = (void *)PlayerVSStatistics::get_Kills(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar17,(int)pvVar17,method_05);
              if (pUVar30 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar30,(UnitUI *)pNVar36,3,pSVar18,(void *)0x0);
              if (__this->deathsTitleImg == (UIImage *)0x0) break;
              pUVar30 = (UINumeric *)__this_02->deathsTitleImg;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_1c8 + 0x10),__this->deathsTitleImg);
              pvStack_b8 = (void *)auStack_1c8._16_4_;
              pvStack_b4 = pvStack_1b4;
              pUStack_b0 = pUStack_1b0;
              pPStack_ac = pPStack_1ac;
              __this_26.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_b8);
              __this_26.m_YMin = (float)extraout_var_18._0_4_;
              __this_26.m_Width = (float)extraout_var_18._4_4_;
              __this_26.m_Height = (float)extraout_var_18._8_4_;
              UnityEngine.Rect::get_y(__this_26,(NetStatisticsUIForVIP *)&pvStack_78);
              unaff_r10 = __this;
              unaff_r11 = (NetStatisticsUIForVIP *)&pvStack_78;
              if (__this->deathsTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_10,extraout_r0_10);
              UVar41 = UIImage::get_Rect((UIImage *)auStack_1c8,__this->deathsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_c8 = (void *)auStack_1c8._0_4_;
              pvStack_c4 = (void *)auStack_1c8._4_4_;
              pUStack_c0 = (UIStateManager *)auStack_1c8._8_4_;
              pPStack_bc = (Player *)auStack_1c8._12_4_;
              __this_27.m_XMin = UnityEngine.Rect::get_width(UVar41,&pvStack_c8);
              __this_27.m_YMin = (float)extraout_var_19._0_4_;
              __this_27.m_Width = (float)extraout_var_19._4_4_;
              __this_27.m_Height = (float)extraout_var_19._8_4_;
              __this_28.m_XMin =
                   UnityEngine.Rect::get_height(__this_27,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_28.m_YMin = (float)extraout_var_20._0_4_;
              __this_28.m_Width = (float)extraout_var_20._4_4_;
              __this_28.m_Height = (float)extraout_var_20._8_4_;
              pvStack_1d8 = pvVar8;
              pvStack_1d4 = pvVar42;
              pUStack_1d0 = pUVar43;
              pPStack_1cc = pPVar44;
              UnityEngine.Rect::_ctor(__this_28,left_03,top_03,width_03,height_03,&pvStack_1d8);
              unaff_r8 = extraout_r0_11;
              if (pUVar30 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar30,__this_28,pvStack_1d8);
              unaff_r8 = __this;
              if ((UINumeric *)__this_02->assistsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->assistsTitleImg,1,(void *)0x0);
              pUVar30 = (UINumeric *)__this_02->assistsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar37);
              if ((pPVar14 == (Player *)0x0) ||
                 (pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0),
                 pPVar16 == (PlayerVSStatistics *)0x0)) break;
              pvVar17 = (void *)PlayerVSStatistics::get_Death(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar17,(int)pvVar17,method_06);
              if (pUVar30 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar30,(UnitUI *)pNVar36,4,pSVar18,(void *)0x0);
              if (__this->assistsTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForVIP *)__this_02->assistsTitleImg;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_1f8 + 0x10),__this->assistsTitleImg);
              pvStack_d8 = (void *)auStack_1f8._16_4_;
              pvStack_d4 = pvStack_1e4;
              pUStack_d0 = pUStack_1e0;
              pPStack_cc = pPStack_1dc;
              __this_29.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_d8);
              __this_29.m_YMin = (float)extraout_var_21._0_4_;
              __this_29.m_Width = (float)extraout_var_21._4_4_;
              __this_29.m_Height = (float)extraout_var_21._8_4_;
              UnityEngine.Rect::get_y(__this_29,(NetStatisticsUIForVIP *)&pvStack_78);
              unaff_r11 = __this;
              if (__this->assistsTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_12,extraout_r0_12);
              UVar41 = UIImage::get_Rect((UIImage *)auStack_1f8,__this->assistsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_e8 = (void *)auStack_1f8._0_4_;
              pvStack_e4 = (void *)auStack_1f8._4_4_;
              pUStack_e0 = (UIStateManager *)auStack_1f8._8_4_;
              pPStack_dc = (Player *)auStack_1f8._12_4_;
              __this_30.m_XMin = UnityEngine.Rect::get_width(UVar41,&pvStack_e8);
              __this_30.m_YMin = (float)extraout_var_22._0_4_;
              __this_30.m_Width = (float)extraout_var_22._4_4_;
              __this_30.m_Height = (float)extraout_var_22._8_4_;
              __this_31.m_XMin =
                   UnityEngine.Rect::get_height(__this_30,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_31.m_YMin = (float)extraout_var_23._0_4_;
              __this_31.m_Width = (float)extraout_var_23._4_4_;
              __this_31.m_Height = (float)extraout_var_23._8_4_;
              pvStack_208 = pvVar8;
              pvStack_204 = pvVar42;
              pUStack_200 = pUVar43;
              pPStack_1fc = pPVar44;
              UnityEngine.Rect::_ctor(__this_31,left_04,top_04,width_04,height_04,&pvStack_208);
              unaff_r8 = extraout_r0_13;
              if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
              unaff_r8 = (NetStatisticsUIForVIP *)0x0;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_31,pvStack_208);
              if ((UINumeric *)__this_02->scoreTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->scoreTitleImg,1,(void *)0x0);
              pUVar30 = (UINumeric *)__this_02->scoreTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar13);
              pl = (NetStatisticsUIForVIP *)(*pNStack_64->klass)(pUStack_68,pNVar37);
              pvVar17 = (void *)GetTotalScore(pl,(Player *)pl,method_07);
              pSVar18 = UIConstant::FormatNum(pvVar17,(int)pvVar17,method_08);
              if (pUVar30 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar30,(UnitUI *)pNVar36,3,pSVar18,(void *)0x0);
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForVIP *)__this_02->scoreTitleImg;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_228 + 0x10),__this->scoreTitleImg);
              pvStack_f8 = (void *)auStack_228._16_4_;
              pvStack_f4 = pvStack_214;
              pUStack_f0 = pUStack_210;
              pPStack_ec = pPStack_20c;
              __this_32.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_f8);
              __this_32.m_YMin = (float)extraout_var_24._0_4_;
              __this_32.m_Width = (float)extraout_var_24._4_4_;
              __this_32.m_Height = (float)extraout_var_24._8_4_;
              UnityEngine.Rect::get_y(__this_32,(NetStatisticsUIForVIP *)&pvStack_78);
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_14,extraout_r0_14);
              UVar41 = UIImage::get_Rect((UIImage *)auStack_228,__this->scoreTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_108 = (void *)auStack_228._0_4_;
              pvStack_104 = (void *)auStack_228._4_4_;
              pUStack_100 = (UIStateManager *)auStack_228._8_4_;
              pPStack_fc = (Player *)auStack_228._12_4_;
              __this_33.m_XMin = UnityEngine.Rect::get_width(UVar41,&pvStack_108);
              __this_33.m_YMin = (float)extraout_var_25._0_4_;
              __this_33.m_Width = (float)extraout_var_25._4_4_;
              __this_33.m_Height = (float)extraout_var_25._8_4_;
              __this_34.m_XMin =
                   UnityEngine.Rect::get_height(__this_33,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_34.m_YMin = (float)extraout_var_26._0_4_;
              __this_34.m_Width = (float)extraout_var_26._4_4_;
              __this_34.m_Height = (float)extraout_var_26._8_4_;
              pvStack_238 = pvVar8;
              pvStack_234 = pvVar42;
              pUStack_230 = pUVar43;
              pPStack_22c = pPVar44;
              UnityEngine.Rect::_ctor(__this_34,left_05,top_05,width_05,height_05,&pvStack_238);
              unaff_r8 = extraout_r0_15;
              if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_34,pvStack_238);
              unaff_r10 = (NetStatisticsUIForVIP *)0x0;
              unaff_r8 = __this;
              unaff_r11 = (NetStatisticsUIForVIP *)&pUStack_68;
              if ((UINumeric *)__this_02->cashTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->cashTitleImg,1,(void *)0x0);
              unaff_r11 = (NetStatisticsUIForVIP *)__this_02->cashTitleImg;
              func_0x00e97d5c((NetStatisticsUIForVIP *)&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar37);
              if (pPVar14 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0);
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pvVar17 = (void *)PlayerVSStatistics::get_CashReward(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar17,(int)pvVar17,method_09);
              if (unaff_r11 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r11,(UnitUI *)pNVar36,3,pSVar18,(void *)0x0);
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              unaff_r11 = (NetStatisticsUIForVIP *)__this_02->cashTitleImg;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_258 + 0x10),__this->cashTitleImg);
              pvStack_118 = (void *)auStack_258._16_4_;
              pvStack_114 = pvStack_244;
              pUStack_110 = pUStack_240;
              pPStack_10c = pPStack_23c;
              __this_35.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_118);
              __this_35.m_YMin = (float)extraout_var_27._0_4_;
              __this_35.m_Width = (float)extraout_var_27._4_4_;
              __this_35.m_Height = (float)extraout_var_27._8_4_;
              UnityEngine.Rect::get_y(__this_35,(NetStatisticsUIForVIP *)&pvStack_78);
              unaff_r10 = __this;
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_16,extraout_r0_16);
              UVar41 = UIImage::get_Rect((UIImage *)auStack_258,__this->cashTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_128 = auStack_258._0_8_;
              uStack_120 = auStack_258._8_8_;
              __this_36.m_XMin = UnityEngine.Rect::get_width(UVar41,&lStack_128);
              __this_36.m_YMin = (float)extraout_var_28._0_4_;
              __this_36.m_Width = (float)extraout_var_28._4_4_;
              __this_36.m_Height = (float)extraout_var_28._8_4_;
              __this_37.m_XMin =
                   UnityEngine.Rect::get_height(__this_36,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_37.m_YMin = (float)extraout_var_29._0_4_;
              __this_37.m_Width = (float)extraout_var_29._4_4_;
              __this_37.m_Height = (float)extraout_var_29._8_4_;
              pvStack_268 = pvVar8;
              pvStack_264 = pvVar42;
              pUStack_260 = pUVar43;
              pPStack_25c = pPVar44;
              UnityEngine.Rect::_ctor(__this_37,left_06,top_06,width_06,height_06,&pvStack_268);
              unaff_r8 = extraout_r0_17;
              if (unaff_r11 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r11,__this_37,pvStack_268);
              fVar40 = __this_37.m_XMin;
            }
            if (!bVar6) {
              NetStatisticsUIForVIP.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForVIP_UIPlayerScoreIcon *)__this_02,fVar40,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_02,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_68,0xe,__this_02);
            (*pNStack_64->klass)(pUStack_68);
            Add(__this,(NetStatisticsUIForVIP_UIPlayerScoreIcon *)__this_02,method_10);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pNVar37 = (NetStatisticsUIForVIP *)((int)&pNVar37->klass + 1);
            if (3 < (int)pNVar37) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar46 = func_0x00e899f0();
  cVar7 = cRam0141ec18;
  iStack_3fc = (int)((ulonglong)uVar46 >> 0x20);
  uStack_314 = 0x25f0eb;
  puStack_37c = (undefined1 *)&pPStack_400;
  puStack_38c = PTR____gxx_personality_sj0_0127c070;
  puStack_388 = &UNK_0125ba38;
  puStack_380 = &UNK_0025f359;
  ppuStack_384 = &puStack_318;
  pvStack_370 = pvVar8;
  pvStack_36c = pvVar42;
  pUStack_368 = pUVar43;
  pPStack_364 = pPVar44;
  uStack_360 = unaff_d10;
  uStack_358 = unaff_d11;
  uStack_350 = unaff_d12;
  uStack_348 = unaff_d13;
  uStack_340 = unaff_d14;
  puStack_318 = auStack_60 + 0x58;
  __Unwind_SjLj_Register(auStack_3a4);
  if (cVar7 == '\0') {
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar11;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar11;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar11;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar11;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar11;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar11;
    cRam0141ec18 = '\x01';
  }
  puVar33 = &uStack_3d0;
  uVar11 = 0xffffffff;
  uStack_3d0 = 0;
  uStack_3cc = 0;
  uStack_3c8 = 0;
  uStack_3c4 = 0;
  puStack_3a0 = (undefined4 *)0xffffffff;
  pvStack_3a8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_3a0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_3a8,*(void **)PTR_DAT_0127df04);
  pvVar17 = *(void **)((int)uVar46 + 0x34);
  if (pvVar17 == (void *)0x0) {
    puStack_3a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_3a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_3e0,pvVar17);
    uStack_3d0 = uStack_3e0;
    uStack_3cc = uStack_3dc;
    uStack_3c8 = uStack_3d8;
    uStack_3c4 = uStack_3d4;
    puStack_3f4 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_3f8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_3a0 = (undefined4 *)0xb;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_3d0,(void *)*puStack_3f4);
      if (!bVar6) break;
      puStack_3a0 = (undefined4 *)0xc;
      pPVar14 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_3d0,(void *)*puStack_3f8);
      if (iStack_3fc == 0) {
        if (pPVar14 == (Player *)0x0) {
          puStack_3a0 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar14 = extraout_r2_07;
        }
        puStack_3a0 = (undefined4 *)0x7;
        pPStack_400 = pPVar14;
        bVar5 = Player::GetSeatID(pPVar14,(void *)0x0);
        if (3 < bVar5) {
          if (pvStack_3a8 == (void *)0x0) {
            puStack_3a0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_3a0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_3b8,0x16,pvStack_3a8);
          puStack_3a0 = (undefined4 *)0xa;
          (*(code *)*puStack_3b4)(uStack_3b8,pPStack_400);
        }
      }
      else {
        if (pPVar14 == (Player *)0x0) {
          puStack_3a0 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar14 = extraout_r2_06;
        }
        puStack_3a0 = (undefined4 *)0x2;
        pPStack_400 = pPVar14;
        bVar5 = Player::GetSeatID(pPVar14,(void *)0x0);
        if (bVar5 < 4) {
          if (pvStack_3a8 == (void *)0x0) {
            puStack_3a0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_3a0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_3c0,0x16,pvStack_3a8);
          puStack_3a0 = (undefined4 *)0x5;
          (*(code *)*puStack_3bc)(uStack_3c0,pPStack_400);
        }
      }
    }
    unaff_r8 = (NetStatisticsUIForVIP *)0x0;
    uVar11 = 1;
    uStack_3f0 = CONCAT44(uStack_3cc,uStack_3d0);
    auVar2._8_4_ = uStack_3c8;
    auVar2._0_8_ = uStack_3f0;
    auVar2._12_4_ = uStack_3c4;
    puVar33 = (undefined4 *)0xffffffff;
    uStack_3e8 = auVar2._8_8_;
    puStack_3a0 = (undefined4 *)0xffffffff;
    iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar15 != 0) {
      puStack_3a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_3b0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_3a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_3ac)(uStack_3b0);
      __Unwind_SjLj_Unregister(auStack_3a4);
      return;
    }
  }
  puStack_3a0 = puVar33;
  func_0x00e899f0();
  puStack_3a0 = (undefined4 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStack_3a0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
  pPVar14 = (Player *)*extraout_r1_01;
  uStack_414 = extraout_r1_01[1];
  aiStack_408[0] = (int)&puStack_318 * 8;
  aiStack_408[1] = 0x25f433;
  pcVar28 = &cRam0141ec30;
  uStack_410 = uVar11;
  puStack_40c = puVar33;
  if (cRam0141ec30 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd,pPVar14,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141ec30 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar19 != (GameApp *)0x0) &&
     (pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0), pGVar20 != (GameWorld *)0x0)) {
    bVar6 = GameWorld::get_Exit(pGVar20,(void *)0x0);
    puVar33 = (undefined4 *)(uint)bVar6;
    if ((pPVar14 != (Player *)0x0) &&
       (pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0),
       pPVar16 != (PlayerVSStatistics *)0x0)) {
      pcVar28 = (char *)PlayerVSStatistics::get_Score(pPVar16,(void *)0x0);
      if (puVar33 != (undefined4 *)0x0) {
        return;
      }
      pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0);
      if (pPVar16 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::get_Bonus(pPVar16,(void *)0x0);
        return;
      }
    }
  }
  uVar46 = func_0x00e899f0();
  __this_08 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar46 >> 0x20);
  score = (char *)uVar46;
  uStack_418 = 0x25f4d9;
  pPStack_424 = pPVar14;
  pcStack_420 = pcVar28;
  piStack_41c = aiStack_408;
  if ((__this_08 != (NetStatisticsUIForVIP_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForVIP.UIPlayerScoreIcon::SetParentEx(__this_08,__this_08),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_42c,0x16);
    (*(code *)*puStack_428)(uStack_42c,__this_08);
    return;
  }
  pcVar21 = (char *)func_0x00e899f0();
  uStack_430 = 0x25f509;
  pcVar28 = &cRam0141ec1c;
  pNStack_44c = unaff_r8;
  pNStack_448 = unaff_r10;
  pNStack_444 = unaff_r11;
  puStack_438 = puVar33;
  ppiStack_434 = &piStack_41c;
  if (cRam0141ec1c == '\0') {
    pNStack_440 = __this_08;
    pcStack_43c = score;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar11;
    uVar11 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
    uVar11 = func_0x00e8e7f8(0x3e1);
    *(undefined4 *)PTR_DAT_0127ee8c = uVar11;
    uVar11 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar11;
    uVar11 = func_0x00e8e7f8(0x182);
    uVar46 = CONCAT44(pNStack_440,pcStack_43c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar11;
    cRam0141ec1c = '\x01';
  }
  pNStack_440 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar46 >> 0x20);
  pcStack_43c = (char *)uVar46;
  uStack_458 = 0;
  uStack_45c = 0;
  cVar7 = pcVar21[0x2c];
  if (cVar7 == '\x02') {
    if (pcVar21[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar46 = CONCAT44(pNStack_440,pcStack_43c);
      }
      pNStack_440 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar46 >> 0x20);
      pcStack_43c = (char *)uVar46;
      unaff_r8 = (NetStatisticsUIForVIP *)0x0;
      System.DateTime::get_Now(&SStack_468,(void *)0x0,(void *)0x0);
      pcVar28 = *(char **)(pcVar21 + 0x74);
      d1.kind = SStack_468.kind;
      d1.ticks._ticks = SStack_468.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_470,(void *)0x0,d1,*(System_DateTime *)(pcVar21 + 0x6c),(void *)0x0);
      uStack_458 = SStack_470._ticks._4_4_;
      uStack_45c = (undefined4)SStack_470._ticks;
      pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar12 != (Res2DManager *)0x0) {
        pcVar28 = pRVar12->vUI;
      }
      score = (char *)SStack_468.kind;
      if (pRVar12 == (Res2DManager *)0x0 || pcVar28 == (char *)0x0) goto LAB_0025f954;
      pvVar17 = extraout_r2_08;
      if (*(int *)(pcVar28 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar17 = extraout_r2_09;
      }
      unaff_r8 = *(NetStatisticsUIForVIP **)(pcVar28 + 0x10);
      if (unaff_r8 != (NetStatisticsUIForVIP *)0x0) {
        __this_41._ticks._4_4_ = 0;
        __this_41._ticks._0_4_ = &uStack_45c;
        System.TimeSpan::get_TotalSeconds(__this_41,pvVar17);
        puVar27 = PTR_DAT_0127ee8c;
        iVar15 = *(int *)PTR_DAT_0127ee8c;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar27;
        }
        unaff_r10 = (NetStatisticsUIForVIP *)
                    UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_41._ticks._4_4_,extraout_r0_18),
                               **(int **)(iVar15 + 0x50),(void *)0x0);
        pUVar30 = *(UINumeric **)(pcVar21 + 100);
        iVar15 = **(int **)(*(int *)puVar27 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar18 = System.Convert::ToString((void *)0x0,iVar15 - (int)unaff_r10,(void *)0x0);
        pcVar28 = (char *)0x0;
        if (pUVar30 == (UINumeric *)0x0) goto LAB_0025f954;
        UINumeric::SetNumeric(pUVar30,(UnitUI *)unaff_r8,0,pSVar18,(void *)0x0);
        pvVar17 = extraout_r2_10;
      }
      __this_42._ticks._4_4_ = 0;
      __this_42._ticks._0_4_ = &uStack_45c;
      System.TimeSpan::get_TotalSeconds(__this_42,pvVar17);
      pcVar28 = PTR_DAT_0127ee8c;
      iVar15 = *(int *)PTR_DAT_0127ee8c;
      pvVar17 = (void *)(uint)*(byte *)(iVar15 + 0xad);
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
         (pvVar17 = *(void **)(iVar15 + 0x60), pvVar17 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)pcVar28;
        pvVar17 = extraout_r1_02;
      }
      uVar46 = CONCAT44(pNStack_440,pcStack_43c);
      dVar45 = (double)VectorSignedToFloat((*(NetStatisticsUIForVIP **)(iVar15 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_42._ticks._4_4_;
      unaff_r8 = extraout_r0_19;
      if (dVar45 <= (double)CONCAT44(__this_42._ticks._4_4_,extraout_r0_19)) {
        RestartGame(*(NetStatisticsUIForVIP **)(iVar15 + 0x50),pvVar17);
        uVar46 = CONCAT44(pNStack_440,pcStack_43c);
        pcVar21[0x78] = '\0';
      }
    }
    pNStack_440 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar46 >> 0x20);
    pcStack_43c = (char *)uVar46;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar46 = CONCAT44(pNStack_440,pcStack_43c);
    }
    pNStack_440 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar46 >> 0x20);
    pcStack_43c = (char *)uVar46;
    pvVar17 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar17 != (void *)0x0) {
      unaff_r11 = (NetStatisticsUIForVIP *)((int)pvVar17 + 0x2c);
      unaff_r8 = (NetStatisticsUIForVIP *)0x0;
      do {
        if ((int)*(NetStatisticsUIForVIP **)((int)pvVar17 + 0xc) <= (int)unaff_r8) {
          return;
        }
        if (*(NetStatisticsUIForVIP **)((int)pvVar17 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar21 + 8) == 0) break;
        auVar3 = *(undefined1 (*) [12])&unaff_r11[-1].field_0x5d;
        pvVar9 = unaff_r11->klass;
        pauVar1 = (undefined1 (*) [16])((int)&unaff_r11[-1].playerScore + 1);
        unaff_r10 = *(NetStatisticsUIForVIP **)*pauVar1;
        pcVar28 = *(char **)((int)&unaff_r11[-1].m_time.ticks._ticks + 1);
        score = *(char **)((int)&unaff_r11[-1].m_time.ticks._ticks + 5);
        auVar2 = *pauVar1;
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar21 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar6) {
          iVar15 = *(int *)(pcVar21 + 8);
          __this_03 = (UIManager *)0x0;
          if (iVar15 != 0) {
            __this_03 = *(UIManager **)(iVar15 + 0x24);
          }
          if (iVar15 == 0 || __this_03 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar9;
          touch._12_16_ = auVar2;
          touch._0_12_ = auVar3;
          UIManager::HandleInput(__this_03,touch,(void *)0x0);
        }
        unaff_r11 = (NetStatisticsUIForVIP *)&unaff_r11->shadowImg;
        unaff_r8 = (NetStatisticsUIForVIP *)((int)&unaff_r8->klass + 1);
      } while( true );
    }
  }
  else if (cVar7 == '\x01') {
    func_0x00e97d5c(&uStack_454,10,pcVar21);
    (*(code *)*puStack_450)(uStack_454);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar19 != (GameApp *)0x0) {
      pUVar22 = GameApp::GetUserState(pGVar19,(void *)0x0);
      if (pUVar22 != (UserState *)0x0) {
        pcVar28 = UserState::GetBattleStates(pUVar22,(void *)0x0);
        if (pcVar28 != (char *)0x0) {
          if (*(uint *)(pcVar28 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = (NetStatisticsUIForVIP *)
                     func_0x00239d48(*(undefined4 *)(pcVar28 + 0x1c),*(undefined4 *)PTR_DAT_0127df94
                                    );
          pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar19 != (GameApp *)0x0) {
            pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
            if (pGVar20 != (GameWorld *)0x0) {
              bVar6 = GameWorld::get_Exit(pGVar20,(void *)0x0);
              pcVar28 = (char *)(uint)bVar6;
              if (*(Player **)(pcVar21 + 0xc) != (Player *)0x0) {
                pPVar16 = Player::get_VSStatistics(*(Player **)(pcVar21 + 0xc),(void *)0x0);
                if (pPVar16 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar16,(void *)0x0);
                  if (pcVar28 == (char *)0x1) {
                    if (unaff_r8 != (NetStatisticsUIForVIP *)0x0) {
LAB_0025f938:
                      VIPState::AddTotalScore((VIPState *)unaff_r8,(int)score,(void *)0x0);
                      pcVar21[0x5c] = '\0';
                      cVar7 = '\x02';
LAB_0025f946:
                      pcVar21[0x2c] = cVar7;
                      return;
                    }
                  }
                  else if (*(Player **)(pcVar21 + 0xc) != (Player *)0x0) {
                    pPVar16 = Player::get_VSStatistics(*(Player **)(pcVar21 + 0xc),(void *)0x0);
                    if (pPVar16 != (PlayerVSStatistics *)0x0) {
                      iVar15 = PlayerVSStatistics::get_Bonus(pPVar16,(void *)0x0);
                      if (unaff_r8 != (NetStatisticsUIForVIP *)0x0) {
                        score = score + iVar15;
                        goto LAB_0025f938;
                      }
                    }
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
    if (cVar7 != '\0') {
      return;
    }
    pcVar21[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar46 = CONCAT44(pNStack_440,pcStack_43c);
    }
    pNStack_440 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar46 >> 0x20);
    pcStack_43c = (char *)uVar46;
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar19 != (GameApp *)0x0) {
      pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
      if (pGVar20 != (GameWorld *)0x0) {
        pLVar23 = GameWorld::GetPlayer(pGVar20,(void *)0x0);
        *(LocalPlayer **)(pcVar21 + 0xc) = pLVar23;
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar19 != (GameApp *)0x0) {
          pUVar22 = GameApp::GetUserState(pGVar19,(void *)0x0);
          *(UserState **)(pcVar21 + 0x10) = pUVar22;
          cVar7 = '\x01';
          goto LAB_0025f946;
        }
      }
    }
  }
LAB_0025f954:
  func_0x00e899f0();
  uStack_4a4 = 0x25f959;
  ppcVar38 = &pcStack_4ac;
  __this_09 = (ReStartGameRequest *)&cRam0141ec24;
  pcStack_4ac = pcVar28;
  pppiStack_4a8 = &ppiStack_434;
  if (cRam0141ec24 == '\0') {
    uVar11 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
    uVar11 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    cRam0141ec24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar24 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(pLVar24,(void *)0x0);
    if (!bVar6) {
      return;
    }
    __this_09 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(__this_09,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar19 != (GameApp *)0x0) &&
       (pNVar25 = GameApp::GetNetworkManager(pGVar19,(void *)0x0), pNVar25 != (NetworkManager *)0x0)
       ) {
      pvVar17 = (void *)0x0;
      pcStack_4b0 = (code *)pcStack_4ac;
      __this_00 = pNVar25->sendPacketCache;
      pcStack_4ac = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar17 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_09,pvVar17);
      ppppiStack_4b4 = (int ****)pcStack_4b0;
      pcStack_4b0 = (code *)pcStack_4ac;
      pcStack_4ac = pcVar21;
      pNStack_4c0 = unaff_r8;
      pNStack_4bc = unaff_r10;
      pNStack_4b8 = unaff_r11;
      if (cRam0141dd30 == '\0') {
        uVar11 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar11;
        uVar11 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
        uVar11 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
        uVar11 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar11;
        uVar11 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar11;
        uVar11 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar11;
      }
      puVar27 = PTR_DAT_0127e81c;
      uStack_4cc = 0;
      uStack_4d0 = 0;
      pNVar25->packetNum = pNVar25->packetNum + 1;
      iVar31 = pNVar25->byteNum;
      iVar15 = func_0x001a2a3c(__this_09,*(undefined4 *)puVar27);
      if (iVar15 != 0) {
        uVar11 = func_0x001a2a3c(__this_09,*(undefined4 *)puVar27);
        func_0x00e97d5c(&uStack_4c8,4,uVar11);
        iVar15 = (*(code *)*puStack_4c4)(uStack_4c8);
        if (iVar15 != 0) {
          if (*(uint *)(iVar15 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar27 = PTR_DAT_0127c1ec;
          pNVar25->byteNum = iVar31 + (uint)*(byte *)(iVar15 + 0x11) + 2;
          iVar15 = *(int *)puVar27;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_4dc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_4dc.kind;
          d1_00.ticks._ticks = SStack_4dc.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_4e4,(void *)0x0,d1_00,pNVar25->lastTime,(void *)0x0);
          uStack_4cc = SStack_4e4._ticks._4_4_;
          uStack_4d0 = (undefined4)SStack_4e4._ticks;
          __this_38._ticks._4_4_ = 0;
          __this_38._ticks._0_4_ = &uStack_4d0;
          System.TimeSpan::get_TotalSeconds(__this_38,method_01);
          puVar4 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_38._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar15 = pNVar25->packetNum;
          __this_39._ticks._4_4_ = 0;
          __this_39._ticks._0_4_ = &uStack_4d0;
          System.TimeSpan::get_TotalSeconds(__this_39,method_02);
          if (pGVar19 != (GameApp *)0x0) {
            uVar46 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
            pGVar19->AverageSendPacket =
                 (float)uVar46 / (float)(double)CONCAT44(__this_39._ticks._4_4_,extraout_r0_00);
            pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar15 = pNVar25->byteNum;
            __this_40._ticks._4_4_ = 0;
            __this_40._ticks._0_4_ = &uStack_4d0;
            System.TimeSpan::get_TotalSeconds(__this_40,method_03);
            if (pGVar19 != (GameApp *)0x0) {
              uVar46 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
              pGVar19->AverageSendByte =
                   (float)uVar46 / (float)(double)CONCAT44(__this_40._ticks._4_4_,extraout_r0_01);
              pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar19 != (GameApp *)0x0) {
                if (50.0 < pGVar19->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar19 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_4e8 = pGVar19->AverageSendPacket;
                  pvVar8 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_4e8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar18 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar8,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar18,(void *)0x0);
                }
                pNVar25->packetNum = 0;
                pNVar25->byteNum = 0;
                iVar15 = *(int *)puVar27;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_4f4,(void *)0x0,(void *)0x0);
                (pNVar25->lastTime).kind = SStack_4f4.kind;
                (pNVar25->lastTime).ticks._ticks = SStack_4f4.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar15 = -(int)extraout_r1;
      uStack_50c = 0x1a2943;
      puVar27 = extraout_r1;
      ppppiStack_510 = &pppiStack_4a8;
      if (cRam0141dd28 == '\0') {
        uVar11 = func_0x00e8e7f8(0x2f2);
        puVar27 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar11;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar15 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar15 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar15 + 0x38) != (SendPacketCache *)0x0) {
          bVar6 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar15 + 0x38),puVar27);
          cVar7 = bVar6;
          if (!bVar6) {
            cVar7 = *(char *)(iVar15 + 0x40);
          }
          if (bVar6 || cVar7 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar15 + 0x38) != (SendPacketCache *)0x0) {
            pvVar17 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar15 + 0x38),method_00);
            pvVar17 = (void *)func_0x001a2a3c(pvVar17,*(undefined4 *)PTR_DAT_0127e81c);
            cVar7 = cRam0141dd74;
            pvVar9 = *(void **)(iVar15 + 0x18);
            if (pvVar9 != (void *)0x0) {
              pppppiStack_584 = &ppppiStack_510;
              puStack_57c = auStackY_660 + 0x80;
              puStack_58c = PTR____gxx_personality_sj0_0127c070;
              puStack_588 = &UNK_0125aa84;
              puStack_580 = &UNK_001a2d6d;
              pvStack_570 = pvVar8;
              pvStack_56c = pvVar42;
              pUStack_568 = pUVar43;
              pPStack_564 = pPVar44;
              uStack_560 = unaff_d10;
              uStack_558 = unaff_d11;
              uStack_550 = unaff_d12;
              uStack_548 = unaff_d13;
              uStack_540 = unaff_d14;
              __Unwind_SjLj_Register(auStack_5a4);
              if (cVar7 == '\0') {
                uStack_5a0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar11;
                uStack_5a0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar11;
                uStack_5a0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar11;
                uStack_5a0 = 0xffffffff;
                uVar11 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar11;
                uStack_5a0 = 0xffffffff;
                uVar11 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar11;
              }
              if (pvVar17 == (void *)0x0) {
                uStack_5a0 = 1;
                func_0x00e899f0();
              }
              uStack_5a0 = 2;
              func_0x00e97d5c(&uStack_5b4,4,pvVar17);
              uStack_5a0 = 3;
              iVar15 = (*(code *)*puStack_5b0)(uStack_5b4);
              iVar31 = *(int *)((int)pvVar9 + 0x30);
              if (iVar31 == 0) {
                uStack_5a0 = 4;
                iVar31 = func_0x00e899f0();
                iVar15 = extraout_r2_00;
              }
              if (iVar15 == 0) {
                uStack_5a0 = 5;
                iVar31 = func_0x00e899f0();
                iVar15 = extraout_r2_01;
              }
              iVar10 = *(int *)(iVar31 + 0xc);
              pvVar8 = *(void **)PTR_DAT_0127e82c;
              uStack_5a0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_5a0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar9,pvVar8,(void *)0x0);
              iVar31 = *(int *)((int)pvVar9 + 0x30);
              if (iVar31 == 0) {
                uStack_5a0 = 8;
                func_0x00e899f0();
                iVar15 = extraout_r1_00;
                iVar31 = extraout_r2_02;
              }
              uVar46 = CONCAT44(iVar15,iVar10);
              if (iVar10 == 0) {
                uStack_5a0 = 9;
                uVar46 = func_0x00e899f0();
                iVar31 = extraout_r2_03;
              }
              pvVar8 = (void *)((ulonglong)uVar46 >> 0x20);
              uStack_5a0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar46,pvVar8,0,*(int *)((int)pvVar8 + 0xc),0,
                         __this_01,*(void **)(iVar31 + 0xc),(void *)0x0);
              uStack_5a0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar17,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_5a4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  __this_04 = (NetStatisticsUIBase *)func_0x00e899f0();
  pcStack_4b0 = Exit + 1;
  ppppiStack_4b4 = &pppiStack_4a8;
  pNStack_4bc = (NetStatisticsUIForVIP *)__this_09;
  pNStack_4b8 = (NetStatisticsUIForVIP *)score;
  if (cRam0141ec20 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141ec20 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar19 == (GameApp *)0x0) {
    pGVar19 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar19,(void *)0x0);
  pNVar36 = pNStack_4bc;
  pNVar13 = pNStack_4b8;
  ppppiVar35 = ppppiStack_4b4;
  pcVar39 = pcStack_4b0;
  do {
    ppcVar38[-1] = (char *)pcVar39;
    ppcVar38[-2] = (char *)ppppiVar35;
    ppcVar38[-3] = pcVar21;
    ppcVar38[-4] = (char *)pNVar13;
    ppcVar38[-5] = (char *)pNVar36;
    pcVar28 = &cRam0141ec28;
    if (cRam0141ec28 == '\0') {
      uVar11 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
      uVar11 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar11;
      uVar11 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
      uVar11 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar11;
      uVar11 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar11;
      cRam0141ec28 = '\x01';
    }
    puVar27 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_05 = __this_04;
    if (pGVar19 != (GameApp *)0x0) {
      pNVar25 = GameApp::GetNetworkManager(pGVar19,(void *)0x0);
      if (pNVar25 == (NetworkManager *)0x0) {
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar38 + -7,7);
          (**(code **)ppcVar38[-6])(ppcVar38[-7]);
LAB_0025fc4e:
          ppuVar26 = &PTR_DAT_0127e700;
LAB_0025fc58:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar26,(void *)0x0);
          return;
        }
      }
      else {
        bVar6 = NetworkManager::IsConnected(pNVar25,(void *)0x0);
        pcVar28 = (char *)(uint)bVar6;
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar38 + -7,7);
          (**(code **)ppcVar38[-6])(ppcVar38[-7]);
          if (pcVar28 != (char *)0x1) goto LAB_0025fc4e;
          __this_05 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_05,(void *)0x0);
          iVar15 = *(int *)puVar27;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar19 != (GameApp *)0x0) {
            pNVar25 = GameApp::GetNetworkManager(pGVar19,(void *)0x0);
            if (pNVar25 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar25,__this_05,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar24 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar24,false,(void *)0x0);
                pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar24 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar24,-1,(void *)0x0);
                  ppuVar26 = &PTR_DAT_0127ea10;
                  goto LAB_0025fc58;
                }
              }
            }
          }
        }
      }
    }
    __this_04 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar38[-8] = (char *)(HandleEvent + 1);
    ppcVar38[-9] = (char *)(ppcVar38 + -2);
    ppcVar38[-10] = puVar27;
    ppcVar38[-0xb] = pcVar28;
    ppcVar38[-0xc] = (char *)__this_05;
    ppcVar38[-0xd] = (char *)unaff_r8;
    pvVar8 = extraout_r3_00;
    fVar40 = extraout_s0_03;
    lparam = extraout_s1;
    if (cRam0141ec2c == '\0') {
      uVar11 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar11;
      cRam0141ec2c = '\x01';
      pvVar8 = extraout_r3_01;
      fVar40 = extraout_s0_04;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_04,(UIControl *)control,command,fVar40,lparam,pvVar8);
    if (control == (NavigationBarUI *)__this_04->continueBtn) {
LAB_0025fcf8:
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar34 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        iVar15 = func_0x00e899f0();
        ppcVar38[-0x10] = (char *)(PopupScript::_ctor + 1);
        ppcVar38[-0x11] = (char *)(ppcVar38 + -9);
        ppcVar38[-0x12] = (char *)0x0;
        ppcVar38[-0x13] = &cRam0141ec2c;
        if (cRam0141ec34 == '\x01') {
          uVar11 = *(undefined4 *)PTR_DAT_0127ccb4;
        }
        else {
          uVar11 = func_0x00e8e7f8(0xda);
          *(undefined4 *)PTR_DAT_0127ccb4 = uVar11;
          cRam0141ec34 = '\x01';
        }
        __this_07 = (Timer *)func_0x00e919f4(uVar11);
        Timer::_ctor(__this_07,(void *)0x0);
        *(Timer **)(iVar15 + 0x18) = __this_07;
        ppcVar38[-0x10] = ppcVar38[-0x10];
        ppcVar38[-0x11] = ppcVar38[-0x11];
        ppcVar38[-0x12] = ppcVar38[-0x12];
        ppcVar38[-0x13] = ppcVar38[-0x13];
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar15);
        return;
      }
    }
    else {
      if (control != __this_04->navigationBar) {
        return;
      }
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar34 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0025fcf8;
      }
    }
    AudioManager::PlaySound
              (__this_06,(System_String *)**(undefined4 **)(*piVar34 + 0x50),(void *)0x0);
    unaff_r8 = (NetStatisticsUIForVIP *)ppcVar38[-0xd];
    pNVar36 = (NetStatisticsUIForVIP *)ppcVar38[-0xc];
    pNVar13 = (NetStatisticsUIForVIP *)ppcVar38[-0xb];
    pcVar21 = ppcVar38[-10];
    ppppiVar35 = (int ****)ppcVar38[-9];
    pcVar39 = (code *)ppcVar38[-8];
    ppcVar38 = ppcVar38 + -7;
  } while( true );
}
