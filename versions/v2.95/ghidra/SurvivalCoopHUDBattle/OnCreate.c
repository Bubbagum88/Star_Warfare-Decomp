// SurvivalCoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SurvivalCoopHUDBattle__OnCreate (SurvivalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurvivalCoopHUDBattle::OnCreate(SurvivalCoopHUDBattle *__this,void *method)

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
  undefined4 uVar7;
  GameUI *pGVar8;
  int iVar9;
  int iVar10;
  Res2DManager *pRVar11;
  HUDBattle *pHVar12;
  UnityEngine_GameObject *pUVar13;
  Lobby *pLVar14;
  VersusHUDBattle *__this_05;
  VSClock *pVVar15;
  CoopHUDBattle *pCVar16;
  GameApp *pGVar17;
  UIGrid *pUVar18;
  VersusHUDBattle *__this_06;
  GameWorld *__this_07;
  Player *pPVar19;
  int iVar20;
  GameSubUI *__this_08;
  UserStateUI_TimeInfoUI *pUVar21;
  void *method_00;
  void *method_01;
  undefined *puVar22;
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
  CoopHUDBattle *pCVar23;
  UserStateUI *pUVar24;
  UserStateUI *pUVar25;
  CoopHUDBattle *unaff_r6;
  CoopHUDBattle *pCVar26;
  UIGrid *unaff_r8;
  UnityEngine_Transform *unaff_r10;
  void *unaff_r11;
  undefined1 *puVar27;
  CoopHUDBattle **ppCVar28;
  UserState *pUVar29;
  float fVar30;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fillAmount;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar31;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float fVar32;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float z;
  float z_00;
  void *pvVar33;
  undefined8 unaff_d8;
  undefined8 uVar34;
  HUDBattle aHStack_5cc0 [128];
  CoopHUDBattle *pCStack_3c;
  undefined1 auStack_38 [40];
  
  pUVar24 = (UserStateUI *)0x141e8f0;
  if (cRam0141e8f0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x3ee);
    method = PTR_DAT_0127edc0;
    *(undefined4 *)PTR_DAT_0127edc0 = uVar7;
    cRam0141e8f0 = '\x01';
  }
  CoopHUDBattle::OnCreate((CoopHUDBattle *)__this,method);
  pGVar8 = GameSubUI::GetGameUI((GameSubUI *)__this,(void *)0x0);
  iVar9 = func_0x001ce94c(pGVar8,*(undefined4 *)PTR_DAT_0127edc0);
  iVar10 = 0;
  if (iVar9 != 0) {
    iVar10 = *(int *)(iVar9 + 0x48);
  }
  if (iVar9 != 0 && iVar10 != 0) {
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(iVar10,1);
    return;
  }
  uVar34 = func_0x00e899f0();
  pGVar8 = (GameUI *)uVar34;
  auStack_38._36_4_ = OnUpdate + 1;
  auStack_38._28_4_ = __this;
  auStack_38._32_4_ = (HUDBattle *)(auStack_38 + 0x30);
  CoopHUDBattle::OnUpdate((CoopHUDBattle *)pGVar8,(void *)((ulonglong)uVar34 >> 0x20));
  auStack_38._24_4_ = auStack_38._28_4_;
  auStack_38._28_4_ = 3.5615626e-38;
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 != (Res2DManager *)0x0) {
    pUVar24 = pRVar11->vUI;
  }
  if (pRVar11 != (Res2DManager *)0x0 && pUVar24 != (UserStateUI *)0x0) {
    if (((UnityEngine_ReferenceData *)&pUVar24->mMoveJoyStickPos)->cachedPtr < (void *)0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pUVar24->mRemotePlayerList == (void *)0x0) {
      return;
    }
    pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (((Player *)pGVar8->mUIStatus != (Player *)0x0) &&
       (iVar10 = Player::get_Kills((Player *)pGVar8->mUIStatus,(void *)0x0),
       pUVar24 != (UserStateUI *)0x0)) {
      pUVar24->mSurvivalKills = iVar10;
      return;
    }
  }
  uVar34 = func_0x00e899f0();
  puVar22 = (undefined *)((ulonglong)uVar34 >> 0x20);
  pCVar23 = (CoopHUDBattle *)uVar34;
  auStack_38._20_4_ = TDMVersusHUDBattle::OnCreate + 1;
  pUVar25 = (UserStateUI *)0x141e8f4;
  auStack_38._8_4_ = pGVar8;
  auStack_38._12_4_ = pUVar24;
  auStack_38._16_4_ = (Player *)(auStack_38 + 0x20);
  if (cRam0141e8f4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    puVar22 = PTR_DAT_0127cbe4;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pCVar23,puVar22);
  pHVar12 = (HUDBattle *)pCVar23->mPrevCombo;
  pUVar13 = (UnityEngine_GameObject *)0x0;
  if (pHVar12 != (HUDBattle *)0x0) {
    pUVar13 = pHVar12->statePopulation;
  }
  if (pHVar12 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
    pHVar12 = (HUDBattle *)pCVar23->mPrevCombo;
    pUVar13 = (UnityEngine_GameObject *)0x0;
    if (pHVar12 != (HUDBattle *)0x0) {
      pUVar13 = pHVar12->stateTeamScore;
    }
    if (pHVar12 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar14 != (Lobby *)0x0) {
        pUVar25 = (UserStateUI *)0x0;
        bVar4 = Lobby::get_WinCondition(pLVar14,(void *)0x0);
        if (bVar4 == 0) {
          *(undefined1 *)&pCVar23->mHudBattle = 1;
          pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar24 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar24,1,(void *)0x0);
            if ((HUDBattle *)pCVar23->mPrevCombo != (HUDBattle *)0x0) {
              pUVar13 = ((HUDBattle *)pCVar23->mPrevCombo)->stateWinTime;
              if (pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          *(undefined1 *)&pCVar23->mHudBattle = 0;
          pHVar12 = (HUDBattle *)pCVar23->mPrevCombo;
          pUVar13 = (UnityEngine_GameObject *)0x0;
          if (pHVar12 != (HUDBattle *)0x0) {
            pUVar13 = pHVar12->stateWinScore;
          }
          if (pHVar12 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
            pUVar25 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((pCVar23->mPlayer != (Player *)0x0) &&
               (iVar10 = Player::get_Team(pCVar23->mPlayer,(void *)0x0),
               pUVar25 != (UserStateUI *)0x0)) {
              UserStateUI::SetTeam(pUVar25,iVar10,(void *)0x0);
              pHVar12 = (HUDBattle *)pCVar23->mPrevCombo;
              pUVar18 = (UIGrid *)0x0;
              if (pHVar12 != (HUDBattle *)0x0) {
                pUVar18 = pHVar12->stContainer;
              }
              if (pHVar12 != (HUDBattle *)0x0 && pUVar18 != (UIGrid *)0x0) {
                pGVar8 = (GameUI *)auStack_38._8_4_;
                pUVar24 = (UserStateUI *)auStack_38._12_4_;
                pPVar19 = (Player *)auStack_38._16_4_;
                puVar27 = auStack_38 + 0x18;
                pUVar29 = (UserState *)auStack_38._20_4_;
                do {
                  *(UserState **)(puVar27 + -4) = pUVar29;
                  *(Player **)(puVar27 + -8) = pPVar19;
                  *(CoopHUDBattle **)(puVar27 + -0xc) = unaff_r6;
                  *(UserStateUI **)(puVar27 + -0x10) = pUVar24;
                  *(GameUI **)(puVar27 + -0x14) = pGVar8;
                  pPVar19 = (Player *)(puVar27 + -8);
                  *(void **)(puVar27 + -0x18) = unaff_r11;
                  *(UnityEngine_Transform **)(puVar27 + -0x1c) = unaff_r10;
                  *(UIGrid **)(puVar27 + -0x20) = unaff_r8;
                  *(UIGrid **)(puVar27 + -0x78) = pUVar18;
                  pGVar8 = (GameUI *)0x141beec;
                  if (cRam0141beec == '\0') {
                    uVar7 = func_0x00e8e7f8(0x4e,0);
                    *(undefined4 *)PTR_DAT_0127c78c = uVar7;
                    uVar7 = func_0x00e8e7f8(0x37);
                    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
                    uVar7 = func_0x00e8e7f8(0x4f);
                    *(undefined4 *)PTR_DAT_0127c654 = uVar7;
                    uVar7 = func_0x00e8e864(0x80000075);
                    *(undefined4 *)PTR_DAT_0127c76c = uVar7;
                    uVar7 = func_0x00e8e864(0x76);
                    *(undefined4 *)PTR_DAT_0127c81c = uVar7;
                    uVar7 = func_0x00e8e864(0x80000077);
                    *(undefined4 *)PTR_DAT_0127c64c = uVar7;
                    uVar7 = func_0x00e8e864(0x80000078);
                    *(undefined4 *)PTR_DAT_0127c764 = uVar7;
                    uVar7 = func_0x00e8e864(0x80000064);
                    *(undefined4 *)PTR_DAT_0127c7c4 = uVar7;
                    cRam0141beec = '\x01';
                  }
                  if (pUVar18->mStarted == false) {
                    pUVar18->repositionNow = true;
                    return;
                  }
                  unaff_r10 = UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)pUVar18,(void *)0x0);
                  bVar3 = pUVar18->sorted;
                  *(UnityEngine_Transform **)(puVar27 + -0x80) = unaff_r10;
                  unaff_r8 = pUVar18;
                  if (bVar3 == false) {
                    if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                      pUVar24 = (UserStateUI *)0x0;
                      *(undefined1 **)(puVar27 + -0x88) = puVar27 + -0x6c;
                      *(undefined1 **)(puVar27 + -0x84) = puVar27 + -0x68;
                      *(undefined1 **)(puVar27 + -0x8c) = puVar27 + -0x5c;
                      *(undefined1 **)(puVar27 + -0x90) = puVar27 + -0x60;
                      *(undefined **)(puVar27 + -0x7c) = PTR_DAT_0127c7d4;
                      *(undefined4 *)(puVar27 + -0x74) = 0;
                      for (unaff_r11 = (void *)0x0;
                          iVar10 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
                          (int)unaff_r11 < iVar10; unaff_r11 = (void *)((int)unaff_r11 + 1)) {
                        __this_03 = UnityEngine.Transform::GetChild
                                              (unaff_r10,(int)unaff_r11,(void *)0x0);
                        pGVar8 = (GameUI *)0x0;
                        unaff_r8 = pUVar18;
                        if (__this_03 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                        unaff_r6 = (CoopHUDBattle *)
                                   UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)__this_03,(void *)0x0);
                        pvVar6 = (void *)**(int **)(puVar27 + -0x7c);
                        pvVar33 = extraout_r2_03;
                        if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                           (*(int *)((int)pvVar6 + 0x60) == 0)) {
                          pvVar6 = (void *)func_0x00e97f1c();
                          pvVar33 = extraout_r2_04;
                        }
                        bVar3 = NGUITools::GetActive
                                          (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar33);
                        if ((bVar3) || (pUVar18->hideInactive == false)) {
                          UVar1 = UnityEngine.Transform::get_localPosition
                                            ((UnityEngine_Transform *)(puVar27 + -0x58),__this_03);
                          fVar30 = pUVar18->cellWidth;
                          fVar32 = pUVar18->cellHeight;
                          if (pUVar18->arrangement == 0) {
                            iVar10 = *(int *)(puVar27 + -0x74);
                            unaff_r6 = (CoopHUDBattle *)(puVar27 + -100);
                            uVar34 = FixedToFP(CONCAT44(pUVar24,pUVar24),0,0,0,0x20);
                            *(undefined4 *)(puVar27 + -0x60) = 0;
                            *(undefined4 *)(puVar27 + -100) = 0;
                            *(undefined4 *)(puVar27 + -0x5c) = 0;
                            *(undefined4 *)(puVar27 + -0x94) = 0;
                            uVar2 = FloatVectorMult(uVar34,CONCAT44(extraout_s3_00,fVar32),2,0x20);
                            uVar34 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                            uVar34 = FloatVectorMult(uVar34,CONCAT44(UVar1.y,fVar30),2,0x20);
                            UVar1.z = (float)uVar2;
                            UVar1.x = (float)(int)uVar34;
                            UVar1.y = (float)(int)((ulonglong)uVar34 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (UVar1,(float)((ulonglong)uVar2 >> 0x20),
                                       *(float *)(puVar27 + -0x50),z_00,unaff_r6);
                            uVar7 = extraout_s0_02;
                            uVar31 = extraout_s1_02;
                            fVar30 = extraout_s2_02;
                          }
                          else {
                            iVar10 = *(int *)(puVar27 + -0x74);
                            unaff_r6 = (CoopHUDBattle *)(puVar27 + -0x70);
                            *(undefined4 *)(puVar27 + -0x6c) = 0;
                            uVar34 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                            *(undefined4 *)(puVar27 + -0x70) = 0;
                            *(undefined4 *)(puVar27 + -0x68) = 0;
                            *(undefined4 *)(puVar27 + -0x94) = 0;
                            uVar2 = FloatVectorMult(uVar34,CONCAT44(extraout_s3_00,fVar32),2,0x20);
                            uVar34 = FixedToFP(CONCAT44(pUVar24,pUVar24),0,0,0,0x20);
                            uVar34 = FloatVectorMult(uVar34,CONCAT44(UVar1.y,fVar30),2,0x20);
                            __this_00.z = (float)uVar2;
                            __this_00.x = (float)(int)uVar34;
                            __this_00.y = (float)(int)((ulonglong)uVar34 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_00,(float)((ulonglong)uVar2 >> 0x20),
                                       *(float *)(puVar27 + -0x50),z_00,unaff_r6);
                            uVar7 = extraout_s0_01;
                            uVar31 = extraout_s1_01;
                            fVar30 = extraout_s2_01;
                          }
                          pvVar33 = unaff_r6->klass;
                          *(undefined4 *)(puVar27 + -0x94) = 0;
                          value.y = (float)uVar31;
                          value.x = (float)uVar7;
                          value.z = fVar30;
                          UnityEngine.Transform::set_localPosition(__this_03,value,pvVar33);
                          pUVar18 = *(UIGrid **)(puVar27 + -0x78);
                          iVar10 = iVar10 + 1;
                          if (!(pUVar18->maxPerLine < 1 || iVar10 < pUVar18->maxPerLine)) {
                            pUVar24 = (UserStateUI *)((int)&pUVar24->klass + 1);
                            iVar10 = 0;
                          }
                          unaff_r10 = *(UnityEngine_Transform **)(puVar27 + -0x80);
                          *(int *)(puVar27 + -0x74) = iVar10;
                        }
                      }
LAB_0003700a:
                      pUVar13 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pUVar18,(void *)0x0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      __this_04 = (UIDraggablePanel *)
                                  NGUITools::FindInParents<UIInput>
                                            ((void *)0x0,pUVar13,*(void **)PTR_DAT_0127c7c4);
                      bVar3 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)__this_04,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (!bVar3) {
                        return;
                      }
                      pGVar8 = (GameUI *)0x0;
                      unaff_r8 = pUVar18;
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
                      *(undefined **)(puVar27 + -0x74) = PTR_DAT_0127c7d4;
                      for (pGVar8 = (GameUI *)0x0;
                          iVar10 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
                          (int)pGVar8 < iVar10; pGVar8 = (GameUI *)((int)&pGVar8->klass + 1)) {
                        pUVar24 = (UserStateUI *)
                                  UnityEngine.Transform::GetChild(unaff_r10,(int)pGVar8,(void *)0x0)
                        ;
                        bVar3 = UnityEngine.Object::op_Implicit
                                          ((void *)0x0,(UnityEngine_Object *)pUVar24,(void *)0x0);
                        if (bVar3) {
                          if (pUVar18->hideInactive != false) {
                            if (pUVar24 == (UserStateUI *)0x0) goto LAB_00037070;
                            unaff_r6 = (CoopHUDBattle *)
                                       UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)pUVar24,(void *)0x0);
                            pvVar6 = (void *)**(int **)(puVar27 + -0x74);
                            pvVar33 = extraout_r2;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar33 = extraout_r2_00;
                            }
                            bVar3 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar33);
                            if (!bVar3) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == (void *)0x0) goto LAB_00037070;
                          func_0x00e97d5c(puVar27 + -0x28,0x16,unaff_r11);
                          (*(code *)**(undefined4 **)(puVar27 + -0x24))
                                    (*(undefined4 *)(puVar27 + -0x28),pUVar24);
                        }
LAB_00036c3c:
                      }
                      pUVar24 = *(UserStateUI **)PTR_DAT_0127c81c;
                      pGVar8 = (GameUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (pGVar8,(void *)0x0,pUVar24,*(void **)PTR_DAT_0127c64c);
                      if (unaff_r11 != (void *)0x0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,pGVar8,*(void **)PTR_DAT_0127c764);
                        *(void **)(puVar27 + -0x7c) = unaff_r11;
                        func_0x00e97d5c(puVar27 + -0x28,0x14,unaff_r11);
                        iVar10 = (*(code *)**(undefined4 **)(puVar27 + -0x24))
                                           (*(undefined4 *)(puVar27 + -0x28));
                        *(int *)(puVar27 + -0x80) = iVar10;
                        if (0 < iVar10) {
                          pUVar24 = (UserStateUI *)0x0;
                          *(undefined1 **)(puVar27 + -0x88) = puVar27 + -0x48;
                          *(undefined1 **)(puVar27 + -0x84) = puVar27 + -0x44;
                          *(undefined1 **)(puVar27 + -0x8c) = puVar27 + -0x38;
                          *(undefined1 **)(puVar27 + -0x90) = puVar27 + -0x3c;
                          unaff_r11 = (void *)0x0;
                          unaff_r6 = (CoopHUDBattle *)0x0;
                          do {
                            func_0x00e97d5c(puVar27 + -0x28,0x1f,*(undefined4 *)(puVar27 + -0x7c));
                            unaff_r10 = (UnityEngine_Transform *)
                                        (*(code *)**(undefined4 **)(puVar27 + -0x24))
                                                  (*(undefined4 *)(puVar27 + -0x28),unaff_r6);
                            unaff_r8 = pUVar18;
                            if (unaff_r10 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                            pGVar8 = (GameUI *)
                                     UnityEngine.Component::get_gameObject
                                               ((UnityEngine_Component *)unaff_r10,(void *)0x0);
                            pvVar6 = (void *)**(int **)(puVar27 + -0x74);
                            pvVar33 = extraout_r2_01;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar33 = extraout_r2_02;
                            }
                            bVar3 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)pGVar8,pvVar33);
                            if ((bVar3) || (pUVar18->hideInactive == false)) {
                              UVar1 = UnityEngine.Transform::get_localPosition
                                                ((UnityEngine_Transform *)(puVar27 + -0x34),
                                                 unaff_r10);
                              fVar30 = pUVar18->cellWidth;
                              fVar32 = pUVar18->cellHeight;
                              if (pUVar18->arrangement == 0) {
                                pGVar8 = (GameUI *)(puVar27 + -0x40);
                                uVar34 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                *(undefined4 *)(puVar27 + -0x3c) = 0;
                                *(undefined4 *)(puVar27 + -0x40) = 0;
                                *(undefined4 *)(puVar27 + -0x38) = 0;
                                *(undefined4 *)(puVar27 + -0x94) = 0;
                                uVar2 = FloatVectorMult(uVar34,CONCAT44(extraout_s3,fVar32),2,0x20);
                                uVar34 = FixedToFP(CONCAT44(pUVar24,pUVar24),0,0,0,0x20);
                                uVar34 = FloatVectorMult(uVar34,CONCAT44(UVar1.y,fVar30),2,0x20);
                                __this_01.z = (float)uVar2;
                                __this_01.x = (float)(int)uVar34;
                                __this_01.y = (float)(int)((ulonglong)uVar34 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_01,(float)((ulonglong)uVar2 >> 0x20),
                                           *(float *)(puVar27 + -0x2c),z,pGVar8);
                                uVar7 = extraout_s0_00;
                                uVar31 = extraout_s1_00;
                                fVar30 = extraout_s2_00;
                              }
                              else {
                                pGVar8 = (GameUI *)(puVar27 + -0x4c);
                                uVar34 = FixedToFP(CONCAT44(pUVar24,pUVar24),0,0,0,0x20);
                                *(undefined4 *)(puVar27 + -0x48) = 0;
                                *(undefined4 *)(puVar27 + -0x4c) = 0;
                                *(undefined4 *)(puVar27 + -0x44) = 0;
                                *(undefined4 *)(puVar27 + -0x94) = 0;
                                uVar2 = FloatVectorMult(uVar34,CONCAT44(extraout_s3,fVar32),2,0x20);
                                uVar34 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar34 = FloatVectorMult(uVar34,CONCAT44(UVar1.y,fVar30),2,0x20);
                                __this_02.z = (float)uVar2;
                                __this_02.x = (float)(int)uVar34;
                                __this_02.y = (float)(int)((ulonglong)uVar34 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_02,(float)((ulonglong)uVar2 >> 0x20),
                                           *(float *)(puVar27 + -0x2c),z,pGVar8);
                                uVar7 = extraout_s0;
                                uVar31 = extraout_s1;
                                fVar30 = extraout_s2;
                              }
                              pvVar33 = pGVar8->klass;
                              *(undefined4 *)(puVar27 + -0x94) = 0;
                              value_00.y = (float)uVar31;
                              value_00.x = (float)uVar7;
                              value_00.z = fVar30;
                              UnityEngine.Transform::set_localPosition(unaff_r10,value_00,pvVar33);
                              pUVar18 = *(UIGrid **)(puVar27 + -0x78);
                              pUVar24 = (UserStateUI *)((int)&pUVar24->klass + 1);
                              if (!((int)pUVar24 < pUVar18->maxPerLine || pUVar18->maxPerLine < 1))
                              {
                                unaff_r11 = (void *)((int)unaff_r11 + 1);
                                pUVar24 = (UserStateUI *)0x0;
                              }
                            }
                            unaff_r6 = (CoopHUDBattle *)((int)&unaff_r6->klass + 1);
                          } while ((int)unaff_r6 < *(int *)(puVar27 + -0x80));
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  pUVar29 = (UserState *)(UIGrid::Update + 1);
                  pUVar18 = (UIGrid *)func_0x00e899f0();
                  if (pUVar18->repositionNow == false) {
                    return;
                  }
                  pUVar18->repositionNow = false;
                  puVar27 = puVar27 + -0x94;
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
  uVar34 = func_0x00e899f0();
  pCVar16 = (CoopHUDBattle *)uVar34;
  auStack_38._4_4_ = TDMVersusHUDBattle::OnUpdate + 1;
  pCVar26 = (CoopHUDBattle *)auStack_38;
  ppCVar28 = &pCStack_3c;
  pCStack_3c = pCVar23;
  auStack_38._0_4_ = (CoopHUDBattle *)(auStack_38 + 0x10);
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pCVar16,(void *)((ulonglong)uVar34 >> 0x20));
  if ((HUDBattle *)pCVar16->mPrevCombo == (HUDBattle *)0x0) {
    pCVar23 = (CoopHUDBattle *)(TDMVersusHUDBattle::UpdateWinTime + 1);
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer((HUDBattle *)pCVar16->mPrevCombo,method_00);
    VersusHUDBattle::UpdateBattleInformation(__this_05,method_01);
    if (*(char *)&pCVar16->mHudBattle == '\0') {
      return;
    }
    ppCVar28 = (CoopHUDBattle **)(auStack_38 + 8);
    pCVar16 = pCStack_3c;
    pCVar26 = (CoopHUDBattle *)auStack_38._0_4_;
    pCVar23 = (CoopHUDBattle *)auStack_38._4_4_;
  }
  ppCVar28[-1] = pCVar23;
  ppCVar28[-2] = pCVar26;
  ppCVar28[-3] = (CoopHUDBattle *)pUVar25;
  ppCVar28[-4] = pCVar16;
  pCVar23 = (CoopHUDBattle *)0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar10;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar14 != (Lobby *)0x0) {
    sVar5 = Lobby::get_WinValue(pLVar14,(void *)0x0);
    pCVar23 = (CoopHUDBattle *)(int)sVar5;
    pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar14 != (Lobby *)0x0) &&
       (pVVar15 = Lobby::GetVSClock(pLVar14,(void *)0x0), pVVar15 != (VSClock *)0x0)) {
      pUVar25 = (UserStateUI *)VSClock::GetCurrentTimeSeconds(pVVar15,(void *)0x0);
      pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar24 != (UserStateUI *)0x0) {
        ppCVar28[-1] = ppCVar28[-1];
        ((CoopHUDBattle *)(ppCVar28 + -2))->klass = ppCVar28[-2];
        pUVar21 = pUVar24->mTimeInfoUI;
        if (pUVar21 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar21-><Team>k__BackingField = -1;
          pUVar21-><Time1>k__BackingField = (int)pCVar23 * 0x3c - (int)pUVar25;
          pUVar21-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar10 = func_0x00e899f0();
        ppCVar28[-3] = (CoopHUDBattle *)0x23e74f;
        ppCVar28[-4] = (CoopHUDBattle *)(ppCVar28 + -2);
        iVar10 = *(int *)(iVar10 + 0x74);
        if (iVar10 == 0) {
          func_0x00e899f0(extraout_s0_03,extraout_s1_03);
          return;
        }
        *(undefined4 *)(iVar10 + 0x14) = extraout_r1_00;
        *(undefined4 *)(iVar10 + 0xc) = extraout_r2_05;
        *(undefined4 *)(iVar10 + 0x18) = extraout_r3;
        return;
      }
    }
  }
  pCVar16 = (CoopHUDBattle *)func_0x00e899f0();
  ppCVar28[-5] = (CoopHUDBattle *)(TDMVersusHUDBattle::DoAutoBalance + 1);
  ppCVar28[-6] = (CoopHUDBattle *)(ppCVar28 + -2);
  ppCVar28[-7] = (CoopHUDBattle *)pUVar25;
  ppCVar28[-8] = pCVar23;
  pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((pCVar16->mPlayer != (Player *)0x0) &&
     (iVar10 = Player::get_Team(pCVar16->mPlayer,(void *)0x0), pUVar24 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar24,iVar10,(void *)0x0);
    pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pCVar16->mPlayer != (Player *)0x0) {
      bVar4 = Player::GetSeatID(pCVar16->mPlayer,(void *)0x0);
      if (pUVar24 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar24,(uint)bVar4,(void *)0x0);
        iVar9 = pCVar16->mPrevCombo;
        iVar10 = 0;
        if (iVar9 != 0) {
          iVar10 = *(int *)(iVar9 + 0xa0);
        }
        if (iVar9 != 0 && iVar10 != 0) {
          *(undefined1 *)(iVar10 + 0x41) = 1;
          return;
        }
      }
    }
  }
  uVar34 = func_0x00e899f0();
  puVar22 = (undefined *)((ulonglong)uVar34 >> 0x20);
  pCVar23 = (CoopHUDBattle *)uVar34;
  ppCVar28[-9] = (CoopHUDBattle *)0x23141f;
  ppCVar28[-10] = (CoopHUDBattle *)(ppCVar28 + -6);
  ppCVar28[-0xb] = (CoopHUDBattle *)pUVar24;
  ppCVar28[-0xc] = pCVar16;
  pUVar24 = (UserStateUI *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    puVar22 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pCVar23,puVar22);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 != (GameApp *)0x0) {
    pHVar12 = (HUDBattle *)GameApp::GetGameWorld(pGVar17,(void *)0x0);
    pCVar23->mHudBattle = pHVar12;
    pHVar12 = (HUDBattle *)pCVar23->mPrevCombo;
    pUVar13 = (UnityEngine_GameObject *)0x0;
    if (pHVar12 != (HUDBattle *)0x0) {
      pUVar13 = pHVar12->statePopulation;
    }
    if (pHVar12 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
      pHVar12 = (HUDBattle *)pCVar23->mPrevCombo;
      pUVar13 = (UnityEngine_GameObject *)0x0;
      if (pHVar12 != (HUDBattle *)0x0) {
        pUVar13 = pHVar12->stateTeamScore;
      }
      if (pHVar12 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
        pHVar12 = (HUDBattle *)pCVar23->mPrevCombo;
        pUVar13 = (UnityEngine_GameObject *)0x0;
        if (pHVar12 != (HUDBattle *)0x0) {
          pUVar13 = pHVar12->stateWinScore;
        }
        if (pHVar12 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
          pUVar25 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar25 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar25,3,true,(void *)0x0);
            pHVar12 = (HUDBattle *)pCVar23->mPrevCombo;
            pUVar13 = (UnityEngine_GameObject *)0x0;
            if (pHVar12 != (HUDBattle *)0x0) {
              pUVar13 = pHVar12->stateWinTime;
            }
            if (pHVar12 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
              pHVar12 = (HUDBattle *)pCVar23->mPrevCombo;
              pUVar18 = (UIGrid *)0x0;
              if (pHVar12 != (HUDBattle *)0x0) {
                pUVar18 = pHVar12->stContainer;
              }
              if (pHVar12 != (HUDBattle *)0x0 && pUVar18 != (UIGrid *)0x0) {
                UIGrid::Reposition(pUVar18,(void *)0x0);
                pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pCVar23->mPlayer != (Player *)0x0) &&
                   (iVar10 = Player::get_Team(pCVar23->mPlayer,(void *)0x0),
                   pUVar24 != (UserStateUI *)0x0)) {
                  pUVar24->mTeam = iVar10;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar34 = func_0x00e899f0();
  pCVar16 = (CoopHUDBattle *)uVar34;
  ppCVar28[-0xd] = (CoopHUDBattle *)(VIPVersusHUDBattle::OnUpdate + 1);
  ppCVar28[-0xe] = (CoopHUDBattle *)(ppCVar28 + -10);
  ppCVar28[-0xf] = pCVar23;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pCVar16,(void *)((ulonglong)uVar34 >> 0x20));
  uVar34 = CONCAT44(extraout_r1,(HUDBattle *)pCVar16->mPrevCombo);
  if ((HUDBattle *)pCVar16->mPrevCombo == (HUDBattle *)0x0) {
    uVar34 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_06,method_02);
  pCVar23 = ppCVar28[-0xf];
  ppCVar28[-0xd] = ppCVar28[-0xd];
  ppCVar28[-0xe] = ppCVar28[-0xe];
  ppCVar28[-0xf] = unaff_r6;
  ppCVar28[-0x10] = (CoopHUDBattle *)pUVar24;
  ppCVar28[-0x11] = pCVar23;
  ppCVar28[-0x12] = (CoopHUDBattle *)unaff_r8;
  *(undefined8 *)(ppCVar28 + -0x14) = unaff_d8;
  pCVar23 = (CoopHUDBattle *)0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar17 != (GameApp *)0x0) &&
      (__this_07 = GameApp::GetGameWorld(pGVar17,(void *)0x0), __this_07 != (GameWorld *)0x0)) &&
     (pVVar15 = GameWorld::get_VIPClock(__this_07,(void *)0x0), pVVar15 != (VSClock *)0x0)) {
    iVar10 = VSClock::GetCurrentTimeSeconds(pVVar15,(void *)0x0);
    pHVar12 = pCVar16->mHudBattle;
    pCVar16 = (CoopHUDBattle *)0x0;
    if (pHVar12 != (HUDBattle *)0x0) {
      iVar9 = GameWorld::get_VIPInPlayerID((GameWorld *)pHVar12,(void *)0x0);
      pPVar19 = GameWorld::GetPlayerByUserID((GameWorld *)pHVar12,iVar9,(void *)0x0);
      if (pPVar19 == (Player *)0x0) {
        pvVar33 = (void *)0x0;
        pCVar16 = (CoopHUDBattle *)0xffffffff;
        pCVar23 = (CoopHUDBattle *)0xffffffff;
      }
      else {
        pCVar16 = (CoopHUDBattle *)Player::get_Team(pPVar19,(void *)0x0);
        iVar9 = Player::get_Hp(pPVar19,(void *)0x0);
        iVar20 = Player::get_MaxHp(pPVar19,(void *)0x0);
        pCVar23 = (CoopHUDBattle *)(0x32 - iVar10);
        uVar34 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
        uVar2 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
        pvVar33 = (void *)((float)uVar34 / (float)uVar2);
      }
      pUVar24 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar24 != (UserStateUI *)0x0) {
        ppCVar28[-0x15] = (CoopHUDBattle *)0x0;
        UserStateUI::UpdateTimerInfo(pUVar24,(int)pCVar16,(int)pCVar23,fillAmount,pvVar33);
        return;
      }
    }
  }
  __this_08 = (GameSubUI *)func_0x00e899f0();
  ppCVar28[-0x16] = (CoopHUDBattle *)0x231663;
  ppCVar28[-0x17] = (CoopHUDBattle *)(ppCVar28 + -0xe);
  ppCVar28[-0x18] = pCVar23;
  ppCVar28[-0x19] = pCVar16;
  GameSubUI::OnDestroy(__this_08,(void *)0x0);
  __this_08[1].klass = (void *)0x0;
  __this_08[1].monitor = (void *)0x0;
  __this_08[1].GameUI = (GameUI *)0x0;
  __this_08[2].klass = (void *)0x0;
  return;
}
