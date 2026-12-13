// NormalCoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NormalCoopHUDBattle__UpdateWaveProcess (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d004

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NormalCoopHUDBattle::UpdateWaveProcess(NormalCoopHUDBattle *__this,void *method)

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
  UnityEngine_Transform *__this_03;
  UIDraggablePanel *__this_04;
  int iVar7;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  undefined4 uVar10;
  GameUI *pGVar11;
  int iVar12;
  Res2DManager *pRVar13;
  HUDBattle *pHVar14;
  UnityEngine_GameObject *pUVar15;
  Lobby *pLVar16;
  VersusHUDBattle *__this_05;
  VSClock *pVVar17;
  CoopHUDBattle *pCVar18;
  UIGrid *pUVar19;
  VersusHUDBattle *__this_06;
  Player *pPVar20;
  int iVar21;
  GameSubUI *__this_07;
  UserStateUI_TimeInfoUI *pUVar22;
  void *method_00;
  void *method_01;
  undefined *puVar23;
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
  UserStateUI *pUVar24;
  CoopHUDBattle *pCVar25;
  int unaff_r5;
  UserStateUI *pUVar26;
  CoopHUDBattle *unaff_r6;
  CoopHUDBattle *pCVar27;
  UIGrid *unaff_r8;
  UnityEngine_Transform *unaff_r10;
  void *unaff_r11;
  undefined1 *puVar28;
  CoopHUDBattle **ppCVar29;
  UserState *pUVar30;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar31;
  float fillAmount;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar32;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float fVar33;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float z;
  float z_00;
  void *pvVar34;
  undefined8 unaff_d8;
  undefined8 uVar35;
  CoopHUDBattle *pCStack_4c;
  undefined1 auStack_48 [40];
  UserStateUI *pUStack_20;
  Player *pPStack_18;
  undefined4 uStack_14;
  
  pUVar24 = (UserStateUI *)0x141e8e4;
  if (cRam0141e8e4 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141e8e4 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 != (GameApp *)0x0) &&
     (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
    unaff_r5 = GameWorld::get_TotalEnemyCount(pGVar9,(void *)0x0);
    pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (unaff_r5 < 1) {
      if (pUVar24 != (UserStateUI *)0x0) {
        fVar31 = 0.0;
LAB_002310f8:
        pUVar24->mWaveProcess = fVar31;
        return;
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
        unaff_r5 = GameWorld::get_EnemyID(pGVar9,(void *)0x0);
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           ((pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0 &&
            (iVar7 = GameWorld::get_TotalEnemyCount(pGVar9,(void *)0x0),
            pUVar24 != (UserStateUI *)0x0)))) {
          uVar35 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
          uVar2 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          fVar31 = (float)uVar2 / (float)uVar35;
          goto LAB_002310f8;
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  puVar23 = (undefined *)((ulonglong)uVar35 >> 0x20);
  pCVar25 = (CoopHUDBattle *)uVar35;
  uStack_14 = 0x231107;
  pUVar26 = (UserStateUI *)0x141e8f0;
  pUStack_20 = pUVar24;
  pPStack_18 = (Player *)(auStack_48 + 0x40);
  if (cRam0141e8f0 == '\0') {
    uVar10 = func_0x00e8e7f8(0x3ee);
    puVar23 = PTR_DAT_0127edc0;
    *(undefined4 *)PTR_DAT_0127edc0 = uVar10;
    cRam0141e8f0 = '\x01';
  }
  CoopHUDBattle::OnCreate(pCVar25,puVar23);
  pGVar11 = GameSubUI::GetGameUI((GameSubUI *)pCVar25,(void *)0x0);
  iVar12 = func_0x001ce94c(pGVar11,*(undefined4 *)PTR_DAT_0127edc0);
  iVar7 = 0;
  if (iVar12 != 0) {
    iVar7 = *(int *)(iVar12 + 0x48);
  }
  if (iVar12 != 0 && iVar7 != 0) {
    auStack_48._36_4_ = pUStack_20;
    pUStack_20 = (UserStateUI *)unaff_r5;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(iVar7,1);
    return;
  }
  uVar35 = func_0x00e899f0();
  pGVar11 = (GameUI *)uVar35;
  auStack_48._36_4_ = SurvivalCoopHUDBattle::OnUpdate + 1;
  auStack_48._28_4_ = pCVar25;
  auStack_48._32_4_ = (HUDBattle *)&pPStack_18;
  CoopHUDBattle::OnUpdate((CoopHUDBattle *)pGVar11,(void *)((ulonglong)uVar35 >> 0x20));
  auStack_48._24_4_ = auStack_48._28_4_;
  auStack_48._28_4_ = 3.5615626e-38;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pUVar26 = pRVar13->vUI;
  }
  if (pRVar13 != (Res2DManager *)0x0 && pUVar26 != (UserStateUI *)0x0) {
    if (((UnityEngine_ReferenceData *)&pUVar26->mMoveJoyStickPos)->cachedPtr < (void *)0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pUVar26->mRemotePlayerList == (void *)0x0) {
      return;
    }
    pUVar26 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (((Player *)pGVar11->mUIStatus != (Player *)0x0) &&
       (iVar7 = Player::get_Kills((Player *)pGVar11->mUIStatus,(void *)0x0),
       pUVar26 != (UserStateUI *)0x0)) {
      pUVar26->mSurvivalKills = iVar7;
      return;
    }
  }
  uVar35 = func_0x00e899f0();
  puVar23 = (undefined *)((ulonglong)uVar35 >> 0x20);
  pCVar25 = (CoopHUDBattle *)uVar35;
  auStack_48._20_4_ = TDMVersusHUDBattle::OnCreate + 1;
  pUVar24 = (UserStateUI *)0x141e8f4;
  auStack_48._8_4_ = pGVar11;
  auStack_48._12_4_ = pUVar26;
  auStack_48._16_4_ = (Player *)(auStack_48 + 0x20);
  if (cRam0141e8f4 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc);
    puVar23 = PTR_DAT_0127cbe4;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pCVar25,puVar23);
  pHVar14 = (HUDBattle *)pCVar25->mPrevCombo;
  pUVar15 = (UnityEngine_GameObject *)0x0;
  if (pHVar14 != (HUDBattle *)0x0) {
    pUVar15 = pHVar14->statePopulation;
  }
  if (pHVar14 != (HUDBattle *)0x0 && pUVar15 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActive(pUVar15,true,(void *)0x0);
    pHVar14 = (HUDBattle *)pCVar25->mPrevCombo;
    pUVar15 = (UnityEngine_GameObject *)0x0;
    if (pHVar14 != (HUDBattle *)0x0) {
      pUVar15 = pHVar14->stateTeamScore;
    }
    if (pHVar14 != (HUDBattle *)0x0 && pUVar15 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar15,true,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar16 != (Lobby *)0x0) {
        pUVar24 = (UserStateUI *)0x0;
        bVar4 = Lobby::get_WinCondition(pLVar16,(void *)0x0);
        if (bVar4 == 0) {
          *(undefined1 *)&pCVar25->mHudBattle = 1;
          pUVar26 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar26 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar26,1,(void *)0x0);
            if ((HUDBattle *)pCVar25->mPrevCombo != (HUDBattle *)0x0) {
              pUVar15 = ((HUDBattle *)pCVar25->mPrevCombo)->stateWinTime;
              if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          *(undefined1 *)&pCVar25->mHudBattle = 0;
          pHVar14 = (HUDBattle *)pCVar25->mPrevCombo;
          pUVar15 = (UnityEngine_GameObject *)0x0;
          if (pHVar14 != (HUDBattle *)0x0) {
            pUVar15 = pHVar14->stateWinScore;
          }
          if (pHVar14 != (HUDBattle *)0x0 && pUVar15 != (UnityEngine_GameObject *)0x0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(pUVar15,true,(void *)0x0);
            pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((pCVar25->mPlayer != (Player *)0x0) &&
               (iVar7 = Player::get_Team(pCVar25->mPlayer,(void *)0x0),
               pUVar24 != (UserStateUI *)0x0)) {
              UserStateUI::SetTeam(pUVar24,iVar7,(void *)0x0);
              pHVar14 = (HUDBattle *)pCVar25->mPrevCombo;
              pUVar19 = (UIGrid *)0x0;
              if (pHVar14 != (HUDBattle *)0x0) {
                pUVar19 = pHVar14->stContainer;
              }
              if (pHVar14 != (HUDBattle *)0x0 && pUVar19 != (UIGrid *)0x0) {
                pGVar11 = (GameUI *)auStack_48._8_4_;
                pUVar24 = (UserStateUI *)auStack_48._12_4_;
                pPVar20 = (Player *)auStack_48._16_4_;
                puVar28 = auStack_48 + 0x18;
                pUVar30 = (UserState *)auStack_48._20_4_;
                do {
                  *(UserState **)(puVar28 + -4) = pUVar30;
                  *(Player **)(puVar28 + -8) = pPVar20;
                  *(CoopHUDBattle **)(puVar28 + -0xc) = unaff_r6;
                  *(UserStateUI **)(puVar28 + -0x10) = pUVar24;
                  *(GameUI **)(puVar28 + -0x14) = pGVar11;
                  pPVar20 = (Player *)(puVar28 + -8);
                  *(void **)(puVar28 + -0x18) = unaff_r11;
                  *(UnityEngine_Transform **)(puVar28 + -0x1c) = unaff_r10;
                  *(UIGrid **)(puVar28 + -0x20) = unaff_r8;
                  *(UIGrid **)(puVar28 + -0x78) = pUVar19;
                  pGVar11 = (GameUI *)0x141beec;
                  if (cRam0141beec == '\0') {
                    uVar10 = func_0x00e8e7f8(0x4e,0);
                    *(undefined4 *)PTR_DAT_0127c78c = uVar10;
                    uVar10 = func_0x00e8e7f8(0x37);
                    *(undefined4 *)PTR_DAT_0127c7d4 = uVar10;
                    uVar10 = func_0x00e8e7f8(0x4f);
                    *(undefined4 *)PTR_DAT_0127c654 = uVar10;
                    uVar10 = func_0x00e8e864(0x80000075);
                    *(undefined4 *)PTR_DAT_0127c76c = uVar10;
                    uVar10 = func_0x00e8e864(0x76);
                    *(undefined4 *)PTR_DAT_0127c81c = uVar10;
                    uVar10 = func_0x00e8e864(0x80000077);
                    *(undefined4 *)PTR_DAT_0127c64c = uVar10;
                    uVar10 = func_0x00e8e864(0x80000078);
                    *(undefined4 *)PTR_DAT_0127c764 = uVar10;
                    uVar10 = func_0x00e8e864(0x80000064);
                    *(undefined4 *)PTR_DAT_0127c7c4 = uVar10;
                    cRam0141beec = '\x01';
                  }
                  if (pUVar19->mStarted == false) {
                    pUVar19->repositionNow = true;
                    return;
                  }
                  unaff_r10 = UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)pUVar19,(void *)0x0);
                  bVar3 = pUVar19->sorted;
                  *(UnityEngine_Transform **)(puVar28 + -0x80) = unaff_r10;
                  unaff_r8 = pUVar19;
                  if (bVar3 == false) {
                    if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                      pUVar24 = (UserStateUI *)0x0;
                      *(undefined1 **)(puVar28 + -0x88) = puVar28 + -0x6c;
                      *(undefined1 **)(puVar28 + -0x84) = puVar28 + -0x68;
                      *(undefined1 **)(puVar28 + -0x8c) = puVar28 + -0x5c;
                      *(undefined1 **)(puVar28 + -0x90) = puVar28 + -0x60;
                      *(undefined **)(puVar28 + -0x7c) = PTR_DAT_0127c7d4;
                      *(undefined4 *)(puVar28 + -0x74) = 0;
                      for (unaff_r11 = (void *)0x0;
                          iVar7 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
                          (int)unaff_r11 < iVar7; unaff_r11 = (void *)((int)unaff_r11 + 1)) {
                        __this_03 = UnityEngine.Transform::GetChild
                                              (unaff_r10,(int)unaff_r11,(void *)0x0);
                        pGVar11 = (GameUI *)0x0;
                        unaff_r8 = pUVar19;
                        if (__this_03 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                        unaff_r6 = (CoopHUDBattle *)
                                   UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)__this_03,(void *)0x0);
                        pvVar6 = (void *)**(int **)(puVar28 + -0x7c);
                        pvVar34 = extraout_r2_03;
                        if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                           (*(int *)((int)pvVar6 + 0x60) == 0)) {
                          pvVar6 = (void *)func_0x00e97f1c();
                          pvVar34 = extraout_r2_04;
                        }
                        bVar3 = NGUITools::GetActive
                                          (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar34);
                        if ((bVar3) || (pUVar19->hideInactive == false)) {
                          UVar1 = UnityEngine.Transform::get_localPosition
                                            ((UnityEngine_Transform *)(puVar28 + -0x58),__this_03);
                          fVar31 = pUVar19->cellWidth;
                          fVar33 = pUVar19->cellHeight;
                          if (pUVar19->arrangement == 0) {
                            iVar7 = *(int *)(puVar28 + -0x74);
                            unaff_r6 = (CoopHUDBattle *)(puVar28 + -100);
                            uVar35 = FixedToFP(CONCAT44(pUVar24,pUVar24),0,0,0,0x20);
                            *(undefined4 *)(puVar28 + -0x60) = 0;
                            *(undefined4 *)(puVar28 + -100) = 0;
                            *(undefined4 *)(puVar28 + -0x5c) = 0;
                            *(undefined4 *)(puVar28 + -0x94) = 0;
                            uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3_00,fVar33),2,0x20);
                            uVar35 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                            uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar31),2,0x20);
                            UVar1.z = (float)uVar2;
                            UVar1.x = (float)(int)uVar35;
                            UVar1.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (UVar1,(float)((ulonglong)uVar2 >> 0x20),
                                       *(float *)(puVar28 + -0x50),z_00,unaff_r6);
                            uVar10 = extraout_s0_02;
                            uVar32 = extraout_s1_02;
                            fVar31 = extraout_s2_02;
                          }
                          else {
                            iVar7 = *(int *)(puVar28 + -0x74);
                            unaff_r6 = (CoopHUDBattle *)(puVar28 + -0x70);
                            *(undefined4 *)(puVar28 + -0x6c) = 0;
                            uVar35 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                            *(undefined4 *)(puVar28 + -0x70) = 0;
                            *(undefined4 *)(puVar28 + -0x68) = 0;
                            *(undefined4 *)(puVar28 + -0x94) = 0;
                            uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3_00,fVar33),2,0x20);
                            uVar35 = FixedToFP(CONCAT44(pUVar24,pUVar24),0,0,0,0x20);
                            uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar31),2,0x20);
                            __this_00.z = (float)uVar2;
                            __this_00.x = (float)(int)uVar35;
                            __this_00.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_00,(float)((ulonglong)uVar2 >> 0x20),
                                       *(float *)(puVar28 + -0x50),z_00,unaff_r6);
                            uVar10 = extraout_s0_01;
                            uVar32 = extraout_s1_01;
                            fVar31 = extraout_s2_01;
                          }
                          pvVar34 = unaff_r6->klass;
                          *(undefined4 *)(puVar28 + -0x94) = 0;
                          value.y = (float)uVar32;
                          value.x = (float)uVar10;
                          value.z = fVar31;
                          UnityEngine.Transform::set_localPosition(__this_03,value,pvVar34);
                          pUVar19 = *(UIGrid **)(puVar28 + -0x78);
                          iVar7 = iVar7 + 1;
                          if (!(pUVar19->maxPerLine < 1 || iVar7 < pUVar19->maxPerLine)) {
                            pUVar24 = (UserStateUI *)((int)&pUVar24->klass + 1);
                            iVar7 = 0;
                          }
                          unaff_r10 = *(UnityEngine_Transform **)(puVar28 + -0x80);
                          *(int *)(puVar28 + -0x74) = iVar7;
                        }
                      }
