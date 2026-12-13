// NetStatisticsUIForCMI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_List_Player__o* NetStatisticsUIForCMI__GetPlayers (NetStatisticsUIForCMI_o* __this, bool blue, const MethodInfo* method);
// RVA 0x246ce8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIForCMI::GetPlayers(NetStatisticsUIForCMI *__this,bool blue,void *method)

{
  undefined1 *puVar1;
  void **ppvVar2;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  undefined *puVar5;
  UIClickButton *pUVar6;
  byte bVar7;
  bool bVar8;
  char cVar9;
  SendPacketCache *__this_00;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *pSVar10;
  void *pvVar11;
  int iVar12;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined4 uVar13;
  Player *pPVar14;
  int iVar15;
  GameApp *pGVar16;
  GameWorld *pGVar17;
  PlayerVSStatistics *pPVar18;
  void *pvVar19;
  char *pcVar20;
  UserState *pUVar21;
  char *score;
  Res2DManager *pRVar22;
  undefined4 extraout_r0_02;
  CMIState *extraout_r0_03;
  UIManager *__this_02;
  LocalPlayer *pLVar23;
  Lobby *pLVar24;
  NetworkManager *pNVar25;
  NetStatisticsUIBase *__this_03;
  NetStatisticsUIBase *__this_04;
  undefined **ppuVar26;
  void *extraout_r0_04;
  AudioManager *__this_05;
  UIPanelX *__this_06;
  UINumeric *pUVar27;
  void *extraout_r0_05;
  undefined *extraout_r1;
  undefined *puVar28;
  void *method_01;
  int extraout_r1_00;
  NetStatisticsUIForCMI_UIPlayerScoreIcon *__this_07;
  void *extraout_r1_01;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  Player *extraout_r2_04;
  Player *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  int command;
  uint extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  ReStartGameRequest *pRVar29;
  char *pcVar30;
  int iVar31;
  UIImage *pUVar32;
  int *piVar33;
  undefined1 *****pppppuVar34;
  CMIState *unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  char **ppcVar35;
  code *pcVar36;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  double dVar37;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  undefined8 uVar38;
  System_TimeSpan __this_11;
  System_TimeSpan __this_12;
  undefined1 auStackY_350 [128];
  undefined4 uStack_2a4;
  undefined4 *puStack_2a0;
  undefined1 auStack_294 [4];
  undefined4 uStack_290;
  undefined *puStack_27c;
  undefined *puStack_278;
  undefined1 ******ppppppuStack_274;
  undefined *puStack_270;
  undefined1 *puStack_26c;
  undefined1 *****pppppuStack_200;
  undefined4 uStack_1fc;
  System_DateTime SStack_1e4;
  float fStack_1d8;
  System_TimeSpan SStack_1d4;
  System_DateTime SStack_1cc;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  CMIState *pCStack_1b0;
  ReStartGameRequest *pRStack_1ac;
  char *pcStack_1a8;
  undefined1 *****pppppuStack_1a4;
  code *pcStack_1a0;
  char *pcStack_19c;
  undefined1 ****ppppuStack_198;
  undefined4 uStack_194;
  System_TimeSpan SStack_160;
  System_DateTime SStack_158;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  CMIState *pCStack_13c;
  undefined1 ***pppuStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  Player *pPStack_114;
  char *pcStack_110;
  undefined1 **ppuStack_10c;
  undefined4 uStack_108;
  NetStatisticsUIForCMI *pNStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [36];
  NavigationBarUI *pNStack_cc;
  UIImage *pUStack_c8;
  Player *pPStack_c4;
  undefined1 auStack_c0 [32];
  MessageBoxUI *pMStack_a0;
  undefined4 *puStack_9c;
  UIClickButton *pUStack_98;
  undefined1 auStack_94 [4];
  UIImage *pUStack_90;
  UIImage *pUStack_7c;
  UIImage *pUStack_78;
  undefined1 *puStack_74;
  UIImage *pUStack_70;
  UINumeric *pUStack_6c;
  undefined1 auStack_68 [8];
  
  cVar9 = cRam0141eafc;
  auStack_f0._4_4_ = ZEXT14(blue);
  puVar1 = auStack_68 + 0x60;
  pUStack_6c = (UINumeric *)auStack_f0;
  pUStack_7c = (UIImage *)PTR____gxx_personality_sj0_0127c070;
  pUStack_78 = (UIImage *)&UNK_0125b940;
  pUStack_70 = (UIImage *)&UNK_0024af55;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar9 == '\0') {
    pUStack_90 = (UIImage *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar13;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar13;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar13 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar13;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar13 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar13;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar13 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar13;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar13 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar13;
    cRam0141eafc = '\x01';
  }
  pUVar32 = (UIImage *)auStack_c0;
  uVar13 = 0xffffffff;
  auStack_c0._0_4_ = (UserState *)0x0;
  auStack_c0._4_4_ = (NavigationBarUI *)0x0;
  auStack_c0._8_4_ = (UIImage *)0x0;
  auStack_c0._12_4_ = (Player *)0x0;
  pUStack_90 = (UIImage *)0xffffffff;
  pUStack_98 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  pUStack_90 = (UIImage *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pUStack_98,*(void **)PTR_DAT_0127df04);
  ppvVar2 = &__this->players;
  if (*ppvVar2 == (void *)0x0) {
    pUStack_90 = (UIImage *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this = (NetStatisticsUIForCMI *)(auStack_f0 + 0x20);
    pUStack_90 = (UIImage *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this,*ppvVar2);
    auStack_c0._0_4_ = auStack_f0._32_4_;
    auStack_c0._4_4_ = pNStack_cc;
    auStack_c0._8_4_ = pUStack_c8;
    auStack_c0._12_4_ = pPStack_c4;
    auStack_f0._12_4_ = PTR_DAT_0127d13c;
    auStack_f0._8_4_ = PTR_DAT_0127d188;
    while( true ) {
      pUStack_90 = (UIImage *)0xb;
      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (auStack_c0,*(void **)auStack_f0._12_4_);
      if (!bVar8) break;
      pUStack_90 = (UIImage *)0xc;
      pPVar14 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (auStack_c0,*(void **)auStack_f0._8_4_);
      if (auStack_f0._4_4_ == 0) {
        if (pPVar14 == (Player *)0x0) {
          pUStack_90 = (UIImage *)0x6;
          func_0x00e899f0();
          pPVar14 = extraout_r2_05;
        }
        pUStack_90 = (UIImage *)0x7;
        auStack_f0._0_4_ = pPVar14;
        bVar7 = Player::GetSeatID(pPVar14,(void *)0x0);
        if (3 < bVar7) {
          if (pUStack_98 == (UIClickButton *)0x0) {
            pUStack_90 = (UIImage *)0x8;
            func_0x00e899f0();
          }
          pUStack_90 = (UIImage *)0x9;
          func_0x00e97d5c(auStack_c0 + 0x18,0x16,pUStack_98);
          pUStack_90 = (UIImage *)0xa;
          (**(code **)auStack_c0._28_4_)(auStack_c0._24_4_,auStack_f0._0_4_);
        }
      }
      else {
        if (pPVar14 == (Player *)0x0) {
          pUStack_90 = (UIImage *)0x1;
          func_0x00e899f0();
          pPVar14 = extraout_r2_04;
        }
        pUStack_90 = (UIImage *)0x2;
        auStack_f0._0_4_ = pPVar14;
        bVar7 = Player::GetSeatID(pPVar14,(void *)0x0);
        if (bVar7 < 4) {
          if (pUStack_98 == (UIClickButton *)0x0) {
            pUStack_90 = (UIImage *)0x3;
            func_0x00e899f0();
          }
          pUStack_90 = (UIImage *)0x4;
          func_0x00e97d5c(auStack_c0 + 0x10,0x16,pUStack_98);
          pUStack_90 = (UIImage *)0x5;
          (**(code **)auStack_c0._20_4_)(auStack_c0._16_4_,auStack_f0._0_4_);
        }
      }
    }
    unaff_r8 = (CMIState *)0x0;
    uVar13 = 1;
    auStack_f0._16_8_ = CONCAT44(auStack_c0._4_4_,auStack_c0._0_4_);
    auVar3._8_4_ = auStack_c0._8_4_;
    auVar3._0_8_ = auStack_f0._16_8_;
    auVar3._12_4_ = auStack_c0._12_4_;
    pUVar32 = (UIImage *)0xffffffff;
    auStack_f0._24_8_ = auVar3._8_8_;
    pUStack_90 = (UIImage *)0xffffffff;
    iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar15 != 0) {
      pUStack_90 = (UIImage *)0xffffffff;
      func_0x00e97d9c(&pMStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_90 = (UIImage *)0xffffffff;
      (*(code *)*puStack_9c)(pMStack_a0);
      pUVar6 = pUStack_98;
      __Unwind_SjLj_Unregister(auStack_94);
      return pUVar6;
    }
  }
  pUStack_90 = pUVar32;
  func_0x00e899f0();
  pUStack_90 = (UIImage *)0xffffffff;
  func_0x00237844(unaff_r8);
  pUStack_90 = (UIImage *)0xffffffff;
  iVar15 = __Unwind_SjLj_Resume();
  uStack_fc = extraout_r3 >> 0x10;
  pPVar14 = (Player *)(iVar15 << 4);
  uStack_f4 = 0x24b02f;
  pcVar30 = &cRam0141eb14;
  pNStack_104 = __this;
  uStack_100 = uVar13;
  puStack_f8 = puVar1;
  if (cRam0141eb14 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd,pPVar14,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141eb14 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar16 != (GameApp *)0x0) &&
       (pGVar17 = GameApp::GetGameWorld(pGVar16,(void *)0x0), pGVar17 != (GameWorld *)0x0)) &&
      (bVar8 = GameWorld::get_Exit(pGVar17,(void *)0x0), pPVar14 != (Player *)0x0)) &&
     (pPVar18 = Player::get_VSStatistics(pPVar14,(void *)0x0), pPVar18 != (PlayerVSStatistics *)0x0)
     ) {
    pcVar30 = (char *)PlayerVSStatistics::get_Score(pPVar18,(void *)0x0);
    if (bVar8) {
      return pcVar30;
    }
    pPVar18 = Player::get_VSStatistics(pPVar14,(void *)0x0);
    if (pPVar18 != (PlayerVSStatistics *)0x0) {
      iVar15 = PlayerVSStatistics::get_Bonus(pPVar18,(void *)0x0);
      return pcVar30 + iVar15;
    }
  }
  uVar38 = func_0x00e899f0();
  __this_07 = (NetStatisticsUIForCMI_UIPlayerScoreIcon *)((ulonglong)uVar38 >> 0x20);
  score = (char *)uVar38;
  uStack_108 = 0x24b0d5;
  pPStack_114 = pPVar14;
  pcStack_110 = pcVar30;
  ppuStack_10c = &puStack_f8;
  if ((__this_07 != (NetStatisticsUIForCMI_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForCMI.UIPlayerScoreIcon::SetParentEx(__this_07,__this_07),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_11c,0x16);
    pvVar19 = (void *)(*(code *)*puStack_118)(uStack_11c,__this_07);
    return pvVar19;
  }
  pcVar20 = (char *)func_0x00e899f0();
  uStack_120 = 0x24b105;
  pcVar30 = &cRam0141eb00;
  pCStack_13c = unaff_r8;
  pppuStack_124 = &ppuStack_10c;
  if (cRam0141eb00 == '\0') {
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x256);
    *(undefined4 *)PTR_DAT_0127de04 = uVar13;
    uVar13 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
    uVar13 = func_0x00e8e7f8(0x3e2);
    *(undefined4 *)PTR_DAT_0127ee74 = uVar13;
    uVar13 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar13;
    uVar13 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar13;
    cRam0141eb00 = '\x01';
  }
  uStack_148 = 0;
  uStack_14c = 0;
  cVar9 = pcVar20[0x2c];
  if (cVar9 == '\x02') {
    if (pcVar20[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r8 = (CMIState *)0x0;
      System.DateTime::get_Now(&SStack_158,(void *)0x0,(void *)0x0);
      pcVar30 = *(char **)(pcVar20 + 0x74);
      d1.kind = SStack_158.kind;
      d1.ticks._ticks = SStack_158.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_160,(void *)0x0,d1,*(System_DateTime *)(pcVar20 + 0x6c),(void *)0x0);
      uStack_148 = SStack_160._ticks._4_4_;
      uStack_14c = (undefined4)SStack_160._ticks;
      pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar22 != (Res2DManager *)0x0) {
        pcVar30 = pRVar22->vUI;
      }
      score = (char *)SStack_158.kind;
      if (pRVar22 == (Res2DManager *)0x0 || pcVar30 == (char *)0x0) goto LAB_0024b550;
      pvVar19 = extraout_r2_06;
      if (*(int *)(pcVar30 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar19 = extraout_r2_07;
      }
      unaff_r8 = *(CMIState **)(pcVar30 + 0x10);
      if (unaff_r8 != (CMIState *)0x0) {
        __this_11._ticks._4_4_ = 0;
        __this_11._ticks._0_4_ = &uStack_14c;
        System.TimeSpan::get_TotalSeconds(__this_11,pvVar19);
        puVar28 = PTR_DAT_0127ee74;
        iVar15 = *(int *)PTR_DAT_0127ee74;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar28;
        }
        unaff_r10 = UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_02),
                               **(int **)(iVar15 + 0x50),(void *)0x0);
        pUVar27 = *(UINumeric **)(pcVar20 + 100);
        iVar15 = **(int **)(*(int *)puVar28 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar10 = System.Convert::ToString((void *)0x0,iVar15 - unaff_r10,(void *)0x0);
        pcVar30 = (char *)0x0;
        if (pUVar27 == (UINumeric *)0x0) goto LAB_0024b550;
        UINumeric::SetNumeric(pUVar27,(UnitUI *)unaff_r8,0,pSVar10,(void *)0x0);
        pvVar19 = extraout_r2_08;
      }
      __this_12._ticks._4_4_ = 0;
      __this_12._ticks._0_4_ = &uStack_14c;
      System.TimeSpan::get_TotalSeconds(__this_12,pvVar19);
      pcVar30 = PTR_DAT_0127ee74;
      iVar15 = *(int *)PTR_DAT_0127ee74;
      pvVar19 = (void *)(uint)*(byte *)(iVar15 + 0xad);
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
         (pvVar19 = *(void **)(iVar15 + 0x60), pvVar19 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)pcVar30;
        pvVar19 = extraout_r1_01;
      }
      dVar37 = (double)VectorSignedToFloat((*(NetStatisticsUIForCMI **)(iVar15 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_12._ticks._4_4_;
      unaff_r8 = extraout_r0_03;
      if (dVar37 <= (double)CONCAT44(__this_12._ticks._4_4_,extraout_r0_03)) {
        RestartGame(*(NetStatisticsUIForCMI **)(iVar15 + 0x50),pvVar19);
        pcVar20[0x78] = '\0';
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar19 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar19 != (void *)0x0) {
      unaff_r11 = (undefined4 *)((int)pvVar19 + 0x2c);
      unaff_r8 = (CMIState *)0x0;
      do {
        if ((int)*(CMIState **)((int)pvVar19 + 0xc) <= (int)unaff_r8) {
          return (void *)0x0;
        }
        if (*(CMIState **)((int)pvVar19 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar20 + 8) == 0) break;
        auVar4 = *(undefined1 (*) [12])(unaff_r11 + -7);
        uVar13 = *unaff_r11;
        unaff_r10 = *(int *)*(undefined1 (*) [16])(unaff_r11 + -4);
        pcVar30 = (char *)unaff_r11[-3];
        score = (char *)unaff_r11[-2];
        auVar3 = *(undefined1 (*) [16])(unaff_r11 + -4);
        bVar8 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar20 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar8) {
          iVar15 = *(int *)(pcVar20 + 8);
          __this_02 = (UIManager *)0x0;
          if (iVar15 != 0) {
            __this_02 = *(UIManager **)(iVar15 + 0x24);
          }
          if (iVar15 == 0 || __this_02 == (UIManager *)0x0) break;
          touch.phase = uVar13;
          touch._12_16_ = auVar3;
          touch._0_12_ = auVar4;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        unaff_r11 = unaff_r11 + 8;
        unaff_r8 = (CMIState *)((int)&unaff_r8->klass + 1);
      } while( true );
    }
  }
  else if (cVar9 == '\x01') {
    func_0x00e97d5c(&uStack_144,10,pcVar20);
    (*(code *)*puStack_140)(uStack_144);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar16 != (GameApp *)0x0) {
      pUVar21 = GameApp::GetUserState(pGVar16,(void *)0x0);
      if (pUVar21 != (UserState *)0x0) {
        pcVar30 = UserState::GetBattleStates(pUVar21,(void *)0x0);
        if (pcVar30 != (char *)0x0) {
          if (*(uint *)(pcVar30 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = (CMIState *)
                     func_0x00239d48(*(undefined4 *)(pcVar30 + 0x20),*(undefined4 *)PTR_DAT_0127de04
                                    );
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar16 != (GameApp *)0x0) {
            pGVar17 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
            if (pGVar17 != (GameWorld *)0x0) {
              bVar8 = GameWorld::get_Exit(pGVar17,(void *)0x0);
              pcVar30 = (char *)(uint)bVar8;
              if (*(Player **)(pcVar20 + 0xc) != (Player *)0x0) {
                pPVar18 = Player::get_VSStatistics(*(Player **)(pcVar20 + 0xc),(void *)0x0);
                if (pPVar18 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar18,(void *)0x0);
                  if (pcVar30 == (char *)0x1) {
                    if (unaff_r8 != (CMIState *)0x0) {
LAB_0024b534:
                      CMIState::AddTotalScore(unaff_r8,(int)score,(void *)0x0);
                      pcVar20[0x5c] = '\0';
                      cVar9 = '\x02';
LAB_0024b542:
                      pcVar20[0x2c] = cVar9;
                      return (void *)0x0;
                    }
                  }
                  else if (*(Player **)(pcVar20 + 0xc) != (Player *)0x0) {
                    pPVar18 = Player::get_VSStatistics(*(Player **)(pcVar20 + 0xc),(void *)0x0);
                    if (pPVar18 != (PlayerVSStatistics *)0x0) {
                      iVar15 = PlayerVSStatistics::get_Bonus(pPVar18,(void *)0x0);
                      if (unaff_r8 != (CMIState *)0x0) {
                        score = score + iVar15;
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
    if (cVar9 != '\0') {
      return (void *)0x0;
    }
    pcVar20[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar16 != (GameApp *)0x0) {
      pGVar17 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
      if (pGVar17 != (GameWorld *)0x0) {
        pLVar23 = GameWorld::GetPlayer(pGVar17,(void *)0x0);
        *(LocalPlayer **)(pcVar20 + 0xc) = pLVar23;
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar16 != (GameApp *)0x0) {
          pUVar21 = GameApp::GetUserState(pGVar16,(void *)0x0);
          *(UserState **)(pcVar20 + 0x10) = pUVar21;
          cVar9 = '\x01';
          goto LAB_0024b542;
        }
      }
    }
  }
LAB_0024b550:
  func_0x00e899f0();
  uStack_194 = 0x24b555;
  ppcVar35 = &pcStack_19c;
  pRVar29 = (ReStartGameRequest *)&cRam0141eb08;
  pcStack_19c = pcVar30;
  ppppuStack_198 = &pppuStack_124;
  if (cRam0141eb08 == '\0') {
    uVar13 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
    uVar13 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    cRam0141eb08 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar24 != (Lobby *)0x0) {
    bVar8 = Lobby::get_IsMasterPlayer(pLVar24,(void *)0x0);
    if ((void *)(uint)bVar8 != (void *)0x1) {
      return (void *)(uint)bVar8;
    }
    pRVar29 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pRVar29,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar16 != (GameApp *)0x0) &&
       (pNVar25 = GameApp::GetNetworkManager(pGVar16,(void *)0x0), pNVar25 != (NetworkManager *)0x0)
       ) {
      pvVar19 = (void *)0x0;
      pcStack_1a0 = (code *)pcStack_19c;
      __this_00 = pNVar25->sendPacketCache;
      pcStack_19c = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar19 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pRVar29,pvVar19);
      pppppuStack_1a4 = (undefined1 *****)pcStack_1a0;
      pcStack_1a0 = (code *)pcStack_19c;
      pcStack_19c = pcVar20;
      pCStack_1b0 = unaff_r8;
      pRStack_1ac = (ReStartGameRequest *)unaff_r10;
      pcStack_1a8 = (char *)unaff_r11;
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
      puVar28 = PTR_DAT_0127e81c;
      uStack_1bc = 0;
      uStack_1c0 = 0;
      pNVar25->packetNum = pNVar25->packetNum + 1;
      iVar31 = pNVar25->byteNum;
      iVar15 = func_0x001a2a3c(pRVar29,*(undefined4 *)puVar28);
      if (iVar15 != 0) {
        uVar13 = func_0x001a2a3c(pRVar29,*(undefined4 *)puVar28);
        func_0x00e97d5c(&uStack_1b8,4,uVar13);
        iVar15 = (*(code *)*puStack_1b4)(uStack_1b8);
        if (iVar15 != 0) {
          if (*(uint *)(iVar15 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar28 = PTR_DAT_0127c1ec;
          pNVar25->byteNum = iVar31 + (uint)*(byte *)(iVar15 + 0x11) + 2;
          iVar15 = *(int *)puVar28;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_1cc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_1cc.kind;
          d1_00.ticks._ticks = SStack_1cc.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_1d4,(void *)0x0,d1_00,pNVar25->lastTime,(void *)0x0);
          uStack_1bc = SStack_1d4._ticks._4_4_;
          uStack_1c0 = (undefined4)SStack_1d4._ticks;
          __this_08._ticks._4_4_ = 0;
          __this_08._ticks._0_4_ = &uStack_1c0;
          System.TimeSpan::get_TotalSeconds(__this_08,method_02);
          puVar5 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0) <= 1.0) {
            return extraout_r0;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar15 = pNVar25->packetNum;
          __this_09._ticks._4_4_ = 0;
          __this_09._ticks._0_4_ = &uStack_1c0;
          System.TimeSpan::get_TotalSeconds(__this_09,method_03);
          if (pGVar16 != (GameApp *)0x0) {
            uVar38 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
            pGVar16->AverageSendPacket =
                 (float)uVar38 / (float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_00);
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar15 = pNVar25->byteNum;
            __this_10._ticks._4_4_ = 0;
            __this_10._ticks._0_4_ = &uStack_1c0;
            System.TimeSpan::get_TotalSeconds(__this_10,method_04);
            if (pGVar16 != (GameApp *)0x0) {
              uVar38 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
              pGVar16->AverageSendByte =
                   (float)uVar38 / (float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_01);
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar16 != (GameApp *)0x0) {
                if (50.0 < pGVar16->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar16 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_1d8 = pGVar16->AverageSendPacket;
                  pvVar19 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_1d8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar10 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar19,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar10,(void *)0x0);
                }
                pNVar25->packetNum = 0;
                pNVar25->byteNum = 0;
                iVar15 = *(int *)puVar28;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_1e4,(void *)0x0,(void *)0x0);
                (pNVar25->lastTime).kind = SStack_1e4.kind;
                (pNVar25->lastTime).ticks._ticks = SStack_1e4.ticks._ticks;
                return (void *)SStack_1e4.kind;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar15 = -(int)extraout_r1;
      uStack_1fc = 0x1a2943;
      puVar28 = extraout_r1;
      pppppuStack_200 = &ppppuStack_198;
      if (cRam0141dd28 == '\0') {
        uVar13 = func_0x00e8e7f8(0x2f2);
        puVar28 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar13;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar15 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar15 + 0x18) + 0x2c) == '\0') {
          return (void *)0x0;
        }
        if (*(SendPacketCache **)(iVar15 + 0x38) != (SendPacketCache *)0x0) {
          bVar8 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar15 + 0x38),puVar28);
          pvVar19 = (void *)(uint)bVar8;
          bVar8 = pvVar19 != (void *)0x0;
          if (!bVar8) {
            pvVar19 = (void *)(uint)*(byte *)(iVar15 + 0x40);
          }
          if (bVar8 || pvVar19 != (void *)0x0) {
            return pvVar19;
          }
          if (*(SendPacketCache **)(iVar15 + 0x38) != (SendPacketCache *)0x0) {
            pvVar19 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar15 + 0x38),method_01);
            pvVar19 = (void *)func_0x001a2a3c(pvVar19,*(undefined4 *)PTR_DAT_0127e81c);
            cVar9 = cRam0141dd74;
            pvVar11 = *(void **)(iVar15 + 0x18);
            if (pvVar11 != (void *)0x0) {
              ppppppuStack_274 = &pppppuStack_200;
              puStack_26c = auStackY_350 + 0x80;
              puStack_27c = PTR____gxx_personality_sj0_0127c070;
              puStack_278 = &UNK_0125aa84;
              puStack_270 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(auStack_294);
              if (cVar9 == '\0') {
                uStack_290 = 0xffffffff;
                uVar13 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar13;
                uStack_290 = 0xffffffff;
                uVar13 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar13;
                uStack_290 = 0xffffffff;
                uVar13 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar13;
                uStack_290 = 0xffffffff;
                uVar13 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar13;
                uStack_290 = 0xffffffff;
                uVar13 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar13;
              }
              if (pvVar19 == (void *)0x0) {
                uStack_290 = 1;
                func_0x00e899f0();
              }
              uStack_290 = 2;
              func_0x00e97d5c(&uStack_2a4,4,pvVar19);
              uStack_290 = 3;
              iVar15 = (*(code *)*puStack_2a0)(uStack_2a4);
              iVar31 = *(int *)((int)pvVar11 + 0x30);
              if (iVar31 == 0) {
                uStack_290 = 4;
                iVar31 = func_0x00e899f0();
                iVar15 = extraout_r2_00;
              }
              if (iVar15 == 0) {
                uStack_290 = 5;
                iVar31 = func_0x00e899f0();
                iVar15 = extraout_r2_01;
              }
              iVar12 = *(int *)(iVar31 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_290 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_290 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar11,method_00,(void *)0x0);
              iVar31 = *(int *)((int)pvVar11 + 0x30);
              if (iVar31 == 0) {
                uStack_290 = 8;
                func_0x00e899f0();
                iVar15 = extraout_r1_00;
                iVar31 = extraout_r2_02;
              }
              uVar38 = CONCAT44(iVar15,iVar12);
              if (iVar12 == 0) {
                uStack_290 = 9;
                uVar38 = func_0x00e899f0();
                iVar31 = extraout_r2_03;
              }
              pvVar11 = (void *)((ulonglong)uVar38 >> 0x20);
              uStack_290 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar38,pvVar11,0,*(int *)((int)pvVar11 + 0xc),
                         0,__this_01,*(void **)(iVar31 + 0xc),(void *)0x0);
              uStack_290 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar19,(void *)0x0);
              pvVar19 = (void *)__Unwind_SjLj_Unregister(auStack_294);
              return pvVar19;
            }
          }
        }
      }
      pvVar19 = (void *)func_0x00e899f0();
      return pvVar19;
    }
  }
  __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
  pcStack_1a0 = Exit + 1;
  pppppuStack_1a4 = &ppppuStack_198;
  pRStack_1ac = pRVar29;
  pcStack_1a8 = score;
  if (cRam0141eb04 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141eb04 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar16 == (GameApp *)0x0) {
    pGVar16 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar16,(void *)0x0);
  pRVar29 = pRStack_1ac;
  pcVar30 = pcStack_1a8;
  pppppuVar34 = pppppuStack_1a4;
  pcVar36 = pcStack_1a0;
  do {
    ppcVar35[-1] = (char *)pcVar36;
    ppcVar35[-2] = (char *)pppppuVar34;
    ppcVar35[-3] = pcVar20;
    ppcVar35[-4] = pcVar30;
    ppcVar35[-5] = (char *)pRVar29;
    pcVar30 = &cRam0141eb0c;
    if (cRam0141eb0c == '\0') {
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
      cRam0141eb0c = '\x01';
    }
    puVar28 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_04 = __this_03;
    if (pGVar16 != (GameApp *)0x0) {
      pNVar25 = GameApp::GetNetworkManager(pGVar16,(void *)0x0);
      if (pNVar25 == (NetworkManager *)0x0) {
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar35 + -7,7);
          (**(code **)ppcVar35[-6])(ppcVar35[-7]);
LAB_0024b84a:
          ppuVar26 = &PTR_DAT_0127e700;
LAB_0024b854:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar26,(void *)0x0);
          return extraout_r0_04;
        }
      }
      else {
        bVar8 = NetworkManager::IsConnected(pNVar25,(void *)0x0);
        pcVar30 = (char *)(uint)bVar8;
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar35 + -7,7);
          (**(code **)ppcVar35[-6])(ppcVar35[-7]);
          if (pcVar30 != (char *)0x1) goto LAB_0024b84a;
          __this_04 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_04,(void *)0x0);
          iVar15 = *(int *)puVar28;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar16 != (GameApp *)0x0) {
            pNVar25 = GameApp::GetNetworkManager(pGVar16,(void *)0x0);
            if (pNVar25 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar25,__this_04,(void *)0x0);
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
                  goto LAB_0024b854;
                }
              }
            }
          }
        }
      }
    }
    __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar35[-8] = (char *)(HandleEvent + 1);
    ppcVar35[-9] = (char *)(ppcVar35 + -2);
    ppcVar35[-10] = puVar28;
    ppcVar35[-0xb] = pcVar30;
    ppcVar35[-0xc] = (char *)__this_04;
    ppcVar35[-0xd] = (char *)unaff_r8;
    pvVar19 = extraout_r3_00;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb10 == '\0') {
      uVar13 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar13;
      cRam0141eb10 = '\x01';
      pvVar19 = extraout_r3_01;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_03,(UIControl *)control,command,wparam,lparam,pvVar19);
    if (control == (NavigationBarUI *)__this_03->continueBtn) {
LAB_0024b8f4:
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar33 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        __this_06 = (UIPanelX *)func_0x00e899f0();
        ppcVar35[-0x10] = (char *)(NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar35[-0x11] = (char *)(ppcVar35 + -9);
        ppcVar35[-0x12] = (char *)piVar33;
        ppcVar35[-0x13] = (char *)0x0;
        ppcVar35[-0x14] = &cRam0141eb10;
        if (cRam0141eb18 == '\0') {
          uVar13 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar13;
          uVar13 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar13;
          cRam0141eb18 = '\x01';
        }
        UIPanelX::_ctor(__this_06,(void *)0x0);
        puVar28 = PTR_DAT_0127d3a0;
        pUVar32 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar32,(void *)0x0);
        __this_06[1].klass = pUVar32;
        pUVar32 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar28);
        UIImage::_ctor(pUVar32,(void *)0x0);
        __this_06[1].m_Rect.m_Width = (float)pUVar32;
        pUVar32 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar28);
        UIImage::_ctor(pUVar32,(void *)0x0);
        __this_06[1].monitor = pUVar32;
        puVar28 = PTR_DAT_0127d3ac;
        pUVar27 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar27,(void *)0x0);
        __this_06[1].m_Parent = pUVar27;
        pUVar27 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar28);
        UINumeric::_ctor(pUVar27,(void *)0x0);
        __this_06[1].m_Id = (int)pUVar27;
        pUVar27 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar28);
        UINumeric::_ctor(pUVar27,(void *)0x0);
        __this_06[1].m_Rect.m_XMin = (float)pUVar27;
        pUVar27 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar28);
        UINumeric::_ctor(pUVar27,(void *)0x0);
        __this_06[1].m_Rect.m_YMin = (float)pUVar27;
        pUVar27 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar28);
        UINumeric::_ctor(pUVar27,(void *)0x0);
        __this_06[1].m_Rect.m_Height = (float)pUVar27;
        return extraout_r0_05;
      }
    }
    else {
      if (control != __this_03->navigationBar) {
        return __this_03->navigationBar;
      }
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar33 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0024b8f4;
      }
    }
    AudioManager::PlaySound
              (__this_05,(System_String *)**(undefined4 **)(*piVar33 + 0x50),(void *)0x0);
    unaff_r8 = (CMIState *)ppcVar35[-0xd];
    pRVar29 = (ReStartGameRequest *)ppcVar35[-0xc];
    pcVar30 = ppcVar35[-0xb];
    pcVar20 = ppcVar35[-10];
    pppppuVar34 = (undefined1 *****)ppcVar35[-9];
    pcVar36 = (code *)ppcVar35[-8];
    ppcVar35 = ppcVar35 + -7;
  } while( true );
}
