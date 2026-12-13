// SurvivalCoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SurvivalCoopHUDBattle__OnUpdate (SurvivalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurvivalCoopHUDBattle::OnUpdate(SurvivalCoopHUDBattle *__this,void *method)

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
  Res2DManager *pRVar7;
  int iVar8;
  undefined4 uVar9;
  HUDBattle *pHVar10;
  UnityEngine_GameObject *pUVar11;
  Lobby *pLVar12;
  VersusHUDBattle *__this_05;
  VSClock *pVVar13;
  UserStateUI *pUVar14;
  GameUI *pGVar15;
  GameSubUI *pGVar16;
  void *pvVar17;
  GameApp *pGVar18;
  GameWorld *pGVar19;
  UIGrid *pUVar20;
  VersusHUDBattle *__this_06;
  int iVar21;
  Player *__this_07;
  int iVar22;
  UserStateUI_TimeInfoUI *pUVar23;
  void *method_00;
  void *method_01;
  undefined *puVar24;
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
  GameUI *pGVar25;
  UserStateUI *unaff_r5;
  UserStateUI *pUVar26;
  GameUI *unaff_r6;
  undefined1 *puVar27;
  GameUI *pGVar28;
  UIGrid *unaff_r8;
  UnityEngine_Transform *unaff_r10;
  void *unaff_r11;
  undefined1 *puVar29;
  GameUI **ppGVar30;
  GameUIBundle *pGVar31;
  float fVar32;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fillAmount;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar33;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float fVar34;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float z;
  float z_00;
  undefined8 unaff_d8;
  undefined8 uVar35;
  GameUI *pGStack_2c;
  GameUI *pGStack_28;
  GameUI *pGStack_24;
  GameUI *pGStack_20;
  UserStateUI *pUStack_1c;
  undefined1 *puStack_18;
  GameUIBundle *pGStack_14;
  undefined1 auStack_10 [4];
  
  CoopHUDBattle::OnUpdate((CoopHUDBattle *)__this,method);
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar7->vUI;
  }
  if (pRVar7 != (Res2DManager *)0x0 && unaff_r5 != (UserStateUI *)0x0) {
    if (((UnityEngine_ReferenceData *)&unaff_r5->mMoveJoyStickPos)->cachedPtr < (void *)0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r5->mRemotePlayerList == (void *)0x0) {
      return;
    }
    unaff_r5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((__this->mPlayer != (Player *)0x0) &&
       (iVar8 = Player::get_Kills(__this->mPlayer,(void *)0x0), unaff_r5 != (UserStateUI *)0x0)) {
      unaff_r5->mSurvivalKills = iVar8;
      return;
    }
  }
  uVar35 = func_0x00e899f0();
  puVar24 = (undefined *)((ulonglong)uVar35 >> 0x20);
  pGVar25 = (GameUI *)uVar35;
  pGStack_14 = (GameUIBundle *)(TDMVersusHUDBattle::OnCreate + 1);
  pUVar26 = (UserStateUI *)0x141e8f4;
  pGStack_20 = (GameUI *)__this;
  pUStack_1c = unaff_r5;
  puStack_18 = auStack_10 + 8;
  if (cRam0141e8f4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xdc);
    puVar24 = PTR_DAT_0127cbe4;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pGVar25,puVar24);
  pHVar10 = (HUDBattle *)pGVar25->mGameSubUI;
  pUVar11 = (UnityEngine_GameObject *)0x0;
  if (pHVar10 != (HUDBattle *)0x0) {
    pUVar11 = pHVar10->statePopulation;
  }
  if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
    pHVar10 = (HUDBattle *)pGVar25->mGameSubUI;
    pUVar11 = (UnityEngine_GameObject *)0x0;
    if (pHVar10 != (HUDBattle *)0x0) {
      pUVar11 = pHVar10->stateTeamScore;
    }
    if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar12 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar12 != (Lobby *)0x0) {
        pUVar26 = (UserStateUI *)0x0;
        bVar4 = Lobby::get_WinCondition(pLVar12,(void *)0x0);
        if (bVar4 == 0) {
          pGVar25->mIsRemoveSubUI = true;
          pUVar14 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar14 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar14,1,(void *)0x0);
            if ((HUDBattle *)pGVar25->mGameSubUI != (HUDBattle *)0x0) {
              pUVar11 = ((HUDBattle *)pGVar25->mGameSubUI)->stateWinTime;
              if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          pGVar25->mIsRemoveSubUI = false;
          pHVar10 = (HUDBattle *)pGVar25->mGameSubUI;
          pUVar11 = (UnityEngine_GameObject *)0x0;
          if (pHVar10 != (HUDBattle *)0x0) {
            pUVar11 = pHVar10->stateWinScore;
          }
          if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
            pUVar26 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if (((Player *)pGVar25->mUIStatus != (Player *)0x0) &&
               (iVar8 = Player::get_Team((Player *)pGVar25->mUIStatus,(void *)0x0),
               pUVar26 != (UserStateUI *)0x0)) {
              UserStateUI::SetTeam(pUVar26,iVar8,(void *)0x0);
              pHVar10 = (HUDBattle *)pGVar25->mGameSubUI;
              pUVar20 = (UIGrid *)0x0;
              if (pHVar10 != (HUDBattle *)0x0) {
                pUVar20 = pHVar10->stContainer;
              }
              if (pHVar10 != (HUDBattle *)0x0 && pUVar20 != (UIGrid *)0x0) {
                pGVar25 = pGStack_20;
                pUVar26 = pUStack_1c;
                puVar27 = puStack_18;
                puVar29 = auStack_10;
                pGVar31 = pGStack_14;
                do {
                  *(GameUIBundle **)(puVar29 + -4) = pGVar31;
                  *(undefined1 **)(puVar29 + -8) = puVar27;
                  *(GameUI **)(puVar29 + -0xc) = unaff_r6;
                  *(UserStateUI **)(puVar29 + -0x10) = pUVar26;
                  *(GameUI **)(puVar29 + -0x14) = pGVar25;
                  puVar27 = puVar29 + -8;
                  *(void **)(puVar29 + -0x18) = unaff_r11;
                  *(UnityEngine_Transform **)(puVar29 + -0x1c) = unaff_r10;
                  *(UIGrid **)(puVar29 + -0x20) = unaff_r8;
                  *(UIGrid **)(puVar29 + -0x78) = pUVar20;
                  pGVar25 = (GameUI *)0x141beec;
                  if (cRam0141beec == '\0') {
                    uVar9 = func_0x00e8e7f8(0x4e,0);
                    *(undefined4 *)PTR_DAT_0127c78c = uVar9;
                    uVar9 = func_0x00e8e7f8(0x37);
                    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
                    uVar9 = func_0x00e8e7f8(0x4f);
                    *(undefined4 *)PTR_DAT_0127c654 = uVar9;
                    uVar9 = func_0x00e8e864(0x80000075);
                    *(undefined4 *)PTR_DAT_0127c76c = uVar9;
                    uVar9 = func_0x00e8e864(0x76);
                    *(undefined4 *)PTR_DAT_0127c81c = uVar9;
                    uVar9 = func_0x00e8e864(0x80000077);
                    *(undefined4 *)PTR_DAT_0127c64c = uVar9;
                    uVar9 = func_0x00e8e864(0x80000078);
                    *(undefined4 *)PTR_DAT_0127c764 = uVar9;
                    uVar9 = func_0x00e8e864(0x80000064);
                    *(undefined4 *)PTR_DAT_0127c7c4 = uVar9;
                    cRam0141beec = '\x01';
                  }
                  if (pUVar20->mStarted == false) {
                    pUVar20->repositionNow = true;
                    return;
                  }
                  unaff_r10 = UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)pUVar20,(void *)0x0);
                  bVar3 = pUVar20->sorted;
                  *(UnityEngine_Transform **)(puVar29 + -0x80) = unaff_r10;
                  unaff_r8 = pUVar20;
                  if (bVar3 == false) {
                    if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                      pUVar26 = (UserStateUI *)0x0;
                      *(undefined1 **)(puVar29 + -0x88) = puVar29 + -0x6c;
                      *(undefined1 **)(puVar29 + -0x84) = puVar29 + -0x68;
                      *(undefined1 **)(puVar29 + -0x8c) = puVar29 + -0x5c;
                      *(undefined1 **)(puVar29 + -0x90) = puVar29 + -0x60;
                      *(undefined **)(puVar29 + -0x7c) = PTR_DAT_0127c7d4;
                      *(undefined4 *)(puVar29 + -0x74) = 0;
                      for (unaff_r11 = (void *)0x0;
                          iVar8 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
                          (int)unaff_r11 < iVar8; unaff_r11 = (void *)((int)unaff_r11 + 1)) {
                        __this_03 = UnityEngine.Transform::GetChild
                                              (unaff_r10,(int)unaff_r11,(void *)0x0);
                        pGVar25 = (GameUI *)0x0;
                        unaff_r8 = pUVar20;
                        if (__this_03 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                        unaff_r6 = (GameUI *)
                                   UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)__this_03,(void *)0x0);
                        pvVar6 = (void *)**(int **)(puVar29 + -0x7c);
                        pvVar17 = extraout_r2_03;
                        if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                           (*(int *)((int)pvVar6 + 0x60) == 0)) {
                          pvVar6 = (void *)func_0x00e97f1c();
                          pvVar17 = extraout_r2_04;
                        }
                        bVar3 = NGUITools::GetActive
                                          (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar17);
                        if ((bVar3) || (pUVar20->hideInactive == false)) {
                          UVar1 = UnityEngine.Transform::get_localPosition
                                            ((UnityEngine_Transform *)(puVar29 + -0x58),__this_03);
                          fVar32 = pUVar20->cellWidth;
                          fVar34 = pUVar20->cellHeight;
                          if (pUVar20->arrangement == 0) {
                            iVar8 = *(int *)(puVar29 + -0x74);
                            unaff_r6 = (GameUI *)(puVar29 + -100);
                            uVar35 = FixedToFP(CONCAT44(pUVar26,pUVar26),0,0,0,0x20);
                            *(undefined4 *)(puVar29 + -0x60) = 0;
                            *(undefined4 *)(puVar29 + -100) = 0;
                            *(undefined4 *)(puVar29 + -0x5c) = 0;
                            *(undefined4 *)(puVar29 + -0x94) = 0;
                            uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3_00,fVar34),2,0x20);
                            uVar35 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
                            uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar32),2,0x20);
                            UVar1.z = (float)uVar2;
                            UVar1.x = (float)(int)uVar35;
                            UVar1.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (UVar1,(float)((ulonglong)uVar2 >> 0x20),
                                       *(float *)(puVar29 + -0x50),z_00,unaff_r6);
                            uVar9 = extraout_s0_02;
                            uVar33 = extraout_s1_02;
                            fVar32 = extraout_s2_02;
                          }
                          else {
                            iVar8 = *(int *)(puVar29 + -0x74);
                            unaff_r6 = (GameUI *)(puVar29 + -0x70);
                            *(undefined4 *)(puVar29 + -0x6c) = 0;
                            uVar35 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
                            *(undefined4 *)(puVar29 + -0x70) = 0;
                            *(undefined4 *)(puVar29 + -0x68) = 0;
                            *(undefined4 *)(puVar29 + -0x94) = 0;
                            uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3_00,fVar34),2,0x20);
                            uVar35 = FixedToFP(CONCAT44(pUVar26,pUVar26),0,0,0,0x20);
                            uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar32),2,0x20);
                            __this_00.z = (float)uVar2;
                            __this_00.x = (float)(int)uVar35;
                            __this_00.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_00,(float)((ulonglong)uVar2 >> 0x20),
                                       *(float *)(puVar29 + -0x50),z_00,unaff_r6);
                            uVar9 = extraout_s0_01;
                            uVar33 = extraout_s1_01;
                            fVar32 = extraout_s2_01;
                          }
                          pvVar17 = unaff_r6->klass;
                          *(undefined4 *)(puVar29 + -0x94) = 0;
                          value.y = (float)uVar33;
                          value.x = (float)uVar9;
                          value.z = fVar32;
                          UnityEngine.Transform::set_localPosition(__this_03,value,pvVar17);
                          pUVar20 = *(UIGrid **)(puVar29 + -0x78);
                          iVar8 = iVar8 + 1;
                          if (!(pUVar20->maxPerLine < 1 || iVar8 < pUVar20->maxPerLine)) {
                            pUVar26 = (UserStateUI *)((int)&pUVar26->klass + 1);
                            iVar8 = 0;
                          }
                          unaff_r10 = *(UnityEngine_Transform **)(puVar29 + -0x80);
                          *(int *)(puVar29 + -0x74) = iVar8;
                        }
                      }
