// NormalCoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NormalCoopHUDBattle__UpdateDoubleBossHp (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22ce28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NormalCoopHUDBattle::UpdateDoubleBossHp(NormalCoopHUDBattle *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  bool bVar3;
  byte bVar4;
  short sVar5;
  void *pvVar6;
  GameUI *pGVar7;
  UnityEngine_Transform *__this_03;
  UIDraggablePanel *__this_04;
  int iVar8;
  GameApp *pGVar9;
  GameWorld *pGVar10;
  undefined4 uVar11;
  GameUI *pGVar12;
  int iVar13;
  Res2DManager *pRVar14;
  HUDBattle *pHVar15;
  UnityEngine_GameObject *pUVar16;
  Lobby *pLVar17;
  VersusHUDBattle *__this_05;
  VSClock *pVVar18;
  UserStateUI *pUVar19;
  CoopHUDBattle *pCVar20;
  UIGrid *__this_06;
  VersusHUDBattle *__this_07;
  Player *pPVar21;
  int iVar22;
  GameSubUI *pGVar23;
  UserStateUI_TimeInfoUI *pUVar24;
  void *method_00;
  void *method_01;
  undefined *puVar25;
  undefined4 extraout_r1;
  void *method_02;
  undefined4 extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_03;
  undefined4 extraout_r2_05;
  undefined4 extraout_r3;
  GameUI *pGVar26;
  CoopHUDBattle *pCVar27;
  Enemy *unaff_r5;
  UserStateUI *pUVar28;
  GameUI *unaff_r6;
  GameUI *unaff_r8;
  GameUI *unaff_r10;
  GameUI *unaff_r11;
  GameUI **ppGVar29;
  CoopHUDBattle **ppCVar30;
  UserState *pUVar31;
  CoopHUDBattle *pCVar32;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar33;
  float fillAmount;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar34;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  GameSubUI *pGVar35;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float z;
  float z_00;
  void *pvVar36;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined8 uVar37;
  CoopHUDBattle *pCStack_74;
  undefined1 auStack_70 [20];
  UserState *pUStack_5c;
  GameUI *pGStack_58;
  GameUI *pGStack_54;
  HUDBattle *pHStack_50;
  UserStateUI *pUStack_4c;
  Enemy *pEStack_48;
  Enemy *pEStack_44;
  Player *pPStack_40;
  GameUIBundle *pGStack_3c;
  UserStateUI *pUStack_38;
  Enemy *pEStack_34;
  HUDBattle *pHStack_30;
  void *pvStack_2c;
  UserStateUI *pUStack_28;
  Enemy *pEStack_24;
  GameUI *pGStack_20;
  int *piStack_1c;
  int iStack_18;
  
  piStack_1c = (int *)(auStack_70 + 0x68);
  pUStack_28 = (UserStateUI *)0x141e8ec;
  if (cRam0141e8ec == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141e8ec = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) {
    unaff_r5 = GameWorld::GetBoss(pGVar10,0,(void *)0x0);
    pUStack_28 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (unaff_r5 != (Enemy *)0x0) {
      unaff_r6 = (GameUI *)Enemy::get_HP(unaff_r5,(void *)0x0);
      iVar8 = Enemy::get_MaxHP(unaff_r5,(void *)0x0);
      if (pUStack_28 != (UserStateUI *)0x0) {
        in_d16 = CONCAT44(iVar8,iVar8);
        in_d18 = CONCAT44(unaff_r6,unaff_r6);
        uVar37 = FixedToFP(in_d16,0,0,0,0x20);
        uVar2 = FixedToFP(in_d18,0,0,0,0x20);
        fVar33 = (float)uVar2 / (float)uVar37;
        UserStateUI::UpdateBossHpPercent(pUStack_28,fVar33,(void *)fVar33);
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) {
          unaff_r5 = GameWorld::GetBoss(pGVar10,1,(void *)0x0);
          pUStack_28 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (unaff_r5 != (Enemy *)0x0) {
            unaff_r6 = (GameUI *)Enemy::get_HP(unaff_r5,(void *)0x0);
            iVar8 = Enemy::get_MaxHP(unaff_r5,(void *)0x0);
            if (pUStack_28 != (UserStateUI *)0x0) {
              in_d16 = CONCAT44(iVar8,iVar8);
              in_d18 = CONCAT44(unaff_r6,unaff_r6);
            }
            uVar37 = FixedToFP(in_d16,0,0,0,0x20);
            uVar2 = FixedToFP(in_d18,0,0,0,0x20);
            if (pUStack_28 != (UserStateUI *)0x0) {
              pUStack_28->m2ndBossHpPercent = (float)uVar2 / (float)uVar37;
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  iStack_18 = 0x230f47;
  pHStack_30 = (HUDBattle *)&piStack_1c;
  pUStack_38 = (UserStateUI *)0x141e8e8;
  pEStack_24 = unaff_r5;
  pGStack_20 = unaff_r6;
  if (cRam0141e8e8 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141e8e8 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) {
    unaff_r5 = GameWorld::GetBoss(pGVar10,0,(void *)0x0);
    pUStack_38 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (unaff_r5 != (Enemy *)0x0) {
      unaff_r6 = (GameUI *)Enemy::get_HP(unaff_r5,(void *)0x0);
      iVar8 = Enemy::get_MaxHP(unaff_r5,(void *)0x0);
      if (pUStack_38 != (UserStateUI *)0x0) {
        in_d16 = CONCAT44(iVar8,iVar8);
        in_d18 = CONCAT44(unaff_r6,unaff_r6);
      }
      uVar37 = FixedToFP(in_d16,0,0,0,0x20);
      uVar2 = FixedToFP(in_d18,0,0,0,0x20);
      if (pUStack_38 != (UserStateUI *)0x0) {
        pUStack_38->mBossHpPercent = (float)uVar2 / (float)uVar37;
        return;
      }
    }
  }
  func_0x00e899f0();
  pvStack_2c = (void *)0x231003;
  pPStack_40 = (Player *)&pHStack_30;
  pEStack_48 = (Enemy *)0x141e8e4;
  pEStack_34 = unaff_r5;
  if (cRam0141e8e4 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141e8e4 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) {
    unaff_r5 = (Enemy *)GameWorld::get_TotalEnemyCount(pGVar10,(void *)0x0);
    pEStack_48 = (Enemy *)UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((int)unaff_r5 < 1) {
      if (pEStack_48 != (Enemy *)0x0) {
        fVar33 = 0.0;
LAB_002310f8:
        ((UserStateUI *)pEStack_48)->mWaveProcess = fVar33;
        return;
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 != (GameApp *)0x0) &&
         (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) {
        unaff_r5 = (Enemy *)GameWorld::get_EnemyID(pGVar10,(void *)0x0);
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           ((pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0 &&
            (iVar8 = GameWorld::get_TotalEnemyCount(pGVar10,(void *)0x0), pEStack_48 != (Enemy *)0x0
            )))) {
          uVar37 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
          uVar2 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          fVar33 = (float)uVar2 / (float)uVar37;
          goto LAB_002310f8;
        }
      }
    }
  }
  uVar37 = func_0x00e899f0();
  puVar25 = (undefined *)((ulonglong)uVar37 >> 0x20);
  pGStack_54 = (GameUI *)uVar37;
  pGStack_3c = (GameUIBundle *)0x231107;
  pHStack_50 = (HUDBattle *)&pPStack_40;
  auStack_70._12_4_ = (UserStateUI *)0x141e8f0;
  pEStack_44 = unaff_r5;
  if (cRam0141e8f0 == '\0') {
    uVar11 = func_0x00e8e7f8(0x3ee);
    puVar25 = PTR_DAT_0127edc0;
    *(undefined4 *)PTR_DAT_0127edc0 = uVar11;
    cRam0141e8f0 = '\x01';
  }
  CoopHUDBattle::OnCreate((CoopHUDBattle *)pGStack_54,puVar25);
  pGVar12 = GameSubUI::GetGameUI((GameSubUI *)pGStack_54,(void *)0x0);
  iVar13 = func_0x001ce94c(pGVar12,*(undefined4 *)PTR_DAT_0127edc0);
  pUStack_4c = (UserStateUI *)pEStack_48;
  iVar8 = 0;
  if (iVar13 != 0) {
    iVar8 = *(int *)(iVar13 + 0x48);
  }
  if (iVar13 != 0 && iVar8 != 0) {
    pEStack_48 = pEStack_44;
    pEStack_44 = (Enemy *)unaff_r6;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(iVar8,1);
    return;
  }
  uVar37 = func_0x00e899f0();
  auStack_70._8_4_ = SUB84(uVar37,0);
  pUStack_4c = (UserStateUI *)(SurvivalCoopHUDBattle::OnUpdate + 1);
  CoopHUDBattle::OnUpdate((CoopHUDBattle *)auStack_70._8_4_,(void *)((ulonglong)uVar37 >> 0x20));
  pGStack_58 = pGStack_54;
  pGStack_54 = (GameUI *)0x141e8f0;
  auStack_70._16_4_ = &pHStack_50;
  pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar14 != (Res2DManager *)0x0) {
    auStack_70._12_4_ = pRVar14->vUI;
  }
  if (pRVar14 != (Res2DManager *)0x0 && (UserStateUI *)auStack_70._12_4_ != (UserStateUI *)0x0) {
    if (((UnityEngine_ReferenceData *)&((UserStateUI *)auStack_70._12_4_)->mMoveJoyStickPos)->
        cachedPtr < (void *)0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((UserStateUI *)auStack_70._12_4_)->mRemotePlayerList == (void *)0x0) {
      return;
    }
    auStack_70._12_4_ = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (((Player *)((GameUI *)auStack_70._8_4_)->mUIStatus != (Player *)0x0) &&
       (iVar8 = Player::get_Kills((Player *)((GameUI *)auStack_70._8_4_)->mUIStatus,(void *)0x0),
       (UserStateUI *)auStack_70._12_4_ != (UserStateUI *)0x0)) {
      ((UserStateUI *)auStack_70._12_4_)->mSurvivalKills = iVar8;
      return;
    }
  }
  uVar37 = func_0x00e899f0();
  puVar25 = (undefined *)((ulonglong)uVar37 >> 0x20);
  pCStack_74 = (CoopHUDBattle *)uVar37;
  pUStack_5c = (UserState *)(TDMVersusHUDBattle::OnCreate + 1);
  auStack_70._0_4_ = auStack_70 + 0x10;
  pUVar28 = (UserStateUI *)0x141e8f4;
  if (cRam0141e8f4 == '\0') {
    uVar11 = func_0x00e8e7f8(0xdc);
    puVar25 = PTR_DAT_0127cbe4;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pCStack_74,puVar25);
  pHVar15 = (HUDBattle *)pCStack_74->mPrevCombo;
  pUVar16 = (UnityEngine_GameObject *)0x0;
  if (pHVar15 != (HUDBattle *)0x0) {
    pUVar16 = pHVar15->statePopulation;
  }
  if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
    pHVar15 = (HUDBattle *)pCStack_74->mPrevCombo;
    pUVar16 = (UnityEngine_GameObject *)0x0;
    if (pHVar15 != (HUDBattle *)0x0) {
      pUVar16 = pHVar15->stateTeamScore;
    }
    if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar17 != (Lobby *)0x0) {
        pUVar28 = (UserStateUI *)0x0;
        bVar4 = Lobby::get_WinCondition(pLVar17,(void *)0x0);
        if (bVar4 == 0) {
          *(undefined1 *)&pCStack_74->mHudBattle = 1;
          pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar19 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar19,1,(void *)0x0);
            if ((HUDBattle *)pCStack_74->mPrevCombo != (HUDBattle *)0x0) {
              pUVar16 = ((HUDBattle *)pCStack_74->mPrevCombo)->stateWinTime;
              if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          *(undefined1 *)&pCStack_74->mHudBattle = 0;
          pHVar15 = (HUDBattle *)pCStack_74->mPrevCombo;
          pUVar16 = (UnityEngine_GameObject *)0x0;
          if (pHVar15 != (HUDBattle *)0x0) {
            pUVar16 = pHVar15->stateWinScore;
          }
          if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
            pUVar28 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((pCStack_74->mPlayer != (Player *)0x0) &&
               (iVar8 = Player::get_Team(pCStack_74->mPlayer,(void *)0x0),
               pUVar28 != (UserStateUI *)0x0)) {
              UserStateUI::SetTeam(pUVar28,iVar8,(void *)0x0);
              pHVar15 = (HUDBattle *)pCStack_74->mPrevCombo;
              pGVar12 = (GameUI *)0x0;
              if (pHVar15 != (HUDBattle *)0x0) {
                pGVar12 = (GameUI *)pHVar15->stContainer;
              }
              if (pHVar15 != (HUDBattle *)0x0 && pGVar12 != (GameUI *)0x0) {
                pGVar26 = (GameUI *)auStack_70._8_4_;
                pUVar28 = (UserStateUI *)auStack_70._12_4_;
                pPVar21 = (Player *)auStack_70._16_4_;
                ppGVar29 = &pGStack_58;
                pUVar31 = pUStack_5c;
                do {
                  ppGVar29[-1] = (GameUI *)pUVar31;
                  ppGVar29[-2] = (GameUI *)pPVar21;
                  ppGVar29[-3] = unaff_r6;
                  ppGVar29[-4] = (GameUI *)pUVar28;
                  ppGVar29[-5] = pGVar26;
                  pPVar21 = (Player *)(ppGVar29 + -2);
                  ppGVar29[-6] = unaff_r11;
                  ppGVar29[-7] = unaff_r10;
                  ppGVar29[-8] = unaff_r8;
                  ppGVar29[-0x1e] = pGVar12;
                  pGVar26 = (GameUI *)0x141beec;
                  if (cRam0141beec == '\0') {
                    uVar11 = func_0x00e8e7f8(0x4e,0);
                    *(undefined4 *)PTR_DAT_0127c78c = uVar11;
                    uVar11 = func_0x00e8e7f8(0x37);
                    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
                    uVar11 = func_0x00e8e7f8(0x4f);
                    *(undefined4 *)PTR_DAT_0127c654 = uVar11;
                    uVar11 = func_0x00e8e864(0x80000075);
                    *(undefined4 *)PTR_DAT_0127c76c = uVar11;
                    uVar11 = func_0x00e8e864(0x76);
                    *(undefined4 *)PTR_DAT_0127c81c = uVar11;
                    uVar11 = func_0x00e8e864(0x80000077);
                    *(undefined4 *)PTR_DAT_0127c64c = uVar11;
                    uVar11 = func_0x00e8e864(0x80000078);
                    *(undefined4 *)PTR_DAT_0127c764 = uVar11;
                    uVar11 = func_0x00e8e864(0x80000064);
                    *(undefined4 *)PTR_DAT_0127c7c4 = uVar11;
                    cRam0141beec = '\x01';
                  }
                  if ((bool)pGVar12->field_0x23 == false) {
                    pGVar12->mIsRemoveSubUI = true;
                    return;
                  }
                  unaff_r10 = (GameUI *)
                              UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)pGVar12,(void *)0x0);
                  bVar3 = (bool)pGVar12->field_0x21;
                  ppGVar29[-0x20] = unaff_r10;
                  unaff_r8 = pGVar12;
                  if (bVar3 == false) {
                    if (unaff_r10 != (GameUI *)0x0) {
                      pUVar28 = (UserStateUI *)0x0;
                      ppGVar29[-0x22] = (GameUI *)(ppGVar29 + -0x1b);
                      ppGVar29[-0x21] = (GameUI *)(ppGVar29 + -0x1a);
                      ppGVar29[-0x23] = (GameUI *)(ppGVar29 + -0x17);
                      ppGVar29[-0x24] = (GameUI *)(ppGVar29 + -0x18);
                      ppGVar29[-0x1f] = (GameUI *)PTR_DAT_0127c7d4;
                      ppGVar29[-0x1d] = (GameUI *)0x0;
                      for (unaff_r11 = (GameUI *)0x0;
                          iVar8 = UnityEngine.Transform::get_childCount
                                            ((UnityEngine_Transform *)unaff_r10,(void *)0x0),
                          (int)unaff_r11 < iVar8; unaff_r11 = (GameUI *)((int)&unaff_r11->klass + 1)
                          ) {
                        __this_03 = UnityEngine.Transform::GetChild
                                              ((UnityEngine_Transform *)unaff_r10,(int)unaff_r11,
                                               (void *)0x0);
                        pGVar26 = (GameUI *)0x0;
                        unaff_r8 = pGVar12;
                        if (__this_03 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                        unaff_r6 = (GameUI *)
                                   UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)__this_03,(void *)0x0);
                        pvVar6 = ppGVar29[-0x1f]->klass;
                        pvVar36 = extraout_r2_03;
                        if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                           (*(int *)((int)pvVar6 + 0x60) == 0)) {
                          pvVar6 = (void *)func_0x00e97f1c();
                          pvVar36 = extraout_r2_04;
                        }
                        bVar3 = NGUITools::GetActive
                                          (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar36);
                        if ((bVar3) || ((bool)pGVar12->field_0x22 == false)) {
                          UVar1 = UnityEngine.Transform::get_localPosition
                                            ((UnityEngine_Transform *)(ppGVar29 + -0x16),__this_03);
                          pGVar23 = pGVar12->mGameSubUI;
                          pGVar35 = pGVar12->mNextGameSubUI;
                          if (pGVar12->mUIStatus == 0) {
                            pGVar26 = ppGVar29[-0x1d];
                            unaff_r6 = (GameUI *)(ppGVar29 + -0x19);
                            uVar37 = FixedToFP(CONCAT44(pUVar28,pUVar28),0,0,0,0x20);
                            ppGVar29[-0x18] = (GameUI *)0x0;
                            ppGVar29[-0x19] = (GameUI *)0x0;
                            ppGVar29[-0x17] = (GameUI *)0x0;
                            ppGVar29[-0x25] = (GameUI *)0x0;
                            uVar2 = FloatVectorMult(uVar37,CONCAT44(extraout_s3_00,pGVar35),2,0x20);
                            uVar37 = FixedToFP(CONCAT44(pGVar26,pGVar26),0,0,0,0x20);
                            uVar37 = FloatVectorMult(uVar37,CONCAT44(UVar1.y,pGVar23),2,0x20);
                            UVar1.z = (float)uVar2;
                            UVar1.x = (float)(int)uVar37;
                            UVar1.y = (float)(int)((ulonglong)uVar37 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (UVar1,(float)((ulonglong)uVar2 >> 0x20),
                                       (float)ppGVar29[-0x14],z_00,unaff_r6);
                            uVar11 = extraout_s0_02;
                            uVar34 = extraout_s1_02;
                            fVar33 = extraout_s2_02;
                          }
                          else {
                            pGVar26 = ppGVar29[-0x1d];
                            unaff_r6 = (GameUI *)(ppGVar29 + -0x1c);
                            ppGVar29[-0x1b] = (GameUI *)0x0;
                            uVar37 = FixedToFP(CONCAT44(pGVar26,pGVar26),0,0,0,0x20);
                            ppGVar29[-0x1c] = (GameUI *)0x0;
                            ppGVar29[-0x1a] = (GameUI *)0x0;
                            ppGVar29[-0x25] = (GameUI *)0x0;
                            uVar2 = FloatVectorMult(uVar37,CONCAT44(extraout_s3_00,pGVar35),2,0x20);
                            uVar37 = FixedToFP(CONCAT44(pUVar28,pUVar28),0,0,0,0x20);
                            uVar37 = FloatVectorMult(uVar37,CONCAT44(UVar1.y,pGVar23),2,0x20);
                            __this_00.z = (float)uVar2;
                            __this_00.x = (float)(int)uVar37;
                            __this_00.y = (float)(int)((ulonglong)uVar37 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_00,(float)((ulonglong)uVar2 >> 0x20),
                                       (float)ppGVar29[-0x14],z_00,unaff_r6);
                            uVar11 = extraout_s0_01;
                            uVar34 = extraout_s1_01;
                            fVar33 = extraout_s2_01;
                          }
                          pvVar36 = unaff_r6->klass;
                          ppGVar29[-0x25] = (GameUI *)0x0;
                          value.y = (float)uVar34;
                          value.x = (float)uVar11;
                          value.z = fVar33;
                          UnityEngine.Transform::set_localPosition(__this_03,value,pvVar36);
                          pGVar12 = ppGVar29[-0x1e];
                          pGVar26 = (GameUI *)((int)&pGVar26->klass + 1);
                          if (!((int)pGVar12->mGameUIBundle < 1 ||
                               (int)pGVar26 < (int)pGVar12->mGameUIBundle)) {
                            pUVar28 = (UserStateUI *)((int)&pUVar28->klass + 1);
                            pGVar26 = (GameUI *)0x0;
                          }
                          unaff_r10 = ppGVar29[-0x20];
                          ppGVar29[-0x1d] = pGVar26;
                        }
                      }
LAB_0003700a:
                      pUVar16 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pGVar12,(void *)0x0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      __this_04 = (UIDraggablePanel *)
                                  NGUITools::FindInParents<UIInput>
                                            ((void *)0x0,pUVar16,*(void **)PTR_DAT_0127c7c4);
                      bVar3 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)__this_04,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (!bVar3) {
                        return;
                      }
                      pGVar26 = (GameUI *)0x0;
                      unaff_r8 = pGVar12;
                      if (__this_04 != (UIDraggablePanel *)0x0) {
                        UIDraggablePanel::UpdateScrollbars(__this_04,true,method_03);
                        return;
                      }
                    }
                  }
                  else {
                    unaff_r11 = (GameUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                    System.Collections.Generic.List<Cookie>::_ctor
                              (unaff_r11,*(void **)PTR_DAT_0127c76c);
                    if (unaff_r10 != (GameUI *)0x0) {
                      ppGVar29[-0x1d] = (GameUI *)PTR_DAT_0127c7d4;
                      for (pGVar26 = (GameUI *)0x0;
                          iVar8 = UnityEngine.Transform::get_childCount
                                            ((UnityEngine_Transform *)unaff_r10,(void *)0x0),
                          (int)pGVar26 < iVar8; pGVar26 = (GameUI *)((int)&pGVar26->klass + 1)) {
                        pUVar28 = (UserStateUI *)
                                  UnityEngine.Transform::GetChild
                                            ((UnityEngine_Transform *)unaff_r10,(int)pGVar26,
                                             (void *)0x0);
                        bVar3 = UnityEngine.Object::op_Implicit
                                          ((void *)0x0,(UnityEngine_Object *)pUVar28,(void *)0x0);
                        if (bVar3) {
                          if ((bool)pGVar12->field_0x22 != false) {
                            if (pUVar28 == (UserStateUI *)0x0) goto LAB_00037070;
                            unaff_r6 = (GameUI *)
                                       UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)pUVar28,(void *)0x0);
                            pvVar6 = ppGVar29[-0x1d]->klass;
                            pvVar36 = extraout_r2;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar36 = extraout_r2_00;
                            }
                            bVar3 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar36);
                            if (!bVar3) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == (GameUI *)0x0) goto LAB_00037070;
                          func_0x00e97d5c(ppGVar29 + -10,0x16,unaff_r11);
                          (*ppGVar29[-9]->klass)(ppGVar29[-10],pUVar28);
                        }
LAB_00036c3c:
                      }
                      pUVar28 = *(UserStateUI **)PTR_DAT_0127c81c;
                      pGVar26 = (GameUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (pGVar26,(void *)0x0,pUVar28,*(void **)PTR_DAT_0127c64c);
                      if (unaff_r11 != (GameUI *)0x0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,pGVar26,*(void **)PTR_DAT_0127c764);
                        ppGVar29[-0x1f] = unaff_r11;
                        func_0x00e97d5c(ppGVar29 + -10,0x14,unaff_r11);
                        pGVar7 = (GameUI *)(*ppGVar29[-9]->klass)(ppGVar29[-10]);
                        ppGVar29[-0x20] = pGVar7;
                        if (0 < (int)pGVar7) {
                          pUVar28 = (UserStateUI *)0x0;
                          ppGVar29[-0x22] = (GameUI *)(ppGVar29 + -0x12);
                          ppGVar29[-0x21] = (GameUI *)(ppGVar29 + -0x11);
                          ppGVar29[-0x23] = (GameUI *)(ppGVar29 + -0xe);
                          ppGVar29[-0x24] = (GameUI *)(ppGVar29 + -0xf);
                          unaff_r11 = (GameUI *)0x0;
                          unaff_r6 = (GameUI *)0x0;
                          do {
                            func_0x00e97d5c(ppGVar29 + -10,0x1f,ppGVar29[-0x1f]);
                            unaff_r10 = (GameUI *)(*ppGVar29[-9]->klass)(ppGVar29[-10],unaff_r6);
                            unaff_r8 = pGVar12;
                            if (unaff_r10 == (GameUI *)0x0) goto LAB_00037070;
                            pGVar26 = (GameUI *)
                                      UnityEngine.Component::get_gameObject
                                                ((UnityEngine_Component *)unaff_r10,(void *)0x0);
                            pvVar6 = ppGVar29[-0x1d]->klass;
                            pvVar36 = extraout_r2_01;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar36 = extraout_r2_02;
                            }
                            bVar3 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)pGVar26,pvVar36);
                            if ((bVar3) || ((bool)pGVar12->field_0x22 == false)) {
                              UVar1 = UnityEngine.Transform::get_localPosition
                                                ((UnityEngine_Transform *)(ppGVar29 + -0xd),
                                                 unaff_r10);
                              pGVar23 = pGVar12->mGameSubUI;
                              pGVar35 = pGVar12->mNextGameSubUI;
                              if (pGVar12->mUIStatus == 0) {
                                pGVar26 = (GameUI *)(ppGVar29 + -0x10);
                                uVar37 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                ppGVar29[-0xf] = (GameUI *)0x0;
                                ppGVar29[-0x10] = (GameUI *)0x0;
                                ppGVar29[-0xe] = (GameUI *)0x0;
                                ppGVar29[-0x25] = (GameUI *)0x0;
                                uVar2 = FloatVectorMult(uVar37,CONCAT44(extraout_s3,pGVar35),2,0x20)
                                ;
                                uVar37 = FixedToFP(CONCAT44(pUVar28,pUVar28),0,0,0,0x20);
                                uVar37 = FloatVectorMult(uVar37,CONCAT44(UVar1.y,pGVar23),2,0x20);
                                __this_01.z = (float)uVar2;
                                __this_01.x = (float)(int)uVar37;
                                __this_01.y = (float)(int)((ulonglong)uVar37 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_01,(float)((ulonglong)uVar2 >> 0x20),
                                           (float)ppGVar29[-0xb],z,pGVar26);
                                uVar11 = extraout_s0_00;
                                uVar34 = extraout_s1_00;
                                fVar33 = extraout_s2_00;
                              }
                              else {
                                pGVar26 = (GameUI *)(ppGVar29 + -0x13);
                                uVar37 = FixedToFP(CONCAT44(pUVar28,pUVar28),0,0,0,0x20);
                                ppGVar29[-0x12] = (GameUI *)0x0;
                                ppGVar29[-0x13] = (GameUI *)0x0;
                                ppGVar29[-0x11] = (GameUI *)0x0;
                                ppGVar29[-0x25] = (GameUI *)0x0;
                                uVar2 = FloatVectorMult(uVar37,CONCAT44(extraout_s3,pGVar35),2,0x20)
                                ;
                                uVar37 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar37 = FloatVectorMult(uVar37,CONCAT44(UVar1.y,pGVar23),2,0x20);
                                __this_02.z = (float)uVar2;
                                __this_02.x = (float)(int)uVar37;
                                __this_02.y = (float)(int)((ulonglong)uVar37 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_02,(float)((ulonglong)uVar2 >> 0x20),
                                           (float)ppGVar29[-0xb],z,pGVar26);
                                uVar11 = extraout_s0;
                                uVar34 = extraout_s1;
                                fVar33 = extraout_s2;
                              }
                              pvVar36 = pGVar26->klass;
                              ppGVar29[-0x25] = (GameUI *)0x0;
                              value_00.y = (float)uVar34;
                              value_00.x = (float)uVar11;
                              value_00.z = fVar33;
                              UnityEngine.Transform::set_localPosition
                                        ((UnityEngine_Transform *)unaff_r10,value_00,pvVar36);
                              pGVar12 = ppGVar29[-0x1e];
                              pUVar28 = (UserStateUI *)((int)&pUVar28->klass + 1);
                              if (!((int)pUVar28 < (int)pGVar12->mGameUIBundle ||
                                   (int)pGVar12->mGameUIBundle < 1)) {
                                unaff_r11 = (GameUI *)((int)&unaff_r11->klass + 1);
                                pUVar28 = (UserStateUI *)0x0;
                              }
                            }
                            unaff_r6 = (GameUI *)((int)&unaff_r6->klass + 1);
                          } while ((int)unaff_r6 < (int)ppGVar29[-0x20]);
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  pUVar31 = (UserState *)(UIGrid::Update + 1);
                  pGVar12 = (GameUI *)func_0x00e899f0();
                  if (pGVar12->mIsRemoveSubUI == false) {
                    return;
                  }
                  pGVar12->mIsRemoveSubUI = false;
                  ppGVar29 = ppGVar29 + -0x25;
                } while( true );
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_002312e8:
  uVar37 = func_0x00e899f0();
  pCVar27 = (CoopHUDBattle *)uVar37;
  auStack_70._4_4_ = TDMVersusHUDBattle::OnUpdate + 1;
  pCVar20 = (CoopHUDBattle *)auStack_70;
  ppCVar30 = &pCStack_74;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pCVar27,(void *)((ulonglong)uVar37 >> 0x20));
  if ((HUDBattle *)pCVar27->mPrevCombo == (HUDBattle *)0x0) {
    pCVar32 = (CoopHUDBattle *)(TDMVersusHUDBattle::UpdateWinTime + 1);
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer((HUDBattle *)pCVar27->mPrevCombo,method_00);
    VersusHUDBattle::UpdateBattleInformation(__this_05,method_01);
    if (*(char *)&pCVar27->mHudBattle == '\0') {
      return;
    }
    ppCVar30 = (CoopHUDBattle **)(auStack_70 + 8);
    pCVar27 = pCStack_74;
    pCVar20 = (CoopHUDBattle *)auStack_70._0_4_;
    pCVar32 = (CoopHUDBattle *)auStack_70._4_4_;
  }
  ppCVar30[-1] = pCVar32;
  ppCVar30[-2] = pCVar20;
  ppCVar30[-3] = (CoopHUDBattle *)pUVar28;
  ppCVar30[-4] = pCVar27;
  pCVar27 = (CoopHUDBattle *)0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar8;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar17 != (Lobby *)0x0) {
    sVar5 = Lobby::get_WinValue(pLVar17,(void *)0x0);
    pCVar27 = (CoopHUDBattle *)(int)sVar5;
    pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar17 != (Lobby *)0x0) &&
       (pVVar18 = Lobby::GetVSClock(pLVar17,(void *)0x0), pVVar18 != (VSClock *)0x0)) {
      pUVar28 = (UserStateUI *)VSClock::GetCurrentTimeSeconds(pVVar18,(void *)0x0);
      pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar19 != (UserStateUI *)0x0) {
        ppCVar30[-1] = ppCVar30[-1];
        ((CoopHUDBattle *)(ppCVar30 + -2))->klass = ppCVar30[-2];
        pUVar24 = pUVar19->mTimeInfoUI;
        if (pUVar24 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar24-><Team>k__BackingField = -1;
          pUVar24-><Time1>k__BackingField = (int)pCVar27 * 0x3c - (int)pUVar28;
          pUVar24-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar8 = func_0x00e899f0();
        ppCVar30[-3] = (CoopHUDBattle *)0x23e74f;
        ppCVar30[-4] = (CoopHUDBattle *)(ppCVar30 + -2);
        iVar8 = *(int *)(iVar8 + 0x74);
        if (iVar8 == 0) {
          func_0x00e899f0(extraout_s0_03,extraout_s1_03);
          return;
        }
        *(undefined4 *)(iVar8 + 0x14) = extraout_r1_00;
        *(undefined4 *)(iVar8 + 0xc) = extraout_r2_05;
        *(undefined4 *)(iVar8 + 0x18) = extraout_r3;
        return;
      }
    }
  }
  pCVar20 = (CoopHUDBattle *)func_0x00e899f0();
  ppCVar30[-5] = (CoopHUDBattle *)(TDMVersusHUDBattle::DoAutoBalance + 1);
  ppCVar30[-6] = (CoopHUDBattle *)(ppCVar30 + -2);
  ppCVar30[-7] = (CoopHUDBattle *)pUVar28;
  ppCVar30[-8] = pCVar27;
  pUVar28 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((pCVar20->mPlayer != (Player *)0x0) &&
     (iVar8 = Player::get_Team(pCVar20->mPlayer,(void *)0x0), pUVar28 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar28,iVar8,(void *)0x0);
    pUVar28 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pCVar20->mPlayer != (Player *)0x0) {
      bVar4 = Player::GetSeatID(pCVar20->mPlayer,(void *)0x0);
      if (pUVar28 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar28,(uint)bVar4,(void *)0x0);
        iVar13 = pCVar20->mPrevCombo;
        iVar8 = 0;
        if (iVar13 != 0) {
          iVar8 = *(int *)(iVar13 + 0xa0);
        }
        if (iVar13 != 0 && iVar8 != 0) {
          *(undefined1 *)(iVar8 + 0x41) = 1;
          return;
        }
      }
    }
  }
  uVar37 = func_0x00e899f0();
  puVar25 = (undefined *)((ulonglong)uVar37 >> 0x20);
  pCVar27 = (CoopHUDBattle *)uVar37;
  ppCVar30[-9] = (CoopHUDBattle *)0x23141f;
  ppCVar30[-10] = (CoopHUDBattle *)(ppCVar30 + -6);
  ppCVar30[-0xb] = (CoopHUDBattle *)pUVar28;
  ppCVar30[-0xc] = pCVar20;
  pUVar28 = (UserStateUI *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    puVar25 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pCVar27,puVar25);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 != (GameApp *)0x0) {
    pHVar15 = (HUDBattle *)GameApp::GetGameWorld(pGVar9,(void *)0x0);
    pCVar27->mHudBattle = pHVar15;
    pHVar15 = (HUDBattle *)pCVar27->mPrevCombo;
    pUVar16 = (UnityEngine_GameObject *)0x0;
    if (pHVar15 != (HUDBattle *)0x0) {
      pUVar16 = pHVar15->statePopulation;
    }
    if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
      pHVar15 = (HUDBattle *)pCVar27->mPrevCombo;
      pUVar16 = (UnityEngine_GameObject *)0x0;
      if (pHVar15 != (HUDBattle *)0x0) {
        pUVar16 = pHVar15->stateTeamScore;
      }
      if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
        pHVar15 = (HUDBattle *)pCVar27->mPrevCombo;
        pUVar16 = (UnityEngine_GameObject *)0x0;
        if (pHVar15 != (HUDBattle *)0x0) {
          pUVar16 = pHVar15->stateWinScore;
        }
        if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
          pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar19 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar19,3,true,(void *)0x0);
            pHVar15 = (HUDBattle *)pCVar27->mPrevCombo;
            pUVar16 = (UnityEngine_GameObject *)0x0;
            if (pHVar15 != (HUDBattle *)0x0) {
              pUVar16 = pHVar15->stateWinTime;
            }
            if (pHVar15 != (HUDBattle *)0x0 && pUVar16 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
              pHVar15 = (HUDBattle *)pCVar27->mPrevCombo;
              __this_06 = (UIGrid *)0x0;
              if (pHVar15 != (HUDBattle *)0x0) {
                __this_06 = pHVar15->stContainer;
              }
              if (pHVar15 != (HUDBattle *)0x0 && __this_06 != (UIGrid *)0x0) {
                UIGrid::Reposition(__this_06,(void *)0x0);
                pUVar28 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pCVar27->mPlayer != (Player *)0x0) &&
                   (iVar8 = Player::get_Team(pCVar27->mPlayer,(void *)0x0),
                   pUVar28 != (UserStateUI *)0x0)) {
                  pUVar28->mTeam = iVar8;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar37 = func_0x00e899f0();
  pCVar20 = (CoopHUDBattle *)uVar37;
  ppCVar30[-0xd] = (CoopHUDBattle *)(VIPVersusHUDBattle::OnUpdate + 1);
  ppCVar30[-0xe] = (CoopHUDBattle *)(ppCVar30 + -10);
  ppCVar30[-0xf] = pCVar27;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pCVar20,(void *)((ulonglong)uVar37 >> 0x20));
  uVar37 = CONCAT44(extraout_r1,(HUDBattle *)pCVar20->mPrevCombo);
  if ((HUDBattle *)pCVar20->mPrevCombo == (HUDBattle *)0x0) {
    uVar37 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar37,(void *)((ulonglong)uVar37 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_07,method_02);
  pCVar27 = ppCVar30[-0xf];
  ppCVar30[-0xd] = ppCVar30[-0xd];
  ppCVar30[-0xe] = ppCVar30[-0xe];
  ppCVar30[-0xf] = (CoopHUDBattle *)unaff_r6;
  ppCVar30[-0x10] = (CoopHUDBattle *)pUVar28;
  ppCVar30[-0x11] = pCVar27;
  ppCVar30[-0x12] = (CoopHUDBattle *)unaff_r8;
  *(undefined8 *)(ppCVar30 + -0x14) = unaff_d8;
  pCVar27 = (CoopHUDBattle *)0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar9 != (GameApp *)0x0) &&
      (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) &&
     (pVVar18 = GameWorld::get_VIPClock(pGVar10,(void *)0x0), pVVar18 != (VSClock *)0x0)) {
    iVar8 = VSClock::GetCurrentTimeSeconds(pVVar18,(void *)0x0);
    pHVar15 = pCVar20->mHudBattle;
    pCVar20 = (CoopHUDBattle *)0x0;
    if (pHVar15 != (HUDBattle *)0x0) {
      iVar13 = GameWorld::get_VIPInPlayerID((GameWorld *)pHVar15,(void *)0x0);
      pPVar21 = GameWorld::GetPlayerByUserID((GameWorld *)pHVar15,iVar13,(void *)0x0);
      if (pPVar21 == (Player *)0x0) {
        pvVar36 = (void *)0x0;
        pCVar20 = (CoopHUDBattle *)0xffffffff;
        pCVar27 = (CoopHUDBattle *)0xffffffff;
      }
      else {
        pCVar20 = (CoopHUDBattle *)Player::get_Team(pPVar21,(void *)0x0);
        iVar13 = Player::get_Hp(pPVar21,(void *)0x0);
        iVar22 = Player::get_MaxHp(pPVar21,(void *)0x0);
        pCVar27 = (CoopHUDBattle *)(0x32 - iVar8);
        uVar37 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
        uVar2 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
        pvVar36 = (void *)((float)uVar37 / (float)uVar2);
      }
      pUVar28 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar28 != (UserStateUI *)0x0) {
        ppCVar30[-0x15] = (CoopHUDBattle *)0x0;
        UserStateUI::UpdateTimerInfo(pUVar28,(int)pCVar20,(int)pCVar27,fillAmount,pvVar36);
        return;
      }
    }
  }
  pGVar23 = (GameSubUI *)func_0x00e899f0();
  ppCVar30[-0x16] = (CoopHUDBattle *)0x231663;
  ppCVar30[-0x17] = (CoopHUDBattle *)(ppCVar30 + -0xe);
  ppCVar30[-0x18] = pCVar27;
  ppCVar30[-0x19] = pCVar20;
  GameSubUI::OnDestroy(pGVar23,(void *)0x0);
  pGVar23[1].klass = (void *)0x0;
  pGVar23[1].monitor = (void *)0x0;
  pGVar23[1].GameUI = (GameUI *)0x0;
  pGVar23[2].klass = (void *)0x0;
  return;
}
