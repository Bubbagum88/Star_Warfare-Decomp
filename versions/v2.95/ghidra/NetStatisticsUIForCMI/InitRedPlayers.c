// NetStatisticsUIForCMI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForCMI__InitRedPlayers (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x246348

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCMI::InitRedPlayers(NetStatisticsUIForCMI *__this,void *method)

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
  NetStatisticsUIForCMI *pNVar14;
  undefined4 extraout_r0_02;
  NetStatisticsUIForCMI *__this_02;
  Player *pPVar15;
  undefined4 extraout_r0_03;
  NetStatisticsUIForCMI *extraout_r0_04;
  undefined4 extraout_r0_05;
  int iVar16;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  NetStatisticsUIForCMI *extraout_r0_08;
  PlayerVSStatistics *pPVar17;
  void *pvVar18;
  System_String *pSVar19;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  NetStatisticsUIForCMI *extraout_r0_11;
  undefined4 extraout_r0_12;
  NetStatisticsUIForCMI *extraout_r0_13;
  NetStatisticsUIForCMI *pl;
  undefined4 extraout_r0_14;
  NetStatisticsUIForCMI *extraout_r0_15;
  undefined4 extraout_r0_16;
  NetStatisticsUIForCMI *extraout_r0_17;
  GameApp *pGVar20;
  GameWorld *pGVar21;
  char *pcVar22;
  UserState *pUVar23;
  char *score;
  undefined4 extraout_r0_18;
  NetStatisticsUIForCMI *extraout_r0_19;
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
  NetStatisticsUIForCMI_UIPlayerScoreIcon *__this_08;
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
  uint extraout_r3;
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
  uint uVar35;
  int *piVar36;
  undefined1 ******ppppppuVar37;
  NetStatisticsUIForCMI *unaff_r8;
  NetStatisticsUIForCMI *pNVar38;
  NetStatisticsUIForCMI *pNVar39;
  NetStatisticsUIForCMI *unaff_r10;
  NetStatisticsUIForCMI *unaff_r11;
  char **ppcVar40;
  code *pcVar41;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar42;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  UnityEngine_Rect UVar43;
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
  void *pvVar44;
  UIStateManager *pUVar45;
  Player *pPVar46;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar47;
  System_TimeSpan __this_39;
  System_TimeSpan __this_40;
  System_TimeSpan __this_41;
  undefined8 uVar48;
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
  NetStatisticsUIForCMI *pNStack_4c0;
  NetStatisticsUIForCMI *pNStack_4bc;
  NetStatisticsUIForCMI *pNStack_4b8;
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
  NetStatisticsUIForCMI *pNStack_44c;
  NetStatisticsUIForCMI *pNStack_448;
  NetStatisticsUIForCMI *pNStack_444;
  NetStatisticsUIForCMI_UIPlayerScoreIcon *pNStack_440;
  char *pcStack_43c;
  uint uStack_438;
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
  uint uStack_40c;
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
  undefined1 auStack_60 [16];
  
  pcVar29 = &cRam0141eaf8;
  if (cRam0141eaf8 == '\0') {
    uVar12 = func_0x00e8e7f8(0x43c);
    *(undefined4 *)PTR_DAT_0127f598 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    cRam0141eaf8 = '\x01';
  }
  pvVar9 = (void *)0x0;
  pvVar44 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar45 = *(UIStateManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPVar46 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = ZEXT48(pvVar44) << 0x20;
  uStack_80 = CONCAT44(pPVar46,pUVar45);
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  pvStack_118 = (void *)0x0;
  lStack_128 = ZEXT48(pvVar44) << 0x20;
  uStack_120 = CONCAT44(pPVar46,pUVar45);
  pvStack_78 = (void *)0x0;
  pvStack_114 = pvVar44;
  pUStack_110 = pUVar45;
  pPStack_10c = pPVar46;
  pvStack_104 = pvVar44;
  pUStack_100 = pUVar45;
  pPStack_fc = pPVar46;
  pvStack_f4 = pvVar44;
  pUStack_f0 = pUVar45;
  pPStack_ec = pPVar46;
  pvStack_e4 = pvVar44;
  pUStack_e0 = pUVar45;
  pPStack_dc = pPVar46;
  pvStack_d4 = pvVar44;
  pUStack_d0 = pUVar45;
  pPStack_cc = pPVar46;
  pvStack_c4 = pvVar44;
  pUStack_c0 = pUVar45;
  pPStack_bc = pPVar46;
  pvStack_b4 = pvVar44;
  pUStack_b0 = pUVar45;
  pPStack_ac = pPVar46;
  pvStack_a4 = pvVar44;
  pUStack_a0 = pUVar45;
  pPStack_9c = pPVar46;
  pvStack_94 = pvVar44;
  pUStack_90 = pUVar45;
  pPStack_8c = pPVar46;
  pvStack_74 = pvVar44;
  pUStack_70 = pUVar45;
  pPStack_6c = pPVar46;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pcVar29 = pRVar13->vUI;
  }
  if (pRVar13 != (Res2DManager *)0x0 && pcVar29 != (char *)0x0) {
    if (*(uint *)(pcVar29 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pNVar38 = *(NetStatisticsUIForCMI **)(pcVar29 + 0x4c);
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 != (Res2DManager *)0x0) {
      pcVar29 = pRVar13->vUI;
    }
    unaff_r8 = pNVar38;
    if (pRVar13 != (Res2DManager *)0x0 && pcVar29 != (char *)0x0) {
      pvVar18 = extraout_r2_04;
      if (*(uint *)(pcVar29 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar18 = extraout_r2_05;
      }
      ui = *(UnitUI **)(pcVar29 + 0x7c);
      pNVar14 = GetPlayers(__this,false,pvVar18);
      unaff_r11 = (NetStatisticsUIForCMI *)&pvStack_78;
      if (pNVar14 != (NetStatisticsUIForCMI *)0x0) {
        func_0x00e97d5c(&pUStack_68,0x14);
        (*pNStack_64->klass)(pUStack_68);
        if (pNVar38 != (NetStatisticsUIForCMI *)0x0) {
          unaff_r10 = (NetStatisticsUIForCMI *)0x0;
          UVar43 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_148 + 0x10),(int)pNVar38,0,0xe,(void *)0x26);
          pvStack_78 = (void *)auStack_148._16_4_;
          pvStack_74 = pvStack_134;
          pUStack_70 = pUStack_130;
          pPStack_6c = pPStack_12c;
          UnityEngine.Rect::get_height(UVar43,(NetStatisticsUIForCMI *)&pvStack_78);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_148,(int)pNVar38,0,0xe,(void *)0x18);
          puVar5 = PTR_DAT_0127f598;
          puVar28 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc0000000c0000000,2);
          unaff_d10 = 0;
          pNVar39 = (NetStatisticsUIForCMI *)0x0;
          lStack_88 = auStack_148._0_8_;
          uStack_80 = auStack_148._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x42700000);
          do {
            uVar48 = func_0x00e919f4(*(undefined4 *)puVar5);
            __this_02 = (NetStatisticsUIForCMI *)uVar48;
            NetStatisticsUIForCMI.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForCMI_UIPlayerScoreIcon *)__this_02,
                       (void *)((ulonglong)uVar48 >> 0x20));
            func_0x00e97d5c(&pUStack_68,0x14,pNVar14);
            pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68);
            UVar43.m_YMin = (float)extraout_var._0_4_;
            UVar43.m_Width = (float)extraout_var._4_4_;
            UVar43.m_Height = (float)extraout_var._8_4_;
            UVar43.m_XMin = extraout_s0;
            unaff_r8 = pNVar39;
            unaff_r11 = __this_02;
            if ((int)pNVar39 < (int)pPVar15) {
              pPVar33 = __this->player;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar39);
              UVar43.m_YMin = (float)extraout_var_00._0_4_;
              UVar43.m_Width = (float)extraout_var_00._4_4_;
              UVar43.m_Height = (float)extraout_var_00._8_4_;
              UVar43.m_XMin = extraout_s0_00;
              if (pPVar33 != pPVar15) goto LAB_0024a538;
              if ((__this_02 == (NetStatisticsUIForCMI *)0x0) ||
                 (__this_02->facebookImg == (UIClickButton *)0x0)) break;
              UIImage::AddObject((UIImage *)__this_02->facebookImg,(UnitUI *)pNVar38,0xe,0x27,
                                 (void *)0x0);
              bVar7 = true;
            }
            else {
LAB_0024a538:
              if (__this_02 != (NetStatisticsUIForCMI *)0x0) {
                pPVar15 = (Player *)__this_02->facebookImg;
              }
              if (__this_02 == (NetStatisticsUIForCMI *)0x0 || pPVar15 == (Player *)0x0) break;
              bVar7 = false;
              UIImage::AddObject((UIImage *)pPVar15,(UnitUI *)pNVar38,0xe,0x26,(void *)0x0);
            }
            unaff_r10 = pNVar39;
            if (__this_02 == (NetStatisticsUIForCMI *)0x0) break;
            __this_11 = __this_02->facebookImg;
            __this_12.m_XMin = UnityEngine.Rect::get_x(UVar43,&pvStack_78);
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
            pvStack_154 = pvVar44;
            pUStack_150 = pUVar45;
            pPStack_14c = pPVar46;
            UnityEngine.Rect::_ctor(__this_15,left,top,width,height,&pvStack_158);
            unaff_r8 = (NetStatisticsUIForCMI *)0x0;
            if (__this_11 == (UIClickButton *)0x0) break;
            UIImage::set_Rect((UIImage *)__this_11,__this_15,pvStack_158);
            if (__this_02->rankingTitleImg == (UIImage *)0x0) break;
            UIImage::AddObject(__this_02->rankingTitleImg,(UnitUI *)pNVar38,0xe,
                               (int)&pNVar39->statisticsImg,(void *)0x0);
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
            pvStack_164 = pvVar44;
            pUStack_160 = pUVar45;
            pPStack_15c = pPVar46;
            UnityEngine.Rect::_ctor(__this_19,left_00,top_00,width_00,height_00,&pvStack_168);
            unaff_r8 = extraout_r0_04;
            if (pUVar30 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar30,__this_19,pvStack_168);
            func_0x00e97d5c(&pUStack_68,0x14,pNVar14);
            iVar16 = (*pNStack_64->klass)(pUStack_68);
            fVar42 = extraout_s0_01;
            if ((int)pNVar39 < iVar16) {
              pUVar30 = __this_02->ipadImg;
              func_0x00e97d5c((NetStatisticsUIForCMI *)&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar39);
              __this_20.m_YMin = (float)extraout_var_09._0_4_;
              __this_20.m_Width = (float)extraout_var_09._4_4_;
              __this_20.m_Height = (float)extraout_var_09._8_4_;
              __this_20.m_XMin = extraout_s0_02;
              unaff_r8 = pNVar39;
              unaff_r11 = pNVar14;
              if (pPVar15 == (Player *)0x0) break;
              bVar6 = Player::GetSeatID(pPVar15,(void *)0x0);
              unaff_r11 = (NetStatisticsUIForCMI *)&pUStack_68;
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
              pvStack_174 = pvVar44;
              pUStack_170 = pUVar45;
              pPStack_16c = pPVar46;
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
              unaff_r10 = pNVar38;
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
              if ((UINumeric *)__this_02->killsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->killsTitleImg,1,(void *)0x0);
              pUVar31 = (UINumeric *)__this_02->killsTitleImg;
              func_0x00e97d5c((NetStatisticsUIForCMI *)&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar39);
              if (pPVar15 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0);
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar18 = (void *)PlayerVSStatistics::get_CMIGiftHit(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar18,(int)pvVar18,method_04);
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar31,(UnitUI *)pNVar38,4,pSVar19,(void *)0x0);
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForCMI *)__this_02->killsTitleImg;
              UVar43 = UIImage::get_Rect((UIImage *)(auStack_198 + 0x10),__this->killsTitleImg);
              pvStack_98 = (void *)auStack_198._16_4_;
              pvStack_94 = pvStack_184;
              pUStack_90 = pUStack_180;
              pPStack_8c = pPStack_17c;
              __this_24.m_XMin = UnityEngine.Rect::get_x(UVar43,&pvStack_98);
              __this_24.m_YMin = (float)extraout_var_15._0_4_;
              __this_24.m_Width = (float)extraout_var_15._4_4_;
              __this_24.m_Height = (float)extraout_var_15._8_4_;
              UnityEngine.Rect::get_y(__this_24,(NetStatisticsUIForCMI *)&pvStack_78);
              unaff_r8 = (NetStatisticsUIForCMI *)&pvStack_78;
              unaff_r11 = __this_02;
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_09,extraout_r0_09);
              UVar43 = UIImage::get_Rect((UIImage *)auStack_198,__this->killsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_a8 = (void *)auStack_198._0_4_;
              pvStack_a4 = (void *)auStack_198._4_4_;
              pUStack_a0 = (UIStateManager *)auStack_198._8_4_;
              pPStack_9c = (Player *)auStack_198._12_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_width(UVar43,&pvStack_a8);
              __this_25.m_YMin = (float)extraout_var_16._0_4_;
              __this_25.m_Width = (float)extraout_var_16._4_4_;
              __this_25.m_Height = (float)extraout_var_16._8_4_;
              __this_26.m_XMin =
                   UnityEngine.Rect::get_height(__this_25,(NetStatisticsUIForCMI *)&pvStack_78);
              __this_26.m_YMin = (float)extraout_var_17._0_4_;
              __this_26.m_Width = (float)extraout_var_17._4_4_;
              __this_26.m_Height = (float)extraout_var_17._8_4_;
              pvStack_1a8 = pvVar9;
              pvStack_1a4 = pvVar44;
              pUStack_1a0 = pUVar45;
              pPStack_19c = pPVar46;
              UnityEngine.Rect::_ctor(__this_26,left_02,top_02,width_02,height_02,&pvStack_1a8);
              if (unaff_r10 == (NetStatisticsUIForCMI *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_26,pvStack_1a8);
              unaff_r10 = (NetStatisticsUIForCMI *)0x0;
              if ((UINumeric *)__this_02->deathsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->deathsTitleImg,1,(void *)0x0);
              pUVar31 = (UINumeric *)__this_02->deathsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar39);
              if (pPVar15 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0);
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar18 = (void *)PlayerVSStatistics::get_Kills(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar18,(int)pvVar18,method_05);
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar31,(UnitUI *)pNVar38,3,pSVar19,(void *)0x0);
              if (__this->deathsTitleImg == (UIImage *)0x0) break;
              pUVar31 = (UINumeric *)__this_02->deathsTitleImg;
              UVar43 = UIImage::get_Rect((UIImage *)(auStack_1c8 + 0x10),__this->deathsTitleImg);
              pvStack_b8 = (void *)auStack_1c8._16_4_;
              pvStack_b4 = pvStack_1b4;
              pUStack_b0 = pUStack_1b0;
              pPStack_ac = pPStack_1ac;
              __this_27.m_XMin = UnityEngine.Rect::get_x(UVar43,&pvStack_b8);
              __this_27.m_YMin = (float)extraout_var_18._0_4_;
              __this_27.m_Width = (float)extraout_var_18._4_4_;
              __this_27.m_Height = (float)extraout_var_18._8_4_;
              UnityEngine.Rect::get_y(__this_27,(NetStatisticsUIForCMI *)&pvStack_78);
              unaff_r10 = __this;
              unaff_r11 = (NetStatisticsUIForCMI *)&pvStack_78;
              if (__this->deathsTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_10,extraout_r0_10);
              UVar43 = UIImage::get_Rect((UIImage *)auStack_1c8,__this->deathsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_c8 = (void *)auStack_1c8._0_4_;
              pvStack_c4 = (void *)auStack_1c8._4_4_;
              pUStack_c0 = (UIStateManager *)auStack_1c8._8_4_;
              pPStack_bc = (Player *)auStack_1c8._12_4_;
              __this_28.m_XMin = UnityEngine.Rect::get_width(UVar43,&pvStack_c8);
              __this_28.m_YMin = (float)extraout_var_19._0_4_;
              __this_28.m_Width = (float)extraout_var_19._4_4_;
              __this_28.m_Height = (float)extraout_var_19._8_4_;
              __this_29.m_XMin =
                   UnityEngine.Rect::get_height(__this_28,(NetStatisticsUIForCMI *)&pvStack_78);
              __this_29.m_YMin = (float)extraout_var_20._0_4_;
              __this_29.m_Width = (float)extraout_var_20._4_4_;
              __this_29.m_Height = (float)extraout_var_20._8_4_;
              pvStack_1d8 = pvVar9;
              pvStack_1d4 = pvVar44;
              pUStack_1d0 = pUVar45;
              pPStack_1cc = pPVar46;
              UnityEngine.Rect::_ctor(__this_29,left_03,top_03,width_03,height_03,&pvStack_1d8);
              unaff_r8 = extraout_r0_11;
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar31,__this_29,pvStack_1d8);
              unaff_r8 = __this;
              if ((UINumeric *)__this_02->assistsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->assistsTitleImg,1,(void *)0x0);
              pUVar31 = (UINumeric *)__this_02->assistsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar39);
              if ((pPVar15 == (Player *)0x0) ||
                 (pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0),
                 pPVar17 == (PlayerVSStatistics *)0x0)) break;
              pvVar18 = (void *)PlayerVSStatistics::get_Death(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar18,(int)pvVar18,method_06);
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar31,(UnitUI *)pNVar38,4,pSVar19,(void *)0x0);
              if (__this->assistsTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForCMI *)__this_02->assistsTitleImg;
              UVar43 = UIImage::get_Rect((UIImage *)(auStack_1f8 + 0x10),__this->assistsTitleImg);
              pvStack_d8 = (void *)auStack_1f8._16_4_;
              pvStack_d4 = pvStack_1e4;
              pUStack_d0 = pUStack_1e0;
              pPStack_cc = pPStack_1dc;
              __this_30.m_XMin = UnityEngine.Rect::get_x(UVar43,&pvStack_d8);
              __this_30.m_YMin = (float)extraout_var_21._0_4_;
              __this_30.m_Width = (float)extraout_var_21._4_4_;
              __this_30.m_Height = (float)extraout_var_21._8_4_;
              UnityEngine.Rect::get_y(__this_30,(NetStatisticsUIForCMI *)&pvStack_78);
              unaff_r11 = __this;
              if (__this->assistsTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_12,extraout_r0_12);
              UVar43 = UIImage::get_Rect((UIImage *)auStack_1f8,__this->assistsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_e8 = (void *)auStack_1f8._0_4_;
              pvStack_e4 = (void *)auStack_1f8._4_4_;
              pUStack_e0 = (UIStateManager *)auStack_1f8._8_4_;
              pPStack_dc = (Player *)auStack_1f8._12_4_;
              __this_31.m_XMin = UnityEngine.Rect::get_width(UVar43,&pvStack_e8);
              __this_31.m_YMin = (float)extraout_var_22._0_4_;
              __this_31.m_Width = (float)extraout_var_22._4_4_;
              __this_31.m_Height = (float)extraout_var_22._8_4_;
              __this_32.m_XMin =
                   UnityEngine.Rect::get_height(__this_31,(NetStatisticsUIForCMI *)&pvStack_78);
              __this_32.m_YMin = (float)extraout_var_23._0_4_;
              __this_32.m_Width = (float)extraout_var_23._4_4_;
              __this_32.m_Height = (float)extraout_var_23._8_4_;
              pvStack_208 = pvVar9;
              pvStack_204 = pvVar44;
              pUStack_200 = pUVar45;
              pPStack_1fc = pPVar46;
              UnityEngine.Rect::_ctor(__this_32,left_04,top_04,width_04,height_04,&pvStack_208);
              unaff_r8 = extraout_r0_13;
              if (unaff_r10 == (NetStatisticsUIForCMI *)0x0) break;
              unaff_r8 = (NetStatisticsUIForCMI *)0x0;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_32,pvStack_208);
              if ((UINumeric *)__this_02->scoreTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->scoreTitleImg,1,(void *)0x0);
              pUVar31 = (UINumeric *)__this_02->scoreTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar14);
              pl = (NetStatisticsUIForCMI *)(*pNStack_64->klass)(pUStack_68,pNVar39);
              pvVar18 = (void *)GetTotalScore(pl,(Player *)pl,method_07);
              pSVar19 = UIConstant::FormatNum(pvVar18,(int)pvVar18,method_08);
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar31,(UnitUI *)pNVar38,3,pSVar19,(void *)0x0);
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForCMI *)__this_02->scoreTitleImg;
              UVar43 = UIImage::get_Rect((UIImage *)(auStack_228 + 0x10),__this->scoreTitleImg);
              pvStack_f8 = (void *)auStack_228._16_4_;
              pvStack_f4 = pvStack_214;
              pUStack_f0 = pUStack_210;
              pPStack_ec = pPStack_20c;
              __this_33.m_XMin = UnityEngine.Rect::get_x(UVar43,&pvStack_f8);
              __this_33.m_YMin = (float)extraout_var_24._0_4_;
              __this_33.m_Width = (float)extraout_var_24._4_4_;
              __this_33.m_Height = (float)extraout_var_24._8_4_;
              UnityEngine.Rect::get_y(__this_33,(NetStatisticsUIForCMI *)&pvStack_78);
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_14,extraout_r0_14);
              UVar43 = UIImage::get_Rect((UIImage *)auStack_228,__this->scoreTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_108 = (void *)auStack_228._0_4_;
              pvStack_104 = (void *)auStack_228._4_4_;
              pUStack_100 = (UIStateManager *)auStack_228._8_4_;
              pPStack_fc = (Player *)auStack_228._12_4_;
              __this_34.m_XMin = UnityEngine.Rect::get_width(UVar43,&pvStack_108);
              __this_34.m_YMin = (float)extraout_var_25._0_4_;
              __this_34.m_Width = (float)extraout_var_25._4_4_;
              __this_34.m_Height = (float)extraout_var_25._8_4_;
              __this_35.m_XMin =
                   UnityEngine.Rect::get_height(__this_34,(NetStatisticsUIForCMI *)&pvStack_78);
              __this_35.m_YMin = (float)extraout_var_26._0_4_;
              __this_35.m_Width = (float)extraout_var_26._4_4_;
              __this_35.m_Height = (float)extraout_var_26._8_4_;
              pvStack_238 = pvVar9;
              pvStack_234 = pvVar44;
              pUStack_230 = pUVar45;
              pPStack_22c = pPVar46;
              UnityEngine.Rect::_ctor(__this_35,left_05,top_05,width_05,height_05,&pvStack_238);
              unaff_r8 = extraout_r0_15;
              if (unaff_r10 == (NetStatisticsUIForCMI *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_35,pvStack_238);
              unaff_r10 = (NetStatisticsUIForCMI *)0x0;
              unaff_r8 = __this;
              unaff_r11 = (NetStatisticsUIForCMI *)&pUStack_68;
              if ((UINumeric *)__this_02->cashTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->cashTitleImg,1,(void *)0x0);
              unaff_r11 = (NetStatisticsUIForCMI *)__this_02->cashTitleImg;
              func_0x00e97d5c((NetStatisticsUIForCMI *)&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar39);
              if (pPVar15 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0);
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar18 = (void *)PlayerVSStatistics::get_CashReward(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar18,(int)pvVar18,method_09);
              if (unaff_r11 == (NetStatisticsUIForCMI *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r11,(UnitUI *)pNVar38,3,pSVar19,(void *)0x0);
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              unaff_r11 = (NetStatisticsUIForCMI *)__this_02->cashTitleImg;
              UVar43 = UIImage::get_Rect((UIImage *)(auStack_258 + 0x10),__this->cashTitleImg);
              pvStack_118 = (void *)auStack_258._16_4_;
              pvStack_114 = pvStack_244;
              pUStack_110 = pUStack_240;
              pPStack_10c = pPStack_23c;
              __this_36.m_XMin = UnityEngine.Rect::get_x(UVar43,&pvStack_118);
              __this_36.m_YMin = (float)extraout_var_27._0_4_;
              __this_36.m_Width = (float)extraout_var_27._4_4_;
              __this_36.m_Height = (float)extraout_var_27._8_4_;
              UnityEngine.Rect::get_y(__this_36,(NetStatisticsUIForCMI *)&pvStack_78);
              unaff_r10 = __this;
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_16,extraout_r0_16);
              UVar43 = UIImage::get_Rect((UIImage *)auStack_258,__this->cashTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_128 = auStack_258._0_8_;
              uStack_120 = auStack_258._8_8_;
              __this_37.m_XMin = UnityEngine.Rect::get_width(UVar43,&lStack_128);
              __this_37.m_YMin = (float)extraout_var_28._0_4_;
              __this_37.m_Width = (float)extraout_var_28._4_4_;
              __this_37.m_Height = (float)extraout_var_28._8_4_;
              __this_38.m_XMin =
                   UnityEngine.Rect::get_height(__this_37,(NetStatisticsUIForCMI *)&pvStack_78);
              __this_38.m_YMin = (float)extraout_var_29._0_4_;
              __this_38.m_Width = (float)extraout_var_29._4_4_;
              __this_38.m_Height = (float)extraout_var_29._8_4_;
              pvStack_268 = pvVar9;
              pvStack_264 = pvVar44;
              pUStack_260 = pUVar45;
              pPStack_25c = pPVar46;
              UnityEngine.Rect::_ctor(__this_38,left_06,top_06,width_06,height_06,&pvStack_268);
              unaff_r8 = extraout_r0_17;
              if (unaff_r11 == (NetStatisticsUIForCMI *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r11,__this_38,pvStack_268);
              fVar42 = __this_38.m_XMin;
            }
            if (!bVar7) {
              NetStatisticsUIForCMI.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForCMI_UIPlayerScoreIcon *)__this_02,fVar42,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_02,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_68,0xe,__this_02);
            (*pNStack_64->klass)(pUStack_68);
            Add(__this,(NetStatisticsUIForCMI_UIPlayerScoreIcon *)__this_02,method_10);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pNVar39 = (NetStatisticsUIForCMI *)((int)&pNVar39->klass + 1);
            if (3 < (int)pNVar39) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar48 = func_0x00e899f0();
  cVar8 = cRam0141eafc;
  iStack_3fc = (int)((ulonglong)uVar48 >> 0x20);
  __this_09 = (undefined4 *)uVar48;
  uStack_314 = 0x24ace7;
  puStack_37c = (undefined1 *)&pPStack_400;
  puStack_38c = PTR____gxx_personality_sj0_0127c070;
  puStack_388 = &UNK_0125b940;
  puStack_380 = &UNK_0024af55;
  ppuStack_384 = &puStack_318;
  pvStack_370 = pvVar9;
  pvStack_36c = pvVar44;
  pUStack_368 = pUVar45;
  pPStack_364 = pPVar46;
  uStack_360 = unaff_d10;
  uStack_358 = unaff_d11;
  uStack_350 = unaff_d12;
  uStack_348 = unaff_d13;
  uStack_340 = unaff_d14;
  puStack_318 = auStack_60 + 0x58;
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
    cRam0141eafc = '\x01';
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
    unaff_r8 = (NetStatisticsUIForCMI *)0x0;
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
  iVar16 = __Unwind_SjLj_Resume();
  uVar35 = extraout_r3 >> 0x10;
  pPVar15 = (Player *)(iVar16 << 4);
  uStack_404 = 0x24b02f;
  pcVar29 = &cRam0141eb14;
  puStack_414 = __this_09;
  uStack_410 = uVar12;
  uStack_40c = uVar35;
  ppuStack_408 = &puStack_318;
  if (cRam0141eb14 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd,pPVar15,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb14 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar20 != (GameApp *)0x0) &&
     (pGVar21 = GameApp::GetGameWorld(pGVar20,(void *)0x0), pGVar21 != (GameWorld *)0x0)) {
    bVar7 = GameWorld::get_Exit(pGVar21,(void *)0x0);
    uVar35 = (uint)bVar7;
    if ((pPVar15 != (Player *)0x0) &&
       (pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0),
       pPVar17 != (PlayerVSStatistics *)0x0)) {
      pcVar29 = (char *)PlayerVSStatistics::get_Score(pPVar17,(void *)0x0);
      if (uVar35 != 0) {
        return;
      }
      pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0);
      if (pPVar17 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::get_Bonus(pPVar17,(void *)0x0);
        return;
      }
    }
  }
  uVar48 = func_0x00e899f0();
  __this_08 = (NetStatisticsUIForCMI_UIPlayerScoreIcon *)((ulonglong)uVar48 >> 0x20);
  score = (char *)uVar48;
  uStack_418 = 0x24b0d5;
  pPStack_424 = pPVar15;
  pcStack_420 = pcVar29;
  pppuStack_41c = &ppuStack_408;
  if ((__this_08 != (NetStatisticsUIForCMI_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForCMI.UIPlayerScoreIcon::SetParentEx(__this_08,__this_08),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_42c,0x16);
    (*(code *)*puStack_428)(uStack_42c,__this_08);
    return;
  }
  pcVar22 = (char *)func_0x00e899f0();
  uStack_430 = 0x24b105;
  pcVar29 = &cRam0141eb00;
  pNStack_44c = unaff_r8;
  pNStack_448 = unaff_r10;
  pNStack_444 = unaff_r11;
  uStack_438 = uVar35;
  ppppuStack_434 = &pppuStack_41c;
  if (cRam0141eb00 == '\0') {
    pNStack_440 = __this_08;
    pcStack_43c = score;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x256);
    *(undefined4 *)PTR_DAT_0127de04 = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x3e2);
    *(undefined4 *)PTR_DAT_0127ee74 = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    uVar48 = CONCAT44(pNStack_440,pcStack_43c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141eb00 = '\x01';
  }
  pNStack_440 = (NetStatisticsUIForCMI_UIPlayerScoreIcon *)((ulonglong)uVar48 >> 0x20);
  pcStack_43c = (char *)uVar48;
  uStack_458 = 0;
  uStack_45c = 0;
  cVar8 = pcVar22[0x2c];
  if (cVar8 == '\x02') {
    if (pcVar22[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar48 = CONCAT44(pNStack_440,pcStack_43c);
      }
      pNStack_440 = (NetStatisticsUIForCMI_UIPlayerScoreIcon *)((ulonglong)uVar48 >> 0x20);
      pcStack_43c = (char *)uVar48;
      unaff_r8 = (NetStatisticsUIForCMI *)0x0;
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
      if (pRVar13 == (Res2DManager *)0x0 || pcVar29 == (char *)0x0) goto LAB_0024b550;
      pvVar18 = extraout_r2_08;
      if (*(int *)(pcVar29 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar18 = extraout_r2_09;
      }
      unaff_r8 = *(NetStatisticsUIForCMI **)(pcVar29 + 0x10);
      if (unaff_r8 != (NetStatisticsUIForCMI *)0x0) {
        __this_42._ticks._4_4_ = 0;
        __this_42._ticks._0_4_ = &uStack_45c;
        System.TimeSpan::get_TotalSeconds(__this_42,pvVar18);
        puVar28 = PTR_DAT_0127ee74;
        iVar16 = *(int *)PTR_DAT_0127ee74;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)puVar28;
        }
        unaff_r10 = (NetStatisticsUIForCMI *)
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
        if (pUVar31 == (UINumeric *)0x0) goto LAB_0024b550;
        UINumeric::SetNumeric(pUVar31,(UnitUI *)unaff_r8,0,pSVar19,(void *)0x0);
        pvVar18 = extraout_r2_10;
      }
      __this_43._ticks._4_4_ = 0;
      __this_43._ticks._0_4_ = &uStack_45c;
      System.TimeSpan::get_TotalSeconds(__this_43,pvVar18);
      pcVar29 = PTR_DAT_0127ee74;
      iVar16 = *(int *)PTR_DAT_0127ee74;
      pvVar18 = (void *)(uint)*(byte *)(iVar16 + 0xad);
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
         (pvVar18 = *(void **)(iVar16 + 0x60), pvVar18 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)pcVar29;
        pvVar18 = extraout_r1_01;
      }
      uVar48 = CONCAT44(pNStack_440,pcStack_43c);
      dVar47 = (double)VectorSignedToFloat((*(NetStatisticsUIForCMI **)(iVar16 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_43._ticks._4_4_;
      unaff_r8 = extraout_r0_19;
      if (dVar47 <= (double)CONCAT44(__this_43._ticks._4_4_,extraout_r0_19)) {
        RestartGame(*(NetStatisticsUIForCMI **)(iVar16 + 0x50),pvVar18);
        uVar48 = CONCAT44(pNStack_440,pcStack_43c);
        pcVar22[0x78] = '\0';
      }
    }
    pNStack_440 = (NetStatisticsUIForCMI_UIPlayerScoreIcon *)((ulonglong)uVar48 >> 0x20);
    pcStack_43c = (char *)uVar48;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar48 = CONCAT44(pNStack_440,pcStack_43c);
    }
    pNStack_440 = (NetStatisticsUIForCMI_UIPlayerScoreIcon *)((ulonglong)uVar48 >> 0x20);
    pcStack_43c = (char *)uVar48;
    pvVar18 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar18 != (void *)0x0) {
      unaff_r11 = (NetStatisticsUIForCMI *)((int)pvVar18 + 0x2c);
      unaff_r8 = (NetStatisticsUIForCMI *)0x0;
      do {
        if ((int)*(NetStatisticsUIForCMI **)((int)pvVar18 + 0xc) <= (int)unaff_r8) {
          return;
        }
        if (*(NetStatisticsUIForCMI **)((int)pvVar18 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar22 + 8) == 0) break;
        auVar4 = *(undefined1 (*) [12])&unaff_r11[-1].field_0x5d;
        pvVar10 = unaff_r11->klass;
        pauVar1 = (undefined1 (*) [16])((int)&unaff_r11[-1].playerScore + 1);
        unaff_r10 = *(NetStatisticsUIForCMI **)*pauVar1;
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
        unaff_r11 = (NetStatisticsUIForCMI *)&unaff_r11->shadowImg;
        unaff_r8 = (NetStatisticsUIForCMI *)((int)&unaff_r8->klass + 1);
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
          if (*(uint *)(pcVar29 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = (NetStatisticsUIForCMI *)
                     func_0x00239d48(*(undefined4 *)(pcVar29 + 0x20),*(undefined4 *)PTR_DAT_0127de04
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
                    if (unaff_r8 != (NetStatisticsUIForCMI *)0x0) {
LAB_0024b534:
                      CMIState::AddTotalScore((CMIState *)unaff_r8,(int)score,(void *)0x0);
                      pcVar22[0x5c] = '\0';
                      cVar8 = '\x02';
LAB_0024b542:
                      pcVar22[0x2c] = cVar8;
                      return;
                    }
                  }
                  else if (*(Player **)(pcVar22 + 0xc) != (Player *)0x0) {
                    pPVar17 = Player::get_VSStatistics(*(Player **)(pcVar22 + 0xc),(void *)0x0);
                    if (pPVar17 != (PlayerVSStatistics *)0x0) {
                      iVar16 = PlayerVSStatistics::get_Bonus(pPVar17,(void *)0x0);
                      if (unaff_r8 != (NetStatisticsUIForCMI *)0x0) {
                        score = score + iVar16;
                        goto LAB_0024b534;
                      }
                    }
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
      uVar48 = CONCAT44(pNStack_440,pcStack_43c);
    }
    pNStack_440 = (NetStatisticsUIForCMI_UIPlayerScoreIcon *)((ulonglong)uVar48 >> 0x20);
    pcStack_43c = (char *)uVar48;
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
          goto LAB_0024b542;
        }
      }
    }
  }