LAB_0003700a:
                      pUVar11 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pUVar20,(void *)0x0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      __this_04 = (UIDraggablePanel *)
                                  NGUITools::FindInParents<UIInput>
                                            ((void *)0x0,pUVar11,*(void **)PTR_DAT_0127c7c4);
                      bVar3 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)__this_04,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (!bVar3) {
                        return;
                      }
                      pGVar25 = (GameUI *)0x0;
                      unaff_r8 = pUVar20;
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
                      *(undefined **)(puVar29 + -0x74) = PTR_DAT_0127c7d4;
                      for (pGVar25 = (GameUI *)0x0;
                          iVar8 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
                          (int)pGVar25 < iVar8; pGVar25 = (GameUI *)((int)&pGVar25->klass + 1)) {
                        pUVar26 = (UserStateUI *)
                                  UnityEngine.Transform::GetChild
                                            (unaff_r10,(int)pGVar25,(void *)0x0);
                        bVar3 = UnityEngine.Object::op_Implicit
                                          ((void *)0x0,(UnityEngine_Object *)pUVar26,(void *)0x0);
                        if (bVar3) {
                          if (pUVar20->hideInactive != false) {
                            if (pUVar26 == (UserStateUI *)0x0) goto LAB_00037070;
                            unaff_r6 = (GameUI *)
                                       UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)pUVar26,(void *)0x0);
                            pvVar6 = (void *)**(int **)(puVar29 + -0x74);
                            pvVar17 = extraout_r2;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar17 = extraout_r2_00;
                            }
                            bVar3 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar17);
                            if (!bVar3) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == (void *)0x0) goto LAB_00037070;
                          func_0x00e97d5c(puVar29 + -0x28,0x16,unaff_r11);
                          (*(code *)**(undefined4 **)(puVar29 + -0x24))
                                    (*(undefined4 *)(puVar29 + -0x28),pUVar26);
                        }