LAB_0003700a:
                      pUVar15 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pUVar19,(void *)0x0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      __this_04 = (UIDraggablePanel *)
                                  NGUITools::FindInParents<UIInput>
                                            ((void *)0x0,pUVar15,*(void **)PTR_DAT_0127c7c4);
                      bVar3 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)__this_04,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (!bVar3) {
                        return;
                      }
                      pGVar11 = (GameUI *)0x0;
                      unaff_r8 = pUVar19;
                      if (__this_04 != (UIDraggablePanel *)0x0) {
                        UIDraggablePanel::UpdateScrollbars(__this_04,true,method_03);
                        return;
                      }
                    }
                  }
                  else {
                    unaff_r11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                    System.Collections.Generic.List<Cookie>::_ctor
                              (unaff_r11,*(void **)PTR_DAT_0127c76c);
                    if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                      *(undefined **)(puVar28 + -0x74) = PTR_DAT_0127c7d4;
                      for (pGVar11 = (GameUI *)0x0;
                          iVar7 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
                          (int)pGVar11 < iVar7; pGVar11 = (GameUI *)((int)&pGVar11->klass + 1)) {
                        pUVar24 = (UserStateUI *)
                                  UnityEngine.Transform::GetChild
                                            (unaff_r10,(int)pGVar11,(void *)0x0);
                        bVar3 = UnityEngine.Object::op_Implicit
                                          ((void *)0x0,(UnityEngine_Object *)pUVar24,(void *)0x0);
                        if (bVar3) {
                          if (pUVar19->hideInactive != false) {
                            if (pUVar24 == (UserStateUI *)0x0) goto LAB_00037070;
                            unaff_r6 = (CoopHUDBattle *)
                                       UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)pUVar24,(void *)0x0);
                            pvVar6 = (void *)**(int **)(puVar28 + -0x74);
                            pvVar34 = extraout_r2;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar34 = extraout_r2_00;
                            }
                            bVar3 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar34);
                            if (!bVar3) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == (void *)0x0) goto LAB_00037070;
                          func_0x00e97d5c(puVar28 + -0x28,0x16,unaff_r11);
                          (*(code *)**(undefined4 **)(puVar28 + -0x24))
                                    (*(undefined4 *)(puVar28 + -0x28),pUVar24);
                        }
