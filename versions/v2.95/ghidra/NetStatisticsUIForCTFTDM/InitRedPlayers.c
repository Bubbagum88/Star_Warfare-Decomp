// NetStatisticsUIForCTFTDM - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForCTFTDM__InitRedPlayers (NetStatisticsUIForCTFTDM_o* __this, const MethodInfo* method);
// RVA 0x24c5d0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::InitRedPlayers(NetStatisticsUIForCTFTDM *__this,void *method)

{
  undefined1 (*pauVar1) [16];
  undefined4 *puVar2;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  undefined *puVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar9;
  void *pvVar10;
  int iVar11;
  System_AsyncCallback *__this_01;
  undefined4 uVar12;
  Res2DManager *pRVar13;
  UnitUI *ui;
  NetStatisticsUIForCTFTDM *pNVar14;
  undefined4 extraout_r0_02;
  NetStatisticsUIForCTFTDM *__this_02;
  Player *pPVar15;
  undefined4 extraout_r0_03;
  NetStatisticsUIForCTFTDM *extraout_r0_04;
  undefined4 extraout_r0_05;
  int iVar16;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  NetStatisticsUIForCTFTDM *extraout_r0_08;
  PlayerVSStatistics *pPVar17;
  void *pvVar18;
  System_String *pSVar19;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  NetStatisticsUIForCTFTDM *extraout_r0_11;
  undefined4 extraout_r0_12;
  NetStatisticsUIForCTFTDM *extraout_r0_13;
  NetStatisticsUIForCTFTDM *pl;
  undefined4 extraout_r0_14;
  NetStatisticsUIForCTFTDM *extraout_r0_15;
  undefined4 extraout_r0_16;
  NetStatisticsUIForCTFTDM *extraout_r0_17;
  GameApp *pGVar20;
  GameWorld *pGVar21;
  char *pcVar22;
  UserState *pUVar23;
  char *score;
  undefined4 extraout_r0_18;
  NetStatisticsUIForCTFTDM *extraout_r0_19;
  UIManager *__this_03;
  LocalPlayer *pLVar24;
  Lobby *pLVar25;
  NetworkManager *pNVar26;
  NetStatisticsUIBase *__this_04;
  NetStatisticsUIBase *__this_05;
  undefined **ppuVar27;
  AudioManager *__this_06;
  UIPanelX *__this_07;
  undefined *extraout_r1;
  undefined *puVar28;
  void *method_00;
  int extraout_r1_00;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this_08;
  void *extraout_r1_01;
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
  char *pcVar29;
  undefined4 *__this_09;
  ReStartGameRequest *__this_10;
  UIClickButton *__this_11;
  UIImage *pUVar30;
  UINumeric *pUVar31;
  int iVar32;
  Player *pPVar33;
  undefined4 *puVar34;
  int *piVar35;
  undefined1 ******ppppppuVar36;
  NetStatisticsUIForCTFTDM *unaff_r8;
  NetStatisticsUIForCTFTDM *pNVar37;
  NetStatisticsUIForCTFTDM *pNVar38;
  NetStatisticsUIForCTFTDM *unaff_r10;
  NetStatisticsUIForCTFTDM *unaff_r11;
  char **ppcVar39;
  code *pcVar40;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar41;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  UnityEngine_Rect UVar42;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_38;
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
  void *pvVar43;
  UIStateManager *pUVar44;
  Player *pPVar45;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar46;
  System_TimeSpan __this_39;
  System_TimeSpan __this_40;
  System_TimeSpan __this_41;
  undefined8 uVar47;
  System_TimeSpan __this_42;
  System_TimeSpan __this_43;
  undefined1 auStackY_660 [128];
  undefined4 uStack_5b4;
  undefined4 *puStack_5b0;
  undefined1 auStack_5a4 [4];
  undefined4 uStack_5a0;
  undefined *puStack_58c;
  undefined *puStack_588;
  int ******ppppppiStack_584;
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
  undefined1 ******ppppppuStack_510;
  undefined4 uStack_50c;
  System_DateTime SStack_4f4;
  float fStack_4e8;
  System_TimeSpan SStack_4e4;
  System_DateTime SStack_4dc;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 *puStack_4c4;
  NetStatisticsUIForCTFTDM *pNStack_4c0;
  NetStatisticsUIForCTFTDM *pNStack_4bc;
  NetStatisticsUIForCTFTDM *pNStack_4b8;
  undefined1 ******ppppppuStack_4b4;
  code *pcStack_4b0;
  char *pcStack_4ac;
  undefined1 *****pppppuStack_4a8;
  undefined4 uStack_4a4;
  System_TimeSpan SStack_470;
  System_DateTime SStack_468;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 *puStack_450;
  NetStatisticsUIForCTFTDM *pNStack_44c;
  NetStatisticsUIForCTFTDM *pNStack_448;
  NetStatisticsUIForCTFTDM *pNStack_444;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *pNStack_440;
  char *pcStack_43c;
  undefined4 *puStack_438;
  undefined1 ****ppppuStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 *puStack_428;
  Player *pPStack_424;
  char *pcStack_420;
  undefined1 ***pppuStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  undefined1 **ppuStack_408;
  undefined4 uStack_404;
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
  undefined1 auStack_58 [8];
  
  pcVar29 = &cRam0141eb54;
  if (cRam0141eb54 == '\0') {
    uVar12 = func_0x00e8e7f8(0x443);
    *(undefined4 *)PTR_DAT_0127f5a0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    cRam0141eb54 = '\x01';
  }
  pvVar9 = (void *)0x0;
  pvVar43 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar44 = *(UIStateManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPVar45 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = ZEXT48(pvVar43) << 0x20;
  uStack_80 = CONCAT44(pPVar45,pUVar44);
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  pvStack_118 = (void *)0x0;
  lStack_128 = ZEXT48(pvVar43) << 0x20;
  uStack_120 = CONCAT44(pPVar45,pUVar44);
  pvStack_78 = (void *)0x0;
  pvStack_114 = pvVar43;
  pUStack_110 = pUVar44;
  pPStack_10c = pPVar45;
  pvStack_104 = pvVar43;
  pUStack_100 = pUVar44;
  pPStack_fc = pPVar45;
  pvStack_f4 = pvVar43;
  pUStack_f0 = pUVar44;
  pPStack_ec = pPVar45;
  pvStack_e4 = pvVar43;
  pUStack_e0 = pUVar44;
  pPStack_dc = pPVar45;
  pvStack_d4 = pvVar43;
  pUStack_d0 = pUVar44;
  pPStack_cc = pPVar45;
  pvStack_c4 = pvVar43;
  pUStack_c0 = pUVar44;
  pPStack_bc = pPVar45;
  pvStack_b4 = pvVar43;
  pUStack_b0 = pUVar44;
  pPStack_ac = pPVar45;
  pvStack_a4 = pvVar43;
  pUStack_a0 = pUVar44;
  pPStack_9c = pPVar45;
  pvStack_94 = pvVar43;
  pUStack_90 = pUVar44;
  pPStack_8c = pPVar45;
  pvStack_74 = pvVar43;
  pUStack_70 = pUVar44;
  pPStack_6c = pPVar45;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pcVar29 = pRVar13->vUI;
  }
  if (pRVar13 != (Res2DManager *)0x0 && pcVar29 != (char *)0x0) {
    if (*(uint *)(pcVar29 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pNVar37 = *(NetStatisticsUIForCTFTDM **)(pcVar29 + 0x4c);
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 != (Res2DManager *)0x0) {
      pcVar29 = pRVar13->vUI;
    }
    unaff_r8 = pNVar37;
    if (pRVar13 != (Res2DManager *)0x0 && pcVar29 != (char *)0x0) {
      pvVar18 = extraout_r2_04;
      if (*(uint *)(pcVar29 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar18 = extraout_r2_05;
      }
      ui = *(UnitUI **)(pcVar29 + 0x7c);
      pNVar14 = GetPlayers(__this,false,pvVar18);
      unaff_r11 = (NetStatisticsUIForCTFTDM *)&pvStack_78;
      if (pNVar14 != (NetStatisticsUIForCTFTDM *)0x0) {
        func_0x00e97d5c(&pUStack_68,0x14);
        (*pNStack_64->klass)(pUStack_68);
        if (pNVar37 != (NetStatisticsUIForCTFTDM *)0x0) {
          unaff_r10 = (NetStatisticsUIForCTFTDM *)0x0;
          UVar42 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_148 + 0x10),(int)pNVar37,0,10,(void *)0x26);
          pvStack_78 = (void *)auStack_148._16_4_;
          pvStack_74 = pvStack_134;
          pUStack_70 = pUStack_130;
          pPStack_6c = pPStack_12c;
          UnityEngine.Rect::get_height(UVar42,(NetStatisticsUIForCTFTDM *)&pvStack_78);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_148,(int)pNVar37,0,10,(void *)0x18);
          puVar5 = PTR_DAT_0127f5a0;
          puVar28 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc0000000c0000000,2);
          unaff_d10 = 0;
          pNVar38 = (NetStatisticsUIForCTFTDM *)0x0;
          lStack_88 = auStack_148._0_8_;
          uStack_80 = auStack_148._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x42700000);
          do {
            uVar47 = func_0x00e919f4(*(undefined4 *)puVar5);
            __this_02 = (NetStatisticsUIForCTFTDM *)uVar47;
            NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,
                       (void *)((ulonglong)uVar47 >> 0x20));
            func_0x00e97d5c(&pUStack_68,0x14,pNVar14);
            pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68);
            UVar42.m_YMin = (float)extraout_var._0_4_;
            UVar42.m_Width = (float)extraout_var._4_4_;
            UVar42.m_Height = (float)extraout_var._8_4_;
            UVar42.m_XMin = extraout_s0;
            unaff_r8 = pNVar38;
            unaff_r11 = __this_02;
            if ((int)pNVar38 < (int)pPVar15) {
              pPVar33 = __this->player;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar38);
              UVar42.m_YMin = (float)extraout_var_00._0_4_;
              UVar42.m_Width = (float)extraout_var_00._4_4_;
              UVar42.m_Height = (float)extraout_var_00._8_4_;
              UVar42.m_XMin = extraout_s0_00;
              if (pPVar33 != pPVar15) goto LAB_002507c0;
              if ((__this_02 == (NetStatisticsUIForCTFTDM *)0x0) ||
                 (__this_02->facebookImg == (UIClickButton *)0x0)) break;
              UIImage::AddObject((UIImage *)__this_02->facebookImg,(UnitUI *)pNVar37,10,0x27,
                                 (void *)0x0);
              bVar7 = true;
            }
            else {
LAB_002507c0:
              if (__this_02 != (NetStatisticsUIForCTFTDM *)0x0) {
                pPVar15 = (Player *)__this_02->facebookImg;
              }
              if (__this_02 == (NetStatisticsUIForCTFTDM *)0x0 || pPVar15 == (Player *)0x0) break;
              bVar7 = false;
              UIImage::AddObject((UIImage *)pPVar15,(UnitUI *)pNVar37,10,0x26,(void *)0x0);
            }
            unaff_r10 = pNVar38;
            if (__this_02 == (NetStatisticsUIForCTFTDM *)0x0) break;
            __this_11 = __this_02->facebookImg;
            __this_12.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_78);
            __this_12.m_YMin = (float)extraout_var_01._0_4_;
            __this_12.m_Width = (float)extraout_var_01._4_4_;
            __this_12.m_Height = (float)extraout_var_01._8_4_;
            __this_13.m_XMin = UnityEngine.Rect::get_y(__this_12,&pvStack_78);
            __this_13.m_YMin = (float)extraout_var_02._0_4_;
            __this_13.m_Width = (float)extraout_var_02._4_4_;
            __this_13.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),unaff_d10,2,0x20);
            __this_14.m_XMin = UnityEngine.Rect::get_width(__this_13,&pvStack_78);
            __this_14.m_YMin = (float)extraout_var_03._0_4_;
            __this_14.m_Width = (float)extraout_var_03._4_4_;
            __this_14.m_Height = (float)extraout_var_03._8_4_;
            __this_15.m_XMin = UnityEngine.Rect::get_height(__this_14,&pvStack_78);
            __this_15.m_YMin = (float)extraout_var_04._0_4_;
            __this_15.m_Width = (float)extraout_var_04._4_4_;
            __this_15.m_Height = (float)extraout_var_04._8_4_;
            pvStack_158 = pvVar9;
            pvStack_154 = pvVar43;
            pUStack_150 = pUVar44;
            pPStack_14c = pPVar45;
            UnityEngine.Rect::_ctor(__this_15,left,top,width,height,&pvStack_158);
            unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
            if (__this_11 == (UIClickButton *)0x0) break;
            UIImage::set_Rect((UIImage *)__this_11,__this_15,pvStack_158);
            if (__this_02->rankingTitleImg == (UIImage *)0x0) break;
            UIImage::AddObject(__this_02->rankingTitleImg,(UnitUI *)pNVar37,10,
                               (int)&pNVar38->statisticsImg,(void *)0x0);
            pUVar30 = __this_02->rankingTitleImg;
            __this_16.m_XMin = UnityEngine.Rect::get_x(__this_15,&lStack_88);
            __this_16.m_YMin = (float)extraout_var_05._0_4_;
            __this_16.m_Width = (float)extraout_var_05._4_4_;
            __this_16.m_Height = (float)extraout_var_05._8_4_;
            __this_17.m_XMin = UnityEngine.Rect::get_y(__this_16,&pvStack_78);
            __this_17.m_YMin = (float)extraout_var_06._0_4_;
            __this_17.m_Width = (float)extraout_var_06._4_4_;
            __this_17.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),unaff_d10,2,0x20);
            __this_18.m_XMin = UnityEngine.Rect::get_width(__this_17,&lStack_88);
            __this_18.m_YMin = (float)extraout_var_07._0_4_;
            __this_18.m_Width = (float)extraout_var_07._4_4_;
            __this_18.m_Height = (float)extraout_var_07._8_4_;
            __this_19.m_XMin = UnityEngine.Rect::get_height(__this_18,&pvStack_78);
            __this_19.m_YMin = (float)extraout_var_08._0_4_;
            __this_19.m_Width = (float)extraout_var_08._4_4_;
            __this_19.m_Height = (float)extraout_var_08._8_4_;
            pvStack_168 = pvVar9;
            pvStack_164 = pvVar43;
            pUStack_160 = pUVar44;
            pPStack_15c = pPVar45;
            UnityEngine.Rect::_ctor(__this_19,left_00,top_00,width_00,height_00,&pvStack_168);
            unaff_r8 = extraout_r0_04;
            if (pUVar30 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar30,__this_19,pvStack_168);
            func_0x00e97d5c(&pUStack_68,0x14,pNVar14);
            iVar16 = (*pNStack_64->klass)(pUStack_68);
            fVar41 = extraout_s0_01;
            if ((int)pNVar38 < iVar16) {
              pUVar30 = __this_02->ipadImg;
              func_0x00e97d5c((NetStatisticsUIForCTFTDM *)&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar38);
              __this_20.m_YMin = (float)extraout_var_09._0_4_;
              __this_20.m_Width = (float)extraout_var_09._4_4_;
              __this_20.m_Height = (float)extraout_var_09._8_4_;
              __this_20.m_XMin = extraout_s0_02;
              unaff_r8 = pNVar38;
              unaff_r11 = pNVar14;
              if (pPVar15 == (Player *)0x0) break;
              bVar6 = Player::GetSeatID(pPVar15,(void *)0x0);
              unaff_r11 = (NetStatisticsUIForCTFTDM *)&pUStack_68;
              if (pUVar30 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar30,ui,1,(uint)bVar6,(void *)0x0);
              pUVar30 = __this_02->ipadImg;
              __this_21.m_XMin = UnityEngine.Rect::get_x(__this_20,&lStack_88);
              __this_21.m_YMin = (float)extraout_var_10._0_4_;
              __this_21.m_Width = (float)extraout_var_10._4_4_;
              __this_21.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d11,2);
              __this_22.m_XMin = UnityEngine.Rect::get_y(__this_21,&pvStack_78);
              __this_22.m_YMin = (float)extraout_var_11._0_4_;
              __this_22.m_Width = (float)extraout_var_11._4_4_;
              __this_22.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),unaff_d10,2,0x20);
              __this_23.m_XMin = UnityEngine.Rect::get_height(__this_22,&pvStack_78);
              __this_23.m_YMin = (float)extraout_var_12._0_4_;
              __this_23.m_Width = (float)extraout_var_12._4_4_;
              __this_23.m_Height = (float)extraout_var_12._8_4_;
              pvStack_178 = pvVar9;
              pvStack_174 = pvVar43;
              pUStack_170 = pUVar44;
              pPStack_16c = pPVar45;
              UnityEngine.Rect::_ctor(__this_23,left_01,top_01,width_01,height_01,&pvStack_178);
              unaff_r10 = extraout_r0_08;
              if (pUVar30 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar30,__this_23,pvStack_178);
              pUVar30 = __this_02->ipadImg;
              iVar16 = *(int *)puVar28;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                __this_23.m_XMin = (float)func_0x00e97f1c();
                __this_23.m_YMin = (float)extraout_var_13._0_4_;
                __this_23.m_Width = (float)extraout_var_13._4_4_;
                __this_23.m_Height = (float)extraout_var_13._8_4_;
                iVar16 = *(int *)puVar28;
              }
              iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 600);
              unaff_r10 = pNVar37;
              if (iVar16 == 0) break;
              if (*(uint *)(iVar16 + 0xc) < 2) {
                func_0x00e89b48();
                __this_23.m_XMin = (float)func_0x00e89944();
                __this_23.m_YMin = (float)extraout_var_14._0_4_;
                __this_23.m_Width = (float)extraout_var_14._4_4_;
                __this_23.m_Height = (float)extraout_var_14._8_4_;
              }
              if (pUVar30 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar30,(UnityEngine_Color)__this_23,*(void **)(iVar16 + 0x20));
              if ((UINumeric *)__this_02->secureFlagsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->secureFlagsTitleImg,1,(void *)0x0);
              pUVar31 = (UINumeric *)__this_02->secureFlagsTitleImg;
              func_0x00e97d5c((NetStatisticsUIForCTFTDM *)&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar38);
              if (pPVar15 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0);
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar18 = (void *)PlayerVSStatistics::get_SecureFlags(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar18,(int)pvVar18,method_04);
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar31,(UnitUI *)pNVar37,4,pSVar19,(void *)0x0);
              if (__this->secureFlagsTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForCTFTDM *)__this_02->secureFlagsTitleImg;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_198 + 0x10),__this->secureFlagsTitleImg
                                        );
              pvStack_98 = (void *)auStack_198._16_4_;
              pvStack_94 = pvStack_184;
              pUStack_90 = pUStack_180;
              pPStack_8c = pPStack_17c;
              __this_24.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_98);
              __this_24.m_YMin = (float)extraout_var_15._0_4_;
              __this_24.m_Width = (float)extraout_var_15._4_4_;
              __this_24.m_Height = (float)extraout_var_15._8_4_;
              UnityEngine.Rect::get_y(__this_24,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              unaff_r8 = (NetStatisticsUIForCTFTDM *)&pvStack_78;
              unaff_r11 = __this_02;
              if (__this->secureFlagsTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_09,extraout_r0_09);
              UVar42 = UIImage::get_Rect((UIImage *)auStack_198,__this->secureFlagsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_a8 = (void *)auStack_198._0_4_;
              pvStack_a4 = (void *)auStack_198._4_4_;
              pUStack_a0 = (UIStateManager *)auStack_198._8_4_;
              pPStack_9c = (Player *)auStack_198._12_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_width(UVar42,&pvStack_a8);
              __this_25.m_YMin = (float)extraout_var_16._0_4_;
              __this_25.m_Width = (float)extraout_var_16._4_4_;
              __this_25.m_Height = (float)extraout_var_16._8_4_;
              __this_26.m_XMin =
                   UnityEngine.Rect::get_height(__this_25,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_26.m_YMin = (float)extraout_var_17._0_4_;
              __this_26.m_Width = (float)extraout_var_17._4_4_;
              __this_26.m_Height = (float)extraout_var_17._8_4_;
              pvStack_1a8 = pvVar9;
              pvStack_1a4 = pvVar43;
              pUStack_1a0 = pUVar44;
              pPStack_19c = pPVar45;
              UnityEngine.Rect::_ctor(__this_26,left_02,top_02,width_02,height_02,&pvStack_1a8);
              if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_26,pvStack_1a8);
              unaff_r10 = (NetStatisticsUIForCTFTDM *)0x0;
              if ((UINumeric *)__this_02->assistFlagsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->assistFlagsTitleImg,1,(void *)0x0);
              pUVar31 = (UINumeric *)__this_02->assistFlagsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar38);
              if (pPVar15 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0);
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar18 = (void *)PlayerVSStatistics::get_AssistFlags(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar18,(int)pvVar18,method_05);
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar31,(UnitUI *)pNVar37,3,pSVar19,(void *)0x0);
              if (__this->assistFlagsTitleImg == (UIImage *)0x0) break;
              pUVar31 = (UINumeric *)__this_02->assistFlagsTitleImg;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_1c8 + 0x10),__this->assistFlagsTitleImg
                                        );
              pvStack_b8 = (void *)auStack_1c8._16_4_;
              pvStack_b4 = pvStack_1b4;
              pUStack_b0 = pUStack_1b0;
              pPStack_ac = pPStack_1ac;
              __this_27.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_b8);
              __this_27.m_YMin = (float)extraout_var_18._0_4_;
              __this_27.m_Width = (float)extraout_var_18._4_4_;
              __this_27.m_Height = (float)extraout_var_18._8_4_;
              UnityEngine.Rect::get_y(__this_27,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              unaff_r10 = __this;
              unaff_r11 = (NetStatisticsUIForCTFTDM *)&pvStack_78;
              if (__this->assistFlagsTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_10,extraout_r0_10);
              UVar42 = UIImage::get_Rect((UIImage *)auStack_1c8,__this->assistFlagsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_c8 = (void *)auStack_1c8._0_4_;
              pvStack_c4 = (void *)auStack_1c8._4_4_;
              pUStack_c0 = (UIStateManager *)auStack_1c8._8_4_;
              pPStack_bc = (Player *)auStack_1c8._12_4_;
              __this_28.m_XMin = UnityEngine.Rect::get_width(UVar42,&pvStack_c8);
              __this_28.m_YMin = (float)extraout_var_19._0_4_;
              __this_28.m_Width = (float)extraout_var_19._4_4_;
              __this_28.m_Height = (float)extraout_var_19._8_4_;
              __this_29.m_XMin =
                   UnityEngine.Rect::get_height(__this_28,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_29.m_YMin = (float)extraout_var_20._0_4_;
              __this_29.m_Width = (float)extraout_var_20._4_4_;
              __this_29.m_Height = (float)extraout_var_20._8_4_;
              pvStack_1d8 = pvVar9;
              pvStack_1d4 = pvVar43;
              pUStack_1d0 = pUVar44;
              pPStack_1cc = pPVar45;
              UnityEngine.Rect::_ctor(__this_29,left_03,top_03,width_03,height_03,&pvStack_1d8);
              unaff_r8 = extraout_r0_11;
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar31,__this_29,pvStack_1d8);
              unaff_r8 = __this;
              if ((UINumeric *)__this_02->killsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->killsTitleImg,1,(void *)0x0);
              pUVar31 = (UINumeric *)__this_02->killsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar38);
              if ((pPVar15 == (Player *)0x0) ||
                 (pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0),
                 pPVar17 == (PlayerVSStatistics *)0x0)) break;
              pvVar18 = (void *)PlayerVSStatistics::get_Kills(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar18,(int)pvVar18,method_06);
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar31,(UnitUI *)pNVar37,4,pSVar19,(void *)0x0);
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForCTFTDM *)__this_02->killsTitleImg;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_1f8 + 0x10),__this->killsTitleImg);
              pvStack_d8 = (void *)auStack_1f8._16_4_;
              pvStack_d4 = pvStack_1e4;
              pUStack_d0 = pUStack_1e0;
              pPStack_cc = pPStack_1dc;
              __this_30.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_d8);
              __this_30.m_YMin = (float)extraout_var_21._0_4_;
              __this_30.m_Width = (float)extraout_var_21._4_4_;
              __this_30.m_Height = (float)extraout_var_21._8_4_;
              UnityEngine.Rect::get_y(__this_30,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              unaff_r11 = __this;
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_12,extraout_r0_12);
              UVar42 = UIImage::get_Rect((UIImage *)auStack_1f8,__this->killsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_e8 = (void *)auStack_1f8._0_4_;
              pvStack_e4 = (void *)auStack_1f8._4_4_;
              pUStack_e0 = (UIStateManager *)auStack_1f8._8_4_;
              pPStack_dc = (Player *)auStack_1f8._12_4_;
              __this_31.m_XMin = UnityEngine.Rect::get_width(UVar42,&pvStack_e8);
              __this_31.m_YMin = (float)extraout_var_22._0_4_;
              __this_31.m_Width = (float)extraout_var_22._4_4_;
              __this_31.m_Height = (float)extraout_var_22._8_4_;
              __this_32.m_XMin =
                   UnityEngine.Rect::get_height(__this_31,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_32.m_YMin = (float)extraout_var_23._0_4_;
              __this_32.m_Width = (float)extraout_var_23._4_4_;
              __this_32.m_Height = (float)extraout_var_23._8_4_;
              pvStack_208 = pvVar9;
              pvStack_204 = pvVar43;
              pUStack_200 = pUVar44;
              pPStack_1fc = pPVar45;
              UnityEngine.Rect::_ctor(__this_32,left_04,top_04,width_04,height_04,&pvStack_208);
              unaff_r8 = extraout_r0_13;
              if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
              unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_32,pvStack_208);
              if ((UINumeric *)__this_02->scoreTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->scoreTitleImg,1,(void *)0x0);
              pUVar31 = (UINumeric *)__this_02->scoreTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar14);
              pl = (NetStatisticsUIForCTFTDM *)(*pNStack_64->klass)(pUStack_68,pNVar38);
              pvVar18 = (void *)GetTotalScore(pl,(Player *)pl,method_07);
              pSVar19 = UIConstant::FormatNum(pvVar18,(int)pvVar18,method_08);
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar31,(UnitUI *)pNVar37,3,pSVar19,(void *)0x0);
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForCTFTDM *)__this_02->scoreTitleImg;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_228 + 0x10),__this->scoreTitleImg);
              pvStack_f8 = (void *)auStack_228._16_4_;
              pvStack_f4 = pvStack_214;
              pUStack_f0 = pUStack_210;
              pPStack_ec = pPStack_20c;
              __this_33.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_f8);
              __this_33.m_YMin = (float)extraout_var_24._0_4_;
              __this_33.m_Width = (float)extraout_var_24._4_4_;
              __this_33.m_Height = (float)extraout_var_24._8_4_;
              UnityEngine.Rect::get_y(__this_33,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_14,extraout_r0_14);
              UVar42 = UIImage::get_Rect((UIImage *)auStack_228,__this->scoreTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_108 = (void *)auStack_228._0_4_;
              pvStack_104 = (void *)auStack_228._4_4_;
              pUStack_100 = (UIStateManager *)auStack_228._8_4_;
              pPStack_fc = (Player *)auStack_228._12_4_;
              __this_34.m_XMin = UnityEngine.Rect::get_width(UVar42,&pvStack_108);
              __this_34.m_YMin = (float)extraout_var_25._0_4_;
              __this_34.m_Width = (float)extraout_var_25._4_4_;
              __this_34.m_Height = (float)extraout_var_25._8_4_;
              __this_35.m_XMin =
                   UnityEngine.Rect::get_height(__this_34,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_35.m_YMin = (float)extraout_var_26._0_4_;
              __this_35.m_Width = (float)extraout_var_26._4_4_;
              __this_35.m_Height = (float)extraout_var_26._8_4_;
              pvStack_238 = pvVar9;
              pvStack_234 = pvVar43;
              pUStack_230 = pUVar44;
              pPStack_22c = pPVar45;
              UnityEngine.Rect::_ctor(__this_35,left_05,top_05,width_05,height_05,&pvStack_238);
              unaff_r8 = extraout_r0_15;
              if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_35,pvStack_238);
              unaff_r10 = (NetStatisticsUIForCTFTDM *)0x0;
              unaff_r8 = __this;
              unaff_r11 = (NetStatisticsUIForCTFTDM *)&pUStack_68;
              if ((UINumeric *)__this_02->cashTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->cashTitleImg,1,(void *)0x0);
              unaff_r11 = (NetStatisticsUIForCTFTDM *)__this_02->cashTitleImg;
              func_0x00e97d5c((NetStatisticsUIForCTFTDM *)&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar38);
              if (pPVar15 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0);
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar18 = (void *)PlayerVSStatistics::get_CashReward(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar18,(int)pvVar18,method_09);
              if (unaff_r11 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r11,(UnitUI *)pNVar37,3,pSVar19,(void *)0x0);
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              unaff_r11 = (NetStatisticsUIForCTFTDM *)__this_02->cashTitleImg;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_258 + 0x10),__this->cashTitleImg);
              pvStack_118 = (void *)auStack_258._16_4_;
              pvStack_114 = pvStack_244;
              pUStack_110 = pUStack_240;
              pPStack_10c = pPStack_23c;
              __this_36.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_118);
              __this_36.m_YMin = (float)extraout_var_27._0_4_;
              __this_36.m_Width = (float)extraout_var_27._4_4_;
              __this_36.m_Height = (float)extraout_var_27._8_4_;
              UnityEngine.Rect::get_y(__this_36,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              unaff_r10 = __this;
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_16,extraout_r0_16);
              UVar42 = UIImage::get_Rect((UIImage *)auStack_258,__this->cashTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_128 = auStack_258._0_8_;
              uStack_120 = auStack_258._8_8_;
              __this_37.m_XMin = UnityEngine.Rect::get_width(UVar42,&lStack_128);
              __this_37.m_YMin = (float)extraout_var_28._0_4_;
              __this_37.m_Width = (float)extraout_var_28._4_4_;
              __this_37.m_Height = (float)extraout_var_28._8_4_;
              __this_38.m_XMin =
                   UnityEngine.Rect::get_height(__this_37,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_38.m_YMin = (float)extraout_var_29._0_4_;
              __this_38.m_Width = (float)extraout_var_29._4_4_;
              __this_38.m_Height = (float)extraout_var_29._8_4_;
              pvStack_268 = pvVar9;
              pvStack_264 = pvVar43;
              pUStack_260 = pUVar44;
              pPStack_25c = pPVar45;
              UnityEngine.Rect::_ctor(__this_38,left_06,top_06,width_06,height_06,&pvStack_268);
              unaff_r8 = extraout_r0_17;
              if (unaff_r11 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r11,__this_38,pvStack_268);
              fVar41 = __this_38.m_XMin;
            }
            if (!bVar7) {
              NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,fVar41,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_02,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_68,0xe,__this_02);
            (*pNStack_64->klass)(pUStack_68);
            Add(__this,(NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,method_10);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pNVar38 = (NetStatisticsUIForCTFTDM *)((int)&pNVar38->klass + 1);
            if (3 < (int)pNVar38) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar47 = func_0x00e899f0();
  cVar8 = cRam0141eb58;
  iStack_3fc = (int)((ulonglong)uVar47 >> 0x20);
  __this_09 = (undefined4 *)uVar47;
  uStack_314 = 0x250f6f;
  puStack_37c = (undefined1 *)&pPStack_400;
  puStack_38c = PTR____gxx_personality_sj0_0127c070;
  puStack_388 = &UNK_0125b994;
  puStack_380 = &UNK_002511dd;
  ppuStack_384 = &puStack_318;
  pvStack_370 = pvVar9;
  pvStack_36c = pvVar43;
  pUStack_368 = pUVar44;
  pPStack_364 = pPVar45;
  uStack_360 = unaff_d10;
  uStack_358 = unaff_d11;
  uStack_350 = unaff_d12;
  uStack_348 = unaff_d13;
  uStack_340 = unaff_d14;
  puStack_318 = auStack_58 + 0x50;
  __Unwind_SjLj_Register(auStack_3a4);
  if (cVar8 == '\0') {
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar12;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar12;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar12;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar12;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar12;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar12;
    cRam0141eb58 = '\x01';
  }
  puVar34 = &uStack_3d0;
  uVar12 = 0xffffffff;
  uStack_3d0 = 0;
  uStack_3cc = 0;
  uStack_3c8 = 0;
  uStack_3c4 = 0;
  puStack_3a0 = (undefined4 *)0xffffffff;
  pvStack_3a8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_3a0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_3a8,*(void **)PTR_DAT_0127df04);
  puVar2 = __this_09 + 0xd;
  if ((void *)*puVar2 == (void *)0x0) {
    puStack_3a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_09 = &uStack_3e0;
    puStack_3a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_09,(void *)*puVar2);
    uStack_3d0 = uStack_3e0;
    uStack_3cc = uStack_3dc;
    uStack_3c8 = uStack_3d8;
    uStack_3c4 = uStack_3d4;
    puStack_3f4 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_3f8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_3a0 = (undefined4 *)0xb;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_3d0,(void *)*puStack_3f4);
      if (!bVar7) break;
      puStack_3a0 = (undefined4 *)0xc;
      pPVar15 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_3d0,(void *)*puStack_3f8);
      if (iStack_3fc == 0) {
        if (pPVar15 == (Player *)0x0) {
          puStack_3a0 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar15 = extraout_r2_07;
        }
        puStack_3a0 = (undefined4 *)0x7;
        pPStack_400 = pPVar15;
        bVar6 = Player::GetSeatID(pPVar15,(void *)0x0);
        if (3 < bVar6) {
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
        if (pPVar15 == (Player *)0x0) {
          puStack_3a0 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar15 = extraout_r2_06;
        }
        puStack_3a0 = (undefined4 *)0x2;
        pPStack_400 = pPVar15;
        bVar6 = Player::GetSeatID(pPVar15,(void *)0x0);
        if (bVar6 < 4) {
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
    unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
    uVar12 = 1;
    uStack_3f0 = CONCAT44(uStack_3cc,uStack_3d0);
    auVar3._8_4_ = uStack_3c8;
    auVar3._0_8_ = uStack_3f0;
    auVar3._12_4_ = uStack_3c4;
    puVar34 = (undefined4 *)0xffffffff;
    uStack_3e8 = auVar3._8_8_;
    puStack_3a0 = (undefined4 *)0xffffffff;
    iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar16 != 0) {
      puStack_3a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_3b0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_3a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_3ac)(uStack_3b0);
      __Unwind_SjLj_Unregister(auStack_3a4);
      return;
    }
  }
  puStack_3a0 = puVar34;
  func_0x00e899f0();
  puStack_3a0 = (undefined4 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStack_3a0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_404 = 0x2512b7;
  pcVar29 = &cRam0141eb70;
  puStack_414 = __this_09;
  uStack_410 = uVar12;
  puStack_40c = puVar34;
  ppuStack_408 = &puStack_318;
  if (cRam0141eb70 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd,(Player *)auStack_58,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb70 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar20 != (GameApp *)0x0) &&
     (pGVar21 = GameApp::GetGameWorld(pGVar20,(void *)0x0), pGVar21 != (GameWorld *)0x0)) {
    bVar7 = GameWorld::get_Exit(pGVar21,(void *)0x0);
    puVar34 = (undefined4 *)(uint)bVar7;
    if (((Player *)auStack_58 != (Player *)0x0) &&
       (pPVar17 = Player::get_VSStatistics((Player *)auStack_58,(void *)0x0),
       pPVar17 != (PlayerVSStatistics *)0x0)) {
      pcVar29 = (char *)PlayerVSStatistics::get_Score(pPVar17,(void *)0x0);
      if (puVar34 != (undefined4 *)0x0) {
        return;
      }
      pPVar17 = Player::get_VSStatistics((Player *)auStack_58,(void *)0x0);
      if (pPVar17 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::get_Bonus(pPVar17,(void *)0x0);
        return;
      }
    }
  }
  uVar47 = func_0x00e899f0();
  __this_08 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar47 >> 0x20);
  score = (char *)uVar47;
  uStack_418 = 0x25135d;
  pPStack_424 = (Player *)auStack_58;
  pcStack_420 = pcVar29;
  pppuStack_41c = &ppuStack_408;
  if ((__this_08 != (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetParentEx(__this_08,__this_08),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_42c,0x16);
    (*(code *)*puStack_428)(uStack_42c,__this_08);
    return;
  }
  pcVar22 = (char *)func_0x00e899f0();
  uStack_430 = 0x25138d;
  pcVar29 = &cRam0141eb5c;
  pNStack_44c = unaff_r8;
  pNStack_448 = unaff_r10;
  pNStack_444 = unaff_r11;
  puStack_438 = puVar34;
  ppppuStack_434 = &pppuStack_41c;
  if (cRam0141eb5c == '\0') {
    pNStack_440 = __this_08;
    pcStack_43c = score;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    uVar47 = CONCAT44(pNStack_440,pcStack_43c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141eb5c = '\x01';
  }
  pNStack_440 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar47 >> 0x20);
  pcStack_43c = (char *)uVar47;
  uStack_458 = 0;
  uStack_45c = 0;
  cVar8 = pcVar22[0x2c];
  if (cVar8 == '\x02') {
    if (pcVar22[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar47 = CONCAT44(pNStack_440,pcStack_43c);
      }
      pNStack_440 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar47 >> 0x20);
      pcStack_43c = (char *)uVar47;
      unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
      System.DateTime::get_Now(&SStack_468,(void *)0x0,(void *)0x0);
      pcVar29 = *(char **)(pcVar22 + 0x74);
      d1.kind = SStack_468.kind;
      d1.ticks._ticks = SStack_468.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_470,(void *)0x0,d1,*(System_DateTime *)(pcVar22 + 0x6c),(void *)0x0);
      uStack_458 = SStack_470._ticks._4_4_;
      uStack_45c = (undefined4)SStack_470._ticks;
      pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar13 != (Res2DManager *)0x0) {
        pcVar29 = pRVar13->vUI;
      }
      score = (char *)SStack_468.kind;
      if (pRVar13 == (Res2DManager *)0x0 || pcVar29 == (char *)0x0) goto LAB_002517d8;
      pvVar18 = extraout_r2_08;
      if (*(int *)(pcVar29 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar18 = extraout_r2_09;
      }
      unaff_r8 = *(NetStatisticsUIForCTFTDM **)(pcVar29 + 0x10);
      if (unaff_r8 != (NetStatisticsUIForCTFTDM *)0x0) {
        __this_42._ticks._4_4_ = 0;
        __this_42._ticks._0_4_ = &uStack_45c;
        System.TimeSpan::get_TotalSeconds(__this_42,pvVar18);
        puVar28 = PTR_DAT_0127ee7c;
        iVar16 = *(int *)PTR_DAT_0127ee7c;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)puVar28;
        }
        unaff_r10 = (NetStatisticsUIForCTFTDM *)
                    UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_42._ticks._4_4_,extraout_r0_18),
                               **(int **)(iVar16 + 0x50),(void *)0x0);
        pUVar31 = *(UINumeric **)(pcVar22 + 100);
        iVar16 = **(int **)(*(int *)puVar28 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar19 = System.Convert::ToString((void *)0x0,iVar16 - (int)unaff_r10,(void *)0x0);
        pcVar29 = (char *)0x0;
        if (pUVar31 == (UINumeric *)0x0) goto LAB_002517d8;
        UINumeric::SetNumeric(pUVar31,(UnitUI *)unaff_r8,0,pSVar19,(void *)0x0);
        pvVar18 = extraout_r2_10;
      }
      __this_43._ticks._4_4_ = 0;
      __this_43._ticks._0_4_ = &uStack_45c;
      System.TimeSpan::get_TotalSeconds(__this_43,pvVar18);
      pcVar29 = PTR_DAT_0127ee7c;
      iVar16 = *(int *)PTR_DAT_0127ee7c;
      pvVar18 = (void *)(uint)*(byte *)(iVar16 + 0xad);
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
         (pvVar18 = *(void **)(iVar16 + 0x60), pvVar18 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)pcVar29;
        pvVar18 = extraout_r1_01;
      }
      uVar47 = CONCAT44(pNStack_440,pcStack_43c);
      dVar46 = (double)VectorSignedToFloat((*(NetStatisticsUIForCTFTDM **)(iVar16 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_43._ticks._4_4_;
      unaff_r8 = extraout_r0_19;
      if (dVar46 <= (double)CONCAT44(__this_43._ticks._4_4_,extraout_r0_19)) {
        RestartGame(*(NetStatisticsUIForCTFTDM **)(iVar16 + 0x50),pvVar18);
        uVar47 = CONCAT44(pNStack_440,pcStack_43c);
        pcVar22[0x78] = '\0';
      }
    }
    pNStack_440 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar47 >> 0x20);
    pcStack_43c = (char *)uVar47;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar47 = CONCAT44(pNStack_440,pcStack_43c);
    }
    pNStack_440 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar47 >> 0x20);
    pcStack_43c = (char *)uVar47;
    pvVar18 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar18 != (void *)0x0) {
      unaff_r11 = (NetStatisticsUIForCTFTDM *)((int)pvVar18 + 0x2c);
      unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
      do {
        if ((int)*(NetStatisticsUIForCTFTDM **)((int)pvVar18 + 0xc) <= (int)unaff_r8) {
          return;
        }
        if (*(NetStatisticsUIForCTFTDM **)((int)pvVar18 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar22 + 8) == 0) break;
        auVar4 = *(undefined1 (*) [12])&unaff_r11[-1].field_0x5d;
        pvVar10 = unaff_r11->klass;
        pauVar1 = (undefined1 (*) [16])((int)&unaff_r11[-1].playerScore + 1);
        unaff_r10 = *(NetStatisticsUIForCTFTDM **)*pauVar1;
        pcVar29 = *(char **)((int)&unaff_r11[-1].m_time.ticks._ticks + 1);
        score = *(char **)((int)&unaff_r11[-1].m_time.ticks._ticks + 5);
        auVar3 = *pauVar1;
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar22 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar7) {
          iVar16 = *(int *)(pcVar22 + 8);
          __this_03 = (UIManager *)0x0;
          if (iVar16 != 0) {
            __this_03 = *(UIManager **)(iVar16 + 0x24);
          }
          if (iVar16 == 0 || __this_03 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar10;
          touch._12_16_ = auVar3;
          touch._0_12_ = auVar4;
          UIManager::HandleInput(__this_03,touch,(void *)0x0);
        }
        unaff_r11 = (NetStatisticsUIForCTFTDM *)&unaff_r11->shadowImg;
        unaff_r8 = (NetStatisticsUIForCTFTDM *)((int)&unaff_r8->klass + 1);
      } while( true );
    }
  }
  else if (cVar8 == '\x01') {
    func_0x00e97d5c(&uStack_454,10,pcVar22);
    (*(code *)*puStack_450)(uStack_454);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar20 != (GameApp *)0x0) {
      pUVar23 = GameApp::GetUserState(pGVar20,(void *)0x0);
      if (pUVar23 != (UserState *)0x0) {
        pcVar29 = UserState::GetBattleStates(pUVar23,(void *)0x0);
        if (pcVar29 != (char *)0x0) {
          if (*(uint *)(pcVar29 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = (NetStatisticsUIForCTFTDM *)
                     func_0x00239d48(*(undefined4 *)(pcVar29 + 0x14),*(undefined4 *)PTR_DAT_0127df5c
                                    );
          pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar20 != (GameApp *)0x0) {
            pGVar21 = GameApp::GetGameWorld(pGVar20,(void *)0x0);
            if (pGVar21 != (GameWorld *)0x0) {
              bVar7 = GameWorld::get_Exit(pGVar21,(void *)0x0);
              pcVar29 = (char *)(uint)bVar7;
              if (*(Player **)(pcVar22 + 0xc) != (Player *)0x0) {
                pPVar17 = Player::get_VSStatistics(*(Player **)(pcVar22 + 0xc),(void *)0x0);
                if (pPVar17 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar17,(void *)0x0);
                  if (pcVar29 == (char *)0x1) {
                    if (unaff_r8 != (NetStatisticsUIForCTFTDM *)0x0) {
LAB_002517bc:
                      TDMState::AddTotalScore((TDMState *)unaff_r8,(int)score,(void *)0x0);
                      pcVar22[0x5c] = '\0';
                      cVar8 = '\x02';
LAB_002517ca:
                      pcVar22[0x2c] = cVar8;
                      return;
                    }
                  }
                  else if (*(Player **)(pcVar22 + 0xc) != (Player *)0x0) {
                    pPVar17 = Player::get_VSStatistics(*(Player **)(pcVar22 + 0xc),(void *)0x0);
                    if (pPVar17 != (PlayerVSStatistics *)0x0) {
                      iVar16 = PlayerVSStatistics::get_Bonus(pPVar17,(void *)0x0);
                      if (unaff_r8 != (NetStatisticsUIForCTFTDM *)0x0) {
                        score = score + iVar16;
                        goto LAB_002517bc;
                      }
                    }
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
    if (cVar8 != '\0') {
      return;
    }
    pcVar22[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar47 = CONCAT44(pNStack_440,pcStack_43c);
    }
    pNStack_440 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar47 >> 0x20);
    pcStack_43c = (char *)uVar47;
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar20 != (GameApp *)0x0) {
      pGVar21 = GameApp::GetGameWorld(pGVar20,(void *)0x0);
      if (pGVar21 != (GameWorld *)0x0) {
        pLVar24 = GameWorld::GetPlayer(pGVar21,(void *)0x0);
        *(LocalPlayer **)(pcVar22 + 0xc) = pLVar24;
        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar20 != (GameApp *)0x0) {
          pUVar23 = GameApp::GetUserState(pGVar20,(void *)0x0);
          *(UserState **)(pcVar22 + 0x10) = pUVar23;
          cVar8 = '\x01';
          goto LAB_002517ca;
        }
      }
    }
  }
LAB_002517d8:
  func_0x00e899f0();
  uStack_4a4 = 0x2517dd;
  ppcVar39 = &pcStack_4ac;
  __this_10 = (ReStartGameRequest *)&cRam0141eb64;
  pcStack_4ac = pcVar29;
  pppppuStack_4a8 = &ppppuStack_434;
  if (cRam0141eb64 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141eb64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar25 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar25 != (Lobby *)0x0) {
    bVar7 = Lobby::get_IsMasterPlayer(pLVar25,(void *)0x0);
    if (!bVar7) {
      return;
    }
    __this_10 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(__this_10,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 != (GameApp *)0x0) &&
       (pNVar26 = GameApp::GetNetworkManager(pGVar20,(void *)0x0), pNVar26 != (NetworkManager *)0x0)
       ) {
      pvVar18 = (void *)0x0;
      pcStack_4b0 = (code *)pcStack_4ac;
      __this_00 = pNVar26->sendPacketCache;
      pcStack_4ac = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar18 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_10,pvVar18);
      ppppppuStack_4b4 = (undefined1 ******)pcStack_4b0;
      pcStack_4b0 = (code *)pcStack_4ac;
      pcStack_4ac = pcVar22;
      pNStack_4c0 = unaff_r8;
      pNStack_4bc = unaff_r10;
      pNStack_4b8 = unaff_r11;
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
      puVar28 = PTR_DAT_0127e81c;
      uStack_4cc = 0;
      uStack_4d0 = 0;
      pNVar26->packetNum = pNVar26->packetNum + 1;
      iVar32 = pNVar26->byteNum;
      iVar16 = func_0x001a2a3c(__this_10,*(undefined4 *)puVar28);
      if (iVar16 != 0) {
        uVar12 = func_0x001a2a3c(__this_10,*(undefined4 *)puVar28);
        func_0x00e97d5c(&uStack_4c8,4,uVar12);
        iVar16 = (*(code *)*puStack_4c4)(uStack_4c8);
        if (iVar16 != 0) {
          if (*(uint *)(iVar16 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar28 = PTR_DAT_0127c1ec;
          pNVar26->byteNum = iVar32 + (uint)*(byte *)(iVar16 + 0x11) + 2;
          iVar16 = *(int *)puVar28;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_4dc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_4dc.kind;
          d1_00.ticks._ticks = SStack_4dc.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_4e4,(void *)0x0,d1_00,pNVar26->lastTime,(void *)0x0);
          uStack_4cc = SStack_4e4._ticks._4_4_;
          uStack_4d0 = (undefined4)SStack_4e4._ticks;
          __this_39._ticks._4_4_ = 0;
          __this_39._ticks._0_4_ = &uStack_4d0;
          System.TimeSpan::get_TotalSeconds(__this_39,method_01);
          puVar5 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_39._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar16 = pNVar26->packetNum;
          __this_40._ticks._4_4_ = 0;
          __this_40._ticks._0_4_ = &uStack_4d0;
          System.TimeSpan::get_TotalSeconds(__this_40,method_02);
          if (pGVar20 != (GameApp *)0x0) {
            uVar47 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
            pGVar20->AverageSendPacket =
                 (float)uVar47 / (float)(double)CONCAT44(__this_40._ticks._4_4_,extraout_r0_00);
            pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar16 = pNVar26->byteNum;
            __this_41._ticks._4_4_ = 0;
            __this_41._ticks._0_4_ = &uStack_4d0;
            System.TimeSpan::get_TotalSeconds(__this_41,method_03);
            if (pGVar20 != (GameApp *)0x0) {
              uVar47 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
              pGVar20->AverageSendByte =
                   (float)uVar47 / (float)(double)CONCAT44(__this_41._ticks._4_4_,extraout_r0_01);
              pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar20 != (GameApp *)0x0) {
                if (50.0 < pGVar20->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar20 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_4e8 = pGVar20->AverageSendPacket;
                  pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_4e8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar19 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar9,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
                }
                pNVar26->packetNum = 0;
                pNVar26->byteNum = 0;
                iVar16 = *(int *)puVar28;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_4f4,(void *)0x0,(void *)0x0);
                (pNVar26->lastTime).kind = SStack_4f4.kind;
                (pNVar26->lastTime).ticks._ticks = SStack_4f4.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar16 = -(int)extraout_r1;
      uStack_50c = 0x1a2943;
      puVar28 = extraout_r1;
      ppppppuStack_510 = &pppppuStack_4a8;
      if (cRam0141dd28 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        puVar28 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar16 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar16 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
          bVar7 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar16 + 0x38),puVar28);
          cVar8 = bVar7;
          if (!bVar7) {
            cVar8 = *(char *)(iVar16 + 0x40);
          }
          if (bVar7 || cVar8 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
            pvVar18 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar16 + 0x38),method_00);
            pvVar18 = (void *)func_0x001a2a3c(pvVar18,*(undefined4 *)PTR_DAT_0127e81c);
            cVar8 = cRam0141dd74;
            pvVar10 = *(void **)(iVar16 + 0x18);
            if (pvVar10 != (void *)0x0) {
              ppppppiStack_584 = (int ******)&ppppppuStack_510;
              puStack_57c = auStackY_660 + 0x80;
              puStack_58c = PTR____gxx_personality_sj0_0127c070;
              puStack_588 = &UNK_0125aa84;
              puStack_580 = &UNK_001a2d6d;
              pvStack_570 = pvVar9;
              pvStack_56c = pvVar43;
              pUStack_568 = pUVar44;
              pPStack_564 = pPVar45;
              uStack_560 = unaff_d10;
              uStack_558 = unaff_d11;
              uStack_550 = unaff_d12;
              uStack_548 = unaff_d13;
              uStack_540 = unaff_d14;
              __Unwind_SjLj_Register(auStack_5a4);
              if (cVar8 == '\0') {
                uStack_5a0 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar12;
                uStack_5a0 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar12;
                uStack_5a0 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                uStack_5a0 = 0xffffffff;
                uVar12 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar12;
                uStack_5a0 = 0xffffffff;
                uVar12 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar12;
              }
              if (pvVar18 == (void *)0x0) {
                uStack_5a0 = 1;
                func_0x00e899f0();
              }
              uStack_5a0 = 2;
              func_0x00e97d5c(&uStack_5b4,4,pvVar18);
              uStack_5a0 = 3;
              iVar16 = (*(code *)*puStack_5b0)(uStack_5b4);
              iVar32 = *(int *)((int)pvVar10 + 0x30);
              if (iVar32 == 0) {
                uStack_5a0 = 4;
                iVar32 = func_0x00e899f0();
                iVar16 = extraout_r2_00;
              }
              if (iVar16 == 0) {
                uStack_5a0 = 5;
                iVar32 = func_0x00e899f0();
                iVar16 = extraout_r2_01;
              }
              iVar11 = *(int *)(iVar32 + 0xc);
              pvVar9 = *(void **)PTR_DAT_0127e82c;
              uStack_5a0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_5a0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar10,pvVar9,(void *)0x0);
              iVar32 = *(int *)((int)pvVar10 + 0x30);
              if (iVar32 == 0) {
                uStack_5a0 = 8;
                func_0x00e899f0();
                iVar16 = extraout_r1_00;
                iVar32 = extraout_r2_02;
              }
              uVar47 = CONCAT44(iVar16,iVar11);
              if (iVar11 == 0) {
                uStack_5a0 = 9;
                uVar47 = func_0x00e899f0();
                iVar32 = extraout_r2_03;
              }
              pvVar9 = (void *)((ulonglong)uVar47 >> 0x20);
              uStack_5a0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar47,pvVar9,0,*(int *)((int)pvVar9 + 0xc),0,
                         __this_01,*(void **)(iVar32 + 0xc),(void *)0x0);
              uStack_5a0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar18,(void *)0x0);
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
  ppppppuStack_4b4 = &pppppuStack_4a8;
  pNStack_4bc = (NetStatisticsUIForCTFTDM *)__this_10;
  pNStack_4b8 = (NetStatisticsUIForCTFTDM *)score;
  if (cRam0141eb60 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb60 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar20 == (GameApp *)0x0) {
    pGVar20 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar20,(void *)0x0);
  pNVar37 = pNStack_4bc;
  pNVar14 = pNStack_4b8;
  ppppppuVar36 = ppppppuStack_4b4;
  pcVar40 = pcStack_4b0;
  do {
    ppcVar39[-1] = (char *)pcVar40;
    ppcVar39[-2] = (char *)ppppppuVar36;
    ppcVar39[-3] = pcVar22;
    ppcVar39[-4] = (char *)pNVar14;
    ppcVar39[-5] = (char *)pNVar37;
    pcVar29 = &cRam0141eb68;
    if (cRam0141eb68 == '\0') {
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
      cRam0141eb68 = '\x01';
    }
    puVar28 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_05 = __this_04;
    if (pGVar20 != (GameApp *)0x0) {
      pNVar26 = GameApp::GetNetworkManager(pGVar20,(void *)0x0);
      if (pNVar26 == (NetworkManager *)0x0) {
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar39 + -7,7);
          (**(code **)ppcVar39[-6])(ppcVar39[-7]);
LAB_00251ad2:
          ppuVar27 = &PTR_DAT_0127e700;
LAB_00251adc:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar27,(void *)0x0);
          return;
        }
      }
      else {
        bVar7 = NetworkManager::IsConnected(pNVar26,(void *)0x0);
        pcVar29 = (char *)(uint)bVar7;
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar39 + -7,7);
          (**(code **)ppcVar39[-6])(ppcVar39[-7]);
          if (pcVar29 != (char *)0x1) goto LAB_00251ad2;
          __this_05 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_05,(void *)0x0);
          iVar16 = *(int *)puVar28;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar20 != (GameApp *)0x0) {
            pNVar26 = GameApp::GetNetworkManager(pGVar20,(void *)0x0);
            if (pNVar26 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar26,__this_05,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar25 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar25 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar25,false,(void *)0x0);
                pLVar25 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar25 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar25,-1,(void *)0x0);
                  ppuVar27 = &PTR_DAT_0127ea10;
                  goto LAB_00251adc;
                }
              }
            }
          }
        }
      }
    }
    __this_04 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar39[-8] = (char *)(HandleEvent + 1);
    ppcVar39[-9] = (char *)(ppcVar39 + -2);
    ppcVar39[-10] = puVar28;
    ppcVar39[-0xb] = pcVar29;
    ppcVar39[-0xc] = (char *)__this_05;
    ppcVar39[-0xd] = (char *)unaff_r8;
    pvVar9 = extraout_r3_00;
    fVar41 = extraout_s0_03;
    lparam = extraout_s1;
    if (cRam0141eb6c == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      cRam0141eb6c = '\x01';
      pvVar9 = extraout_r3_01;
      fVar41 = extraout_s0_04;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_04,(UIControl *)control,command,fVar41,lparam,pvVar9);
    if (control == (NavigationBarUI *)__this_04->continueBtn) {
LAB_00251b7c:
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar35 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        __this_07 = (UIPanelX *)func_0x00e899f0();
        ppcVar39[-0x10] = (char *)(NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar39[-0x11] = (char *)(ppcVar39 + -9);
        ppcVar39[-0x12] = (char *)piVar35;
        ppcVar39[-0x13] = (char *)0x0;
        ppcVar39[-0x14] = &cRam0141eb6c;
        if (cRam0141eb74 == '\0') {
          uVar12 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
          uVar12 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar12;
          cRam0141eb74 = '\x01';
        }
        UIPanelX::_ctor(__this_07,(void *)0x0);
        puVar28 = PTR_DAT_0127d3a0;
        pUVar30 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar30,(void *)0x0);
        __this_07[1].klass = pUVar30;
        pUVar30 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar28);
        UIImage::_ctor(pUVar30,(void *)0x0);
        __this_07[1].m_Rect.m_Width = (float)pUVar30;
        pUVar30 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar28);
        UIImage::_ctor(pUVar30,(void *)0x0);
        __this_07[1].monitor = pUVar30;
        puVar28 = PTR_DAT_0127d3ac;
        pUVar31 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar31,(void *)0x0);
        __this_07[1].m_Parent = pUVar31;
        pUVar31 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar28);
        UINumeric::_ctor(pUVar31,(void *)0x0);
        __this_07[1].m_Id = (int)pUVar31;
        pUVar31 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar28);
        UINumeric::_ctor(pUVar31,(void *)0x0);
        __this_07[1].m_Rect.m_XMin = (float)pUVar31;
        pUVar31 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar28);
        UINumeric::_ctor(pUVar31,(void *)0x0);
        __this_07[1].m_Rect.m_YMin = (float)pUVar31;
        pUVar31 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar28);
        UINumeric::_ctor(pUVar31,(void *)0x0);
        __this_07[1].m_Rect.m_Height = (float)pUVar31;
        return;
      }
    }
    else {
      if (control != __this_04->navigationBar) {
        return;
      }
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar35 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00251b7c;
      }
    }
    AudioManager::PlaySound
              (__this_06,(System_String *)**(undefined4 **)(*piVar35 + 0x50),(void *)0x0);
    unaff_r8 = (NetStatisticsUIForCTFTDM *)ppcVar39[-0xd];
    pNVar37 = (NetStatisticsUIForCTFTDM *)ppcVar39[-0xc];
    pNVar14 = (NetStatisticsUIForCTFTDM *)ppcVar39[-0xb];
    pcVar22 = ppcVar39[-10];
    ppppppuVar36 = (undefined1 ******)ppcVar39[-9];
    pcVar40 = (code *)ppcVar39[-8];
    ppcVar39 = ppcVar39 + -7;
  } while( true );
}