LAB_00036c3c:
                      }
                      pUVar26 = *(UserStateUI **)PTR_DAT_0127c81c;
                      pGVar25 = (GameUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (pGVar25,(void *)0x0,pUVar26,*(void **)PTR_DAT_0127c64c);
                      if (unaff_r11 != (void *)0x0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,pGVar25,*(void **)PTR_DAT_0127c764);
                        *(void **)(puVar29 + -0x7c) = unaff_r11;
                        func_0x00e97d5c(puVar29 + -0x28,0x14,unaff_r11);
                        iVar8 = (*(code *)**(undefined4 **)(puVar29 + -0x24))
                                          (*(undefined4 *)(puVar29 + -0x28));
                        *(int *)(puVar29 + -0x80) = iVar8;
                        if (0 < iVar8) {
                          pUVar26 = (UserStateUI *)0x0;
                          *(undefined1 **)(puVar29 + -0x88) = puVar29 + -0x48;
                          *(undefined1 **)(puVar29 + -0x84) = puVar29 + -0x44;
                          *(undefined1 **)(puVar29 + -0x8c) = puVar29 + -0x38;
                          *(undefined1 **)(puVar29 + -0x90) = puVar29 + -0x3c;
                          unaff_r11 = (void *)0x0;
                          unaff_r6 = (GameUI *)0x0;
                          do {
                            func_0x00e97d5c(puVar29 + -0x28,0x1f,*(undefined4 *)(puVar29 + -0x7c));
                            unaff_r10 = (UnityEngine_Transform *)
                                        (*(code *)**(undefined4 **)(puVar29 + -0x24))
                                                  (*(undefined4 *)(puVar29 + -0x28),unaff_r6);
                            unaff_r8 = pUVar20;
                            if (unaff_r10 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                            pGVar25 = (GameUI *)
                                      UnityEngine.Component::get_gameObject
                                                ((UnityEngine_Component *)unaff_r10,(void *)0x0);
                            pvVar6 = (void *)**(int **)(puVar29 + -0x74);
                            pvVar17 = extraout_r2_01;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar17 = extraout_r2_02;
                            }
                            bVar3 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)pGVar25,pvVar17);
                            if ((bVar3) || (pUVar20->hideInactive == false)) {
                              UVar1 = UnityEngine.Transform::get_localPosition
                                                ((UnityEngine_Transform *)(puVar29 + -0x34),
                                                 unaff_r10);
                              fVar32 = pUVar20->cellWidth;
                              fVar34 = pUVar20->cellHeight;
                              if (pUVar20->arrangement == 0) {
                                pGVar25 = (GameUI *)(puVar29 + -0x40);
                                uVar35 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                *(undefined4 *)(puVar29 + -0x3c) = 0;
                                *(undefined4 *)(puVar29 + -0x40) = 0;
                                *(undefined4 *)(puVar29 + -0x38) = 0;
                                *(undefined4 *)(puVar29 + -0x94) = 0;
                                uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3,fVar34),2,0x20);
                                uVar35 = FixedToFP(CONCAT44(pUVar26,pUVar26),0,0,0,0x20);
                                uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar32),2,0x20);
                                __this_01.z = (float)uVar2;
                                __this_01.x = (float)(int)uVar35;
                                __this_01.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_01,(float)((ulonglong)uVar2 >> 0x20),
                                           *(float *)(puVar29 + -0x2c),z,pGVar25);
                                uVar9 = extraout_s0_00;
                                uVar33 = extraout_s1_00;
                                fVar32 = extraout_s2_00;
                              }
                              else {
                                pGVar25 = (GameUI *)(puVar29 + -0x4c);
                                uVar35 = FixedToFP(CONCAT44(pUVar26,pUVar26),0,0,0,0x20);
                                *(undefined4 *)(puVar29 + -0x48) = 0;
                                *(undefined4 *)(puVar29 + -0x4c) = 0;
                                *(undefined4 *)(puVar29 + -0x44) = 0;
                                *(undefined4 *)(puVar29 + -0x94) = 0;
                                uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3,fVar34),2,0x20);
                                uVar35 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar32),2,0x20);
                                __this_02.z = (float)uVar2;
                                __this_02.x = (float)(int)uVar35;
                                __this_02.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_02,(float)((ulonglong)uVar2 >> 0x20),
                                           *(float *)(puVar29 + -0x2c),z,pGVar25);
                                uVar9 = extraout_s0;
                                uVar33 = extraout_s1;
                                fVar32 = extraout_s2;
                              }
                              pvVar17 = pGVar25->klass;
                              *(undefined4 *)(puVar29 + -0x94) = 0;
                              value_00.y = (float)uVar33;
                              value_00.x = (float)uVar9;
                              value_00.z = fVar32;
                              UnityEngine.Transform::set_localPosition(unaff_r10,value_00,pvVar17);
                              pUVar20 = *(UIGrid **)(puVar29 + -0x78);
                              pUVar26 = (UserStateUI *)((int)&pUVar26->klass + 1);
                              if (!((int)pUVar26 < pUVar20->maxPerLine || pUVar20->maxPerLine < 1))
                              {
                                unaff_r11 = (void *)((int)unaff_r11 + 1);
                                pUVar26 = (UserStateUI *)0x0;
                              }
                            }
                            unaff_r6 = (GameUI *)((int)&unaff_r6->klass + 1);
                          } while ((int)unaff_r6 < *(int *)(puVar29 + -0x80));
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  pGVar31 = (GameUIBundle *)(UIGrid::Update + 1);
                  pUVar20 = (UIGrid *)func_0x00e899f0();
                  if (pUVar20->repositionNow == false) {
                    return;
                  }
                  pUVar20->repositionNow = false;
                  puVar29 = puVar29 + -0x94;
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
  pGVar15 = (GameUI *)uVar35;
  pGStack_24 = (GameUI *)(TDMVersusHUDBattle::OnUpdate + 1);
  pGVar28 = (GameUI *)&pGStack_28;
  ppGVar30 = &pGStack_2c;
  pGStack_2c = pGVar25;
  pGStack_28 = (GameUI *)&puStack_18;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pGVar15,(void *)((ulonglong)uVar35 >> 0x20));
  if ((HUDBattle *)pGVar15->mGameSubUI == (HUDBattle *)0x0) {
    pGVar25 = (GameUI *)(TDMVersusHUDBattle::UpdateWinTime + 1);
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer((HUDBattle *)pGVar15->mGameSubUI,method_00);
    VersusHUDBattle::UpdateBattleInformation(__this_05,method_01);
    if (pGVar15->mIsRemoveSubUI == false) {
      return;
    }
    ppGVar30 = &pGStack_20;
    pGVar15 = pGStack_2c;
    pGVar28 = pGStack_28;
    pGVar25 = pGStack_24;
  }
  ppGVar30[-1] = pGVar25;
  ppGVar30[-2] = pGVar28;
  ppGVar30[-3] = (GameUI *)pUVar26;
  ppGVar30[-4] = pGVar15;
  pGVar25 = (GameUI *)0x141e8f8;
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
  pLVar12 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar12 != (Lobby *)0x0) {
    sVar5 = Lobby::get_WinValue(pLVar12,(void *)0x0);
    pGVar25 = (GameUI *)(int)sVar5;
    pLVar12 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar12 != (Lobby *)0x0) &&
       (pVVar13 = Lobby::GetVSClock(pLVar12,(void *)0x0), pVVar13 != (VSClock *)0x0)) {
      pUVar26 = (UserStateUI *)VSClock::GetCurrentTimeSeconds(pVVar13,(void *)0x0);
      pUVar14 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar14 != (UserStateUI *)0x0) {
        ppGVar30[-1] = ppGVar30[-1];
        ((GameUI *)(ppGVar30 + -2))->klass = ppGVar30[-2];
        pUVar23 = pUVar14->mTimeInfoUI;
        if (pUVar23 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar23-><Team>k__BackingField = -1;
          pUVar23-><Time1>k__BackingField = (int)pGVar25 * 0x3c - (int)pUVar26;
          pUVar23-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar8 = func_0x00e899f0();
        ppGVar30[-3] = (GameUI *)0x23e74f;
        ppGVar30[-4] = (GameUI *)(ppGVar30 + -2);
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
  pGVar15 = (GameUI *)func_0x00e899f0();
  ppGVar30[-5] = (GameUI *)(TDMVersusHUDBattle::DoAutoBalance + 1);
  ppGVar30[-6] = (GameUI *)(ppGVar30 + -2);
  ppGVar30[-7] = (GameUI *)pUVar26;
  ppGVar30[-8] = pGVar25;
  pUVar26 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (((Player *)pGVar15->mUIStatus != (Player *)0x0) &&
     (iVar8 = Player::get_Team((Player *)pGVar15->mUIStatus,(void *)0x0),
     pUVar26 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar26,iVar8,(void *)0x0);
    pUVar26 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((Player *)pGVar15->mUIStatus != (Player *)0x0) {
      bVar4 = Player::GetSeatID((Player *)pGVar15->mUIStatus,(void *)0x0);
      if (pUVar26 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar26,(uint)bVar4,(void *)0x0);
        pGVar16 = pGVar15->mGameSubUI;
        pvVar17 = (void *)0x0;
        if (pGVar16 != (GameSubUI *)0x0) {
          pvVar17 = pGVar16[10].klass;
        }
        if (pGVar16 != (GameSubUI *)0x0 && pvVar17 != (void *)0x0) {
          *(undefined1 *)((int)pvVar17 + 0x41) = 1;
          return;
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  puVar24 = (undefined *)((ulonglong)uVar35 >> 0x20);
  pGVar25 = (GameUI *)uVar35;
  ppGVar30[-9] = (GameUI *)0x23141f;
  ppGVar30[-10] = (GameUI *)(ppGVar30 + -6);
  ppGVar30[-0xb] = (GameUI *)pUVar26;
  ppGVar30[-0xc] = pGVar15;
  pUVar26 = (UserStateUI *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    puVar24 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pGVar25,puVar24);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar18 != (GameApp *)0x0) {
    pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
    *(GameWorld **)&pGVar25->mIsRemoveSubUI = pGVar19;
    pHVar10 = (HUDBattle *)pGVar25->mGameSubUI;
    pUVar11 = (UnityEngine_GameObject *)0x0;
    if (pHVar10 != (HUDBattle *)0x0) {
      pUVar11 = pHVar10->statePopulation;
    }
    if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
      pHVar10 = (HUDBattle *)pGVar25->mGameSubUI;
      pUVar11 = (UnityEngine_GameObject *)0x0;
      if (pHVar10 != (HUDBattle *)0x0) {
        pUVar11 = pHVar10->stateTeamScore;
      }
      if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
        pHVar10 = (HUDBattle *)pGVar25->mGameSubUI;
        pUVar11 = (UnityEngine_GameObject *)0x0;
        if (pHVar10 != (HUDBattle *)0x0) {
          pUVar11 = pHVar10->stateWinScore;
        }
        if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
          pUVar14 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar14 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar14,3,true,(void *)0x0);
            pHVar10 = (HUDBattle *)pGVar25->mGameSubUI;
            pUVar11 = (UnityEngine_GameObject *)0x0;
            if (pHVar10 != (HUDBattle *)0x0) {
              pUVar11 = pHVar10->stateWinTime;
            }
            if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
              pHVar10 = (HUDBattle *)pGVar25->mGameSubUI;
              pUVar20 = (UIGrid *)0x0;
              if (pHVar10 != (HUDBattle *)0x0) {
                pUVar20 = pHVar10->stContainer;
              }
              if (pHVar10 != (HUDBattle *)0x0 && pUVar20 != (UIGrid *)0x0) {
                UIGrid::Reposition(pUVar20,(void *)0x0);
                pUVar26 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if (((Player *)pGVar25->mUIStatus != (Player *)0x0) &&
                   (iVar8 = Player::get_Team((Player *)pGVar25->mUIStatus,(void *)0x0),
                   pUVar26 != (UserStateUI *)0x0)) {
                  pUVar26->mTeam = iVar8;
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
  pGVar15 = (GameUI *)uVar35;
  ppGVar30[-0xd] = (GameUI *)(VIPVersusHUDBattle::OnUpdate + 1);
  ppGVar30[-0xe] = (GameUI *)(ppGVar30 + -10);
  ppGVar30[-0xf] = pGVar25;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pGVar15,(void *)((ulonglong)uVar35 >> 0x20));
  uVar35 = CONCAT44(extraout_r1,(HUDBattle *)pGVar15->mGameSubUI);
  if ((HUDBattle *)pGVar15->mGameSubUI == (HUDBattle *)0x0) {
    uVar35 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_06,method_02);
  pGVar25 = ppGVar30[-0xf];
  ppGVar30[-0xd] = ppGVar30[-0xd];
  ppGVar30[-0xe] = ppGVar30[-0xe];
  ppGVar30[-0xf] = unaff_r6;
  ppGVar30[-0x10] = (GameUI *)pUVar26;
  ppGVar30[-0x11] = pGVar25;
  ppGVar30[-0x12] = (GameUI *)unaff_r8;
  *(undefined8 *)(ppGVar30 + -0x14) = unaff_d8;
  pGVar25 = (GameUI *)0x141e900;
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
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar18 != (GameApp *)0x0) &&
      (pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0), pGVar19 != (GameWorld *)0x0)) &&
     (pVVar13 = GameWorld::get_VIPClock(pGVar19,(void *)0x0), pVVar13 != (VSClock *)0x0)) {
    iVar8 = VSClock::GetCurrentTimeSeconds(pVVar13,(void *)0x0);
    pGVar19 = *(GameWorld **)&pGVar15->mIsRemoveSubUI;
    pGVar15 = (GameUI *)0x0;
    if (pGVar19 != (GameWorld *)0x0) {
      iVar21 = GameWorld::get_VIPInPlayerID(pGVar19,(void *)0x0);
      __this_07 = GameWorld::GetPlayerByUserID(pGVar19,iVar21,(void *)0x0);
      if (__this_07 == (Player *)0x0) {
        pvVar17 = (void *)0x0;
        pGVar15 = (GameUI *)0xffffffff;
        pGVar25 = (GameUI *)0xffffffff;
      }
      else {
        pGVar15 = (GameUI *)Player::get_Team(__this_07,(void *)0x0);
        iVar21 = Player::get_Hp(__this_07,(void *)0x0);
        iVar22 = Player::get_MaxHp(__this_07,(void *)0x0);
        pGVar25 = (GameUI *)(0x32 - iVar8);
        uVar35 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
        uVar2 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
        pvVar17 = (void *)((float)uVar35 / (float)uVar2);
      }
      pUVar26 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar26 != (UserStateUI *)0x0) {
        ppGVar30[-0x15] = (GameUI *)0x0;
        UserStateUI::UpdateTimerInfo(pUVar26,(int)pGVar15,(int)pGVar25,fillAmount,pvVar17);
        return;
      }
    }
  }
  pGVar16 = (GameSubUI *)func_0x00e899f0();
  ppGVar30[-0x16] = (GameUI *)0x231663;
  ppGVar30[-0x17] = (GameUI *)(ppGVar30 + -0xe);
  ppGVar30[-0x18] = pGVar25;
  ppGVar30[-0x19] = pGVar15;
  GameSubUI::OnDestroy(pGVar16,(void *)0x0);
  pGVar16[1].klass = (void *)0x0;
  pGVar16[1].monitor = (void *)0x0;
  pGVar16[1].GameUI = (GameUI *)0x0;
  pGVar16[2].klass = (void *)0x0;
  return;
}