LAB_00036c3c:
                      }
                      pUVar24 = *(UserStateUI **)PTR_DAT_0127c81c;
                      pGVar11 = (GameUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (pGVar11,(void *)0x0,pUVar24,*(void **)PTR_DAT_0127c64c);
                      if (unaff_r11 != (void *)0x0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,pGVar11,*(void **)PTR_DAT_0127c764);
                        *(void **)(puVar28 + -0x7c) = unaff_r11;
                        func_0x00e97d5c(puVar28 + -0x28,0x14,unaff_r11);
                        iVar7 = (*(code *)**(undefined4 **)(puVar28 + -0x24))
                                          (*(undefined4 *)(puVar28 + -0x28));
                        *(int *)(puVar28 + -0x80) = iVar7;
                        if (0 < iVar7) {
                          pUVar24 = (UserStateUI *)0x0;
                          *(undefined1 **)(puVar28 + -0x88) = puVar28 + -0x48;
                          *(undefined1 **)(puVar28 + -0x84) = puVar28 + -0x44;
                          *(undefined1 **)(puVar28 + -0x8c) = puVar28 + -0x38;
                          *(undefined1 **)(puVar28 + -0x90) = puVar28 + -0x3c;
                          unaff_r11 = (void *)0x0;
                          unaff_r6 = (CoopHUDBattle *)0x0;
                          do {
                            func_0x00e97d5c(puVar28 + -0x28,0x1f,*(undefined4 *)(puVar28 + -0x7c));
                            unaff_r10 = (UnityEngine_Transform *)
                                        (*(code *)**(undefined4 **)(puVar28 + -0x24))
                                                  (*(undefined4 *)(puVar28 + -0x28),unaff_r6);
                            unaff_r8 = pUVar19;
                            if (unaff_r10 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                            pGVar11 = (GameUI *)
                                      UnityEngine.Component::get_gameObject
                                                ((UnityEngine_Component *)unaff_r10,(void *)0x0);
                            pvVar6 = (void *)**(int **)(puVar28 + -0x74);
                            pvVar34 = extraout_r2_01;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar34 = extraout_r2_02;
                            }
                            bVar3 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)pGVar11,pvVar34);
                            if ((bVar3) || (pUVar19->hideInactive == false)) {
                              UVar1 = UnityEngine.Transform::get_localPosition
                                                ((UnityEngine_Transform *)(puVar28 + -0x34),
                                                 unaff_r10);
                              fVar31 = pUVar19->cellWidth;
                              fVar33 = pUVar19->cellHeight;
                              if (pUVar19->arrangement == 0) {
                                pGVar11 = (GameUI *)(puVar28 + -0x40);
                                uVar35 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                *(undefined4 *)(puVar28 + -0x3c) = 0;
                                *(undefined4 *)(puVar28 + -0x40) = 0;
                                *(undefined4 *)(puVar28 + -0x38) = 0;
                                *(undefined4 *)(puVar28 + -0x94) = 0;
                                uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3,fVar33),2,0x20);
                                uVar35 = FixedToFP(CONCAT44(pUVar24,pUVar24),0,0,0,0x20);
                                uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar31),2,0x20);
                                __this_01.z = (float)uVar2;
                                __this_01.x = (float)(int)uVar35;
                                __this_01.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_01,(float)((ulonglong)uVar2 >> 0x20),
                                           *(float *)(puVar28 + -0x2c),z,pGVar11);
                                uVar10 = extraout_s0_00;
                                uVar32 = extraout_s1_00;
                                fVar31 = extraout_s2_00;
                              }
                              else {
                                pGVar11 = (GameUI *)(puVar28 + -0x4c);
                                uVar35 = FixedToFP(CONCAT44(pUVar24,pUVar24),0,0,0,0x20);
                                *(undefined4 *)(puVar28 + -0x48) = 0;
                                *(undefined4 *)(puVar28 + -0x4c) = 0;
                                *(undefined4 *)(puVar28 + -0x44) = 0;
                                *(undefined4 *)(puVar28 + -0x94) = 0;
                                uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3,fVar33),2,0x20);
                                uVar35 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar31),2,0x20);
                                __this_02.z = (float)uVar2;
                                __this_02.x = (float)(int)uVar35;
                                __this_02.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_02,(float)((ulonglong)uVar2 >> 0x20),
                                           *(float *)(puVar28 + -0x2c),z,pGVar11);
                                uVar10 = extraout_s0;
                                uVar32 = extraout_s1;
                                fVar31 = extraout_s2;
                              }
                              pvVar34 = pGVar11->klass;
                              *(undefined4 *)(puVar28 + -0x94) = 0;
                              value_00.y = (float)uVar32;
                              value_00.x = (float)uVar10;
                              value_00.z = fVar31;
                              UnityEngine.Transform::set_localPosition(unaff_r10,value_00,pvVar34);
                              pUVar19 = *(UIGrid **)(puVar28 + -0x78);
                              pUVar24 = (UserStateUI *)((int)&pUVar24->klass + 1);
                              if (!((int)pUVar24 < pUVar19->maxPerLine || pUVar19->maxPerLine < 1))
                              {
                                unaff_r11 = (void *)((int)unaff_r11 + 1);
                                pUVar24 = (UserStateUI *)0x0;
                              }
                            }
                            unaff_r6 = (CoopHUDBattle *)((int)&unaff_r6->klass + 1);
                          } while ((int)unaff_r6 < *(int *)(puVar28 + -0x80));
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  pUVar30 = (UserState *)(UIGrid::Update + 1);
                  pUVar19 = (UIGrid *)func_0x00e899f0();
                  if (pUVar19->repositionNow == false) {
                    return;
                  }
                  pUVar19->repositionNow = false;
                  puVar28 = puVar28 + -0x94;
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
  uVar35 = func_0x00e899f0();
  pCVar18 = (CoopHUDBattle *)uVar35;
  auStack_48._4_4_ = TDMVersusHUDBattle::OnUpdate + 1;
  pCVar27 = (CoopHUDBattle *)auStack_48;
  ppCVar29 = &pCStack_4c;
  pCStack_4c = pCVar25;
  auStack_48._0_4_ = (CoopHUDBattle *)(auStack_48 + 0x10);
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pCVar18,(void *)((ulonglong)uVar35 >> 0x20));
  if ((HUDBattle *)pCVar18->mPrevCombo == (HUDBattle *)0x0) {
    pCVar25 = (CoopHUDBattle *)(TDMVersusHUDBattle::UpdateWinTime + 1);
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer((HUDBattle *)pCVar18->mPrevCombo,method_00);
    VersusHUDBattle::UpdateBattleInformation(__this_05,method_01);
    if (*(char *)&pCVar18->mHudBattle == '\0') {
      return;
    }
    ppCVar29 = (CoopHUDBattle **)(auStack_48 + 8);
    pCVar18 = pCStack_4c;
    pCVar27 = (CoopHUDBattle *)auStack_48._0_4_;
    pCVar25 = (CoopHUDBattle *)auStack_48._4_4_;
  }
  ppCVar29[-1] = pCVar25;
  ppCVar29[-2] = pCVar27;
  ppCVar29[-3] = (CoopHUDBattle *)pUVar24;
  ppCVar29[-4] = pCVar18;
  pCVar25 = (CoopHUDBattle *)0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar7;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar16 != (Lobby *)0x0) {
    sVar5 = Lobby::get_WinValue(pLVar16,(void *)0x0);
    pCVar25 = (CoopHUDBattle *)(int)sVar5;
    pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar16 != (Lobby *)0x0) &&
       (pVVar17 = Lobby::GetVSClock(pLVar16,(void *)0x0), pVVar17 != (VSClock *)0x0)) {
      pUVar24 = (UserStateUI *)VSClock::GetCurrentTimeSeconds(pVVar17,(void *)0x0);
      pUVar26 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar26 != (UserStateUI *)0x0) {
        ppCVar29[-1] = ppCVar29[-1];
        ((CoopHUDBattle *)(ppCVar29 + -2))->klass = ppCVar29[-2];
        pUVar22 = pUVar26->mTimeInfoUI;
        if (pUVar22 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar22-><Team>k__BackingField = -1;
          pUVar22-><Time1>k__BackingField = (int)pCVar25 * 0x3c - (int)pUVar24;
          pUVar22-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar7 = func_0x00e899f0();
        ppCVar29[-3] = (CoopHUDBattle *)0x23e74f;
        ppCVar29[-4] = (CoopHUDBattle *)(ppCVar29 + -2);
        iVar7 = *(int *)(iVar7 + 0x74);
        if (iVar7 == 0) {
          func_0x00e899f0(extraout_s0_03,extraout_s1_03);
          return;
        }
        *(undefined4 *)(iVar7 + 0x14) = extraout_r1_00;
        *(undefined4 *)(iVar7 + 0xc) = extraout_r2_05;
        *(undefined4 *)(iVar7 + 0x18) = extraout_r3;
        return;
      }
    }
  }
  pCVar18 = (CoopHUDBattle *)func_0x00e899f0();
  ppCVar29[-5] = (CoopHUDBattle *)(TDMVersusHUDBattle::DoAutoBalance + 1);
  ppCVar29[-6] = (CoopHUDBattle *)(ppCVar29 + -2);
  ppCVar29[-7] = (CoopHUDBattle *)pUVar24;
  ppCVar29[-8] = pCVar25;
  pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((pCVar18->mPlayer != (Player *)0x0) &&
     (iVar7 = Player::get_Team(pCVar18->mPlayer,(void *)0x0), pUVar24 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar24,iVar7,(void *)0x0);
    pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pCVar18->mPlayer != (Player *)0x0) {
      bVar4 = Player::GetSeatID(pCVar18->mPlayer,(void *)0x0);
      if (pUVar24 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar24,(uint)bVar4,(void *)0x0);
        iVar12 = pCVar18->mPrevCombo;
        iVar7 = 0;
        if (iVar12 != 0) {
          iVar7 = *(int *)(iVar12 + 0xa0);
        }
        if (iVar12 != 0 && iVar7 != 0) {
          *(undefined1 *)(iVar7 + 0x41) = 1;
          return;
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  puVar23 = (undefined *)((ulonglong)uVar35 >> 0x20);
  pCVar25 = (CoopHUDBattle *)uVar35;
  ppCVar29[-9] = (CoopHUDBattle *)0x23141f;
  ppCVar29[-10] = (CoopHUDBattle *)(ppCVar29 + -6);
  ppCVar29[-0xb] = (CoopHUDBattle *)pUVar24;
  ppCVar29[-0xc] = pCVar18;
  pUVar24 = (UserStateUI *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    puVar23 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pCVar25,puVar23);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 != (GameApp *)0x0) {
    pHVar14 = (HUDBattle *)GameApp::GetGameWorld(pGVar8,(void *)0x0);
    pCVar25->mHudBattle = pHVar14;
    pHVar14 = (HUDBattle *)pCVar25->mPrevCombo;
    pUVar15 = (UnityEngine_GameObject *)0x0;
    if (pHVar14 != (HUDBattle *)0x0) {
      pUVar15 = pHVar14->statePopulation;
    }
    if (pHVar14 != (HUDBattle *)0x0 && pUVar15 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar15,true,(void *)0x0);
      pHVar14 = (HUDBattle *)pCVar25->mPrevCombo;
      pUVar15 = (UnityEngine_GameObject *)0x0;
      if (pHVar14 != (HUDBattle *)0x0) {
        pUVar15 = pHVar14->stateTeamScore;
      }
      if (pHVar14 != (HUDBattle *)0x0 && pUVar15 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar15,true,(void *)0x0);
        pHVar14 = (HUDBattle *)pCVar25->mPrevCombo;
        pUVar15 = (UnityEngine_GameObject *)0x0;
        if (pHVar14 != (HUDBattle *)0x0) {
          pUVar15 = pHVar14->stateWinScore;
        }
        if (pHVar14 != (HUDBattle *)0x0 && pUVar15 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar15,true,(void *)0x0);
          pUVar26 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar26 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar26,3,true,(void *)0x0);
            pHVar14 = (HUDBattle *)pCVar25->mPrevCombo;
            pUVar15 = (UnityEngine_GameObject *)0x0;
            if (pHVar14 != (HUDBattle *)0x0) {
              pUVar15 = pHVar14->stateWinTime;
            }
            if (pHVar14 != (HUDBattle *)0x0 && pUVar15 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar15,true,(void *)0x0);
              pHVar14 = (HUDBattle *)pCVar25->mPrevCombo;
              pUVar19 = (UIGrid *)0x0;
              if (pHVar14 != (HUDBattle *)0x0) {
                pUVar19 = pHVar14->stContainer;
              }
              if (pHVar14 != (HUDBattle *)0x0 && pUVar19 != (UIGrid *)0x0) {
                UIGrid::Reposition(pUVar19,(void *)0x0);
                pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pCVar25->mPlayer != (Player *)0x0) &&
                   (iVar7 = Player::get_Team(pCVar25->mPlayer,(void *)0x0),
                   pUVar24 != (UserStateUI *)0x0)) {
                  pUVar24->mTeam = iVar7;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  pCVar18 = (CoopHUDBattle *)uVar35;
  ppCVar29[-0xd] = (CoopHUDBattle *)(VIPVersusHUDBattle::OnUpdate + 1);
  ppCVar29[-0xe] = (CoopHUDBattle *)(ppCVar29 + -10);
  ppCVar29[-0xf] = pCVar25;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pCVar18,(void *)((ulonglong)uVar35 >> 0x20));
  uVar35 = CONCAT44(extraout_r1,(HUDBattle *)pCVar18->mPrevCombo);
  if ((HUDBattle *)pCVar18->mPrevCombo == (HUDBattle *)0x0) {
    uVar35 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_06,method_02);
  pCVar25 = ppCVar29[-0xf];
  ppCVar29[-0xd] = ppCVar29[-0xd];
  ppCVar29[-0xe] = ppCVar29[-0xe];
  ppCVar29[-0xf] = unaff_r6;
  ppCVar29[-0x10] = (CoopHUDBattle *)pUVar24;
  ppCVar29[-0x11] = pCVar25;
  ppCVar29[-0x12] = (CoopHUDBattle *)unaff_r8;
  *(undefined8 *)(ppCVar29 + -0x14) = unaff_d8;
  pCVar25 = (CoopHUDBattle *)0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar8 != (GameApp *)0x0) &&
      (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) &&
     (pVVar17 = GameWorld::get_VIPClock(pGVar9,(void *)0x0), pVVar17 != (VSClock *)0x0)) {
    iVar7 = VSClock::GetCurrentTimeSeconds(pVVar17,(void *)0x0);
    pHVar14 = pCVar18->mHudBattle;
    pCVar18 = (CoopHUDBattle *)0x0;
    if (pHVar14 != (HUDBattle *)0x0) {
      iVar12 = GameWorld::get_VIPInPlayerID((GameWorld *)pHVar14,(void *)0x0);
      pPVar20 = GameWorld::GetPlayerByUserID((GameWorld *)pHVar14,iVar12,(void *)0x0);
      if (pPVar20 == (Player *)0x0) {
        pvVar34 = (void *)0x0;
        pCVar18 = (CoopHUDBattle *)0xffffffff;
        pCVar25 = (CoopHUDBattle *)0xffffffff;
      }
      else {
        pCVar18 = (CoopHUDBattle *)Player::get_Team(pPVar20,(void *)0x0);
        iVar12 = Player::get_Hp(pPVar20,(void *)0x0);
        iVar21 = Player::get_MaxHp(pPVar20,(void *)0x0);
        pCVar25 = (CoopHUDBattle *)(0x32 - iVar7);
        uVar35 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
        uVar2 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
        pvVar34 = (void *)((float)uVar35 / (float)uVar2);
      }
      pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar24 != (UserStateUI *)0x0) {
        ppCVar29[-0x15] = (CoopHUDBattle *)0x0;
        UserStateUI::UpdateTimerInfo(pUVar24,(int)pCVar18,(int)pCVar25,fillAmount,pvVar34);
        return;
      }
    }
  }
  __this_07 = (GameSubUI *)func_0x00e899f0();
  ppCVar29[-0x16] = (CoopHUDBattle *)0x231663;
  ppCVar29[-0x17] = (CoopHUDBattle *)(ppCVar29 + -0xe);
  ppCVar29[-0x18] = pCVar25;
  ppCVar29[-0x19] = pCVar18;
  GameSubUI::OnDestroy(__this_07,(void *)0x0);
  __this_07[1].klass = (void *)0x0;
  __this_07[1].monitor = (void *)0x0;
  __this_07[1].GameUI = (GameUI *)0x0;
  __this_07[2].klass = (void *)0x0;
  return;
}
