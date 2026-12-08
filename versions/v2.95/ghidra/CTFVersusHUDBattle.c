// CTFVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CTFVersusHUDBattle___ctor (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::_ctor(CTFVersusHUDBattle *__this,void *method)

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



// void CTFVersusHUDBattle__OnCreate (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229ec8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::OnCreate(CTFVersusHUDBattle *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  bool bVar3;
  void *pvVar4;
  UnityEngine_Transform *__this_03;
  UIDraggablePanel *__this_04;
  undefined4 uVar5;
  GameApp *__this_05;
  GameWorld *pGVar6;
  HUDBattle *pHVar7;
  UnityEngine_GameObject *pUVar8;
  UserStateUI *pUVar9;
  int iVar10;
  UIGrid *__this_06;
  void *pvVar11;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_00;
  UnityEngine_GameObject *unaff_r4;
  UnityEngine_Transform *unaff_r5;
  UnityEngine_GameObject *unaff_r6;
  undefined1 *unaff_r7;
  UIGrid *unaff_r8;
  UnityEngine_Transform *unaff_r10;
  void *unaff_r11;
  undefined1 *puVar12;
  undefined4 unaff_lr;
  float fVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar14;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar15;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float z;
  float z_00;
  undefined8 uVar16;
  
  if (cRam0141e884 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    method = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141e884 = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_05 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_05 != (GameApp *)0x0) {
    pGVar6 = GameApp::GetGameWorld(__this_05,(void *)0x0);
    __this->mGameWorld = pGVar6;
    pHVar7 = __this->mHudBattle;
    pUVar8 = (UnityEngine_GameObject *)0x0;
    if (pHVar7 != (HUDBattle *)0x0) {
      pUVar8 = pHVar7->statePopulation;
    }
    if (pHVar7 != (HUDBattle *)0x0 && pUVar8 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar8,true,(void *)0x0);
      pHVar7 = __this->mHudBattle;
      pUVar8 = (UnityEngine_GameObject *)0x0;
      if (pHVar7 != (HUDBattle *)0x0) {
        pUVar8 = pHVar7->stateTeamScore;
      }
      if (pHVar7 != (HUDBattle *)0x0 && pUVar8 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar8,true,(void *)0x0);
        pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar9 != (UserStateUI *)0x0) {
          UserStateUI::SetTimerType(pUVar9,2,(void *)0x0);
          pHVar7 = __this->mHudBattle;
          pUVar8 = (UnityEngine_GameObject *)0x0;
          if (pHVar7 != (HUDBattle *)0x0) {
            pUVar8 = pHVar7->stateWinTime;
          }
          if (pHVar7 != (HUDBattle *)0x0 && pUVar8 != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActive(pUVar8,true,(void *)0x0);
            pHVar7 = __this->mHudBattle;
            pUVar8 = (UnityEngine_GameObject *)0x0;
            if (pHVar7 != (HUDBattle *)0x0) {
              pUVar8 = pHVar7->stateWinScore;
            }
            if (pHVar7 != (HUDBattle *)0x0 && pUVar8 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar8,true,(void *)0x0);
              pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              if ((__this->mPlayer != (Player *)0x0) &&
                 (iVar10 = Player::get_Team(__this->mPlayer,(void *)0x0),
                 pUVar9 != (UserStateUI *)0x0)) {
                UserStateUI::SetTeam(pUVar9,iVar10,(void *)0x0);
                pHVar7 = __this->mHudBattle;
                __this_06 = (UIGrid *)0x0;
                if (pHVar7 != (HUDBattle *)0x0) {
                  __this_06 = pHVar7->stContainer;
                }
                if (pHVar7 != (HUDBattle *)0x0 && __this_06 != (UIGrid *)0x0) {
                  puVar12 = (undefined1 *)register0x00000054;
                  do {
                    *(undefined4 *)(puVar12 + -4) = unaff_lr;
                    *(undefined1 **)(puVar12 + -8) = unaff_r7;
                    *(UnityEngine_GameObject **)(puVar12 + -0xc) = unaff_r6;
                    *(UnityEngine_Transform **)(puVar12 + -0x10) = unaff_r5;
                    *(UnityEngine_GameObject **)(puVar12 + -0x14) = unaff_r4;
                    unaff_r7 = puVar12 + -8;
                    *(void **)(puVar12 + -0x18) = unaff_r11;
                    *(UnityEngine_Transform **)(puVar12 + -0x1c) = unaff_r10;
                    *(UIGrid **)(puVar12 + -0x20) = unaff_r8;
                    *(UIGrid **)(puVar12 + -0x78) = __this_06;
                    unaff_r4 = (UnityEngine_GameObject *)0x141beec;
                    if (cRam0141beec == '\0') {
                      uVar5 = func_0x00e8e7f8(0x4e,0);
                      *(undefined4 *)PTR_DAT_0127c78c = uVar5;
                      uVar5 = func_0x00e8e7f8(0x37);
                      *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
                      uVar5 = func_0x00e8e7f8(0x4f);
                      *(undefined4 *)PTR_DAT_0127c654 = uVar5;
                      uVar5 = func_0x00e8e864(0x80000075);
                      *(undefined4 *)PTR_DAT_0127c76c = uVar5;
                      uVar5 = func_0x00e8e864(0x76);
                      *(undefined4 *)PTR_DAT_0127c81c = uVar5;
                      uVar5 = func_0x00e8e864(0x80000077);
                      *(undefined4 *)PTR_DAT_0127c64c = uVar5;
                      uVar5 = func_0x00e8e864(0x80000078);
                      *(undefined4 *)PTR_DAT_0127c764 = uVar5;
                      uVar5 = func_0x00e8e864(0x80000064);
                      *(undefined4 *)PTR_DAT_0127c7c4 = uVar5;
                      cRam0141beec = '\x01';
                    }
                    if (__this_06->mStarted == false) {
                      __this_06->repositionNow = true;
                      return;
                    }
                    unaff_r10 = UnityEngine.Component::get_transform
                                          ((UnityEngine_Component *)__this_06,(void *)0x0);
                    bVar3 = __this_06->sorted;
                    *(UnityEngine_Transform **)(puVar12 + -0x80) = unaff_r10;
                    unaff_r8 = __this_06;
                    if (bVar3 == false) {
                      if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                        unaff_r5 = (UnityEngine_Transform *)0x0;
                        *(undefined1 **)(puVar12 + -0x88) = puVar12 + -0x6c;
                        *(undefined1 **)(puVar12 + -0x84) = puVar12 + -0x68;
                        *(undefined1 **)(puVar12 + -0x8c) = puVar12 + -0x5c;
                        *(undefined1 **)(puVar12 + -0x90) = puVar12 + -0x60;
                        *(undefined **)(puVar12 + -0x7c) = PTR_DAT_0127c7d4;
                        *(undefined4 *)(puVar12 + -0x74) = 0;
                        for (unaff_r11 = (void *)0x0;
                            iVar10 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
                            (int)unaff_r11 < iVar10; unaff_r11 = (void *)((int)unaff_r11 + 1)) {
                          __this_03 = UnityEngine.Transform::GetChild
                                                (unaff_r10,(int)unaff_r11,(void *)0x0);
                          unaff_r4 = (UnityEngine_GameObject *)0x0;
                          unaff_r8 = __this_06;
                          if (__this_03 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                          unaff_r6 = UnityEngine.Component::get_gameObject
                                               ((UnityEngine_Component *)__this_03,(void *)0x0);
                          pvVar4 = (void *)**(int **)(puVar12 + -0x7c);
                          pvVar11 = extraout_r2_03;
                          if (((*(byte *)((int)pvVar4 + 0xad) & 1) != 0) &&
                             (*(int *)((int)pvVar4 + 0x60) == 0)) {
                            pvVar4 = (void *)func_0x00e97f1c();
                            pvVar11 = extraout_r2_04;
                          }
                          bVar3 = NGUITools::GetActive(pvVar4,unaff_r6,pvVar11);
                          if ((bVar3) || (__this_06->hideInactive == false)) {
                            UVar1 = UnityEngine.Transform::get_localPosition
                                              ((UnityEngine_Transform *)(puVar12 + -0x58),__this_03)
                            ;
                            fVar13 = __this_06->cellWidth;
                            fVar15 = __this_06->cellHeight;
                            if (__this_06->arrangement == 0) {
                              iVar10 = *(int *)(puVar12 + -0x74);
                              unaff_r6 = (UnityEngine_GameObject *)(puVar12 + -100);
                              uVar16 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                              *(undefined4 *)(puVar12 + -0x60) = 0;
                              *(undefined4 *)(puVar12 + -100) = 0;
                              *(undefined4 *)(puVar12 + -0x5c) = 0;
                              *(undefined4 *)(puVar12 + -0x94) = 0;
                              uVar2 = FloatVectorMult(uVar16,CONCAT44(extraout_s3_00,fVar15),2,0x20)
                              ;
                              uVar16 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                              uVar16 = FloatVectorMult(uVar16,CONCAT44(UVar1.y,fVar13),2,0x20);
                              UVar1.z = (float)uVar2;
                              UVar1.x = (float)(int)uVar16;
                              UVar1.y = (float)(int)((ulonglong)uVar16 >> 0x20);
                              UnityEngine.Vector3::_ctor
                                        (UVar1,(float)((ulonglong)uVar2 >> 0x20),
                                         *(float *)(puVar12 + -0x50),z_00,unaff_r6);
                              uVar5 = extraout_s0_02;
                              uVar14 = extraout_s1_02;
                              fVar13 = extraout_s2_02;
                            }
                            else {
                              iVar10 = *(int *)(puVar12 + -0x74);
                              unaff_r6 = (UnityEngine_GameObject *)(puVar12 + -0x70);
                              *(undefined4 *)(puVar12 + -0x6c) = 0;
                              uVar16 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                              *(undefined4 *)(puVar12 + -0x70) = 0;
                              *(undefined4 *)(puVar12 + -0x68) = 0;
                              *(undefined4 *)(puVar12 + -0x94) = 0;
                              uVar2 = FloatVectorMult(uVar16,CONCAT44(extraout_s3_00,fVar15),2,0x20)
                              ;
                              uVar16 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                              uVar16 = FloatVectorMult(uVar16,CONCAT44(UVar1.y,fVar13),2,0x20);
                              __this_00.z = (float)uVar2;
                              __this_00.x = (float)(int)uVar16;
                              __this_00.y = (float)(int)((ulonglong)uVar16 >> 0x20);
                              UnityEngine.Vector3::_ctor
                                        (__this_00,(float)((ulonglong)uVar2 >> 0x20),
                                         *(float *)(puVar12 + -0x50),z_00,unaff_r6);
                              uVar5 = extraout_s0_01;
                              uVar14 = extraout_s1_01;
                              fVar13 = extraout_s2_01;
                            }
                            pvVar11 = unaff_r6->klass;
                            *(undefined4 *)(puVar12 + -0x94) = 0;
                            value.y = (float)uVar14;
                            value.x = (float)uVar5;
                            value.z = fVar13;
                            UnityEngine.Transform::set_localPosition(__this_03,value,pvVar11);
                            __this_06 = *(UIGrid **)(puVar12 + -0x78);
                            iVar10 = iVar10 + 1;
                            if (!(__this_06->maxPerLine < 1 || iVar10 < __this_06->maxPerLine)) {
                              unaff_r5 = (UnityEngine_Transform *)((int)&unaff_r5->klass + 1);
                              iVar10 = 0;
                            }
                            unaff_r10 = *(UnityEngine_Transform **)(puVar12 + -0x80);
                            *(int *)(puVar12 + -0x74) = iVar10;
                          }
                        }
LAB_0003700a:
                        pUVar8 = UnityEngine.Component::get_gameObject
                                           ((UnityEngine_Component *)__this_06,(void *)0x0);
                        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        __this_04 = (UIDraggablePanel *)
                                    NGUITools::FindInParents<UIInput>
                                              ((void *)0x0,pUVar8,*(void **)PTR_DAT_0127c7c4);
                        bVar3 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,(UnityEngine_Object *)__this_04,
                                           (UnityEngine_Object *)0x0,(void *)0x0);
                        if (!bVar3) {
                          return;
                        }
                        unaff_r4 = (UnityEngine_GameObject *)0x0;
                        unaff_r8 = __this_06;
                        if (__this_04 != (UIDraggablePanel *)0x0) {
                          UIDraggablePanel::UpdateScrollbars(__this_04,true,method_00);
                          return;
                        }
                      }
                    }
                    else {
                      unaff_r11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                      System.Collections.Generic.List<Cookie>::_ctor
                                (unaff_r11,*(void **)PTR_DAT_0127c76c);
                      if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                        *(undefined **)(puVar12 + -0x74) = PTR_DAT_0127c7d4;
                        for (unaff_r4 = (UnityEngine_GameObject *)0x0;
                            iVar10 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
                            (int)unaff_r4 < iVar10;
                            unaff_r4 = (UnityEngine_GameObject *)((int)&unaff_r4->klass + 1)) {
                          unaff_r5 = UnityEngine.Transform::GetChild
                                               (unaff_r10,(int)unaff_r4,(void *)0x0);
                          bVar3 = UnityEngine.Object::op_Implicit
                                            ((void *)0x0,(UnityEngine_Object *)unaff_r5,(void *)0x0)
                          ;
                          if (bVar3) {
                            if (__this_06->hideInactive != false) {
                              if (unaff_r5 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                              unaff_r6 = UnityEngine.Component::get_gameObject
                                                   ((UnityEngine_Component *)unaff_r5,(void *)0x0);
                              pvVar4 = (void *)**(int **)(puVar12 + -0x74);
                              pvVar11 = extraout_r2;
                              if (((*(byte *)((int)pvVar4 + 0xad) & 1) != 0) &&
                                 (*(int *)((int)pvVar4 + 0x60) == 0)) {
                                pvVar4 = (void *)func_0x00e97f1c();
                                pvVar11 = extraout_r2_00;
                              }
                              bVar3 = NGUITools::GetActive(pvVar4,unaff_r6,pvVar11);
                              if (!bVar3) goto LAB_00036c3c;
                            }
                            if (unaff_r11 == (void *)0x0) goto LAB_00037070;
                            func_0x00e97d5c(puVar12 + -0x28,0x16,unaff_r11);
                            (*(code *)**(undefined4 **)(puVar12 + -0x24))
                                      (*(undefined4 *)(puVar12 + -0x28),unaff_r5);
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
                          *(void **)(puVar12 + -0x7c) = unaff_r11;
                          func_0x00e97d5c(puVar12 + -0x28,0x14,unaff_r11);
                          iVar10 = (*(code *)**(undefined4 **)(puVar12 + -0x24))
                                             (*(undefined4 *)(puVar12 + -0x28));
                          *(int *)(puVar12 + -0x80) = iVar10;
                          if (0 < iVar10) {
                            unaff_r5 = (UnityEngine_Transform *)0x0;
                            *(undefined1 **)(puVar12 + -0x88) = puVar12 + -0x48;
                            *(undefined1 **)(puVar12 + -0x84) = puVar12 + -0x44;
                            *(undefined1 **)(puVar12 + -0x8c) = puVar12 + -0x38;
                            *(undefined1 **)(puVar12 + -0x90) = puVar12 + -0x3c;
                            unaff_r11 = (void *)0x0;
                            unaff_r6 = (UnityEngine_GameObject *)0x0;
                            do {
                              func_0x00e97d5c(puVar12 + -0x28,0x1f,*(undefined4 *)(puVar12 + -0x7c))
                              ;
                              unaff_r10 = (UnityEngine_Transform *)
                                          (*(code *)**(undefined4 **)(puVar12 + -0x24))
                                                    (*(undefined4 *)(puVar12 + -0x28),unaff_r6);
                              unaff_r8 = __this_06;
                              if (unaff_r10 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                              unaff_r4 = UnityEngine.Component::get_gameObject
                                                   ((UnityEngine_Component *)unaff_r10,(void *)0x0);
                              pvVar4 = (void *)**(int **)(puVar12 + -0x74);
                              pvVar11 = extraout_r2_01;
                              if (((*(byte *)((int)pvVar4 + 0xad) & 1) != 0) &&
                                 (*(int *)((int)pvVar4 + 0x60) == 0)) {
                                pvVar4 = (void *)func_0x00e97f1c();
                                pvVar11 = extraout_r2_02;
                              }
                              bVar3 = NGUITools::GetActive(pvVar4,unaff_r4,pvVar11);
                              if ((bVar3) || (__this_06->hideInactive == false)) {
                                UVar1 = UnityEngine.Transform::get_localPosition
                                                  ((UnityEngine_Transform *)(puVar12 + -0x34),
                                                   unaff_r10);
                                fVar13 = __this_06->cellWidth;
                                fVar15 = __this_06->cellHeight;
                                if (__this_06->arrangement == 0) {
                                  unaff_r4 = (UnityEngine_GameObject *)(puVar12 + -0x40);
                                  uVar16 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                  *(undefined4 *)(puVar12 + -0x3c) = 0;
                                  *(undefined4 *)(puVar12 + -0x40) = 0;
                                  *(undefined4 *)(puVar12 + -0x38) = 0;
                                  *(undefined4 *)(puVar12 + -0x94) = 0;
                                  uVar2 = FloatVectorMult(uVar16,CONCAT44(extraout_s3,fVar15),2,0x20
                                                         );
                                  uVar16 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                                  uVar16 = FloatVectorMult(uVar16,CONCAT44(UVar1.y,fVar13),2,0x20);
                                  __this_01.z = (float)uVar2;
                                  __this_01.x = (float)(int)uVar16;
                                  __this_01.y = (float)(int)((ulonglong)uVar16 >> 0x20);
                                  UnityEngine.Vector3::_ctor
                                            (__this_01,(float)((ulonglong)uVar2 >> 0x20),
                                             *(float *)(puVar12 + -0x2c),z,unaff_r4);
                                  uVar5 = extraout_s0_00;
                                  uVar14 = extraout_s1_00;
                                  fVar13 = extraout_s2_00;
                                }
                                else {
                                  unaff_r4 = (UnityEngine_GameObject *)(puVar12 + -0x4c);
                                  uVar16 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                                  *(undefined4 *)(puVar12 + -0x48) = 0;
                                  *(undefined4 *)(puVar12 + -0x4c) = 0;
                                  *(undefined4 *)(puVar12 + -0x44) = 0;
                                  *(undefined4 *)(puVar12 + -0x94) = 0;
                                  uVar2 = FloatVectorMult(uVar16,CONCAT44(extraout_s3,fVar15),2,0x20
                                                         );
                                  uVar16 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                  uVar16 = FloatVectorMult(uVar16,CONCAT44(UVar1.y,fVar13),2,0x20);
                                  __this_02.z = (float)uVar2;
                                  __this_02.x = (float)(int)uVar16;
                                  __this_02.y = (float)(int)((ulonglong)uVar16 >> 0x20);
                                  UnityEngine.Vector3::_ctor
                                            (__this_02,(float)((ulonglong)uVar2 >> 0x20),
                                             *(float *)(puVar12 + -0x2c),z,unaff_r4);
                                  uVar5 = extraout_s0;
                                  uVar14 = extraout_s1;
                                  fVar13 = extraout_s2;
                                }
                                pvVar11 = unaff_r4->klass;
                                *(undefined4 *)(puVar12 + -0x94) = 0;
                                value_00.y = (float)uVar14;
                                value_00.x = (float)uVar5;
                                value_00.z = fVar13;
                                UnityEngine.Transform::set_localPosition(unaff_r10,value_00,pvVar11)
                                ;
                                __this_06 = *(UIGrid **)(puVar12 + -0x78);
                                unaff_r5 = (UnityEngine_Transform *)((int)&unaff_r5->klass + 1);
                                if (!((int)unaff_r5 < __this_06->maxPerLine ||
                                     __this_06->maxPerLine < 1)) {
                                  unaff_r11 = (void *)((int)unaff_r11 + 1);
                                  unaff_r5 = (UnityEngine_Transform *)0x0;
                                }
                              }
                              unaff_r6 = (UnityEngine_GameObject *)((int)&unaff_r6->klass + 1);
                            } while ((int)unaff_r6 < *(int *)(puVar12 + -0x80));
                          }
                          goto LAB_0003700a;
                        }
                      }
                    }
LAB_00037070:
                    unaff_lr = 0x37075;
                    __this_06 = (UIGrid *)func_0x00e899f0();
                    if (__this_06->repositionNow == false) {
                      return;
                    }
                    __this_06->repositionNow = false;
                    puVar12 = puVar12 + -0x94;
                  } while( true );
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void CTFVersusHUDBattle__OnUpdate (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229fd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::OnUpdate(CTFVersusHUDBattle *__this,void *method)

{
  VersusHUDBattle *__this_00;
  int iVar1;
  GameApp *__this_01;
  GameWorld *pGVar2;
  VSClock *__this_02;
  int iVar3;
  Player *__this_03;
  UserStateUI *pUVar4;
  GameSubUI *__this_04;
  UserStateUI_TimeInfoUI *pUVar5;
  undefined4 extraout_r1;
  void *method_00;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s0;
  undefined8 uVar6;
  
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)__this,method);
  uVar6 = CONCAT44(extraout_r1,__this->mHudBattle);
  if (__this->mHudBattle == (HUDBattle *)0x0) {
    uVar6 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar6,(void *)((ulonglong)uVar6 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_00,method_00);
  if (cRam0141e888 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e888 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_01 != (GameApp *)0x0) &&
      (pGVar2 = GameApp::GetGameWorld(__this_01,(void *)0x0), pGVar2 != (GameWorld *)0x0)) &&
     (__this_02 = GameWorld::get_FlagClock(pGVar2,(void *)0x0), __this_02 != (VSClock *)0x0)) {
    iVar1 = VSClock::GetCurrentTimeSeconds(__this_02,(void *)0x0);
    pGVar2 = __this->mGameWorld;
    if (pGVar2 != (GameWorld *)0x0) {
      iVar3 = GameWorld::get_FlagInPlayerID(pGVar2,(void *)0x0);
      __this_03 = GameWorld::GetPlayerByUserID(pGVar2,iVar3,(void *)0x0);
      if (__this_03 == (Player *)0x0) {
        iVar3 = -1;
      }
      else {
        iVar3 = Player::get_Team(__this_03,(void *)0x0);
      }
      pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar4 != (UserStateUI *)0x0) {
        pUVar5 = pUVar4->mTimeInfoUI;
        if (pUVar5 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar5-><Team>k__BackingField = iVar3;
          pUVar5-><Time1>k__BackingField = 0x28 - iVar1;
          pUVar5-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar1 = func_0x00e899f0();
        iVar1 = *(int *)(iVar1 + 0x74);
        if (iVar1 == 0) {
          func_0x00e899f0(extraout_s0);
          return;
        }
        *(undefined4 *)(iVar1 + 0x14) = extraout_r1_00;
        *(undefined4 *)(iVar1 + 0xc) = extraout_r2;
        *(undefined4 *)(iVar1 + 0x18) = extraout_r3;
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



// void CTFVersusHUDBattle__UpdateWinTime (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::UpdateWinTime(CTFVersusHUDBattle *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  GameWorld *pGVar2;
  VSClock *__this_01;
  int iVar3;
  Player *__this_02;
  UserStateUI *pUVar4;
  GameSubUI *__this_03;
  UserStateUI_TimeInfoUI *pUVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s0;
  
  if (cRam0141e888 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e888 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 != (GameApp *)0x0) &&
      (pGVar2 = GameApp::GetGameWorld(__this_00,(void *)0x0), pGVar2 != (GameWorld *)0x0)) &&
     (__this_01 = GameWorld::get_FlagClock(pGVar2,(void *)0x0), __this_01 != (VSClock *)0x0)) {
    iVar1 = VSClock::GetCurrentTimeSeconds(__this_01,(void *)0x0);
    pGVar2 = __this->mGameWorld;
    if (pGVar2 != (GameWorld *)0x0) {
      iVar3 = GameWorld::get_FlagInPlayerID(pGVar2,(void *)0x0);
      __this_02 = GameWorld::GetPlayerByUserID(pGVar2,iVar3,(void *)0x0);
      if (__this_02 == (Player *)0x0) {
        iVar3 = -1;
      }
      else {
        iVar3 = Player::get_Team(__this_02,(void *)0x0);
      }
      pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar4 != (UserStateUI *)0x0) {
        pUVar5 = pUVar4->mTimeInfoUI;
        if (pUVar5 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar5-><Team>k__BackingField = iVar3;
          pUVar5-><Time1>k__BackingField = 0x28 - iVar1;
          pUVar5-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar1 = func_0x00e899f0();
        iVar1 = *(int *)(iVar1 + 0x74);
        if (iVar1 == 0) {
          func_0x00e899f0(extraout_s0);
          return;
        }
        *(undefined4 *)(iVar1 + 0x14) = extraout_r1;
        *(undefined4 *)(iVar1 + 0xc) = extraout_r2;
        *(undefined4 *)(iVar1 + 0x18) = extraout_r3;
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



// void CTFVersusHUDBattle__OnDestroy (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::OnDestroy(CTFVersusHUDBattle *__this,void *method)

{
  GameSubUI::OnDestroy((GameSubUI *)__this,(void *)0x0);
  __this->mPlayer = (Player *)0x0;
  __this->mUserState = (UserState *)0x0;
  __this->mHudBattle = (HUDBattle *)0x0;
  __this->mGameWorld = (GameWorld *)0x0;
  return;
}



// void CTFVersusHUDBattle__DoAutoBalance (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a0dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::DoAutoBalance(CTFVersusHUDBattle *__this,void *method)

{
  byte bVar1;
  UserStateUI *pUVar2;
  int team;
  HUDBattle *pHVar3;
  StateWaitVSRebirth *pSVar4;
  
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->mPlayer != (Player *)0x0) &&
     (team = Player::get_Team(__this->mPlayer,(void *)0x0), pUVar2 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar2,team,(void *)0x0);
    pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (__this->mPlayer != (Player *)0x0) {
      bVar1 = Player::GetSeatID(__this->mPlayer,(void *)0x0);
      if (pUVar2 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar2,(uint)bVar1,(void *)0x0);
        pHVar3 = __this->mHudBattle;
        pSVar4 = (StateWaitVSRebirth *)0x0;
        if (pHVar3 != (HUDBattle *)0x0) {
          pSVar4 = pHVar3->StateWaitVSRebirth;
        }
        if (pHVar3 != (HUDBattle *)0x0 && pSVar4 != (StateWaitVSRebirth *)0x0) {
          pSVar4->mIsAutoBalanced = true;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



