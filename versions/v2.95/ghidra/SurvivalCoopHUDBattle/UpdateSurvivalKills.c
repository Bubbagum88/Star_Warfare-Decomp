// SurvivalCoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SurvivalCoopHUDBattle__UpdateSurvivalKills (SurvivalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d184

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurvivalCoopHUDBattle::UpdateSurvivalKills(SurvivalCoopHUDBattle *__this,void *method)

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
  void *pvVar24;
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
  UserStateUI *unaff_r5;
  UserStateUI *pUVar27;
  GameUI *unaff_r6;
  UIGrid *unaff_r8;
  UnityEngine_Transform *unaff_r10;
  void *unaff_r11;
  undefined1 *puVar28;
  GameUI **ppGVar29;
  GameUIBundle *pGVar30;
  GameUI *pGVar31;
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
  void *pvStack_18;
  undefined4 uStack_14;
  
  pvStack_18 = (void *)((int)register0x00000054 + -8);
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
  puVar25 = (undefined *)((ulonglong)uVar35 >> 0x20);
  pGStack_2c = (GameUI *)uVar35;
  uStack_14 = (GameUIBundle *)(TDMVersusHUDBattle::OnCreate + 1);
  pGStack_28 = (GameUI *)&pvStack_18;
  pUVar27 = (UserStateUI *)0x141e8f4;
  pGStack_20 = (GameUI *)__this;
  pUStack_1c = unaff_r5;
  if (cRam0141e8f4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xdc);
    puVar25 = PTR_DAT_0127cbe4;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pGStack_2c,puVar25);
  pHVar10 = (HUDBattle *)pGStack_2c->mGameSubUI;
  pUVar11 = (UnityEngine_GameObject *)0x0;
  if (pHVar10 != (HUDBattle *)0x0) {
    pUVar11 = pHVar10->statePopulation;
  }
  if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
    pHVar10 = (HUDBattle *)pGStack_2c->mGameSubUI;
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
        pUVar27 = (UserStateUI *)0x0;
        bVar4 = Lobby::get_WinCondition(pLVar12,(void *)0x0);
        if (bVar4 == 0) {
          pGStack_2c->mIsRemoveSubUI = true;
          pUVar14 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar14 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar14,1,(void *)0x0);
            if ((HUDBattle *)pGStack_2c->mGameSubUI != (HUDBattle *)0x0) {
              pUVar11 = ((HUDBattle *)pGStack_2c->mGameSubUI)->stateWinTime;
              if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          pGStack_2c->mIsRemoveSubUI = false;
          pHVar10 = (HUDBattle *)pGStack_2c->mGameSubUI;
          pUVar11 = (UnityEngine_GameObject *)0x0;
          if (pHVar10 != (HUDBattle *)0x0) {
            pUVar11 = pHVar10->stateWinScore;
          }
          if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
            pUVar27 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if (((Player *)pGStack_2c->mUIStatus != (Player *)0x0) &&
               (iVar8 = Player::get_Team((Player *)pGStack_2c->mUIStatus,(void *)0x0),
               pUVar27 != (UserStateUI *)0x0)) {
              UserStateUI::SetTeam(pUVar27,iVar8,(void *)0x0);
              pHVar10 = (HUDBattle *)pGStack_2c->mGameSubUI;
              pUVar20 = (UIGrid *)0x0;
              if (pHVar10 != (HUDBattle *)0x0) {
                pUVar20 = pHVar10->stContainer;
              }
              if (pHVar10 != (HUDBattle *)0x0 && pUVar20 != (UIGrid *)0x0) {
                pGVar26 = pGStack_20;
                pUVar27 = pUStack_1c;
                pvVar17 = pvStack_18;
                puVar28 = (undefined1 *)((int)register0x00000054 + -0x10);
                pGVar30 = uStack_14;
                do {
                  *(GameUIBundle **)(puVar28 + -4) = pGVar30;
                  *(void **)(puVar28 + -8) = pvVar17;
                  *(GameUI **)(puVar28 + -0xc) = unaff_r6;
                  *(UserStateUI **)(puVar28 + -0x10) = pUVar27;
                  *(GameUI **)(puVar28 + -0x14) = pGVar26;
                  pvVar17 = puVar28 + -8;
                  *(void **)(puVar28 + -0x18) = unaff_r11;
                  *(UnityEngine_Transform **)(puVar28 + -0x1c) = unaff_r10;
                  *(UIGrid **)(puVar28 + -0x20) = unaff_r8;
                  *(UIGrid **)(puVar28 + -0x78) = pUVar20;
                  pGVar26 = (GameUI *)0x141beec;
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
                  *(UnityEngine_Transform **)(puVar28 + -0x80) = unaff_r10;
                  unaff_r8 = pUVar20;
                  if (bVar3 == false) {
                    if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                      pUVar27 = (UserStateUI *)0x0;
                      *(int *)(puVar28 + -0x88) = (int)puVar28 + -0x6c;
                      *(int *)(puVar28 + -0x84) = (int)puVar28 + -0x68;
                      *(int *)(puVar28 + -0x8c) = (int)puVar28 + -0x5c;
                      *(int *)(puVar28 + -0x90) = (int)puVar28 + -0x60;
                      *(undefined **)(puVar28 + -0x7c) = PTR_DAT_0127c7d4;
                      *(undefined4 *)(puVar28 + -0x74) = 0;
                      for (unaff_r11 = (void *)0x0;
                          iVar8 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
                          (int)unaff_r11 < iVar8; unaff_r11 = (void *)((int)unaff_r11 + 1)) {
                        __this_03 = UnityEngine.Transform::GetChild
                                              (unaff_r10,(int)unaff_r11,(void *)0x0);
                        pGVar26 = (GameUI *)0x0;
                        unaff_r8 = pUVar20;
                        if (__this_03 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                        unaff_r6 = (GameUI *)
                                   UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)__this_03,(void *)0x0);
                        pvVar6 = (void *)**(int **)(puVar28 + -0x7c);
                        pvVar24 = extraout_r2_03;
                        if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                           (*(int *)((int)pvVar6 + 0x60) == 0)) {
                          pvVar6 = (void *)func_0x00e97f1c();
                          pvVar24 = extraout_r2_04;
                        }
                        bVar3 = NGUITools::GetActive
                                          (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar24);
                        if ((bVar3) || (pUVar20->hideInactive == false)) {
                          UVar1 = UnityEngine.Transform::get_localPosition
                                            ((UnityEngine_Transform *)(puVar28 + -0x58),__this_03);
                          fVar32 = pUVar20->cellWidth;
                          fVar34 = pUVar20->cellHeight;
                          if (pUVar20->arrangement == 0) {
                            iVar8 = *(int *)(puVar28 + -0x74);
                            unaff_r6 = (GameUI *)(puVar28 + -100);
                            uVar35 = FixedToFP(CONCAT44(pUVar27,pUVar27),0,0,0,0x20);
                            *(undefined4 *)(puVar28 + -0x60) = 0;
                            *(undefined4 *)(puVar28 + -100) = 0;
                            *(undefined4 *)(puVar28 + -0x5c) = 0;
                            *(undefined4 *)(puVar28 + -0x94) = 0;
                            uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3_00,fVar34),2,0x20);
                            uVar35 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
                            uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar32),2,0x20);
                            UVar1.z = (float)uVar2;
                            UVar1.x = (float)(int)uVar35;
                            UVar1.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (UVar1,(float)((ulonglong)uVar2 >> 0x20),
                                       *(float *)(puVar28 + -0x50),z_00,unaff_r6);
                            uVar9 = extraout_s0_02;
                            uVar33 = extraout_s1_02;
                            fVar32 = extraout_s2_02;
                          }
                          else {
                            iVar8 = *(int *)(puVar28 + -0x74);
                            unaff_r6 = (GameUI *)(puVar28 + -0x70);
                            *(undefined4 *)(puVar28 + -0x6c) = 0;
                            uVar35 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
                            *(undefined4 *)(puVar28 + -0x70) = 0;
                            *(undefined4 *)(puVar28 + -0x68) = 0;
                            *(undefined4 *)(puVar28 + -0x94) = 0;
                            uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3_00,fVar34),2,0x20);
                            uVar35 = FixedToFP(CONCAT44(pUVar27,pUVar27),0,0,0,0x20);
                            uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar32),2,0x20);
                            __this_00.z = (float)uVar2;
                            __this_00.x = (float)(int)uVar35;
                            __this_00.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_00,(float)((ulonglong)uVar2 >> 0x20),
                                       *(float *)(puVar28 + -0x50),z_00,unaff_r6);
                            uVar9 = extraout_s0_01;
                            uVar33 = extraout_s1_01;
                            fVar32 = extraout_s2_01;
                          }
                          pvVar24 = unaff_r6->klass;
                          *(undefined4 *)(puVar28 + -0x94) = 0;
                          value.y = (float)uVar33;
                          value.x = (float)uVar9;
                          value.z = fVar32;
                          UnityEngine.Transform::set_localPosition(__this_03,value,pvVar24);
                          pUVar20 = *(UIGrid **)(puVar28 + -0x78);
                          iVar8 = iVar8 + 1;
                          if (!(pUVar20->maxPerLine < 1 || iVar8 < pUVar20->maxPerLine)) {
                            pUVar27 = (UserStateUI *)((int)&pUVar27->klass + 1);
                            iVar8 = 0;
                          }
                          unaff_r10 = *(UnityEngine_Transform **)(puVar28 + -0x80);
                          *(int *)(puVar28 + -0x74) = iVar8;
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
                      pGVar26 = (GameUI *)0x0;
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
                      *(undefined **)(puVar28 + -0x74) = PTR_DAT_0127c7d4;
                      for (pGVar26 = (GameUI *)0x0;
                          iVar8 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
                          (int)pGVar26 < iVar8; pGVar26 = (GameUI *)((int)&pGVar26->klass + 1)) {
                        pUVar27 = (UserStateUI *)
                                  UnityEngine.Transform::GetChild
                                            (unaff_r10,(int)pGVar26,(void *)0x0);
                        bVar3 = UnityEngine.Object::op_Implicit
                                          ((void *)0x0,(UnityEngine_Object *)pUVar27,(void *)0x0);
                        if (bVar3) {
                          if (pUVar20->hideInactive != false) {
                            if (pUVar27 == (UserStateUI *)0x0) goto LAB_00037070;
                            unaff_r6 = (GameUI *)
                                       UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)pUVar27,(void *)0x0);
                            pvVar6 = (void *)**(int **)(puVar28 + -0x74);
                            pvVar24 = extraout_r2;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar24 = extraout_r2_00;
                            }
                            bVar3 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar24);
                            if (!bVar3) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == (void *)0x0) goto LAB_00037070;
                          func_0x00e97d5c((int)puVar28 + -0x28,0x16,unaff_r11);
                          (*(code *)**(undefined4 **)(puVar28 + -0x24))
                                    (*(undefined4 *)(puVar28 + -0x28),pUVar27);
                        }