LAB_0024b550:
  func_0x00e899f0();
  uStack_4a4 = 0x24b555;
  ppcVar40 = &pcStack_4ac;
  __this_10 = (ReStartGameRequest *)&cRam0141eb08;
  pcStack_4ac = pcVar29;
  pppppuStack_4a8 = &ppppuStack_434;
  if (cRam0141eb08 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141eb08 = '\x01';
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
            uVar48 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
            pGVar20->AverageSendPacket =
                 (float)uVar48 / (float)(double)CONCAT44(__this_40._ticks._4_4_,extraout_r0_00);
            pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar16 = pNVar26->byteNum;
            __this_41._ticks._4_4_ = 0;
            __this_41._ticks._0_4_ = &uStack_4d0;
            System.TimeSpan::get_TotalSeconds(__this_41,method_03);
            if (pGVar20 != (GameApp *)0x0) {
              uVar48 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
              pGVar20->AverageSendByte =
                   (float)uVar48 / (float)(double)CONCAT44(__this_41._ticks._4_4_,extraout_r0_01);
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
              pvStack_56c = pvVar44;
              pUStack_568 = pUVar45;
              pPStack_564 = pPVar46;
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
              uVar48 = CONCAT44(iVar16,iVar11);
              if (iVar11 == 0) {
                uStack_5a0 = 9;
                uVar48 = func_0x00e899f0();
                iVar32 = extraout_r2_03;
              }
              pvVar9 = (void *)((ulonglong)uVar48 >> 0x20);
              uStack_5a0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar48,pvVar9,0,*(int *)((int)pvVar9 + 0xc),0,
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
  pNStack_4bc = (NetStatisticsUIForCMI *)__this_10;
  pNStack_4b8 = (NetStatisticsUIForCMI *)score;
  if (cRam0141eb04 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb04 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar20 == (GameApp *)0x0) {
    pGVar20 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar20,(void *)0x0);
  pNVar38 = pNStack_4bc;
  pNVar14 = pNStack_4b8;
  ppppppuVar37 = ppppppuStack_4b4;
  pcVar41 = pcStack_4b0;
  do {
    ppcVar40[-1] = (char *)pcVar41;
    ppcVar40[-2] = (char *)ppppppuVar37;
    ppcVar40[-3] = pcVar22;
    ppcVar40[-4] = (char *)pNVar14;
    ppcVar40[-5] = (char *)pNVar38;
    pcVar29 = &cRam0141eb0c;
    if (cRam0141eb0c == '\0') {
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
      cRam0141eb0c = '\x01';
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
          func_0x00e97d5c(ppcVar40 + -7,7);
          (**(code **)ppcVar40[-6])(ppcVar40[-7]);
LAB_0024b84a:
          ppuVar27 = &PTR_DAT_0127e700;
LAB_0024b854:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar27,(void *)0x0);
          return;
        }
      }
      else {
        bVar7 = NetworkManager::IsConnected(pNVar26,(void *)0x0);
        pcVar29 = (char *)(uint)bVar7;
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar40 + -7,7);
          (**(code **)ppcVar40[-6])(ppcVar40[-7]);
          if (pcVar29 != (char *)0x1) goto LAB_0024b84a;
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
                  goto LAB_0024b854;
                }
              }
            }
          }
        }
      }
    }
    __this_04 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar40[-8] = (char *)(HandleEvent + 1);
    ppcVar40[-9] = (char *)(ppcVar40 + -2);
    ppcVar40[-10] = puVar28;
    ppcVar40[-0xb] = pcVar29;
    ppcVar40[-0xc] = (char *)__this_05;
    ppcVar40[-0xd] = (char *)unaff_r8;
    pvVar9 = extraout_r3_00;
    fVar42 = extraout_s0_03;
    lparam = extraout_s1;
    if (cRam0141eb10 == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      cRam0141eb10 = '\x01';
      pvVar9 = extraout_r3_01;
      fVar42 = extraout_s0_04;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_04,(UIControl *)control,command,fVar42,lparam,pvVar9);
    if (control == (NavigationBarUI *)__this_04->continueBtn) {
LAB_0024b8f4:
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar36 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        __this_07 = (UIPanelX *)func_0x00e899f0();
        ppcVar40[-0x10] = (char *)(NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar40[-0x11] = (char *)(ppcVar40 + -9);
        ppcVar40[-0x12] = (char *)piVar36;
        ppcVar40[-0x13] = (char *)0x0;
        ppcVar40[-0x14] = &cRam0141eb10;
        if (cRam0141eb18 == '\0') {
          uVar12 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
          uVar12 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar12;
          cRam0141eb18 = '\x01';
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
      piVar36 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0024b8f4;
      }
    }
    AudioManager::PlaySound
              (__this_06,(System_String *)**(undefined4 **)(*piVar36 + 0x50),(void *)0x0);
    unaff_r8 = (NetStatisticsUIForCMI *)ppcVar40[-0xd];
    pNVar38 = (NetStatisticsUIForCMI *)ppcVar40[-0xc];
    pNVar14 = (NetStatisticsUIForCMI *)ppcVar40[-0xb];
    pcVar22 = ppcVar40[-10];
    ppppppuVar37 = (undefined1 ******)ppcVar40[-9];
    pcVar41 = (code *)ppcVar40[-8];
    ppcVar40 = ppcVar40 + -7;
  } while( true );
}
