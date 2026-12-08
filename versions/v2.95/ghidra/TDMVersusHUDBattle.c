// TDMVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TDMVersusHUDBattle___ctor (TDMVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b72c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusHUDBattle::_ctor(TDMVersusHUDBattle *__this,void *method)

{
  int iVar1;
  
  if (cRam0141e9e8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar1;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  __this->mGameUIListener = (void *)**(undefined4 **)(iVar1 + 0x50);
  return;
}



// void TDMVersusHUDBattle__OnCreate (TDMVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d1dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusHUDBattle::OnCreate(TDMVersusHUDBattle *__this,void *method)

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
  HUDBattle *pHVar8;
  UnityEngine_GameObject *pUVar9;
  Lobby *pLVar10;
  VersusHUDBattle *__this_05;
  int iVar11;
  VSClock *pVVar12;
  UserStateUI *pUVar13;
  TDMVersusHUDBattle *pTVar14;
  StateWaitVSRebirth *pSVar15;
  GameApp *pGVar16;
  GameWorld *pGVar17;
  UIGrid *pUVar18;
  VersusHUDBattle *__this_06;
  int iVar19;
  Player *__this_07;
  int iVar20;
  GameSubUI *__this_08;
  UserStateUI_TimeInfoUI *pUVar21;
  void *method_00;
  void *method_01;
  undefined *method_02;
  undefined4 extraout_r1;
  void *method_03;
  undefined4 extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r3;
  UnityEngine_GameObject *unaff_r4;
  TDMVersusHUDBattle *pTVar22;
  UnityEngine_Transform *unaff_r5;
  UserStateUI *pUVar23;
  TDMVersusHUDBattle *unaff_r6;
  undefined1 *unaff_r7;
  UIGrid *unaff_r8;
  UnityEngine_Transform *unaff_r10;
  void *unaff_r11;
  undefined1 *puVar24;
  TDMVersusHUDBattle **ppTVar25;
  undefined4 unaff_lr;
  TDMVersusHUDBattle *pTVar26;
  float fVar27;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fillAmount;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar28;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float fVar29;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float z;
  float z_00;
  void *pvVar30;
  undefined8 unaff_d8;
  undefined8 uVar31;
  TDMVersusHUDBattle aTStack_10a9 [128];
  TDMVersusHUDBattle *pTStack_1c;
  TDMVersusHUDBattle *pTStack_18;
  undefined4 uStack_14;
  
  pUVar23 = (UserStateUI *)0x141e8f4;
  if (cRam0141e8f4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    method = PTR_DAT_0127cbe4;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)__this,method);
  pHVar8 = __this->mHudBattle;
  pUVar9 = (UnityEngine_GameObject *)0x0;
  if (pHVar8 != (HUDBattle *)0x0) {
    pUVar9 = pHVar8->statePopulation;
  }
  if (pHVar8 != (HUDBattle *)0x0 && pUVar9 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
    pHVar8 = __this->mHudBattle;
    pUVar9 = (UnityEngine_GameObject *)0x0;
    if (pHVar8 != (HUDBattle *)0x0) {
      pUVar9 = pHVar8->stateTeamScore;
    }
    if (pHVar8 != (HUDBattle *)0x0 && pUVar9 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar10 != (Lobby *)0x0) {
        pUVar23 = (UserStateUI *)0x0;
        bVar4 = Lobby::get_WinCondition(pLVar10,(void *)0x0);
        if (bVar4 == 0) {
          __this->mShowClock = true;
          pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar13 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar13,1,(void *)0x0);
            if (__this->mHudBattle != (HUDBattle *)0x0) {
              pUVar9 = __this->mHudBattle->stateWinTime;
              if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          __this->mShowClock = false;
          pHVar8 = __this->mHudBattle;
          pUVar9 = (UnityEngine_GameObject *)0x0;
          if (pHVar8 != (HUDBattle *)0x0) {
            pUVar9 = pHVar8->stateWinScore;
          }
          if (pHVar8 != (HUDBattle *)0x0 && pUVar9 != (UnityEngine_GameObject *)0x0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
            pUVar23 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((__this->mPlayer != (Player *)0x0) &&
               (iVar11 = Player::get_Team(__this->mPlayer,(void *)0x0),
               pUVar23 != (UserStateUI *)0x0)) {
              UserStateUI::SetTeam(pUVar23,iVar11,(void *)0x0);
              pHVar8 = __this->mHudBattle;
              pUVar18 = (UIGrid *)0x0;
              if (pHVar8 != (HUDBattle *)0x0) {
                pUVar18 = pHVar8->stContainer;
              }
              if (pHVar8 != (HUDBattle *)0x0 && pUVar18 != (UIGrid *)0x0) {
                puVar24 = (undefined1 *)register0x00000054;
                do {
                  *(undefined4 *)(puVar24 + -4) = unaff_lr;
                  *(undefined1 **)(puVar24 + -8) = unaff_r7;
                  *(TDMVersusHUDBattle **)(puVar24 + -0xc) = unaff_r6;
                  *(UnityEngine_Transform **)(puVar24 + -0x10) = unaff_r5;
                  *(UnityEngine_GameObject **)(puVar24 + -0x14) = unaff_r4;
                  unaff_r7 = puVar24 + -8;
                  *(void **)(puVar24 + -0x18) = unaff_r11;
                  *(UnityEngine_Transform **)(puVar24 + -0x1c) = unaff_r10;
                  *(UIGrid **)(puVar24 + -0x20) = unaff_r8;
                  *(UIGrid **)(puVar24 + -0x78) = pUVar18;
                  unaff_r4 = (UnityEngine_GameObject *)0x141beec;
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
                  *(UnityEngine_Transform **)(puVar24 + -0x80) = unaff_r10;
                  unaff_r8 = pUVar18;
                  if (bVar3 == false) {
                    if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                      unaff_r5 = (UnityEngine_Transform *)0x0;
                      *(undefined1 **)(puVar24 + -0x88) = puVar24 + -0x6c;
                      *(undefined1 **)(puVar24 + -0x84) = puVar24 + -0x68;
                      *(undefined1 **)(puVar24 + -0x8c) = puVar24 + -0x5c;
                      *(undefined1 **)(puVar24 + -0x90) = puVar24 + -0x60;
                      *(undefined **)(puVar24 + -0x7c) = PTR_DAT_0127c7d4;
                      *(undefined4 *)(puVar24 + -0x74) = 0;
                      for (unaff_r11 = (void *)0x0;
                          iVar11 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
                          (int)unaff_r11 < iVar11; unaff_r11 = (void *)((int)unaff_r11 + 1)) {
                        __this_03 = UnityEngine.Transform::GetChild
                                              (unaff_r10,(int)unaff_r11,(void *)0x0);
                        unaff_r4 = (UnityEngine_GameObject *)0x0;
                        unaff_r8 = pUVar18;
                        if (__this_03 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                        unaff_r6 = (TDMVersusHUDBattle *)
                                   UnityEngine.Component::get_gameObject
                                             ((UnityEngine_Component *)__this_03,(void *)0x0);
                        pvVar6 = (void *)**(int **)(puVar24 + -0x7c);
                        pvVar30 = extraout_r2_03;
                        if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                           (*(int *)((int)pvVar6 + 0x60) == 0)) {
                          pvVar6 = (void *)func_0x00e97f1c();
                          pvVar30 = extraout_r2_04;
                        }
                        bVar3 = NGUITools::GetActive
                                          (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar30);
                        if ((bVar3) || (pUVar18->hideInactive == false)) {
                          UVar1 = UnityEngine.Transform::get_localPosition
                                            ((UnityEngine_Transform *)(puVar24 + -0x58),__this_03);
                          fVar27 = pUVar18->cellWidth;
                          fVar29 = pUVar18->cellHeight;
                          if (pUVar18->arrangement == 0) {
                            iVar11 = *(int *)(puVar24 + -0x74);
                            unaff_r6 = (TDMVersusHUDBattle *)(puVar24 + -100);
                            uVar31 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                            *(undefined4 *)(puVar24 + -0x60) = 0;
                            *(undefined4 *)(puVar24 + -100) = 0;
                            *(undefined4 *)(puVar24 + -0x5c) = 0;
                            *(undefined4 *)(puVar24 + -0x94) = 0;
                            uVar2 = FloatVectorMult(uVar31,CONCAT44(extraout_s3_00,fVar29),2,0x20);
                            uVar31 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
                            uVar31 = FloatVectorMult(uVar31,CONCAT44(UVar1.y,fVar27),2,0x20);
                            UVar1.z = (float)uVar2;
                            UVar1.x = (float)(int)uVar31;
                            UVar1.y = (float)(int)((ulonglong)uVar31 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (UVar1,(float)((ulonglong)uVar2 >> 0x20),
                                       *(float *)(puVar24 + -0x50),z_00,unaff_r6);
                            uVar7 = extraout_s0_02;
                            uVar28 = extraout_s1_02;
                            fVar27 = extraout_s2_02;
                          }
                          else {
                            iVar11 = *(int *)(puVar24 + -0x74);
                            unaff_r6 = (TDMVersusHUDBattle *)(puVar24 + -0x70);
                            *(undefined4 *)(puVar24 + -0x6c) = 0;
                            uVar31 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
                            *(undefined4 *)(puVar24 + -0x70) = 0;
                            *(undefined4 *)(puVar24 + -0x68) = 0;
                            *(undefined4 *)(puVar24 + -0x94) = 0;
                            uVar2 = FloatVectorMult(uVar31,CONCAT44(extraout_s3_00,fVar29),2,0x20);
                            uVar31 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                            uVar31 = FloatVectorMult(uVar31,CONCAT44(UVar1.y,fVar27),2,0x20);
                            __this_00.z = (float)uVar2;
                            __this_00.x = (float)(int)uVar31;
                            __this_00.y = (float)(int)((ulonglong)uVar31 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_00,(float)((ulonglong)uVar2 >> 0x20),
                                       *(float *)(puVar24 + -0x50),z_00,unaff_r6);
                            uVar7 = extraout_s0_01;
                            uVar28 = extraout_s1_01;
                            fVar27 = extraout_s2_01;
                          }
                          pvVar30 = unaff_r6->klass;
                          *(undefined4 *)(puVar24 + -0x94) = 0;
                          value.y = (float)uVar28;
                          value.x = (float)uVar7;
                          value.z = fVar27;
                          UnityEngine.Transform::set_localPosition(__this_03,value,pvVar30);
                          pUVar18 = *(UIGrid **)(puVar24 + -0x78);
                          iVar11 = iVar11 + 1;
                          if (!(pUVar18->maxPerLine < 1 || iVar11 < pUVar18->maxPerLine)) {
                            unaff_r5 = (UnityEngine_Transform *)((int)&unaff_r5->klass + 1);
                            iVar11 = 0;
                          }
                          unaff_r10 = *(UnityEngine_Transform **)(puVar24 + -0x80);
                          *(int *)(puVar24 + -0x74) = iVar11;
                        }
                      }
LAB_0003700a:
                      pUVar9 = UnityEngine.Component::get_gameObject
                                         ((UnityEngine_Component *)pUVar18,(void *)0x0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      __this_04 = (UIDraggablePanel *)
                                  NGUITools::FindInParents<UIInput>
                                            ((void *)0x0,pUVar9,*(void **)PTR_DAT_0127c7c4);
                      bVar3 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)__this_04,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (!bVar3) {
                        return;
                      }
                      unaff_r4 = (UnityEngine_GameObject *)0x0;
                      unaff_r8 = pUVar18;
                      if (__this_04 != (UIDraggablePanel *)0x0) {
                        UIDraggablePanel::UpdateScrollbars(__this_04,true,method_04);
                        return;
                      }
                    }
                  }
                  else {
                    unaff_r11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                    System.Collections.Generic.List<Cookie>::_ctor
                              (unaff_r11,*(void **)PTR_DAT_0127c76c);
                    if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                      *(undefined **)(puVar24 + -0x74) = PTR_DAT_0127c7d4;
                      for (unaff_r4 = (UnityEngine_GameObject *)0x0;
                          iVar11 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
                          (int)unaff_r4 < iVar11;
                          unaff_r4 = (UnityEngine_GameObject *)((int)&unaff_r4->klass + 1)) {
                        unaff_r5 = UnityEngine.Transform::GetChild
                                             (unaff_r10,(int)unaff_r4,(void *)0x0);
                        bVar3 = UnityEngine.Object::op_Implicit
                                          ((void *)0x0,(UnityEngine_Object *)unaff_r5,(void *)0x0);
                        if (bVar3) {
                          if (pUVar18->hideInactive != false) {
                            if (unaff_r5 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                            unaff_r6 = (TDMVersusHUDBattle *)
                                       UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)unaff_r5,(void *)0x0);
                            pvVar6 = (void *)**(int **)(puVar24 + -0x74);
                            pvVar30 = extraout_r2;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar30 = extraout_r2_00;
                            }
                            bVar3 = NGUITools::GetActive
                                              (pvVar6,(UnityEngine_GameObject *)unaff_r6,pvVar30);
                            if (!bVar3) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == (void *)0x0) goto LAB_00037070;
                          func_0x00e97d5c(puVar24 + -0x28,0x16,unaff_r11);
                          (*(code *)**(undefined4 **)(puVar24 + -0x24))
                                    (*(undefined4 *)(puVar24 + -0x28),unaff_r5);
                        }
LAB_00036c3c:
                      }
                      unaff_r5 = *(UnityEngine_Transform **)PTR_DAT_0127c81c;
                      unaff_r4 = (UnityEngine_GameObject *)
                                 func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (unaff_r4,(void *)0x0,unaff_r5,*(void **)PTR_DAT_0127c64c);
                      if (unaff_r11 != (void *)0x0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,unaff_r4,*(void **)PTR_DAT_0127c764);
                        *(void **)(puVar24 + -0x7c) = unaff_r11;
                        func_0x00e97d5c(puVar24 + -0x28,0x14,unaff_r11);
                        iVar11 = (*(code *)**(undefined4 **)(puVar24 + -0x24))
                                           (*(undefined4 *)(puVar24 + -0x28));
                        *(int *)(puVar24 + -0x80) = iVar11;
                        if (0 < iVar11) {
                          unaff_r5 = (UnityEngine_Transform *)0x0;
                          *(undefined1 **)(puVar24 + -0x88) = puVar24 + -0x48;
                          *(undefined1 **)(puVar24 + -0x84) = puVar24 + -0x44;
                          *(undefined1 **)(puVar24 + -0x8c) = puVar24 + -0x38;
                          *(undefined1 **)(puVar24 + -0x90) = puVar24 + -0x3c;
                          unaff_r11 = (void *)0x0;
                          unaff_r6 = (TDMVersusHUDBattle *)0x0;
                          do {
                            func_0x00e97d5c(puVar24 + -0x28,0x1f,*(undefined4 *)(puVar24 + -0x7c));
                            unaff_r10 = (UnityEngine_Transform *)
                                        (*(code *)**(undefined4 **)(puVar24 + -0x24))
                                                  (*(undefined4 *)(puVar24 + -0x28),unaff_r6);
                            unaff_r8 = pUVar18;
                            if (unaff_r10 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                            unaff_r4 = UnityEngine.Component::get_gameObject
                                                 ((UnityEngine_Component *)unaff_r10,(void *)0x0);
                            pvVar6 = (void *)**(int **)(puVar24 + -0x74);
                            pvVar30 = extraout_r2_01;
                            if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                               (*(int *)((int)pvVar6 + 0x60) == 0)) {
                              pvVar6 = (void *)func_0x00e97f1c();
                              pvVar30 = extraout_r2_02;
                            }
                            bVar3 = NGUITools::GetActive(pvVar6,unaff_r4,pvVar30);
                            if ((bVar3) || (pUVar18->hideInactive == false)) {
                              UVar1 = UnityEngine.Transform::get_localPosition
                                                ((UnityEngine_Transform *)(puVar24 + -0x34),
                                                 unaff_r10);
                              fVar27 = pUVar18->cellWidth;
                              fVar29 = pUVar18->cellHeight;
                              if (pUVar18->arrangement == 0) {
                                unaff_r4 = (UnityEngine_GameObject *)(puVar24 + -0x40);
                                uVar31 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                *(undefined4 *)(puVar24 + -0x3c) = 0;
                                *(undefined4 *)(puVar24 + -0x40) = 0;
                                *(undefined4 *)(puVar24 + -0x38) = 0;
                                *(undefined4 *)(puVar24 + -0x94) = 0;
                                uVar2 = FloatVectorMult(uVar31,CONCAT44(extraout_s3,fVar29),2,0x20);
                                uVar31 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                                uVar31 = FloatVectorMult(uVar31,CONCAT44(UVar1.y,fVar27),2,0x20);
                                __this_01.z = (float)uVar2;
                                __this_01.x = (float)(int)uVar31;
                                __this_01.y = (float)(int)((ulonglong)uVar31 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_01,(float)((ulonglong)uVar2 >> 0x20),
                                           *(float *)(puVar24 + -0x2c),z,unaff_r4);
                                uVar7 = extraout_s0_00;
                                uVar28 = extraout_s1_00;
                                fVar27 = extraout_s2_00;
                              }
                              else {
                                unaff_r4 = (UnityEngine_GameObject *)(puVar24 + -0x4c);
                                uVar31 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                                *(undefined4 *)(puVar24 + -0x48) = 0;
                                *(undefined4 *)(puVar24 + -0x4c) = 0;
                                *(undefined4 *)(puVar24 + -0x44) = 0;
                                *(undefined4 *)(puVar24 + -0x94) = 0;
                                uVar2 = FloatVectorMult(uVar31,CONCAT44(extraout_s3,fVar29),2,0x20);
                                uVar31 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar31 = FloatVectorMult(uVar31,CONCAT44(UVar1.y,fVar27),2,0x20);
                                __this_02.z = (float)uVar2;
                                __this_02.x = (float)(int)uVar31;
                                __this_02.y = (float)(int)((ulonglong)uVar31 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_02,(float)((ulonglong)uVar2 >> 0x20),
                                           *(float *)(puVar24 + -0x2c),z,unaff_r4);
                                uVar7 = extraout_s0;
                                uVar28 = extraout_s1;
                                fVar27 = extraout_s2;
                              }
                              pvVar30 = unaff_r4->klass;
                              *(undefined4 *)(puVar24 + -0x94) = 0;
                              value_00.y = (float)uVar28;
                              value_00.x = (float)uVar7;
                              value_00.z = fVar27;
                              UnityEngine.Transform::set_localPosition(unaff_r10,value_00,pvVar30);
                              pUVar18 = *(UIGrid **)(puVar24 + -0x78);
                              unaff_r5 = (UnityEngine_Transform *)((int)&unaff_r5->klass + 1);
                              if (!((int)unaff_r5 < pUVar18->maxPerLine || pUVar18->maxPerLine < 1))
                              {
                                unaff_r11 = (void *)((int)unaff_r11 + 1);
                                unaff_r5 = (UnityEngine_Transform *)0x0;
                              }
                            }
                            unaff_r6 = (TDMVersusHUDBattle *)((int)&unaff_r6->klass + 1);
                          } while ((int)unaff_r6 < *(int *)(puVar24 + -0x80));
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  unaff_lr = 0x37075;
                  pUVar18 = (UIGrid *)func_0x00e899f0();
                  if (pUVar18->repositionNow == false) {
                    return;
                  }
                  pUVar18->repositionNow = false;
                  puVar24 = puVar24 + -0x94;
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
  uVar31 = func_0x00e899f0();
  pTVar22 = (TDMVersusHUDBattle *)uVar31;
  uStack_14 = (TDMVersusHUDBattle *)(OnUpdate + 1);
  pTVar14 = (TDMVersusHUDBattle *)&pTStack_18;
  ppTVar25 = &pTStack_1c;
  pTStack_1c = __this;
  pTStack_18 = aTStack_10a9 + 0x81;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pTVar22,(void *)((ulonglong)uVar31 >> 0x20));
  if (pTVar22->mHudBattle == (HUDBattle *)0x0) {
    pTVar26 = (TDMVersusHUDBattle *)(UpdateWinTime + 1);
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer(pTVar22->mHudBattle,method_00);
    VersusHUDBattle::UpdateBattleInformation(__this_05,method_01);
    if (pTVar22->mShowClock == false) {
      return;
    }
    ppTVar25 = (TDMVersusHUDBattle **)((int)&aTStack_10a9[0x80].mHudBattle + 1);
    pTVar22 = pTStack_1c;
    pTVar14 = pTStack_18;
    pTVar26 = uStack_14;
  }
  ppTVar25[-1] = pTVar26;
  ppTVar25[-2] = pTVar14;
  ppTVar25[-3] = (TDMVersusHUDBattle *)pUVar23;
  ppTVar25[-4] = pTVar22;
  pTVar22 = (TDMVersusHUDBattle *)0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar11 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar11;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar10 != (Lobby *)0x0) {
    sVar5 = Lobby::get_WinValue(pLVar10,(void *)0x0);
    pTVar22 = (TDMVersusHUDBattle *)(int)sVar5;
    pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar10 != (Lobby *)0x0) &&
       (pVVar12 = Lobby::GetVSClock(pLVar10,(void *)0x0), pVVar12 != (VSClock *)0x0)) {
      pUVar23 = (UserStateUI *)VSClock::GetCurrentTimeSeconds(pVVar12,(void *)0x0);
      pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar13 != (UserStateUI *)0x0) {
        ppTVar25[-1] = ppTVar25[-1];
        ((TDMVersusHUDBattle *)(ppTVar25 + -2))->klass = ppTVar25[-2];
        pUVar21 = pUVar13->mTimeInfoUI;
        if (pUVar21 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar21-><Team>k__BackingField = -1;
          pUVar21-><Time1>k__BackingField = (int)pTVar22 * 0x3c - (int)pUVar23;
          pUVar21-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar11 = func_0x00e899f0();
        ppTVar25[-3] = (TDMVersusHUDBattle *)0x23e74f;
        ppTVar25[-4] = (TDMVersusHUDBattle *)(ppTVar25 + -2);
        iVar11 = *(int *)(iVar11 + 0x74);
        if (iVar11 == 0) {
          func_0x00e899f0(extraout_s0_03,extraout_s1_03);
          return;
        }
        *(undefined4 *)(iVar11 + 0x14) = extraout_r1_00;
        *(undefined4 *)(iVar11 + 0xc) = extraout_r2_05;
        *(undefined4 *)(iVar11 + 0x18) = extraout_r3;
        return;
      }
    }
  }
  pTVar14 = (TDMVersusHUDBattle *)func_0x00e899f0();
  ppTVar25[-5] = (TDMVersusHUDBattle *)(DoAutoBalance + 1);
  ppTVar25[-6] = (TDMVersusHUDBattle *)(ppTVar25 + -2);
  ppTVar25[-7] = (TDMVersusHUDBattle *)pUVar23;
  ppTVar25[-8] = pTVar22;
  pUVar23 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((pTVar14->mPlayer != (Player *)0x0) &&
     (iVar11 = Player::get_Team(pTVar14->mPlayer,(void *)0x0), pUVar23 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar23,iVar11,(void *)0x0);
    pUVar23 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pTVar14->mPlayer != (Player *)0x0) {
      bVar4 = Player::GetSeatID(pTVar14->mPlayer,(void *)0x0);
      if (pUVar23 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar23,(uint)bVar4,(void *)0x0);
        pHVar8 = pTVar14->mHudBattle;
        pSVar15 = (StateWaitVSRebirth *)0x0;
        if (pHVar8 != (HUDBattle *)0x0) {
          pSVar15 = pHVar8->StateWaitVSRebirth;
        }
        if (pHVar8 != (HUDBattle *)0x0 && pSVar15 != (StateWaitVSRebirth *)0x0) {
          pSVar15->mIsAutoBalanced = true;
          return;
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  method_02 = (undefined *)((ulonglong)uVar31 >> 0x20);
  pTVar22 = (TDMVersusHUDBattle *)uVar31;
  ppTVar25[-9] = (TDMVersusHUDBattle *)0x23141f;
  ppTVar25[-10] = (TDMVersusHUDBattle *)(ppTVar25 + -6);
  ppTVar25[-0xb] = (TDMVersusHUDBattle *)pUVar23;
  ppTVar25[-0xc] = pTVar14;
  pUVar23 = (UserStateUI *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    method_02 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)pTVar22,method_02);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar16 != (GameApp *)0x0) {
    pGVar17 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
    *(GameWorld **)&pTVar22->mShowClock = pGVar17;
    pHVar8 = pTVar22->mHudBattle;
    pUVar9 = (UnityEngine_GameObject *)0x0;
    if (pHVar8 != (HUDBattle *)0x0) {
      pUVar9 = pHVar8->statePopulation;
    }
    if (pHVar8 != (HUDBattle *)0x0 && pUVar9 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
      pHVar8 = pTVar22->mHudBattle;
      pUVar9 = (UnityEngine_GameObject *)0x0;
      if (pHVar8 != (HUDBattle *)0x0) {
        pUVar9 = pHVar8->stateTeamScore;
      }
      if (pHVar8 != (HUDBattle *)0x0 && pUVar9 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
        pHVar8 = pTVar22->mHudBattle;
        pUVar9 = (UnityEngine_GameObject *)0x0;
        if (pHVar8 != (HUDBattle *)0x0) {
          pUVar9 = pHVar8->stateWinScore;
        }
        if (pHVar8 != (HUDBattle *)0x0 && pUVar9 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
          pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar13 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar13,3,true,(void *)0x0);
            pHVar8 = pTVar22->mHudBattle;
            pUVar9 = (UnityEngine_GameObject *)0x0;
            if (pHVar8 != (HUDBattle *)0x0) {
              pUVar9 = pHVar8->stateWinTime;
            }
            if (pHVar8 != (HUDBattle *)0x0 && pUVar9 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
              pHVar8 = pTVar22->mHudBattle;
              pUVar18 = (UIGrid *)0x0;
              if (pHVar8 != (HUDBattle *)0x0) {
                pUVar18 = pHVar8->stContainer;
              }
              if (pHVar8 != (HUDBattle *)0x0 && pUVar18 != (UIGrid *)0x0) {
                UIGrid::Reposition(pUVar18,(void *)0x0);
                pUVar23 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pTVar22->mPlayer != (Player *)0x0) &&
                   (iVar11 = Player::get_Team(pTVar22->mPlayer,(void *)0x0),
                   pUVar23 != (UserStateUI *)0x0)) {
                  pUVar23->mTeam = iVar11;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  pTVar14 = (TDMVersusHUDBattle *)uVar31;
  ppTVar25[-0xd] = (TDMVersusHUDBattle *)(VIPVersusHUDBattle::OnUpdate + 1);
  ppTVar25[-0xe] = (TDMVersusHUDBattle *)(ppTVar25 + -10);
  ppTVar25[-0xf] = pTVar22;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)pTVar14,(void *)((ulonglong)uVar31 >> 0x20));
  uVar31 = CONCAT44(extraout_r1,pTVar14->mHudBattle);
  if (pTVar14->mHudBattle == (HUDBattle *)0x0) {
    uVar31 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar31,(void *)((ulonglong)uVar31 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_06,method_03);
  pTVar22 = ppTVar25[-0xf];
  ppTVar25[-0xd] = ppTVar25[-0xd];
  ppTVar25[-0xe] = ppTVar25[-0xe];
  ppTVar25[-0xf] = unaff_r6;
  ppTVar25[-0x10] = (TDMVersusHUDBattle *)pUVar23;
  ppTVar25[-0x11] = pTVar22;
  ppTVar25[-0x12] = (TDMVersusHUDBattle *)unaff_r8;
  *(undefined8 *)(ppTVar25 + -0x14) = unaff_d8;
  pTVar22 = (TDMVersusHUDBattle *)0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar11 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar11;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar16 != (GameApp *)0x0) &&
      (pGVar17 = GameApp::GetGameWorld(pGVar16,(void *)0x0), pGVar17 != (GameWorld *)0x0)) &&
     (pVVar12 = GameWorld::get_VIPClock(pGVar17,(void *)0x0), pVVar12 != (VSClock *)0x0)) {
    iVar11 = VSClock::GetCurrentTimeSeconds(pVVar12,(void *)0x0);
    pGVar17 = *(GameWorld **)&pTVar14->mShowClock;
    pTVar14 = (TDMVersusHUDBattle *)0x0;
    if (pGVar17 != (GameWorld *)0x0) {
      iVar19 = GameWorld::get_VIPInPlayerID(pGVar17,(void *)0x0);
      __this_07 = GameWorld::GetPlayerByUserID(pGVar17,iVar19,(void *)0x0);
      if (__this_07 == (Player *)0x0) {
        pvVar30 = (void *)0x0;
        pTVar14 = (TDMVersusHUDBattle *)0xffffffff;
        pTVar22 = (TDMVersusHUDBattle *)0xffffffff;
      }
      else {
        pTVar14 = (TDMVersusHUDBattle *)Player::get_Team(__this_07,(void *)0x0);
        iVar19 = Player::get_Hp(__this_07,(void *)0x0);
        iVar20 = Player::get_MaxHp(__this_07,(void *)0x0);
        pTVar22 = (TDMVersusHUDBattle *)(0x32 - iVar11);
        uVar31 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
        uVar2 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
        pvVar30 = (void *)((float)uVar31 / (float)uVar2);
      }
      pUVar23 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar23 != (UserStateUI *)0x0) {
        ppTVar25[-0x15] = (TDMVersusHUDBattle *)0x0;
        UserStateUI::UpdateTimerInfo(pUVar23,(int)pTVar14,(int)pTVar22,fillAmount,pvVar30);
        return;
      }
    }
  }
  __this_08 = (GameSubUI *)func_0x00e899f0();
  ppTVar25[-0x16] = (TDMVersusHUDBattle *)0x231663;
  ppTVar25[-0x17] = (TDMVersusHUDBattle *)(ppTVar25 + -0xe);
  ppTVar25[-0x18] = pTVar22;
  ppTVar25[-0x19] = pTVar14;
  GameSubUI::OnDestroy(__this_08,(void *)0x0);
  __this_08[1].klass = (void *)0x0;
  __this_08[1].monitor = (void *)0x0;
  __this_08[1].GameUI = (GameUI *)0x0;
  __this_08[2].klass = (void *)0x0;
  return;
}



// void TDMVersusHUDBattle__OnUpdate (TDMVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d2ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusHUDBattle::OnUpdate(TDMVersusHUDBattle *__this,void *method)

{
  byte bVar1;
  short sVar2;
  VersusHUDBattle *__this_00;
  int iVar3;
  Lobby *pLVar4;
  VSClock *pVVar5;
  UserStateUI *pUVar6;
  int iVar7;
  VersusHUDBattle *__this_01;
  undefined4 uVar8;
  GameApp *pGVar9;
  GameWorld *pGVar10;
  HUDBattle *pHVar11;
  UnityEngine_GameObject *pUVar12;
  UserStateUI *__this_02;
  UIGrid *__this_03;
  VersusHUDBattle *__this_04;
  Player *__this_05;
  VersusHUDBattle *__this_06;
  int iVar13;
  GameSubUI *__this_07;
  UserStateUI_TimeInfoUI *pUVar14;
  void *method_00;
  void *method_01;
  undefined *method_02;
  undefined4 extraout_r1;
  void *method_03;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  TDMVersusHUDBattle *unaff_r4;
  int iVar15;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar16;
  undefined4 unaff_r8;
  undefined1 *puVar17;
  undefined4 unaff_lr;
  float fillAmount;
  undefined4 extraout_s0;
  undefined8 uVar18;
  void *method_04;
  undefined8 unaff_d8;
  undefined8 uVar19;
  undefined1 auStack_8c [128];
  
  puVar16 = auStack_8c + 0x84;
  puVar17 = auStack_8c + 0x80;
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)__this,method);
  if (__this->mHudBattle == (HUDBattle *)0x0) {
    unaff_lr = 0x231319;
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer(__this->mHudBattle,method_00);
    VersusHUDBattle::UpdateBattleInformation(__this_00,method_01);
    if (__this->mShowClock == false) {
      return;
    }
    __this = unaff_r4;
    puVar16 = unaff_r7;
    puVar17 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar17 + -4) = unaff_lr;
  *(undefined1 **)(puVar17 + -8) = puVar16;
  *(int *)(puVar17 + -0xc) = unaff_r5;
  *(TDMVersusHUDBattle **)(puVar17 + -0x10) = __this;
  iVar15 = 0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar3;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar4 != (Lobby *)0x0) {
    sVar2 = Lobby::get_WinValue(pLVar4,(void *)0x0);
    iVar15 = (int)sVar2;
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar4 != (Lobby *)0x0) &&
       (pVVar5 = Lobby::GetVSClock(pLVar4,(void *)0x0), pVVar5 != (VSClock *)0x0)) {
      unaff_r5 = VSClock::GetCurrentTimeSeconds(pVVar5,(void *)0x0);
      pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar6 != (UserStateUI *)0x0) {
        *(undefined4 *)(puVar17 + -4) = *(undefined4 *)(puVar17 + -4);
        *(undefined4 *)(puVar17 + -8) = *(undefined4 *)(puVar17 + -8);
        pUVar14 = pUVar6->mTimeInfoUI;
        if (pUVar14 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar14-><Team>k__BackingField = -1;
          pUVar14-><Time1>k__BackingField = iVar15 * 0x3c - unaff_r5;
          pUVar14-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar15 = func_0x00e899f0();
        *(undefined4 *)(puVar17 + -0xc) = 0x23e74f;
        *(undefined1 **)(puVar17 + -0x10) = puVar17 + -8;
        iVar15 = *(int *)(iVar15 + 0x74);
        if (iVar15 == 0) {
          func_0x00e899f0(extraout_s0);
          return;
        }
        *(undefined4 *)(iVar15 + 0x14) = extraout_r1_00;
        *(undefined4 *)(iVar15 + 0xc) = extraout_r2;
        *(undefined4 *)(iVar15 + 0x18) = extraout_r3;
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(puVar17 + -0x14) = 0x2313bd;
  *(undefined1 **)(puVar17 + -0x18) = puVar17 + -8;
  *(int *)(puVar17 + -0x1c) = unaff_r5;
  *(int *)(puVar17 + -0x20) = iVar15;
  pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((*(Player **)(iVar3 + 0x10) != (Player *)0x0) &&
     (iVar15 = Player::get_Team(*(Player **)(iVar3 + 0x10),(void *)0x0),
     pUVar6 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar6,iVar15,(void *)0x0);
    pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (*(Player **)(iVar3 + 0x10) != (Player *)0x0) {
      bVar1 = Player::GetSeatID(*(Player **)(iVar3 + 0x10),(void *)0x0);
      if (pUVar6 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar6,(uint)bVar1,(void *)0x0);
        iVar7 = *(int *)(iVar3 + 0x18);
        iVar15 = 0;
        if (iVar7 != 0) {
          iVar15 = *(int *)(iVar7 + 0xa0);
        }
        if (iVar7 != 0 && iVar15 != 0) {
          *(undefined1 *)(iVar15 + 0x41) = 1;
          return;
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  method_02 = (undefined *)((ulonglong)uVar19 >> 0x20);
  __this_01 = (VersusHUDBattle *)uVar19;
  *(undefined4 *)(puVar17 + -0x24) = 0x23141f;
  *(undefined1 **)(puVar17 + -0x28) = puVar17 + -0x18;
  *(UserStateUI **)(puVar17 + -0x2c) = pUVar6;
  *(int *)(puVar17 + -0x30) = iVar3;
  pUVar6 = (UserStateUI *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    method_02 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(__this_01,method_02);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 != (GameApp *)0x0) {
    pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    __this_01[1].klass = pGVar10;
    pHVar11 = __this_01->mHudBattle;
    pUVar12 = (UnityEngine_GameObject *)0x0;
    if (pHVar11 != (HUDBattle *)0x0) {
      pUVar12 = pHVar11->statePopulation;
    }
    if (pHVar11 != (HUDBattle *)0x0 && pUVar12 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
      pHVar11 = __this_01->mHudBattle;
      pUVar12 = (UnityEngine_GameObject *)0x0;
      if (pHVar11 != (HUDBattle *)0x0) {
        pUVar12 = pHVar11->stateTeamScore;
      }
      if (pHVar11 != (HUDBattle *)0x0 && pUVar12 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
        pHVar11 = __this_01->mHudBattle;
        pUVar12 = (UnityEngine_GameObject *)0x0;
        if (pHVar11 != (HUDBattle *)0x0) {
          pUVar12 = pHVar11->stateWinScore;
        }
        if (pHVar11 != (HUDBattle *)0x0 && pUVar12 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
          __this_02 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (__this_02 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(__this_02,3,true,(void *)0x0);
            pHVar11 = __this_01->mHudBattle;
            pUVar12 = (UnityEngine_GameObject *)0x0;
            if (pHVar11 != (HUDBattle *)0x0) {
              pUVar12 = pHVar11->stateWinTime;
            }
            if (pHVar11 != (HUDBattle *)0x0 && pUVar12 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar12,true,(void *)0x0);
              pHVar11 = __this_01->mHudBattle;
              __this_03 = (UIGrid *)0x0;
              if (pHVar11 != (HUDBattle *)0x0) {
                __this_03 = pHVar11->stContainer;
              }
              if (pHVar11 != (HUDBattle *)0x0 && __this_03 != (UIGrid *)0x0) {
                UIGrid::Reposition(__this_03,(void *)0x0);
                pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((__this_01->mPlayer != (Player *)0x0) &&
                   (iVar15 = Player::get_Team(__this_01->mPlayer,(void *)0x0),
                   pUVar6 != (UserStateUI *)0x0)) {
                  pUVar6->mTeam = iVar15;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  __this_06 = (VersusHUDBattle *)uVar19;
  *(undefined4 *)(puVar17 + -0x34) = 0x23152d;
  *(undefined1 **)(puVar17 + -0x38) = puVar17 + -0x28;
  *(VersusHUDBattle **)(puVar17 + -0x3c) = __this_01;
  VersusHUDBattle::OnUpdate(__this_06,(void *)((ulonglong)uVar19 >> 0x20));
  uVar19 = CONCAT44(extraout_r1,__this_06->mHudBattle);
  if (__this_06->mHudBattle == (HUDBattle *)0x0) {
    uVar19 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar19,(void *)((ulonglong)uVar19 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_04,method_03);
  uVar8 = *(undefined4 *)(puVar17 + -0x3c);
  *(undefined4 *)(puVar17 + -0x34) = *(undefined4 *)(puVar17 + -0x34);
  *(int *)(puVar17 + -0x38) = *(int *)(puVar17 + -0x38);
  *(undefined4 *)(puVar17 + -0x3c) = unaff_r6;
  *(UserStateUI **)(puVar17 + -0x40) = pUVar6;
  *(undefined4 *)(puVar17 + -0x44) = uVar8;
  *(undefined4 *)(puVar17 + -0x48) = unaff_r8;
  *(undefined8 *)(puVar17 + -0x50) = unaff_d8;
  iVar15 = 0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar9 != (GameApp *)0x0) &&
      (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) &&
     (pVVar5 = GameWorld::get_VIPClock(pGVar10,(void *)0x0), pVVar5 != (VSClock *)0x0)) {
    iVar3 = VSClock::GetCurrentTimeSeconds(pVVar5,(void *)0x0);
    pGVar10 = __this_06[1].klass;
    __this_06 = (VersusHUDBattle *)0x0;
    if (pGVar10 != (GameWorld *)0x0) {
      iVar15 = GameWorld::get_VIPInPlayerID(pGVar10,(void *)0x0);
      __this_05 = GameWorld::GetPlayerByUserID(pGVar10,iVar15,(void *)0x0);
      if (__this_05 == (Player *)0x0) {
        method_04 = (void *)0x0;
        __this_06 = (VersusHUDBattle *)0xffffffff;
        iVar15 = -1;
      }
      else {
        __this_06 = (VersusHUDBattle *)Player::get_Team(__this_05,(void *)0x0);
        iVar7 = Player::get_Hp(__this_05,(void *)0x0);
        iVar13 = Player::get_MaxHp(__this_05,(void *)0x0);
        iVar15 = 0x32 - iVar3;
        uVar19 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        uVar18 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
        method_04 = (void *)((float)uVar19 / (float)uVar18);
      }
      pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar6 != (UserStateUI *)0x0) {
        *(undefined4 *)(puVar17 + -0x54) = 0;
        UserStateUI::UpdateTimerInfo(pUVar6,(int)__this_06,iVar15,fillAmount,method_04);
        return;
      }
    }
  }
  __this_07 = (GameSubUI *)func_0x00e899f0();
  *(undefined4 *)(puVar17 + -0x58) = 0x231663;
  *(undefined1 **)(puVar17 + -0x5c) = puVar17 + -0x38;
  *(int *)(puVar17 + -0x60) = iVar15;
  *(VersusHUDBattle **)(puVar17 + -100) = __this_06;
  GameSubUI::OnDestroy(__this_07,(void *)0x0);
  __this_07[1].klass = (void *)0x0;
  __this_07[1].monitor = (void *)0x0;
  __this_07[1].GameUI = (GameUI *)0x0;
  __this_07[2].klass = (void *)0x0;
  return;
}



// void TDMVersusHUDBattle__UpdateWinTime (TDMVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d318

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusHUDBattle::UpdateWinTime(TDMVersusHUDBattle *__this,void *method)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  Lobby *pLVar4;
  VSClock *pVVar5;
  UserStateUI *pUVar6;
  int iVar7;
  VersusHUDBattle *pVVar8;
  undefined4 uVar9;
  GameApp *pGVar10;
  GameWorld *pGVar11;
  HUDBattle *pHVar12;
  UnityEngine_GameObject *pUVar13;
  UIGrid *__this_00;
  VersusHUDBattle *__this_01;
  Player *__this_02;
  int iVar14;
  int iVar15;
  GameSubUI *__this_03;
  UserStateUI_TimeInfoUI *pUVar16;
  undefined *method_00;
  undefined4 extraout_r1;
  void *method_01;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  float fillAmount;
  undefined4 extraout_s0;
  undefined8 uVar17;
  void *method_02;
  undefined8 uVar18;
  
  if (cRam0141e8f8 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar3;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar4 != (Lobby *)0x0) {
    sVar2 = Lobby::get_WinValue(pLVar4,(void *)0x0);
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar4 != (Lobby *)0x0) &&
       (pVVar5 = Lobby::GetVSClock(pLVar4,(void *)0x0), pVVar5 != (VSClock *)0x0)) {
      iVar3 = VSClock::GetCurrentTimeSeconds(pVVar5,(void *)0x0);
      pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar6 != (UserStateUI *)0x0) {
        pUVar16 = pUVar6->mTimeInfoUI;
        if (pUVar16 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar16-><Team>k__BackingField = -1;
          pUVar16-><Time1>k__BackingField = sVar2 * 0x3c - iVar3;
          pUVar16-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar3 = func_0x00e899f0();
        iVar3 = *(int *)(iVar3 + 0x74);
        if (iVar3 == 0) {
          func_0x00e899f0(extraout_s0);
          return;
        }
        *(undefined4 *)(iVar3 + 0x14) = extraout_r1_00;
        *(undefined4 *)(iVar3 + 0xc) = extraout_r2;
        *(undefined4 *)(iVar3 + 0x18) = extraout_r3;
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((*(Player **)(iVar3 + 0x10) != (Player *)0x0) &&
     (iVar7 = Player::get_Team(*(Player **)(iVar3 + 0x10),(void *)0x0), pUVar6 != (UserStateUI *)0x0
     )) {
    UserStateUI::SetTeam(pUVar6,iVar7,(void *)0x0);
    pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (*(Player **)(iVar3 + 0x10) != (Player *)0x0) {
      bVar1 = Player::GetSeatID(*(Player **)(iVar3 + 0x10),(void *)0x0);
      if (pUVar6 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar6,(uint)bVar1,(void *)0x0);
        iVar7 = *(int *)(iVar3 + 0x18);
        iVar3 = 0;
        if (iVar7 != 0) {
          iVar3 = *(int *)(iVar7 + 0xa0);
        }
        if (iVar7 != 0 && iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0x41) = 1;
          return;
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  method_00 = (undefined *)((ulonglong)uVar18 >> 0x20);
  pVVar8 = (VersusHUDBattle *)uVar18;
  if (cRam0141e8fc == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    method_00 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(pVVar8,method_00);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar10 != (GameApp *)0x0) {
    pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    pVVar8[1].klass = pGVar11;
    pHVar12 = pVVar8->mHudBattle;
    pUVar13 = (UnityEngine_GameObject *)0x0;
    if (pHVar12 != (HUDBattle *)0x0) {
      pUVar13 = pHVar12->statePopulation;
    }
    if (pHVar12 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
      pHVar12 = pVVar8->mHudBattle;
      pUVar13 = (UnityEngine_GameObject *)0x0;
      if (pHVar12 != (HUDBattle *)0x0) {
        pUVar13 = pHVar12->stateTeamScore;
      }
      if (pHVar12 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
        pHVar12 = pVVar8->mHudBattle;
        pUVar13 = (UnityEngine_GameObject *)0x0;
        if (pHVar12 != (HUDBattle *)0x0) {
          pUVar13 = pHVar12->stateWinScore;
        }
        if (pHVar12 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
          pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar6 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar6,3,true,(void *)0x0);
            pHVar12 = pVVar8->mHudBattle;
            pUVar13 = (UnityEngine_GameObject *)0x0;
            if (pHVar12 != (HUDBattle *)0x0) {
              pUVar13 = pHVar12->stateWinTime;
            }
            if (pHVar12 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
              pHVar12 = pVVar8->mHudBattle;
              __this_00 = (UIGrid *)0x0;
              if (pHVar12 != (HUDBattle *)0x0) {
                __this_00 = pHVar12->stContainer;
              }
              if (pHVar12 != (HUDBattle *)0x0 && __this_00 != (UIGrid *)0x0) {
                UIGrid::Reposition(__this_00,(void *)0x0);
                pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pVVar8->mPlayer != (Player *)0x0) &&
                   (iVar3 = Player::get_Team(pVVar8->mPlayer,(void *)0x0),
                   pUVar6 != (UserStateUI *)0x0)) {
                  pUVar6->mTeam = iVar3;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  pVVar8 = (VersusHUDBattle *)uVar18;
  VersusHUDBattle::OnUpdate(pVVar8,(void *)((ulonglong)uVar18 >> 0x20));
  uVar18 = CONCAT44(extraout_r1,pVVar8->mHudBattle);
  if (pVVar8->mHudBattle == (HUDBattle *)0x0) {
    uVar18 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar18,(void *)((ulonglong)uVar18 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_01,method_01);
  if (cRam0141e900 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar10 != (GameApp *)0x0) &&
      (pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0), pGVar11 != (GameWorld *)0x0)) &&
     (pVVar5 = GameWorld::get_VIPClock(pGVar11,(void *)0x0), pVVar5 != (VSClock *)0x0)) {
    iVar3 = VSClock::GetCurrentTimeSeconds(pVVar5,(void *)0x0);
    pGVar11 = pVVar8[1].klass;
    if (pGVar11 != (GameWorld *)0x0) {
      iVar7 = GameWorld::get_VIPInPlayerID(pGVar11,(void *)0x0);
      __this_02 = GameWorld::GetPlayerByUserID(pGVar11,iVar7,(void *)0x0);
      if (__this_02 == (Player *)0x0) {
        method_02 = (void *)0x0;
        iVar7 = -1;
        iVar3 = -1;
      }
      else {
        iVar7 = Player::get_Team(__this_02,(void *)0x0);
        iVar14 = Player::get_Hp(__this_02,(void *)0x0);
        iVar15 = Player::get_MaxHp(__this_02,(void *)0x0);
        iVar3 = 0x32 - iVar3;
        uVar18 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
        uVar17 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
        method_02 = (void *)((float)uVar18 / (float)uVar17);
      }
      pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar6 != (UserStateUI *)0x0) {
        UserStateUI::UpdateTimerInfo(pUVar6,iVar7,iVar3,fillAmount,method_02);
        return;
      }
    }
  }
  __this_03 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_03,(void *)0x0);
  __this_03[1].klass = (void *)0x0;
  __this_03[1].monitor = (void *)0x0;
  __this_03[1].GameUI = (GameUI *)0x0;
  __this_03[2].klass = (void *)0x0;
  return;
}



// void TDMVersusHUDBattle__DoAutoBalance (TDMVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d3bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusHUDBattle::DoAutoBalance(TDMVersusHUDBattle *__this,void *method)

{
  byte bVar1;
  UserStateUI *pUVar2;
  int iVar3;
  HUDBattle *pHVar4;
  StateWaitVSRebirth *pSVar5;
  VersusHUDBattle *pVVar6;
  undefined4 uVar7;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  UnityEngine_GameObject *pUVar10;
  UIGrid *__this_00;
  VersusHUDBattle *__this_01;
  VSClock *__this_02;
  int iVar11;
  Player *__this_03;
  int iVar12;
  int iVar13;
  GameSubUI *__this_04;
  undefined *method_00;
  undefined4 extraout_r1;
  void *method_01;
  float fillAmount;
  undefined8 uVar14;
  void *method_02;
  undefined8 uVar15;
  
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->mPlayer != (Player *)0x0) &&
     (iVar3 = Player::get_Team(__this->mPlayer,(void *)0x0), pUVar2 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar2,iVar3,(void *)0x0);
    pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (__this->mPlayer != (Player *)0x0) {
      bVar1 = Player::GetSeatID(__this->mPlayer,(void *)0x0);
      if (pUVar2 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar2,(uint)bVar1,(void *)0x0);
        pHVar4 = __this->mHudBattle;
        pSVar5 = (StateWaitVSRebirth *)0x0;
        if (pHVar4 != (HUDBattle *)0x0) {
          pSVar5 = pHVar4->StateWaitVSRebirth;
        }
        if (pHVar4 != (HUDBattle *)0x0 && pSVar5 != (StateWaitVSRebirth *)0x0) {
          pSVar5->mIsAutoBalanced = true;
          return;
        }
      }
    }
  }
  uVar15 = func_0x00e899f0();
  method_00 = (undefined *)((ulonglong)uVar15 >> 0x20);
  pVVar6 = (VersusHUDBattle *)uVar15;
  if (cRam0141e8fc == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    method_00 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(pVVar6,method_00);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 != (GameApp *)0x0) {
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    pVVar6[1].klass = pGVar9;
    pHVar4 = pVVar6->mHudBattle;
    pUVar10 = (UnityEngine_GameObject *)0x0;
    if (pHVar4 != (HUDBattle *)0x0) {
      pUVar10 = pHVar4->statePopulation;
    }
    if (pHVar4 != (HUDBattle *)0x0 && pUVar10 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
      pHVar4 = pVVar6->mHudBattle;
      pUVar10 = (UnityEngine_GameObject *)0x0;
      if (pHVar4 != (HUDBattle *)0x0) {
        pUVar10 = pHVar4->stateTeamScore;
      }
      if (pHVar4 != (HUDBattle *)0x0 && pUVar10 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
        pHVar4 = pVVar6->mHudBattle;
        pUVar10 = (UnityEngine_GameObject *)0x0;
        if (pHVar4 != (HUDBattle *)0x0) {
          pUVar10 = pHVar4->stateWinScore;
        }
        if (pHVar4 != (HUDBattle *)0x0 && pUVar10 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
          pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar2 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar2,3,true,(void *)0x0);
            pHVar4 = pVVar6->mHudBattle;
            pUVar10 = (UnityEngine_GameObject *)0x0;
            if (pHVar4 != (HUDBattle *)0x0) {
              pUVar10 = pHVar4->stateWinTime;
            }
            if (pHVar4 != (HUDBattle *)0x0 && pUVar10 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
              pHVar4 = pVVar6->mHudBattle;
              __this_00 = (UIGrid *)0x0;
              if (pHVar4 != (HUDBattle *)0x0) {
                __this_00 = pHVar4->stContainer;
              }
              if (pHVar4 != (HUDBattle *)0x0 && __this_00 != (UIGrid *)0x0) {
                UIGrid::Reposition(__this_00,(void *)0x0);
                pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pVVar6->mPlayer != (Player *)0x0) &&
                   (iVar3 = Player::get_Team(pVVar6->mPlayer,(void *)0x0),
                   pUVar2 != (UserStateUI *)0x0)) {
                  pUVar2->mTeam = iVar3;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar15 = func_0x00e899f0();
  pVVar6 = (VersusHUDBattle *)uVar15;
  VersusHUDBattle::OnUpdate(pVVar6,(void *)((ulonglong)uVar15 >> 0x20));
  uVar15 = CONCAT44(extraout_r1,pVVar6->mHudBattle);
  if (pVVar6->mHudBattle == (HUDBattle *)0x0) {
    uVar15 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar15,(void *)((ulonglong)uVar15 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_01,method_01);
  if (cRam0141e900 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar8 != (GameApp *)0x0) &&
      (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) &&
     (__this_02 = GameWorld::get_VIPClock(pGVar9,(void *)0x0), __this_02 != (VSClock *)0x0)) {
    iVar3 = VSClock::GetCurrentTimeSeconds(__this_02,(void *)0x0);
    pGVar9 = pVVar6[1].klass;
    if (pGVar9 != (GameWorld *)0x0) {
      iVar11 = GameWorld::get_VIPInPlayerID(pGVar9,(void *)0x0);
      __this_03 = GameWorld::GetPlayerByUserID(pGVar9,iVar11,(void *)0x0);
      if (__this_03 == (Player *)0x0) {
        method_02 = (void *)0x0;
        iVar11 = -1;
        iVar3 = -1;
      }
      else {
        iVar11 = Player::get_Team(__this_03,(void *)0x0);
        iVar12 = Player::get_Hp(__this_03,(void *)0x0);
        iVar13 = Player::get_MaxHp(__this_03,(void *)0x0);
        iVar3 = 0x32 - iVar3;
        uVar15 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
        uVar14 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
        method_02 = (void *)((float)uVar15 / (float)uVar14);
      }
      pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar2 != (UserStateUI *)0x0) {
        UserStateUI::UpdateTimerInfo(pUVar2,iVar11,iVar3,fillAmount,method_02);
        return;
      }
    }
  }
  __this_04 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_04,(void *)0x0);
  __this_04[1].klass = (void *)0x0;
  __this_04[1].monitor = (void *)0x0;
  __this_04[1].GameUI = (GameUI *)0x0;
  __this_04[2].klass = (void *)0x0;
  return;
}