LAB_00036c3c:
                      }
                      pUVar27 = *(UserStateUI **)PTR_DAT_0127c81c;
                      pGVar26 = (GameUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (pGVar26,(void *)0x0,pUVar27,*(void **)PTR_DAT_0127c64c);
                      if (unaff_r11 != (void *)0x0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,pGVar26,*(void **)PTR_DAT_0127c764);
                        *(void **)(puVar28 + -0x7c) = unaff_r11;
                        func_0x00e97d5c((int)puVar28 + -0x28,0x14,unaff_r11);
                        iVar8 = (*(code *)**(undefined4 **)(puVar28 + -0x24))
                                          (*(undefined4 *)(puVar28 + -0x28));
                        *(int *)(puVar28 + -0x80) = iVar8;
                        if (0 < iVar8) {
                          pUVar27 = (UserStateUI *)0x0;
                          *(int *)(puVar28 + -0x88) = (int)puVar28 + -0x48;
                          *(int *)(puVar28 + -0x84) = (int)puVar28 + -0x44;
                          *(int *)(puVar28 + -0x8c) = (int)puVar28 + -0x38;
                          *(int *)(puVar28 + -0x90) = (int)puVar28 + -0x3c;
                          unaff_r11 = (void *)0x0;
                          unaff_r6 = (GameUI *)0x0;
                          do {
                            func_0x00e97d5c((int)puVar28 + -0x28,0x1f,
                                            *(undefined4 *)(puVar28 + -0x7c));
                            unaff_r10 = (UnityEngine_Transform *)
                                        (*(code *)**(undefined4 **)(puVar28 + -0x24))
                                                  (*(undefined4 *)(puVar28 + -0x28),unaff_r6);
                            unaff_r8 = pUVar20;
                            if (unaff_r10 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                            pGVar26 = (GameUI *)
                                      UnityEngine.Component::get_gameObject
                                                ((UnityEngine_Component *)unaff_r10,(void *)0x0);
                            pvVar6 = (void *)**(int **)(puVar28 + -0x74);
                            pvVar24 = extraout_r2_01;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar24 = extraout_r2_02;
                            }
                            bVar3 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)pGVar26,pvVar24);
                            if ((bVar3) || (pUVar20->hideInactive == false)) {
                              UVar1 = UnityEngine.Transform::get_localPosition
                                                ((UnityEngine_Transform *)(puVar28 + -0x34),
                                                 unaff_r10);
                              fVar32 = pUVar20->cellWidth;
                              fVar34 = pUVar20->cellHeight;
                              if (pUVar20->arrangement == 0) {
                                pGVar26 = (GameUI *)(puVar28 + -0x40);
                                uVar35 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                *(undefined4 *)(puVar28 + -0x3c) = 0;
                                *(undefined4 *)(puVar28 + -0x40) = 0;
                                *(undefined4 *)(puVar28 + -0x38) = 0;
                                *(undefined4 *)(puVar28 + -0x94) = 0;
                                uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3,fVar34),2,0x20);
                                uVar35 = FixedToFP(CONCAT44(pUVar27,pUVar27),0,0,0,0x20);
                                uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar32),2,0x20);
                                __this_01.z = (float)uVar2;
                                __this_01.x = (float)(int)uVar35;
                                __this_01.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_01,(float)((ulonglong)uVar2 >> 0x20),
                                           *(float *)(puVar28 + -0x2c),z,pGVar26);
                                uVar9 = extraout_s0_00;
                                uVar33 = extraout_s1_00;
                                fVar32 = extraout_s2_00;
                              }
                              else {
                                pGVar26 = (GameUI *)(puVar28 + -0x4c);
                                uVar35 = FixedToFP(CONCAT44(pUVar27,pUVar27),0,0,0,0x20);
                                *(undefined4 *)(puVar28 + -0x48) = 0;
                                *(undefined4 *)(puVar28 + -0x4c) = 0;
                                *(undefined4 *)(puVar28 + -0x44) = 0;
                                *(undefined4 *)(puVar28 + -0x94) = 0;
                                uVar2 = FloatVectorMult(uVar35,CONCAT44(extraout_s3,fVar34),2,0x20);
                                uVar35 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar35 = FloatVectorMult(uVar35,CONCAT44(UVar1.y,fVar32),2,0x20);
                                __this_02.z = (float)uVar2;
                                __this_02.x = (float)(int)uVar35;
                                __this_02.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_02,(float)((ulonglong)uVar2 >> 0x20),
                                           *(float *)(puVar28 + -0x2c),z,pGVar26);
                                uVar9 = extraout_s0;
                                uVar33 = extraout_s1;
                                fVar32 = extraout_s2;
                              }
                              pvVar24 = pGVar26->klass;
                              *(undefined4 *)(puVar28 + -0x94) = 0;
                              value_00.y = (float)uVar33;
                              value_00.x = (float)uVar9;
                              value_00.z = fVar32;
                              UnityEngine.Transform::set_localPosition(unaff_r10,value_00,pvVar24);
                              pUVar20 = *(UIGrid **)(puVar28 + -0x78);
                              pUVar27 = (UserStateUI *)((int)&pUVar27->klass + 1);
                              if (!((int)pUVar27 < pUVar20->maxPerLine || pUVar20->maxPerLine < 1))
                              {
                                unaff_r11 = (void *)((int)unaff_r11 + 1);
                                pUVar27 = (UserStateUI *)0x0;
                              }
                            }
                            unaff_r6 = (GameUI *)((int)&unaff_r6->klass + 1);
                          } while ((int)unaff_r6 < *(int *)(puVar28 + -0x80));
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  pGVar30 = (GameUIBundle *)(UIGrid::Update + 1);
                  pUVar20 = (UIGrid *)func_0x00e899f0();
                  if (pUVar20->repositionNow == false) {
                    return;
                  }
                  pUVar20->repositionNow = false;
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
  pGVar26 = (GameUI *)uVar35;
  pGStack_24 = (GameUI *)(TDMVersusHUDBattle::OnUpdate + 1);
  pGVar15 = (GameUI *)&pGStack_28;
  ppGVar29 = &pGStack_2c;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pGVar26,(void *)((ulonglong)uVar35 >> 0x20));
  if ((HUDBattle *)pGVar26->mGameSubUI == (HUDBattle *)0x0) {
    pGVar31 = (GameUI *)(TDMVersusHUDBattle::UpdateWinTime + 1);
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer((HUDBattle *)pGVar26->mGameSubUI,method_00);
    VersusHUDBattle::UpdateBattleInformation(__this_05,method_01);
    if (pGVar26->mIsRemoveSubUI == false) {
      return;
    }
    ppGVar29 = &pGStack_20;
    pGVar26 = pGStack_2c;
    pGVar15 = pGStack_28;
    pGVar31 = pGStack_24;
  }
  ppGVar29[-1] = pGVar31;
  ppGVar29[-2] = pGVar15;
  ppGVar29[-3] = (GameUI *)pUVar27;
  ppGVar29[-4] = pGVar26;
  pGVar26 = (GameUI *)0x141e8f8;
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
    pGVar26 = (GameUI *)(int)sVar5;
    pLVar12 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar12 != (Lobby *)0x0) &&
       (pVVar13 = Lobby::GetVSClock(pLVar12,(void *)0x0), pVVar13 != (VSClock *)0x0)) {
      pUVar27 = (UserStateUI *)VSClock::GetCurrentTimeSeconds(pVVar13,(void *)0x0);
      pUVar14 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar14 != (UserStateUI *)0x0) {
        ppGVar29[-1] = ppGVar29[-1];
        ((GameUI *)(ppGVar29 + -2))->klass = ppGVar29[-2];
        pUVar23 = pUVar14->mTimeInfoUI;
        if (pUVar23 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar23-><Team>k__BackingField = -1;
          pUVar23-><Time1>k__BackingField = (int)pGVar26 * 0x3c - (int)pUVar27;
          pUVar23-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar8 = func_0x00e899f0();
        ppGVar29[-3] = (GameUI *)0x23e74f;
        ppGVar29[-4] = (GameUI *)(ppGVar29 + -2);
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
  ppGVar29[-5] = (GameUI *)(TDMVersusHUDBattle::DoAutoBalance + 1);
  ppGVar29[-6] = (GameUI *)(ppGVar29 + -2);
  ppGVar29[-7] = (GameUI *)pUVar27;
  ppGVar29[-8] = pGVar26;
  pUVar27 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (((Player *)pGVar15->mUIStatus != (Player *)0x0) &&
     (iVar8 = Player::get_Team((Player *)pGVar15->mUIStatus,(void *)0x0),
     pUVar27 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar27,iVar8,(void *)0x0);
    pUVar27 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((Player *)pGVar15->mUIStatus != (Player *)0x0) {
      bVar4 = Player::GetSeatID((Player *)pGVar15->mUIStatus,(void *)0x0);
      if (pUVar27 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar27,(uint)bVar4,(void *)0x0);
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
  puVar25 = (undefined *)((ulonglong)uVar35 >> 0x20);
  pGVar26 = (GameUI *)uVar35;
  ppGVar29[-9] = (GameUI *)0x23141f;
  ppGVar29[-10] = (GameUI *)(ppGVar29 + -6);
  ppGVar29[-0xb] = (GameUI *)pUVar27;
  ppGVar29[-0xc] = pGVar15;
  pUVar27 = (UserStateUI *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    puVar25 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pGVar26,puVar25);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar18 != (GameApp *)0x0) {
    pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
    *(GameWorld **)&pGVar26->mIsRemoveSubUI = pGVar19;
    pHVar10 = (HUDBattle *)pGVar26->mGameSubUI;
    pUVar11 = (UnityEngine_GameObject *)0x0;
    if (pHVar10 != (HUDBattle *)0x0) {
      pUVar11 = pHVar10->statePopulation;
    }
    if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
      pHVar10 = (HUDBattle *)pGVar26->mGameSubUI;
      pUVar11 = (UnityEngine_GameObject *)0x0;
      if (pHVar10 != (HUDBattle *)0x0) {
        pUVar11 = pHVar10->stateTeamScore;
      }
      if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
        pHVar10 = (HUDBattle *)pGVar26->mGameSubUI;
        pUVar11 = (UnityEngine_GameObject *)0x0;
        if (pHVar10 != (HUDBattle *)0x0) {
          pUVar11 = pHVar10->stateWinScore;
        }
        if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
          pUVar14 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar14 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar14,3,true,(void *)0x0);
            pHVar10 = (HUDBattle *)pGVar26->mGameSubUI;
            pUVar11 = (UnityEngine_GameObject *)0x0;
            if (pHVar10 != (HUDBattle *)0x0) {
              pUVar11 = pHVar10->stateWinTime;
            }
            if (pHVar10 != (HUDBattle *)0x0 && pUVar11 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
              pHVar10 = (HUDBattle *)pGVar26->mGameSubUI;
              pUVar20 = (UIGrid *)0x0;
              if (pHVar10 != (HUDBattle *)0x0) {
                pUVar20 = pHVar10->stContainer;
              }
              if (pHVar10 != (HUDBattle *)0x0 && pUVar20 != (UIGrid *)0x0) {
                UIGrid::Reposition(pUVar20,(void *)0x0);
                pUVar27 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if (((Player *)pGVar26->mUIStatus != (Player *)0x0) &&
                   (iVar8 = Player::get_Team((Player *)pGVar26->mUIStatus,(void *)0x0),
                   pUVar27 != (UserStateUI *)0x0)) {
                  pUVar27->mTeam = iVar8;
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
  ppGVar29[-0xd] = (GameUI *)(VIPVersusHUDBattle::OnUpdate + 1);
  ppGVar29[-0xe] = (GameUI *)(ppGVar29 + -10);
  ppGVar29[-0xf] = pGVar26;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pGVar15,(void *)((ulonglong)uVar35 >> 0x20));
  uVar35 = CONCAT44(extraout_r1,(HUDBattle *)pGVar15->mGameSubUI);
  if ((HUDBattle *)pGVar15->mGameSubUI == (HUDBattle *)0x0) {
    uVar35 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_06,method_02);
  pGVar26 = ppGVar29[-0xf];
  ppGVar29[-0xd] = ppGVar29[-0xd];
  ppGVar29[-0xe] = ppGVar29[-0xe];
  ppGVar29[-0xf] = unaff_r6;
  ppGVar29[-0x10] = (GameUI *)pUVar27;
  ppGVar29[-0x11] = pGVar26;
  ppGVar29[-0x12] = (GameUI *)unaff_r8;
  *(undefined8 *)(ppGVar29 + -0x14) = unaff_d8;
  pGVar26 = (GameUI *)0x141e900;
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
        pGVar26 = (GameUI *)0xffffffff;
      }
      else {
        pGVar15 = (GameUI *)Player::get_Team(__this_07,(void *)0x0);
        iVar21 = Player::get_Hp(__this_07,(void *)0x0);
        iVar22 = Player::get_MaxHp(__this_07,(void *)0x0);
        pGVar26 = (GameUI *)(0x32 - iVar8);
        uVar35 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
        uVar2 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
        pvVar17 = (void *)((float)uVar35 / (float)uVar2);
      }
      pUVar27 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar27 != (UserStateUI *)0x0) {
        ppGVar29[-0x15] = (GameUI *)0x0;
        UserStateUI::UpdateTimerInfo(pUVar27,(int)pGVar15,(int)pGVar26,fillAmount,pvVar17);
        return;
      }
    }
  }
  pGVar16 = (GameSubUI *)func_0x00e899f0();
  ppGVar29[-0x16] = (GameUI *)0x231663;
  ppGVar29[-0x17] = (GameUI *)(ppGVar29 + -0xe);
  ppGVar29[-0x18] = pGVar26;
  ppGVar29[-0x19] = pGVar15;
  GameSubUI::OnDestroy(pGVar16,(void *)0x0);
  pGVar16[1].klass = (void *)0x0;
  pGVar16[1].monitor = (void *)0x0;
  pGVar16[1].GameUI = (GameUI *)0x0;
  pGVar16[2].klass = (void *)0x0;
  return;
}
