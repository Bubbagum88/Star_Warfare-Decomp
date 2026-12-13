// FFAVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FFAVersusHUDBattle__OnCreate (FFAVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a81c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusHUDBattle::OnCreate(FFAVersusHUDBattle *__this,void *method)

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
  int iVar5;
  void *pvVar6;
  UnityEngine_Transform *__this_03;
  UIDraggablePanel *__this_04;
  undefined4 uVar7;
  HUDBattle *pHVar8;
  UnityEngine_GameObject *pUVar9;
  Lobby *__this_05;
  UserStateUI *__this_06;
  UIGrid *__this_07;
  void *pvVar10;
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
  undefined1 *puVar11;
  undefined4 unaff_lr;
  float fVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar13;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar14;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float z;
  float z_00;
  undefined8 uVar15;
  
  if (cRam0141e89c == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    method = PTR_DAT_0127cbe4;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    cRam0141e89c = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)__this,method);
  pHVar8 = __this->mHudBattle;
  pUVar9 = (UnityEngine_GameObject *)0x0;
  if (pHVar8 != (HUDBattle *)0x0) {
    pUVar9 = pHVar8->statePersonalPopulation;
  }
  if (pHVar8 != (HUDBattle *)0x0 && pUVar9 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
    pHVar8 = __this->mHudBattle;
    pUVar9 = (UnityEngine_GameObject *)0x0;
    if (pHVar8 != (HUDBattle *)0x0) {
      pUVar9 = pHVar8->stateFFA;
    }
    if (pHVar8 != (HUDBattle *)0x0 && pUVar9 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_05 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_05 != (Lobby *)0x0) {
        bVar4 = Lobby::get_WinCondition(__this_05,(void *)0x0);
        if (bVar4 == 0) {
          __this->mShowClock = true;
          __this_06 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (__this_06 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(__this_06,1,(void *)0x0);
            if (__this->mHudBattle != (HUDBattle *)0x0) {
              pUVar9 = __this->mHudBattle->stateWinTime;
              if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_0022e90a;
              goto LAB_0022e8e8;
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
LAB_0022e8e8:
            UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
            pHVar8 = __this->mHudBattle;
            __this_07 = (UIGrid *)0x0;
            if (pHVar8 != (HUDBattle *)0x0) {
              __this_07 = pHVar8->stContainer;
            }
            if (pHVar8 != (HUDBattle *)0x0 && __this_07 != (UIGrid *)0x0) {
              puVar11 = (undefined1 *)register0x00000054;
              do {
                *(undefined4 *)(puVar11 + -4) = unaff_lr;
                *(undefined1 **)(puVar11 + -8) = unaff_r7;
                *(UnityEngine_GameObject **)(puVar11 + -0xc) = unaff_r6;
                *(UnityEngine_Transform **)(puVar11 + -0x10) = unaff_r5;
                *(UnityEngine_GameObject **)(puVar11 + -0x14) = unaff_r4;
                unaff_r7 = puVar11 + -8;
                *(void **)(puVar11 + -0x18) = unaff_r11;
                *(UnityEngine_Transform **)(puVar11 + -0x1c) = unaff_r10;
                *(UIGrid **)(puVar11 + -0x20) = unaff_r8;
                *(UIGrid **)(puVar11 + -0x78) = __this_07;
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
                if (__this_07->mStarted == false) {
                  __this_07->repositionNow = true;
                  return;
                }
                unaff_r10 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)__this_07,(void *)0x0);
                bVar3 = __this_07->sorted;
                *(UnityEngine_Transform **)(puVar11 + -0x80) = unaff_r10;
                unaff_r8 = __this_07;
                if (bVar3 == false) {
                  if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                    unaff_r5 = (UnityEngine_Transform *)0x0;
                    *(undefined1 **)(puVar11 + -0x88) = puVar11 + -0x6c;
                    *(undefined1 **)(puVar11 + -0x84) = puVar11 + -0x68;
                    *(undefined1 **)(puVar11 + -0x8c) = puVar11 + -0x5c;
                    *(undefined1 **)(puVar11 + -0x90) = puVar11 + -0x60;
                    *(undefined **)(puVar11 + -0x7c) = PTR_DAT_0127c7d4;
                    *(undefined4 *)(puVar11 + -0x74) = 0;
                    for (unaff_r11 = (void *)0x0;
                        iVar5 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
                        (int)unaff_r11 < iVar5; unaff_r11 = (void *)((int)unaff_r11 + 1)) {
                      __this_03 = UnityEngine.Transform::GetChild
                                            (unaff_r10,(int)unaff_r11,(void *)0x0);
                      unaff_r4 = (UnityEngine_GameObject *)0x0;
                      unaff_r8 = __this_07;
                      if (__this_03 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                      unaff_r6 = UnityEngine.Component::get_gameObject
                                           ((UnityEngine_Component *)__this_03,(void *)0x0);
                      pvVar6 = (void *)**(int **)(puVar11 + -0x7c);
                      pvVar10 = extraout_r2_03;
                      if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                         (*(int *)((int)pvVar6 + 0x60) == 0)) {
                        pvVar6 = (void *)func_0x00e97f1c();
                        pvVar10 = extraout_r2_04;
                      }
                      bVar3 = NGUITools::GetActive(pvVar6,unaff_r6,pvVar10);
                      if ((bVar3) || (__this_07->hideInactive == false)) {
                        UVar1 = UnityEngine.Transform::get_localPosition
                                          ((UnityEngine_Transform *)(puVar11 + -0x58),__this_03);
                        fVar12 = __this_07->cellWidth;
                        fVar14 = __this_07->cellHeight;
                        if (__this_07->arrangement == 0) {
                          iVar5 = *(int *)(puVar11 + -0x74);
                          unaff_r6 = (UnityEngine_GameObject *)(puVar11 + -100);
                          uVar15 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                          *(undefined4 *)(puVar11 + -0x60) = 0;
                          *(undefined4 *)(puVar11 + -100) = 0;
                          *(undefined4 *)(puVar11 + -0x5c) = 0;
                          *(undefined4 *)(puVar11 + -0x94) = 0;
                          uVar2 = FloatVectorMult(uVar15,CONCAT44(extraout_s3_00,fVar14),2,0x20);
                          uVar15 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                          uVar15 = FloatVectorMult(uVar15,CONCAT44(UVar1.y,fVar12),2,0x20);
                          UVar1.z = (float)uVar2;
                          UVar1.x = (float)(int)uVar15;
                          UVar1.y = (float)(int)((ulonglong)uVar15 >> 0x20);
                          UnityEngine.Vector3::_ctor
                                    (UVar1,(float)((ulonglong)uVar2 >> 0x20),
                                     *(float *)(puVar11 + -0x50),z_00,unaff_r6);
                          uVar7 = extraout_s0_02;
                          uVar13 = extraout_s1_02;
                          fVar12 = extraout_s2_02;
                        }
                        else {
                          iVar5 = *(int *)(puVar11 + -0x74);
                          unaff_r6 = (UnityEngine_GameObject *)(puVar11 + -0x70);
                          *(undefined4 *)(puVar11 + -0x6c) = 0;
                          uVar15 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                          *(undefined4 *)(puVar11 + -0x70) = 0;
                          *(undefined4 *)(puVar11 + -0x68) = 0;
                          *(undefined4 *)(puVar11 + -0x94) = 0;
                          uVar2 = FloatVectorMult(uVar15,CONCAT44(extraout_s3_00,fVar14),2,0x20);
                          uVar15 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                          uVar15 = FloatVectorMult(uVar15,CONCAT44(UVar1.y,fVar12),2,0x20);
                          __this_00.z = (float)uVar2;
                          __this_00.x = (float)(int)uVar15;
                          __this_00.y = (float)(int)((ulonglong)uVar15 >> 0x20);
                          UnityEngine.Vector3::_ctor
                                    (__this_00,(float)((ulonglong)uVar2 >> 0x20),
                                     *(float *)(puVar11 + -0x50),z_00,unaff_r6);
                          uVar7 = extraout_s0_01;
                          uVar13 = extraout_s1_01;
                          fVar12 = extraout_s2_01;
                        }
                        pvVar10 = unaff_r6->klass;
                        *(undefined4 *)(puVar11 + -0x94) = 0;
                        value.y = (float)uVar13;
                        value.x = (float)uVar7;
                        value.z = fVar12;
                        UnityEngine.Transform::set_localPosition(__this_03,value,pvVar10);
                        __this_07 = *(UIGrid **)(puVar11 + -0x78);
                        iVar5 = iVar5 + 1;
                        if (!(__this_07->maxPerLine < 1 || iVar5 < __this_07->maxPerLine)) {
                          unaff_r5 = (UnityEngine_Transform *)((int)&unaff_r5->klass + 1);
                          iVar5 = 0;
                        }
                        unaff_r10 = *(UnityEngine_Transform **)(puVar11 + -0x80);
                        *(int *)(puVar11 + -0x74) = iVar5;
                      }
                    }
LAB_0003700a:
                    pUVar9 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)__this_07,(void *)0x0);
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
                    unaff_r8 = __this_07;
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
                    *(undefined **)(puVar11 + -0x74) = PTR_DAT_0127c7d4;
                    for (unaff_r4 = (UnityEngine_GameObject *)0x0;
                        iVar5 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
                        (int)unaff_r4 < iVar5;
                        unaff_r4 = (UnityEngine_GameObject *)((int)&unaff_r4->klass + 1)) {
                      unaff_r5 = UnityEngine.Transform::GetChild
                                           (unaff_r10,(int)unaff_r4,(void *)0x0);
                      bVar3 = UnityEngine.Object::op_Implicit
                                        ((void *)0x0,(UnityEngine_Object *)unaff_r5,(void *)0x0);
                      if (bVar3) {
                        if (__this_07->hideInactive != false) {
                          if (unaff_r5 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                          unaff_r6 = UnityEngine.Component::get_gameObject
                                               ((UnityEngine_Component *)unaff_r5,(void *)0x0);
                          pvVar6 = (void *)**(int **)(puVar11 + -0x74);
                          pvVar10 = extraout_r2;
                          if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                             (*(int *)((int)pvVar6 + 0x60) == 0)) {
                            pvVar6 = (void *)func_0x00e97f1c();
                            pvVar10 = extraout_r2_00;
                          }
                          bVar3 = NGUITools::GetActive(pvVar6,unaff_r6,pvVar10);
                          if (!bVar3) goto LAB_00036c3c;
                        }
                        if (unaff_r11 == (void *)0x0) goto LAB_00037070;
                        func_0x00e97d5c(puVar11 + -0x28,0x16,unaff_r11);
                        (*(code *)**(undefined4 **)(puVar11 + -0x24))
                                  (*(undefined4 *)(puVar11 + -0x28),unaff_r5);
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
                      *(void **)(puVar11 + -0x7c) = unaff_r11;
                      func_0x00e97d5c(puVar11 + -0x28,0x14,unaff_r11);
                      iVar5 = (*(code *)**(undefined4 **)(puVar11 + -0x24))
                                        (*(undefined4 *)(puVar11 + -0x28));
                      *(int *)(puVar11 + -0x80) = iVar5;
                      if (0 < iVar5) {
                        unaff_r5 = (UnityEngine_Transform *)0x0;
                        *(undefined1 **)(puVar11 + -0x88) = puVar11 + -0x48;
                        *(undefined1 **)(puVar11 + -0x84) = puVar11 + -0x44;
                        *(undefined1 **)(puVar11 + -0x8c) = puVar11 + -0x38;
                        *(undefined1 **)(puVar11 + -0x90) = puVar11 + -0x3c;
                        unaff_r11 = (void *)0x0;
                        unaff_r6 = (UnityEngine_GameObject *)0x0;
                        do {
                          func_0x00e97d5c(puVar11 + -0x28,0x1f,*(undefined4 *)(puVar11 + -0x7c));
                          unaff_r10 = (UnityEngine_Transform *)
                                      (*(code *)**(undefined4 **)(puVar11 + -0x24))
                                                (*(undefined4 *)(puVar11 + -0x28),unaff_r6);
                          unaff_r8 = __this_07;
                          if (unaff_r10 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
                          unaff_r4 = UnityEngine.Component::get_gameObject
                                               ((UnityEngine_Component *)unaff_r10,(void *)0x0);
                          pvVar6 = (void *)**(int **)(puVar11 + -0x74);
                          pvVar10 = extraout_r2_01;
                          if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                             (*(int *)((int)pvVar6 + 0x60) == 0)) {
                            pvVar6 = (void *)func_0x00e97f1c();
                            pvVar10 = extraout_r2_02;
                          }
                          bVar3 = NGUITools::GetActive(pvVar6,unaff_r4,pvVar10);
                          if ((bVar3) || (__this_07->hideInactive == false)) {
                            UVar1 = UnityEngine.Transform::get_localPosition
                                              ((UnityEngine_Transform *)(puVar11 + -0x34),unaff_r10)
                            ;
                            fVar12 = __this_07->cellWidth;
                            fVar14 = __this_07->cellHeight;
                            if (__this_07->arrangement == 0) {
                              unaff_r4 = (UnityEngine_GameObject *)(puVar11 + -0x40);
                              uVar15 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                              *(undefined4 *)(puVar11 + -0x3c) = 0;
                              *(undefined4 *)(puVar11 + -0x40) = 0;
                              *(undefined4 *)(puVar11 + -0x38) = 0;
                              *(undefined4 *)(puVar11 + -0x94) = 0;
                              uVar2 = FloatVectorMult(uVar15,CONCAT44(extraout_s3,fVar14),2,0x20);
                              uVar15 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                              uVar15 = FloatVectorMult(uVar15,CONCAT44(UVar1.y,fVar12),2,0x20);
                              __this_01.z = (float)uVar2;
                              __this_01.x = (float)(int)uVar15;
                              __this_01.y = (float)(int)((ulonglong)uVar15 >> 0x20);
                              UnityEngine.Vector3::_ctor
                                        (__this_01,(float)((ulonglong)uVar2 >> 0x20),
                                         *(float *)(puVar11 + -0x2c),z,unaff_r4);
                              uVar7 = extraout_s0_00;
                              uVar13 = extraout_s1_00;
                              fVar12 = extraout_s2_00;
                            }
                            else {
                              unaff_r4 = (UnityEngine_GameObject *)(puVar11 + -0x4c);
                              uVar15 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                              *(undefined4 *)(puVar11 + -0x48) = 0;
                              *(undefined4 *)(puVar11 + -0x4c) = 0;
                              *(undefined4 *)(puVar11 + -0x44) = 0;
                              *(undefined4 *)(puVar11 + -0x94) = 0;
                              uVar2 = FloatVectorMult(uVar15,CONCAT44(extraout_s3,fVar14),2,0x20);
                              uVar15 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                              uVar15 = FloatVectorMult(uVar15,CONCAT44(UVar1.y,fVar12),2,0x20);
                              __this_02.z = (float)uVar2;
                              __this_02.x = (float)(int)uVar15;
                              __this_02.y = (float)(int)((ulonglong)uVar15 >> 0x20);
                              UnityEngine.Vector3::_ctor
                                        (__this_02,(float)((ulonglong)uVar2 >> 0x20),
                                         *(float *)(puVar11 + -0x2c),z,unaff_r4);
                              uVar7 = extraout_s0;
                              uVar13 = extraout_s1;
                              fVar12 = extraout_s2;
                            }
                            pvVar10 = unaff_r4->klass;
                            *(undefined4 *)(puVar11 + -0x94) = 0;
                            value_00.y = (float)uVar13;
                            value_00.x = (float)uVar7;
                            value_00.z = fVar12;
                            UnityEngine.Transform::set_localPosition(unaff_r10,value_00,pvVar10);
                            __this_07 = *(UIGrid **)(puVar11 + -0x78);
                            unaff_r5 = (UnityEngine_Transform *)((int)&unaff_r5->klass + 1);
                            if (!((int)unaff_r5 < __this_07->maxPerLine || __this_07->maxPerLine < 1
                                 )) {
                              unaff_r11 = (void *)((int)unaff_r11 + 1);
                              unaff_r5 = (UnityEngine_Transform *)0x0;
                            }
                          }
                          unaff_r6 = (UnityEngine_GameObject *)((int)&unaff_r6->klass + 1);
                        } while ((int)unaff_r6 < *(int *)(puVar11 + -0x80));
                      }
                      goto LAB_0003700a;
                    }
                  }
                }
LAB_00037070:
                unaff_lr = 0x37075;
                __this_07 = (UIGrid *)func_0x00e899f0();
                if (__this_07->repositionNow == false) {
                  return;
                }
                __this_07->repositionNow = false;
                puVar11 = puVar11 + -0x94;
              } while( true );
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_0022e90a:
  func_0x00e899f0();
  return;
}
