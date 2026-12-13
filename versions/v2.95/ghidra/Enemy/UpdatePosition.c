// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__UpdatePosition (Enemy_o* __this, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x118f54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::UpdatePosition(Enemy *__this,UnityEngine_Vector3 position,void *method)

{
  float *pfVar1;
  bool bVar2;
  void *pvVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  int iVar6;
  GameApp *pGVar7;
  GameWorld *__this_00;
  MonsterConfig *pMVar8;
  GameMode *pGVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_GameObject *pUVar11;
  int iVar12;
  undefined *puVar13;
  void *method_00;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  UnitDataTable *__this_01;
  MonsterConfig *unaff_r5;
  int *piVar17;
  MonsterConfig_Attack *unaff_r6;
  int iVar18;
  int **ppiVar19;
  UnitDataTable *__this_02;
  int *piVar20;
  int **ppiVar21;
  char cVar22;
  void **ppvVar23;
  float fVar24;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar25;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  longlong extraout_d2;
  longlong extraout_d2_00;
  longlong extraout_d2_01;
  longlong extraout_d2_02;
  uint extraout_s5;
  longlong lVar26;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 uVar27;
  undefined8 unaff_d9;
  undefined8 unaff_d12;
  undefined8 uVar28;
  undefined8 unaff_d13;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined4 in_stack_000001f4;
  undefined1 auStackY_100 [128];
  void *in_stack_ffffff84;
  MonsterConfig *pMStack_78;
  int *piStack_74;
  int *piStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    iStack_c = 0;
    UnityEngine.Transform::set_position(__this->enemyTransform,position,method);
    return;
  }
  uVar32 = func_0x00e899f0();
  puVar13 = (undefined *)((ulonglong)uVar32 >> 0x20);
  iVar12 = (int)uVar32;
  uStack_10 = 0x11cf73;
  ppiVar19 = &piStack_14;
  ppiVar21 = (int **)(auStackY_100 + 0x80);
  __this_01 = (UnitDataTable *)0x141d114;
  pvVar3 = (void *)(uint)bRam0141d114;
  piStack_14 = (int *)(auStackY_100 + 0xf8);
  if (pvVar3 == (void *)0x0) {
    uVar4 = func_0x00e8e7f8(0x1d4);
    *(undefined4 *)PTR_DAT_0127d804 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1d5);
    *(undefined4 *)PTR_DAT_0127d678 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1d6);
    puVar13 = PTR_DAT_0127d67c;
    *(undefined4 *)PTR_DAT_0127d67c = uVar4;
    pvVar3 = (void *)0x1;
    bRam0141d114 = 1;
  }
  pRVar5 = Res2DManager::GetInstance(pvVar3,puVar13);
  if (pRVar5 != (Res2DManager *)0x0) {
    __this_01 = pRVar5->vDataTable;
  }
  cVar22 = '\0';
  if (pRVar5 != (Res2DManager *)0x0 && __this_01 != (UnitDataTable *)0x0) {
    if (__this_01->strLabel == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_01 = __this_01->nFormat;
    unaff_r5 = (MonsterConfig *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d804);
    unaff_r6 = (MonsterConfig_Attack *)0x0;
    MonsterConfig::_ctor(unaff_r5,(void *)0x0);
    *(MonsterConfig **)(iVar12 + 0x164) = unaff_r5;
    cVar22 = '\0';
    if (__this_01 != (UnitDataTable *)0x0) {
      iVar6 = UnitDataTable::GetData(__this_01,*(int *)(iVar12 + 0x3c),1,0,false,in_stack_ffffff84);
      cVar22 = '\0';
      if (unaff_r5 != (MonsterConfig *)0x0) {
        unaff_r5->hp = iVar6;
        unaff_r5 = (MonsterConfig *)0x0;
        iVar18 = *(int *)(iVar12 + 0x164);
        iVar6 = UnitDataTable::GetData
                          (__this_01,*(int *)(iVar12 + 0x3c),2,0,false,in_stack_ffffff84);
        cVar22 = '\0';
        unaff_r6 = (MonsterConfig_Attack *)0x0;
        if (iVar18 != 0) {
          uVar32 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
          *(int *)(iVar18 + 0x10) = (int)uVar32;
          iVar18 = *(int *)(iVar12 + 0x164);
          iVar6 = UnitDataTable::GetData
                            (__this_01,*(int *)(iVar12 + 0x3c),4,0,false,in_stack_ffffff84);
          cVar22 = '\0';
          unaff_r6 = (MonsterConfig_Attack *)0x0;
          if (iVar18 != 0) {
            *(int *)(iVar18 + 0x18) = iVar6;
            unaff_r5 = (MonsterConfig *)0x0;
            iVar18 = *(int *)(iVar12 + 0x164);
            iVar6 = UnitDataTable::GetData
                              (__this_01,*(int *)(iVar12 + 0x3c),5,0,false,in_stack_ffffff84);
            cVar22 = '\0';
            unaff_r6 = (MonsterConfig_Attack *)0x0;
            if (iVar18 != 0) {
              *(int *)(iVar18 + 0x1c) = iVar6;
              unaff_r6 = *(MonsterConfig_Attack **)(iVar12 + 0x164);
              pvVar3 = (void *)UnitDataTable::GetData
                                         (__this_01,*(int *)(iVar12 + 0x3c),3,0,false,
                                          in_stack_ffffff84);
              cVar22 = '\0';
              if (unaff_r6 != (MonsterConfig_Attack *)0x0) {
                *(char *)&unaff_r6->attackRate = (char)pvVar3;
                pRVar5 = Res2DManager::GetInstance(pvVar3,method_00);
                cVar22 = '\0';
                if (pRVar5 != (Res2DManager *)0x0) {
                  unaff_r6 = *(MonsterConfig_Attack **)(iVar12 + 0x164);
                  if (unaff_r6 != (MonsterConfig_Attack *)0x0) {
                    __this_01 = pRVar5->vDataTable;
                  }
                  cVar22 = '\0';
                  if (unaff_r6 != (MonsterConfig_Attack *)0x0 && __this_01 != (UnitDataTable *)0x0)
                  {
                    unaff_r5 = (MonsterConfig *)(uint)*(byte *)&unaff_r6->attackRate;
                    if (__this_01->strLabel <= unaff_r5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      unaff_r6 = *(MonsterConfig_Attack **)(iVar12 + 0x164);
                    }
                    __this_02 = (&__this_01->nFormat)[(int)unaff_r5];
                    cVar22 = '\0';
                    if (__this_02 != (UnitDataTable *)0x0 && unaff_r6 != (MonsterConfig_Attack *)0x0
                       ) {
                      __this_01 = (UnitDataTable *)(int)__this_02->sRows;
                      unaff_r5 = *(MonsterConfig **)PTR_DAT_0127d678;
                      func_0x00e87108(unaff_r5);
                      iVar6 = func_0x00e860a0(unaff_r5,__this_01);
                      unaff_r6->damage = iVar6;
                      piStack_74 = (int *)PTR_DAT_0127cb14;
                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      cVar22 = '\0';
                      if (pGVar7 != (GameApp *)0x0) {
                        __this_00 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
                        cVar22 = '\0';
                        if (__this_00 != (GameWorld *)0x0) {
                          unaff_r5 = (MonsterConfig *)
                                     GameWorld::get_DifficultyLevel(__this_00,(void *)0x0);
                          puVar13 = PTR_DAT_0127d67c;
                          __this_01 = (UnitDataTable *)0x0;
                          pMStack_78 = (MonsterConfig *)PTR_DAT_0127d67c;
                          uVar32 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x3f8ccccd);
                          uVar4 = extraout_s1;
                          uVar25 = extraout_s3;
                          lVar26 = extraout_d2;
LAB_0011d1ba:
                          uVar27 = (undefined4)((ulonglong)lVar26 >> 0x20);
                          if (*(int *)(iVar12 + 0x164) != 0) {
                            piVar20 = *(int **)(*(int *)(iVar12 + 0x164) + 8);
                            if ((int)__this_01 < (int)__this_02->sRows) {
                              unaff_r6 = (MonsterConfig_Attack *)
                                         func_0x00e919f4(*(undefined4 *)puVar13);
                              MonsterConfig.Attack::_ctor(unaff_r6,(void *)0x0);
                              if (piVar20 != (int *)0x0) {
                                if ((UnitDataTable *)piVar20[3] <= __this_01) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                if (unaff_r6 != (MonsterConfig_Attack *)0x0) {
                                  iVar6 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),
                                                          unaff_r6->klass);
                                  cVar22 = '\0';
                                  if (iVar6 == 0) goto LAB_0011d806;
                                }
                                piVar20[(int)&__this_01->monitor] = (int)unaff_r6;
                                if ((*(int *)(iVar12 + 0x164) != 0) &&
                                   (unaff_r6 = *(MonsterConfig_Attack **)
                                                (*(int *)(iVar12 + 0x164) + 8),
                                   unaff_r6 != (MonsterConfig_Attack *)0x0)) {
                                  if ((UnitDataTable *)unaff_r6->attackRate <= __this_01) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  iVar6 = UnitDataTable::GetData
                                                    (__this_02,(int)__this_01,1,0,false,
                                                     in_stack_ffffff84);
                                  if ((&unaff_r6->range)[(int)__this_01] != 0.0) {
                                    *(int *)((int)(&unaff_r6->range)[(int)__this_01] + 8) = iVar6;
                                    iVar6 = *(int *)(iVar12 + 0x164);
                                    if (iVar6 != 0) {
                                      unaff_r6 = *(MonsterConfig_Attack **)(iVar6 + 8);
                                    }
                                    if (iVar6 != 0 && unaff_r6 != (MonsterConfig_Attack *)0x0) {
                                      if ((UnitDataTable *)unaff_r6->attackRate <= __this_01) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      iVar6 = UnitDataTable::GetData
                                                        (__this_02,(int)__this_01,2,0,false,
                                                         in_stack_ffffff84);
                                      if ((&unaff_r6->range)[(int)__this_01] != 0.0) {
                                        uVar30 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                                        *(int *)((int)(&unaff_r6->range)[(int)__this_01] + 0xc) =
                                             (int)uVar30;
                                        iVar6 = *(int *)(iVar12 + 0x164);
                                        if (iVar6 != 0) {
                                          unaff_r6 = *(MonsterConfig_Attack **)(iVar6 + 8);
                                        }
                                        if (iVar6 != 0 && unaff_r6 != (MonsterConfig_Attack *)0x0) {
                                          if ((UnitDataTable *)unaff_r6->attackRate <= __this_01) {
                                            func_0x00e89b48((int)uVar30,
                                                            (int)((ulonglong)uVar30 >> 0x20));
                                            func_0x00e89944();
                                          }
                                          iVar6 = UnitDataTable::GetData
                                                            (__this_02,(int)__this_01,3,0,false,
                                                             in_stack_ffffff84);
                                          if ((&unaff_r6->range)[(int)__this_01] != 0.0) {
                                            uVar30 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                                            *(int *)((int)(&unaff_r6->range)[(int)__this_01] + 0x10)
                                                 = (int)uVar30;
                                            iVar6 = *(int *)(iVar12 + 0x164);
                                            if (iVar6 != 0) {
                                              unaff_r6 = *(MonsterConfig_Attack **)(iVar6 + 8);
                                            }
                                            if (iVar6 != 0 &&
                                                unaff_r6 != (MonsterConfig_Attack *)0x0) {
                                              if ((UnitDataTable *)unaff_r6->attackRate <= __this_01
                                                 ) {
                                                func_0x00e89b48((int)uVar30,
                                                                (int)((ulonglong)uVar30 >> 0x20));
                                                func_0x00e89944();
                                              }
                                              iVar6 = UnitDataTable::GetData
                                                                (__this_02,(int)__this_01,4,0,false,
                                                                 in_stack_ffffff84);
                                              if ((&unaff_r6->range)[(int)__this_01] != 0.0) {
                                                uVar30 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20)
                                                ;
                                                *(int *)((int)(&unaff_r6->range)[(int)__this_01] +
                                                        0x14) = (int)uVar30;
                                                iVar6 = *(int *)(iVar12 + 0x164);
                                                if (iVar6 != 0) {
                                                  unaff_r6 = *(MonsterConfig_Attack **)(iVar6 + 8);
                                                }
                                                if (iVar6 != 0 &&
                                                    unaff_r6 != (MonsterConfig_Attack *)0x0) {
                                                  if ((UnitDataTable *)unaff_r6->attackRate <=
                                                      __this_01) {
                                                    func_0x00e89b48((int)uVar30,
                                                                    (int)((ulonglong)uVar30 >> 0x20)
                                                                   );
                                                    func_0x00e89944();
                                                  }
                                                  iVar6 = UnitDataTable::GetData
                                                                    (__this_02,(int)__this_01,5,0,
                                                                     false,in_stack_ffffff84);
                                                  if ((&unaff_r6->range)[(int)__this_01] != 0.0) {
                                                    uVar30 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,
                                                                       0x20);
                                                    *(int *)((int)(&unaff_r6->range)[(int)__this_01]
                                                            + 0x18) = (int)uVar30;
                                                    iVar6 = *(int *)(iVar12 + 0x164);
                                                    if (iVar6 != 0) {
                                                      unaff_r6 = *(MonsterConfig_Attack **)
                                                                  (iVar6 + 8);
                                                    }
                                                    if (iVar6 != 0 &&
                                                        unaff_r6 != (MonsterConfig_Attack *)0x0) {
                                                      if ((UnitDataTable *)unaff_r6->attackRate <=
                                                          __this_01) {
                                                        func_0x00e89b48((int)uVar30,
                                                                        (int)((ulonglong)uVar30 >>
                                                                             0x20));
                                                        func_0x00e89944();
                                                      }
                                                      iVar6 = UnitDataTable::GetData
                                                                        (__this_02,(int)__this_01,6,
                                                                         0,false,in_stack_ffffff84);
                                                      if ((&unaff_r6->range)[(int)__this_01] != 0.0)
                                                      {
                                                        uVar30 = FixedToFP(CONCAT44(iVar6,iVar6),0,0
                                                                           ,0,0x20);
                                                        fVar24 = (float)uVar30 / 10.0;
                                                        *(float *)((int)(&unaff_r6->range)
                                                                        [(int)__this_01] + 0x1c) =
                                                             fVar24;
                                                        iVar6 = *(int *)(iVar12 + 0x164);
                                                        if (iVar6 != 0) {
                                                          unaff_r6 = *(MonsterConfig_Attack **)
                                                                      (iVar6 + 8);
                                                        }
                                                        if (iVar6 != 0 &&
                                                            unaff_r6 != (MonsterConfig_Attack *)0x0)
                                                        {
                                                          if ((UnitDataTable *)unaff_r6->attackRate
                                                              <= __this_01) {
                                                            func_0x00e89b48(fVar24,(int)((ulonglong)
                                                                                         uVar30 >>
                                                                                        0x20));
                                                            func_0x00e89944();
                                                          }
                                                          iVar6 = UnitDataTable::GetData
                                                                            (__this_02,
                                                                             (int)__this_01,7,0,
                                                                             false,in_stack_ffffff84
                                                                            );
                                                          if ((&unaff_r6->range)[(int)__this_01] !=
                                                              0.0) {
                                                            uVar30 = FixedToFP(CONCAT44(iVar6,iVar6)
                                                                               ,0,0,0,0x20);
                                                            *(int *)((int)(&unaff_r6->range)
                                                                          [(int)__this_01] + 0x20) =
                                                                 (int)uVar30;
                                                            iVar6 = *(int *)(iVar12 + 0x164);
                                                            if (iVar6 != 0) {
                                                              unaff_r6 = *(MonsterConfig_Attack **)
                                                                          (iVar6 + 8);
                                                            }
                                                            if (iVar6 != 0 &&
                                                                unaff_r6 !=
                                                                (MonsterConfig_Attack *)0x0) {
                                                              if ((UnitDataTable *)
                                                                  unaff_r6->attackRate <= __this_01)
                                                              {
                                                                func_0x00e89b48((int)uVar30,
                                                                                (int)((ulonglong)
                                                                                      uVar30 >> 0x20
                                                                                     ));
                                                                func_0x00e89944();
                                                              }
                                                              iVar6 = UnitDataTable::GetData
                                                                                (__this_02,
                                                                                 (int)__this_01,8,0,
                                                                                 false,
                                                  in_stack_ffffff84);
                                                  if ((&unaff_r6->range)[(int)__this_01] != 0.0) {
                                                    uVar30 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,
                                                                       0x20);
                                                    uVar4 = (undefined4)((ulonglong)uVar30 >> 0x20);
                                                    *(int *)((int)(&unaff_r6->range)[(int)__this_01]
                                                            + 0x24) = (int)uVar30;
                                                    iVar6 = *(int *)(iVar12 + 0x164);
                                                    if (iVar6 != 0) {
                                                      unaff_r6 = *(MonsterConfig_Attack **)
                                                                  (iVar6 + 8);
                                                    }
                                                    if (iVar6 != 0 &&
                                                        unaff_r6 != (MonsterConfig_Attack *)0x0) {
                                                      if ((UnitDataTable *)unaff_r6->attackRate <=
                                                          __this_01) {
                                                        func_0x00e89b48((int)uVar30);
                                                        func_0x00e89944();
                                                        uVar4 = extraout_s1_00;
                                                      }
                                                      if ((&unaff_r6->range)[(int)__this_01] != 0.0)
                                                      {
                                                        if ((int)unaff_r5 < 1) {
                                                          uVar30 = 0x3f8000003f800000;
                                                        }
                                                        else {
                                                          pMVar8 = (MonsterConfig *)0x0;
                                                          uVar30 = 0x3f8000003f800000;
                                                          do {
                                                            uVar29 = CONCAT44(pMVar8,pMVar8);
                                                            pMVar8 = (MonsterConfig *)
                                                                     ((int)&pMVar8->klass + 1);
                                                            uVar29 = FixedToFP(uVar29,0,0,0,0x20);
                                                            uVar29 = FloatVectorMult(uVar29,CONCAT44
                                                  ((int)((ulonglong)unaff_d12 >> 0x20),0x3c23d70a),2
                                                  ,0x20);
                                                  uVar29 = FloatVectorAdd(uVar29,uVar32,2);
                                                  uVar29 = FloatVectorMin(0x3fa000003fa00000,uVar29,
                                                                          2,0x20);
                                                  uVar30 = FloatVectorMult(uVar30,uVar29,2,0x20);
                                                  uVar30 = FloatVectorMin(CONCAT44((int)((ulonglong)
                                                                                         unaff_d13
                                                                                        >> 0x20),
                                                                                   0x428c0000),
                                                                          uVar30,2,0x20);
                                                  } while (unaff_r5 != pMVar8);
                                                  }
                                                  uVar29 = FixedToFP(CONCAT44(uVar4,*(undefined4 *)
                                                                                     ((int)(&
                                                  unaff_r6->range)[(int)__this_01] + 8)),0,0,0,0x20)
                                                  ;
                                                  if (((*(byte *)(*piStack_74 + 0xad) & 1) != 0) &&
                                                     (*(int *)(*piStack_74 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar7 = GameApp::GetInstance
                                                                     ((void *)0x0,(void *)0x0);
                                                  if ((pGVar7 == (GameApp *)0x0) ||
                                                     (pGVar9 = GameApp::GetGameMode
                                                                         (pGVar7,(void *)0x0),
                                                     pGVar9 == (GameMode *)0x0)) goto LAB_0011d802;
                                                  uVar30 = FloatVectorMult(uVar29,uVar30,2,0x20);
                                                  bVar2 = GameMode::IsMultiPlayer
                                                                    (pGVar9,(void *)0x0);
                                                  uVar25 = extraout_s3_00;
                                                  lVar26 = extraout_d2_00;
                                                  if (bVar2) {
                                                    if (((*(byte *)(*piStack_74 + 0xad) & 1) != 0)
                                                       && (*(int *)(*piStack_74 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar7 = GameApp::GetInstance
                                                                       ((void *)0x0,(void *)0x0);
                                                    if ((pGVar7 == (GameApp *)0x0) ||
                                                       (pGVar9 = GameApp::GetGameMode
                                                                           (pGVar7,(void *)0x0),
                                                       pGVar9 == (GameMode *)0x0))
                                                    goto LAB_0011d802;
                                                    bVar2 = GameMode::IsCoopMode(pGVar9,(void *)0x0)
                                                    ;
                                                    uVar25 = extraout_s3_01;
                                                    lVar26 = extraout_d2_01;
                                                    if (bVar2) {
                                                      if (*(GameWorld **)(iVar12 + 0x4c) ==
                                                          (GameWorld *)0x0) goto LAB_0011d802;
                                                      iVar6 = GameWorld::GetPlayingPlayerCount
                                                                        (*(GameWorld **)
                                                                          (iVar12 + 0x4c),
                                                                         (void *)0x0);
                                                      uVar25 = extraout_s3_02;
                                                      lVar26 = extraout_d2_02;
                                                      if (iVar6 == 3) {
                                                        uVar30 = FloatVectorMult(uVar30,
                                                  0x3fc000003fc00000,2,0x20);
                                                  }
                                                  else {
                                                    uVar4 = extraout_s0;
                                                    if (iVar6 == 2) {
                                                      uVar4 = 0x3f99999a;
                                                    }
                                                    uVar30 = FloatVectorMult(uVar30,CONCAT44(
                                                  extraout_s1_01,uVar4),2,0x20);
                                                  }
                                                  }
                                                  }
                                                  iVar6 = *(int *)(iVar12 + 0x164);
                                                  if (iVar6 != 0) {
                                                    unaff_r6 = *(MonsterConfig_Attack **)(iVar6 + 8)
                                                    ;
                                                  }
                                                  if (iVar6 != 0 &&
                                                      unaff_r6 != (MonsterConfig_Attack *)0x0) {
                                                    if ((UnitDataTable *)unaff_r6->attackRate <=
                                                        __this_01) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      lVar26 = (ulonglong)extraout_s5 << 0x20;
                                                      uVar25 = extraout_s3_03;
                                                    }
                                                    pfVar1 = &unaff_r6->range + (int)__this_01;
                                                    if (*pfVar1 != 0.0) goto LAB_0011d1ac;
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
                            else if (piVar20 != (int *)0x0) {
                              if (piVar20[3] == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar4 = extraout_s1_02;
                                uVar25 = extraout_s3_04;
                                uVar27 = extraout_s5_00;
                              }
                              if (piVar20[4] != 0) {
                                *(undefined4 *)(iVar12 + 0xa8) = *(undefined4 *)(piVar20[4] + 8);
                                iVar6 = *(int *)(iVar12 + 0x164);
                                if (iVar6 != 0) {
                                  __this_01 = *(UnitDataTable **)(iVar6 + 8);
                                }
                                if (iVar6 != 0 && __this_01 != (UnitDataTable *)0x0) {
                                  if (__this_01->strLabel == (void *)0x0) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                    uVar4 = extraout_s1_03;
                                    uVar25 = extraout_s3_05;
                                    uVar27 = extraout_s5_01;
                                  }
                                  if (__this_01->nFormat != (void *)0x0) {
                                    *(undefined4 *)(iVar12 + 0xa4) =
                                         *(undefined4 *)((int)__this_01->nFormat + 0xc);
                                    iVar6 = *(int *)(iVar12 + 0x164);
                                    if (iVar6 != 0) {
                                      __this_01 = *(UnitDataTable **)(iVar6 + 8);
                                    }
                                    if (iVar6 != 0 && __this_01 != (UnitDataTable *)0x0) {
                                      if (__this_01->strLabel == (void *)0x0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        uVar4 = extraout_s1_04;
                                        uVar25 = extraout_s3_06;
                                        uVar27 = extraout_s5_02;
                                      }
                                      if (__this_01->nFormat != (void *)0x0) {
                                        *(undefined4 *)(iVar12 + 0x98) =
                                             *(undefined4 *)((int)__this_01->nFormat + 0x10);
                                        iVar6 = *(int *)(iVar12 + 0x164);
                                        if (iVar6 != 0) {
                                          __this_01 = *(UnitDataTable **)(iVar6 + 8);
                                        }
                                        if (iVar6 != 0 && __this_01 != (UnitDataTable *)0x0) {
                                          if (__this_01->strLabel == (void *)0x0) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                            uVar4 = extraout_s1_05;
                                            uVar25 = extraout_s3_07;
                                            uVar27 = extraout_s5_03;
                                          }
                                          pvVar3 = __this_01->nFormat;
                                          iVar6 = 0;
                                          if (pvVar3 != (void *)0x0) {
                                            *(undefined4 *)(iVar12 + 0xb8) =
                                                 *(undefined4 *)((int)pvVar3 + 0x14);
                                            iVar6 = *(int *)(iVar12 + 0x164);
                                          }
                                          if (pvVar3 != (void *)0x0 && iVar6 != 0) {
                                            uVar30 = 0x3f8000003f800000;
                                            *(undefined4 *)(iVar12 + 0x74) =
                                                 *(undefined4 *)(iVar6 + 0x10);
                                            uVar14 = *(undefined4 *)(iVar6 + 0x14);
                                            *(undefined4 *)(iVar12 + 0x6c) = uVar14;
                                            uVar16 = *(undefined4 *)(iVar6 + 0x1c);
                                            *(undefined4 *)(iVar12 + 0xc0) = uVar16;
                                            uVar15 = *(undefined4 *)(iVar6 + 0x18);
                                            pMVar8 = (MonsterConfig *)0x0;
                                            *(undefined4 *)(iVar12 + 0xc4) = uVar15;
                                            uVar29 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
                                            uVar28 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
                                            if ((6 < *(int *)(iVar12 + 0x3c) - 8U) &&
                                               (0 < (int)unaff_r5)) {
                                              do {
                                                uVar31 = CONCAT44(pMVar8,pMVar8);
                                                pMVar8 = (MonsterConfig *)((int)&pMVar8->klass + 1);
                                                uVar31 = FixedToFP(uVar31,0,0,0,0x20);
                                                uVar28 = FloatVectorMult(uVar28,uVar32,2,0x20);
                                                uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar25,
                                                  0x3f88f5c3),2,0x20);
                                                uVar31 = FloatVectorMult(uVar31,CONCAT44(uVar4,
                                                  0xbc23d70a),2,0x20);
                                                uVar31 = FloatVectorAdd(uVar31,0x3fa000003fa00000,2)
                                                ;
                                                uVar31 = FloatVectorMax(uVar32,uVar31,2,0x20);
                                                uVar30 = FloatVectorMult(uVar30,uVar31,2,0x20);
                                                uVar30 = FloatVectorMin(CONCAT44(uVar27,0x42a00000),
                                                                        uVar30,2,0x20);
                                              } while (unaff_r5 != pMVar8);
                                            }
                                            uVar32 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
                                            if (((*(byte *)(*piStack_74 + 0xad) & 1) != 0) &&
                                               (*(int *)(*piStack_74 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                            if ((pGVar7 != (GameApp *)0x0) &&
                                               (pGVar9 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                                               pGVar9 != (GameMode *)0x0)) {
                                              uVar32 = FloatVectorMult(uVar32,uVar30,2,0x20);
                                              bVar2 = GameMode::IsMultiPlayer(pGVar9,(void *)0x0);
                                              if (!bVar2) {
                                                if (6 < *(int *)(iVar12 + 0x3c) - 8U)
                                                goto LAB_0011d784;
                                                uVar30 = 0x3f4000003f400000;
LAB_0011d780:
                                                uVar29 = FloatVectorMult(uVar29,uVar30,2,0x20);
LAB_0011d784:
                                                uVar30 = FPToFixed(uVar32,0,0,3,0x20);
                                                uVar32 = FloatVectorMult(uVar28,0x4040000040400000,2
                                                                         ,0x20);
                                                uVar29 = FloatVectorMult(uVar29,0x4040000040400000,2
                                                                         ,0x20);
                                                uVar32 = FPToFixed(uVar32,0,0,3,0x20);
                                                *(int *)(iVar12 + 0x6c) = (int)uVar30;
                                                uVar30 = FPToFixed(uVar29,0,0,3,0x20);
                                                *(int *)(iVar12 + 0xc0) = (int)uVar30;
                                                *(int *)(iVar12 + 0xc4) = (int)uVar32;
                                                return;
                                              }
                                              if (((*(byte *)(*piStack_74 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*piStack_74 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0)
                                              ;
                                              if ((pGVar7 != (GameApp *)0x0) &&
                                                 (pGVar9 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                                                 pGVar9 != (GameMode *)0x0)) {
                                                bVar2 = GameMode::IsCoopMode(pGVar9,(void *)0x0);
                                                if (!bVar2) goto LAB_0011d784;
                                                if (*(GameWorld **)(iVar12 + 0x4c) !=
                                                    (GameWorld *)0x0) {
                                                  iVar6 = GameWorld::GetPlayingPlayerCount
                                                                    (*(GameWorld **)(iVar12 + 0x4c),
                                                                     (void *)0x0);
                                                  if (iVar6 == 3) {
                                                    uVar32 = FloatVectorAdd(uVar32,uVar32,2);
                                                    if (6 < *(int *)(iVar12 + 0x3c) - 8U) {
                                                      uVar28 = FloatVectorMult(uVar28,CONCAT44(
                                                  extraout_s1_06,0x3fe66666),2,0x20);
                                                  uVar29 = FloatVectorMult(uVar29,CONCAT44(
                                                  extraout_s1_06,0x3fe66666),2,0x20);
                                                  goto LAB_0011d784;
                                                  }
                                                  uVar30 = 0x3fc000003fc00000;
                                                  }
                                                  else {
                                                    if (iVar6 != 2) goto LAB_0011d784;
                                                    uVar32 = FloatVectorMult(uVar32,CONCAT44(
                                                  extraout_s1_06,0x3fcccccd),2,0x20);
                                                  if (*(int *)(iVar12 + 0x3c) - 8U < 7) {
                                                    uVar29 = FloatVectorMult(uVar29,CONCAT44(
                                                  extraout_s1_06,0x3f99999a),2,0x20);
                                                  goto LAB_0011d784;
                                                  }
                                                  uVar30 = 0x3fc000003fc00000;
                                                  uVar28 = FloatVectorMult(uVar28,0x3fc000003fc00000
                                                                           ,2,0x20);
                                                  }
                                                  goto LAB_0011d780;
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
                          }
LAB_0011d802:
                          cVar22 = '\0';
                          func_0x00e899f0();
LAB_0011d806:
                          func_0x00e89c8c();
                          func_0x000eea40();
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
  }
  uVar32 = func_0x00e899f0();
  pvVar3 = (void *)uVar32;
  uVar4 = (int)((ulonglong)uVar32 >> 0x20);
  if (cVar22 != '\0') {
    ppiVar21 = &piStack_74;
    __this_01[3].nFormat = unaff_r6;
    pvVar3 = __this_01->klass;
    unaff_r6 = __this_01->strLabel;
    ppvVar23 = &__this_01->nFormat;
    __this_01 = (UnitDataTable *)&__this_01->strData;
    ppiVar19 = (int **)((int)*ppvVar23 + -0x165);
    uVar4 = in_stack_000001f4;
    unaff_r5 = pMStack_78;
  }
  ppiVar21[-1] = (int *)0x11d813;
  ppiVar21[-2] = (int *)ppiVar19;
  ppiVar21[-3] = (int *)unaff_r5;
  ppiVar21[-4] = (int *)__this_01;
  if (cRam0141d184 == '\0') {
    uVar4 = func_0x00e8f1d0(0x17c,uVar4);
    *(undefined4 *)PTR_DAT_0127d0b0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x17e);
    *(undefined4 *)PTR_DAT_0127d0b8 = uVar4;
    cRam0141d184 = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar3 + 0x1dc),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if ((*(UnityEngine_GameObject **)((int)pvVar3 + 8) == (UnityEngine_GameObject *)0x0) ||
       (pUVar10 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)((int)pvVar3 + 8),(void *)0x0),
       pUVar10 == (UnityEngine_Transform *)0x0)) goto LAB_0011d964;
    pUVar10 = UnityEngine.Transform::FindChild
                        (pUVar10,*(System_String **)PTR_DAT_0127d0b0,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0011d964;
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
      *(UnityEngine_GameObject **)((int)pvVar3 + 0x1dc) = pUVar11;
    }
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar3 + 0x1dc),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (*(UnityEngine_GameObject **)((int)pvVar3 + 0x1dc) == (UnityEngine_GameObject *)0x0)
    goto LAB_0011d964;
    UnityEngine.GameObject::SetActive
              (*(UnityEngine_GameObject **)((int)pvVar3 + 0x1dc),false,(void *)0x0);
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar3 + 0x1e0),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if ((*(UnityEngine_GameObject **)((int)pvVar3 + 8) == (UnityEngine_GameObject *)0x0) ||
       (pUVar10 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)((int)pvVar3 + 8),(void *)0x0),
       pUVar10 == (UnityEngine_Transform *)0x0)) goto LAB_0011d964;
    pUVar10 = UnityEngine.Transform::FindChild
                        (pUVar10,*(System_String **)PTR_DAT_0127d0b8,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0011d964;
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
      *(UnityEngine_GameObject **)((int)pvVar3 + 0x1e0) = pUVar11;
    }
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar3 + 0x1e0),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  iVar12 = *(int *)((int)pvVar3 + 0x1e0);
  if (iVar12 != 0) {
    piVar20 = ppiVar21[-4];
    piVar17 = ppiVar21[-3];
    ppiVar21[-1] = ppiVar21[-1];
    ppiVar21[-2] = ppiVar21[-2];
    ppiVar21[-3] = (int *)unaff_r6;
    ppiVar21[-4] = piVar17;
    ppiVar21[-5] = piVar20;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(iVar12,0);
    return;
  }
LAB_0011d964:
  func_0x00e899f0();
  return;
LAB_0011d1ac:
  uVar30 = FPToFixed(uVar30,0,0,3,0x20);
  uVar4 = (undefined4)((ulonglong)uVar30 >> 0x20);
  __this_01 = (UnitDataTable *)((int)&__this_01->klass + 1);
  *(int *)((int)*pfVar1 + 8) = (int)uVar30;
  goto LAB_0011d1ba;
}
