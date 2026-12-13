// NetStatisticsUIForVIP - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_List_Player__o* NetStatisticsUIForVIP__GetPlayers (NetStatisticsUIForVIP_o* __this, bool blue, const MethodInfo* method);
// RVA 0x25b0ec

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIForVIP::GetPlayers(NetStatisticsUIForVIP *__this,bool blue,void *method)

{
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  undefined *puVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  SendPacketCache *__this_00;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *pSVar7;
  void *pvVar8;
  int iVar9;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined4 uVar10;
  Player *pPVar11;
  int iVar12;
  GameApp *pGVar13;
  GameWorld *pGVar14;
  PlayerVSStatistics *pPVar15;
  void *pvVar16;
  char *pcVar17;
  UserState *pUVar18;
  char *score;
  Res2DManager *pRVar19;
  undefined4 extraout_r0_02;
  VIPState *extraout_r0_03;
  UIManager *__this_02;
  LocalPlayer *pLVar20;
  Lobby *pLVar21;
  NetworkManager *pNVar22;
  NetStatisticsUIBase *__this_03;
  NetStatisticsUIBase *__this_04;
  undefined **ppuVar23;
  void *extraout_r0_04;
  AudioManager *__this_05;
  Timer *__this_06;
  undefined *extraout_r1;
  undefined *puVar24;
  void *method_01;
  int extraout_r1_00;
  undefined4 *extraout_r1_01;
  NetStatisticsUIForVIP_UIPlayerScoreIcon *__this_07;
  void *extraout_r1_02;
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
  int extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  UINumeric *__this_08;
  ReStartGameRequest *pRVar25;
  char *pcVar26;
  int iVar27;
  undefined4 *puVar28;
  int *piVar29;
  int ****ppppiVar30;
  VIPState *unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  char **ppcVar31;
  code *pcVar32;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  double dVar33;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  System_TimeSpan __this_11;
  undefined8 uVar34;
  System_TimeSpan __this_12;
  System_TimeSpan __this_13;
  undefined1 auStackY_350 [128];
  undefined4 uStack_2a4;
  undefined4 *puStack_2a0;
  undefined1 auStack_294 [4];
  undefined4 uStack_290;
  undefined *puStack_27c;
  undefined *puStack_278;
  int *****pppppiStack_274;
  undefined *puStack_270;
  undefined1 *puStack_26c;
  int ****ppppiStack_200;
  undefined4 uStack_1fc;
  System_DateTime SStack_1e4;
  float fStack_1d8;
  System_TimeSpan SStack_1d4;
  System_DateTime SStack_1cc;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  VIPState *pVStack_1b0;
  ReStartGameRequest *pRStack_1ac;
  char *pcStack_1a8;
  int ****ppppiStack_1a4;
  code *pcStack_1a0;
  char *pcStack_19c;
  int ***pppiStack_198;
  undefined4 uStack_194;
  System_TimeSpan SStack_160;
  System_DateTime SStack_158;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  VIPState *pVStack_13c;
  int **ppiStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  Player *pPStack_114;
  char *pcStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  int aiStack_f8 [2];
  Player *pPStack_f0;
  uint uStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar6 = cRam0141ec18;
  uStack_ec = (uint)blue;
  puStack_6c = (undefined1 *)&pPStack_f0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125ba38;
  puStack_70 = &UNK_0025f359;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar6 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar10;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar10;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar10;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar10;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar10;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar10;
    cRam0141ec18 = '\x01';
  }
  puVar28 = &uStack_c0;
  uVar10 = 0xffffffff;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  puStack_90 = (undefined4 *)0xffffffff;
  pvStack_98 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_90 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_98,*(void **)PTR_DAT_0127df04);
  if (__this->players == (void *)0x0) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d0,__this->players);
    uStack_c0 = uStack_d0;
    uStack_bc = uStack_cc;
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    puStack_e4 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_e8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_90 = (undefined4 *)0xb;
      bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c0,(void *)*puStack_e4);
      if (!bVar5) break;
      puStack_90 = (undefined4 *)0xc;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_c0,(void *)*puStack_e8);
      if (uStack_ec == 0) {
        if (pPVar11 == (Player *)0x0) {
          puStack_90 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar11 = extraout_r2_05;
        }
        puStack_90 = (undefined4 *)0x7;
        pPStack_f0 = pPVar11;
        bVar4 = Player::GetSeatID(pPVar11,(void *)0x0);
        if (3 < bVar4) {
          if (pvStack_98 == (void *)0x0) {
            puStack_90 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_a8,0x16,pvStack_98);
          puStack_90 = (undefined4 *)0xa;
          (*(code *)*puStack_a4)(uStack_a8,pPStack_f0);
        }
      }
      else {
        if (pPVar11 == (Player *)0x0) {
          puStack_90 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar11 = extraout_r2_04;
        }
        puStack_90 = (undefined4 *)0x2;
        pPStack_f0 = pPVar11;
        bVar4 = Player::GetSeatID(pPVar11,(void *)0x0);
        if (bVar4 < 4) {
          if (pvStack_98 == (void *)0x0) {
            puStack_90 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_b0,0x16,pvStack_98);
          puStack_90 = (undefined4 *)0x5;
          (*(code *)*puStack_ac)(uStack_b0,pPStack_f0);
        }
      }
    }
    unaff_r8 = (VIPState *)0x0;
    uVar10 = 1;
    uStack_e0 = CONCAT44(uStack_bc,uStack_c0);
    auVar1._8_4_ = uStack_b8;
    auVar1._0_8_ = uStack_e0;
    auVar1._12_4_ = uStack_b4;
    puVar28 = (undefined4 *)0xffffffff;
    uStack_d8 = auVar1._8_8_;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar12 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      pvVar16 = pvStack_98;
      __Unwind_SjLj_Unregister(auStack_94);
      return pvVar16;
    }
  }
  puStack_90 = puVar28;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStack_90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
  pPVar11 = (Player *)*extraout_r1_01;
  uStack_104 = extraout_r1_01[1];
  aiStack_f8[0] = (int)(auStack_68 + 0x60) * 8;
  aiStack_f8[1] = 0x25f433;
  pcVar26 = &cRam0141ec30;
  uStack_100 = uVar10;
  puStack_fc = puVar28;
  if (cRam0141ec30 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xcd,pPVar11,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar12;
    cRam0141ec30 = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar13 != (GameApp *)0x0) &&
       (pGVar14 = GameApp::GetGameWorld(pGVar13,(void *)0x0), pGVar14 != (GameWorld *)0x0)) &&
      (bVar5 = GameWorld::get_Exit(pGVar14,(void *)0x0), pPVar11 != (Player *)0x0)) &&
     (pPVar15 = Player::get_VSStatistics(pPVar11,(void *)0x0), pPVar15 != (PlayerVSStatistics *)0x0)
     ) {
    pcVar26 = (char *)PlayerVSStatistics::get_Score(pPVar15,(void *)0x0);
    if (bVar5) {
      return pcVar26;
    }
    pPVar15 = Player::get_VSStatistics(pPVar11,(void *)0x0);
    if (pPVar15 != (PlayerVSStatistics *)0x0) {
      iVar12 = PlayerVSStatistics::get_Bonus(pPVar15,(void *)0x0);
      return pcVar26 + iVar12;
    }
  }
  uVar34 = func_0x00e899f0();
  __this_07 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar34 >> 0x20);
  score = (char *)uVar34;
  uStack_108 = 0x25f4d9;
  pPStack_114 = pPVar11;
  pcStack_110 = pcVar26;
  piStack_10c = aiStack_f8;
  if ((__this_07 != (NetStatisticsUIForVIP_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForVIP.UIPlayerScoreIcon::SetParentEx(__this_07,__this_07),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_11c,0x16);
    pvVar16 = (void *)(*(code *)*puStack_118)(uStack_11c,__this_07);
    return pvVar16;
  }
  pcVar17 = (char *)func_0x00e899f0();
  uStack_120 = 0x25f509;
  pcVar26 = &cRam0141ec1c;
  pVStack_13c = unaff_r8;
  ppiStack_124 = &piStack_10c;
  if (cRam0141ec1c == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar10;
    uVar10 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar10;
    uVar10 = func_0x00e8e7f8(0x3e1);
    *(undefined4 *)PTR_DAT_0127ee8c = uVar10;
    uVar10 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar10;
    cRam0141ec1c = '\x01';
  }
  uStack_148 = 0;
  uStack_14c = 0;
  cVar6 = pcVar17[0x2c];
  if (cVar6 == '\x02') {
    if (pcVar17[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r8 = (VIPState *)0x0;
      System.DateTime::get_Now(&SStack_158,(void *)0x0,(void *)0x0);
      pcVar26 = *(char **)(pcVar17 + 0x74);
      d1.kind = SStack_158.kind;
      d1.ticks._ticks = SStack_158.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_160,(void *)0x0,d1,*(System_DateTime *)(pcVar17 + 0x6c),(void *)0x0);
      uStack_148 = SStack_160._ticks._4_4_;
      uStack_14c = (undefined4)SStack_160._ticks;
      pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar19 != (Res2DManager *)0x0) {
        pcVar26 = pRVar19->vUI;
      }
      score = (char *)SStack_158.kind;
      if (pRVar19 == (Res2DManager *)0x0 || pcVar26 == (char *)0x0) goto LAB_0025f954;
      pvVar16 = extraout_r2_06;
      if (*(int *)(pcVar26 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar16 = extraout_r2_07;
      }
      unaff_r8 = *(VIPState **)(pcVar26 + 0x10);
      if (unaff_r8 != (VIPState *)0x0) {
        __this_12._ticks._4_4_ = 0;
        __this_12._ticks._0_4_ = &uStack_14c;
        System.TimeSpan::get_TotalSeconds(__this_12,pvVar16);
        puVar24 = PTR_DAT_0127ee8c;
        iVar12 = *(int *)PTR_DAT_0127ee8c;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar24;
        }
        unaff_r10 = UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_12._ticks._4_4_,extraout_r0_02),
                               **(int **)(iVar12 + 0x50),(void *)0x0);
        __this_08 = *(UINumeric **)(pcVar17 + 100);
        iVar12 = **(int **)(*(int *)puVar24 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar7 = System.Convert::ToString((void *)0x0,iVar12 - unaff_r10,(void *)0x0);
        pcVar26 = (char *)0x0;
        if (__this_08 == (UINumeric *)0x0) goto LAB_0025f954;
        UINumeric::SetNumeric(__this_08,(UnitUI *)unaff_r8,0,pSVar7,(void *)0x0);
        pvVar16 = extraout_r2_08;
      }
      __this_13._ticks._4_4_ = 0;
      __this_13._ticks._0_4_ = &uStack_14c;
      System.TimeSpan::get_TotalSeconds(__this_13,pvVar16);
      pcVar26 = PTR_DAT_0127ee8c;
      iVar12 = *(int *)PTR_DAT_0127ee8c;
      pvVar16 = (void *)(uint)*(byte *)(iVar12 + 0xad);
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
         (pvVar16 = *(void **)(iVar12 + 0x60), pvVar16 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)pcVar26;
        pvVar16 = extraout_r1_02;
      }
      dVar33 = (double)VectorSignedToFloat((*(NetStatisticsUIForVIP **)(iVar12 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_13._ticks._4_4_;
      unaff_r8 = extraout_r0_03;
      if (dVar33 <= (double)CONCAT44(__this_13._ticks._4_4_,extraout_r0_03)) {
        RestartGame(*(NetStatisticsUIForVIP **)(iVar12 + 0x50),pvVar16);
        pcVar17[0x78] = '\0';
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar16 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar16 != (void *)0x0) {
      unaff_r11 = (undefined4 *)((int)pvVar16 + 0x2c);
      unaff_r8 = (VIPState *)0x0;
      do {
        if ((int)*(VIPState **)((int)pvVar16 + 0xc) <= (int)unaff_r8) {
          return (void *)0x0;
        }
        if (*(VIPState **)((int)pvVar16 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar17 + 8) == 0) break;
        auVar2 = *(undefined1 (*) [12])(unaff_r11 + -7);
        uVar10 = *unaff_r11;
        unaff_r10 = *(int *)*(undefined1 (*) [16])(unaff_r11 + -4);
        pcVar26 = (char *)unaff_r11[-3];
        score = (char *)unaff_r11[-2];
        auVar1 = *(undefined1 (*) [16])(unaff_r11 + -4);
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar17 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar5) {
          iVar12 = *(int *)(pcVar17 + 8);
          __this_02 = (UIManager *)0x0;
          if (iVar12 != 0) {
            __this_02 = *(UIManager **)(iVar12 + 0x24);
          }
          if (iVar12 == 0 || __this_02 == (UIManager *)0x0) break;
          touch.phase = uVar10;
          touch._12_16_ = auVar1;
          touch._0_12_ = auVar2;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        unaff_r11 = unaff_r11 + 8;
        unaff_r8 = (VIPState *)((int)&unaff_r8->klass + 1);
      } while( true );
    }
  }
  else if (cVar6 == '\x01') {
    func_0x00e97d5c(&uStack_144,10,pcVar17);
    (*(code *)*puStack_140)(uStack_144);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar13 != (GameApp *)0x0) {
      pUVar18 = GameApp::GetUserState(pGVar13,(void *)0x0);
      if (pUVar18 != (UserState *)0x0) {
        pcVar26 = UserState::GetBattleStates(pUVar18,(void *)0x0);
        if (pcVar26 != (char *)0x0) {
          if (*(uint *)(pcVar26 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = (VIPState *)
                     func_0x00239d48(*(undefined4 *)(pcVar26 + 0x1c),*(undefined4 *)PTR_DAT_0127df94
                                    );
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar13 != (GameApp *)0x0) {
            pGVar14 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
            if (pGVar14 != (GameWorld *)0x0) {
              bVar5 = GameWorld::get_Exit(pGVar14,(void *)0x0);
              pcVar26 = (char *)(uint)bVar5;
              if (*(Player **)(pcVar17 + 0xc) != (Player *)0x0) {
                pPVar15 = Player::get_VSStatistics(*(Player **)(pcVar17 + 0xc),(void *)0x0);
                if (pPVar15 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar15,(void *)0x0);
                  if (pcVar26 == (char *)0x1) {
                    if (unaff_r8 != (VIPState *)0x0) {
LAB_0025f938:
                      VIPState::AddTotalScore(unaff_r8,(int)score,(void *)0x0);
                      pcVar17[0x5c] = '\0';
                      cVar6 = '\x02';
LAB_0025f946:
                      pcVar17[0x2c] = cVar6;
                      return (void *)0x0;
                    }
                  }
                  else if (*(Player **)(pcVar17 + 0xc) != (Player *)0x0) {
                    pPVar15 = Player::get_VSStatistics(*(Player **)(pcVar17 + 0xc),(void *)0x0);
                    if (pPVar15 != (PlayerVSStatistics *)0x0) {
                      iVar12 = PlayerVSStatistics::get_Bonus(pPVar15,(void *)0x0);
                      if (unaff_r8 != (VIPState *)0x0) {
                        score = score + iVar12;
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
    if (cVar6 != '\0') {
      return (void *)0x0;
    }
    pcVar17[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar13 != (GameApp *)0x0) {
      pGVar14 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
      if (pGVar14 != (GameWorld *)0x0) {
        pLVar20 = GameWorld::GetPlayer(pGVar14,(void *)0x0);
        *(LocalPlayer **)(pcVar17 + 0xc) = pLVar20;
        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar13 != (GameApp *)0x0) {
          pUVar18 = GameApp::GetUserState(pGVar13,(void *)0x0);
          *(UserState **)(pcVar17 + 0x10) = pUVar18;
          cVar6 = '\x01';
          goto LAB_0025f946;
        }
      }
    }
  }
LAB_0025f954:
  func_0x00e899f0();
  uStack_194 = 0x25f959;
  ppcVar31 = &pcStack_19c;
  pRVar25 = (ReStartGameRequest *)&cRam0141ec24;
  pcStack_19c = pcVar26;
  pppiStack_198 = &ppiStack_124;
  if (cRam0141ec24 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    cRam0141ec24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar21 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar21 != (Lobby *)0x0) {
    bVar5 = Lobby::get_IsMasterPlayer(pLVar21,(void *)0x0);
    if ((void *)(uint)bVar5 != (void *)0x1) {
      return (void *)(uint)bVar5;
    }
    pRVar25 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pRVar25,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (pNVar22 = GameApp::GetNetworkManager(pGVar13,(void *)0x0), pNVar22 != (NetworkManager *)0x0)
       ) {
      pvVar16 = (void *)0x0;
      pcStack_1a0 = (code *)pcStack_19c;
      __this_00 = pNVar22->sendPacketCache;
      pcStack_19c = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar16 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pRVar25,pvVar16);
      ppppiStack_1a4 = (int ****)pcStack_1a0;
      pcStack_1a0 = (code *)pcStack_19c;
      pcStack_19c = pcVar17;
      pVStack_1b0 = unaff_r8;
      pRStack_1ac = (ReStartGameRequest *)unaff_r10;
      pcStack_1a8 = (char *)unaff_r11;
      if (cRam0141dd30 == '\0') {
        uVar10 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar10;
        uVar10 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar10;
        uVar10 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
        uVar10 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar10;
        uVar10 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar10;
        uVar10 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar10;
      }
      puVar24 = PTR_DAT_0127e81c;
      uStack_1bc = 0;
      uStack_1c0 = 0;
      pNVar22->packetNum = pNVar22->packetNum + 1;
      iVar27 = pNVar22->byteNum;
      iVar12 = func_0x001a2a3c(pRVar25,*(undefined4 *)puVar24);
      if (iVar12 != 0) {
        uVar10 = func_0x001a2a3c(pRVar25,*(undefined4 *)puVar24);
        func_0x00e97d5c(&uStack_1b8,4,uVar10);
        iVar12 = (*(code *)*puStack_1b4)(uStack_1b8);
        if (iVar12 != 0) {
          if (*(uint *)(iVar12 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar24 = PTR_DAT_0127c1ec;
          pNVar22->byteNum = iVar27 + (uint)*(byte *)(iVar12 + 0x11) + 2;
          iVar12 = *(int *)puVar24;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_1cc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_1cc.kind;
          d1_00.ticks._ticks = SStack_1cc.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_1d4,(void *)0x0,d1_00,pNVar22->lastTime,(void *)0x0);
          uStack_1bc = SStack_1d4._ticks._4_4_;
          uStack_1c0 = (undefined4)SStack_1d4._ticks;
          __this_09._ticks._4_4_ = 0;
          __this_09._ticks._0_4_ = &uStack_1c0;
          System.TimeSpan::get_TotalSeconds(__this_09,method_02);
          puVar3 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0) <= 1.0) {
            return extraout_r0;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar12 = pNVar22->packetNum;
          __this_10._ticks._4_4_ = 0;
          __this_10._ticks._0_4_ = &uStack_1c0;
          System.TimeSpan::get_TotalSeconds(__this_10,method_03);
          if (pGVar13 != (GameApp *)0x0) {
            uVar34 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
            pGVar13->AverageSendPacket =
                 (float)uVar34 / (float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_00);
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar12 = pNVar22->byteNum;
            __this_11._ticks._4_4_ = 0;
            __this_11._ticks._0_4_ = &uStack_1c0;
            System.TimeSpan::get_TotalSeconds(__this_11,method_04);
            if (pGVar13 != (GameApp *)0x0) {
              uVar34 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
              pGVar13->AverageSendByte =
                   (float)uVar34 / (float)(double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_01);
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar13 != (GameApp *)0x0) {
                if (50.0 < pGVar13->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar13 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_1d8 = pGVar13->AverageSendPacket;
                  pvVar16 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_1d8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar7 = System.String::Concat
                                     ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar16,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
                }
                pNVar22->packetNum = 0;
                pNVar22->byteNum = 0;
                iVar12 = *(int *)puVar24;
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_1e4,(void *)0x0,(void *)0x0);
                (pNVar22->lastTime).kind = SStack_1e4.kind;
                (pNVar22->lastTime).ticks._ticks = SStack_1e4.ticks._ticks;
                return (void *)SStack_1e4.kind;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar12 = -(int)extraout_r1;
      uStack_1fc = 0x1a2943;
      puVar24 = extraout_r1;
      ppppiStack_200 = &pppiStack_198;
      if (cRam0141dd28 == '\0') {
        uVar10 = func_0x00e8e7f8(0x2f2);
        puVar24 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar10;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar12 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar12 + 0x18) + 0x2c) == '\0') {
          return (void *)0x0;
        }
        if (*(SendPacketCache **)(iVar12 + 0x38) != (SendPacketCache *)0x0) {
          bVar5 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar12 + 0x38),puVar24);
          pvVar16 = (void *)(uint)bVar5;
          bVar5 = pvVar16 != (void *)0x0;
          if (!bVar5) {
            pvVar16 = (void *)(uint)*(byte *)(iVar12 + 0x40);
          }
          if (bVar5 || pvVar16 != (void *)0x0) {
            return pvVar16;
          }
          if (*(SendPacketCache **)(iVar12 + 0x38) != (SendPacketCache *)0x0) {
            pvVar16 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar12 + 0x38),method_01);
            pvVar16 = (void *)func_0x001a2a3c(pvVar16,*(undefined4 *)PTR_DAT_0127e81c);
            cVar6 = cRam0141dd74;
            pvVar8 = *(void **)(iVar12 + 0x18);
            if (pvVar8 != (void *)0x0) {
              pppppiStack_274 = &ppppiStack_200;
              puStack_26c = auStackY_350 + 0x80;
              puStack_27c = PTR____gxx_personality_sj0_0127c070;
              puStack_278 = &UNK_0125aa84;
              puStack_270 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(auStack_294);
              if (cVar6 == '\0') {
                uStack_290 = 0xffffffff;
                uVar10 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar10;
                uStack_290 = 0xffffffff;
                uVar10 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar10;
                uStack_290 = 0xffffffff;
                uVar10 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar10;
                uStack_290 = 0xffffffff;
                uVar10 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar10;
                uStack_290 = 0xffffffff;
                uVar10 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar10;
              }
              if (pvVar16 == (void *)0x0) {
                uStack_290 = 1;
                func_0x00e899f0();
              }
              uStack_290 = 2;
              func_0x00e97d5c(&uStack_2a4,4,pvVar16);
              uStack_290 = 3;
              iVar12 = (*(code *)*puStack_2a0)(uStack_2a4);
              iVar27 = *(int *)((int)pvVar8 + 0x30);
              if (iVar27 == 0) {
                uStack_290 = 4;
                iVar27 = func_0x00e899f0();
                iVar12 = extraout_r2_00;
              }
              if (iVar12 == 0) {
                uStack_290 = 5;
                iVar27 = func_0x00e899f0();
                iVar12 = extraout_r2_01;
              }
              iVar9 = *(int *)(iVar27 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_290 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_290 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar8,method_00,(void *)0x0);
              iVar27 = *(int *)((int)pvVar8 + 0x30);
              if (iVar27 == 0) {
                uStack_290 = 8;
                func_0x00e899f0();
                iVar12 = extraout_r1_00;
                iVar27 = extraout_r2_02;
              }
              uVar34 = CONCAT44(iVar12,iVar9);
              if (iVar9 == 0) {
                uStack_290 = 9;
                uVar34 = func_0x00e899f0();
                iVar27 = extraout_r2_03;
              }
              pvVar8 = (void *)((ulonglong)uVar34 >> 0x20);
              uStack_290 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar34,pvVar8,0,*(int *)((int)pvVar8 + 0xc),0,
                         __this_01,*(void **)(iVar27 + 0xc),(void *)0x0);
              uStack_290 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar16,(void *)0x0);
              pvVar16 = (void *)__Unwind_SjLj_Unregister(auStack_294);
              return pvVar16;
            }
          }
        }
      }
      pvVar16 = (void *)func_0x00e899f0();
      return pvVar16;
    }
  }
  __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
  pcStack_1a0 = Exit + 1;
  ppppiStack_1a4 = &pppiStack_198;
  pRStack_1ac = pRVar25;
  pcStack_1a8 = score;
  if (cRam0141ec20 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar12;
    cRam0141ec20 = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar13 == (GameApp *)0x0) {
    pGVar13 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar13,(void *)0x0);
  pRVar25 = pRStack_1ac;
  pcVar26 = pcStack_1a8;
  ppppiVar30 = ppppiStack_1a4;
  pcVar32 = pcStack_1a0;
  do {
    ppcVar31[-1] = (char *)pcVar32;
    ppcVar31[-2] = (char *)ppppiVar30;
    ppcVar31[-3] = pcVar17;
    ppcVar31[-4] = pcVar26;
    ppcVar31[-5] = (char *)pRVar25;
    pcVar26 = &cRam0141ec28;
    if (cRam0141ec28 == '\0') {
      uVar10 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
      uVar10 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar10;
      uVar10 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
      uVar10 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar10;
      uVar10 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar10;
      cRam0141ec28 = '\x01';
    }
    puVar24 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_04 = __this_03;
    if (pGVar13 != (GameApp *)0x0) {
      pNVar22 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
      if (pNVar22 == (NetworkManager *)0x0) {
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar31 + -7,7);
          (**(code **)ppcVar31[-6])(ppcVar31[-7]);
LAB_0025fc4e:
          ppuVar23 = &PTR_DAT_0127e700;
LAB_0025fc58:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar23,(void *)0x0);
          return extraout_r0_04;
        }
      }
      else {
        bVar5 = NetworkManager::IsConnected(pNVar22,(void *)0x0);
        pcVar26 = (char *)(uint)bVar5;
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar31 + -7,7);
          (**(code **)ppcVar31[-6])(ppcVar31[-7]);
          if (pcVar26 != (char *)0x1) goto LAB_0025fc4e;
          __this_04 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_04,(void *)0x0);
          iVar12 = *(int *)puVar24;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar13 != (GameApp *)0x0) {
            pNVar22 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
            if (pNVar22 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar22,__this_04,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar21 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar21 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar21,false,(void *)0x0);
                pLVar21 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar21 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar21,-1,(void *)0x0);
                  ppuVar23 = &PTR_DAT_0127ea10;
                  goto LAB_0025fc58;
                }
              }
            }
          }
        }
      }
    }
    __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar31[-8] = (char *)(HandleEvent + 1);
    ppcVar31[-9] = (char *)(ppcVar31 + -2);
    ppcVar31[-10] = puVar24;
    ppcVar31[-0xb] = pcVar26;
    ppcVar31[-0xc] = (char *)__this_04;
    ppcVar31[-0xd] = (char *)unaff_r8;
    pvVar16 = extraout_r3_00;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141ec2c == '\0') {
      uVar10 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar10;
      cRam0141ec2c = '\x01';
      pvVar16 = extraout_r3_01;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_03,(UIControl *)control,command,wparam,lparam,pvVar16);
    if (control == (NavigationBarUI *)__this_03->continueBtn) {
LAB_0025fcf8:
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar29 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        iVar12 = func_0x00e899f0();
        ppcVar31[-0x10] = (char *)(PopupScript::_ctor + 1);
        ppcVar31[-0x11] = (char *)(ppcVar31 + -9);
        ppcVar31[-0x12] = (char *)0x0;
        ppcVar31[-0x13] = &cRam0141ec2c;
        if (cRam0141ec34 == '\x01') {
          uVar10 = *(undefined4 *)PTR_DAT_0127ccb4;
        }
        else {
          uVar10 = func_0x00e8e7f8(0xda);
          *(undefined4 *)PTR_DAT_0127ccb4 = uVar10;
          cRam0141ec34 = '\x01';
        }
        __this_06 = (Timer *)func_0x00e919f4(uVar10);
        Timer::_ctor(__this_06,(void *)0x0);
        *(Timer **)(iVar12 + 0x18) = __this_06;
        ppcVar31[-0x10] = ppcVar31[-0x10];
        ppcVar31[-0x11] = ppcVar31[-0x11];
        ppcVar31[-0x12] = ppcVar31[-0x12];
        ppcVar31[-0x13] = ppcVar31[-0x13];
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pvVar16 = (void *)(*pcRam014249f4)(iVar12);
        return pvVar16;
      }
    }
    else {
      if (control != __this_03->navigationBar) {
        return __this_03->navigationBar;
      }
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar29 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0025fcf8;
      }
    }
    AudioManager::PlaySound
              (__this_05,(System_String *)**(undefined4 **)(*piVar29 + 0x50),(void *)0x0);
    unaff_r8 = (VIPState *)ppcVar31[-0xd];
    pRVar25 = (ReStartGameRequest *)ppcVar31[-0xc];
    pcVar26 = ppcVar31[-0xb];
    pcVar17 = ppcVar31[-10];
    ppppiVar30 = (int ****)ppcVar31[-9];
    pcVar32 = (code *)ppcVar31[-8];
    ppcVar31 = ppcVar31 + -7;
  } while( true );
}
