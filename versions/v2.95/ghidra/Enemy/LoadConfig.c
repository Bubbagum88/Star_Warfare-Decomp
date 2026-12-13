// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__LoadConfig (Enemy_o* __this, const MethodInfo* method);
// RVA 0x118f74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::LoadConfig(Enemy *__this,void *method)

{
  float *pfVar1;
  undefined *puVar2;
  bool bVar3;
  void *pvVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  int iVar7;
  GameApp *pGVar8;
  GameWorld *__this_00;
  GameMode *pGVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_GameObject *pUVar11;
  void *method_00;
  int iVar12;
  int iVar13;
  UnitDataTable *__this_01;
  MonsterConfig *unaff_r5;
  undefined4 uVar14;
  MonsterConfig_Attack *unaff_r6;
  MonsterConfig *pMVar15;
  undefined1 *puVar16;
  UnitDataTable *__this_02;
  int *piVar17;
  undefined4 *puVar18;
  char cVar19;
  void **ppvVar20;
  undefined8 uVar21;
  undefined8 extraout_d0;
  longlong lVar22;
  uint extraout_s1;
  undefined8 extraout_d0_00;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  longlong extraout_d1;
  longlong extraout_d1_00;
  longlong extraout_d1_01;
  longlong extraout_d1_02;
  uint extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  longlong extraout_d2;
  longlong extraout_d2_00;
  longlong extraout_d2_01;
  longlong extraout_d2_02;
  uint extraout_s5;
  longlong lVar23;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 uVar24;
  undefined8 uVar25;
  undefined8 unaff_d9;
  undefined8 unaff_d12;
  undefined8 uVar26;
  undefined8 unaff_d13;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 in_stack_00000204;
  undefined1 auStackY_f0 [128];
  void *in_stack_ffffff94;
  MonsterConfig *pMStack_68;
  undefined4 uStack_64;
  
  puVar16 = auStackY_f0 + 0xe8;
  puVar18 = (undefined4 *)(auStackY_f0 + 0x80);
  __this_01 = (UnitDataTable *)0x141d114;
  pvVar4 = (void *)(uint)bRam0141d114;
  if (pvVar4 == (void *)0x0) {
    uVar5 = func_0x00e8e7f8(0x1d4);
    *(undefined4 *)PTR_DAT_0127d804 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1d5);
    *(undefined4 *)PTR_DAT_0127d678 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1d6);
    method = PTR_DAT_0127d67c;
    *(undefined4 *)PTR_DAT_0127d67c = uVar5;
    pvVar4 = (void *)0x1;
    bRam0141d114 = 1;
  }
  pRVar6 = Res2DManager::GetInstance(pvVar4,method);
  if (pRVar6 != (Res2DManager *)0x0) {
    __this_01 = pRVar6->vDataTable;
  }
  cVar19 = '\0';
  if (pRVar6 != (Res2DManager *)0x0 && __this_01 != (UnitDataTable *)0x0) {
    if (__this_01->strLabel == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_01 = __this_01->nFormat;
    unaff_r5 = (MonsterConfig *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d804);
    unaff_r6 = (MonsterConfig_Attack *)0x0;
    MonsterConfig::_ctor(unaff_r5,(void *)0x0);
    __this->monsterConfig = unaff_r5;
    cVar19 = '\0';
    if (__this_01 != (UnitDataTable *)0x0) {
      iVar7 = UnitDataTable::GetData(__this_01,__this->enemyType,1,0,false,in_stack_ffffff94);
      cVar19 = '\0';
      if (unaff_r5 != (MonsterConfig *)0x0) {
        unaff_r5->hp = iVar7;
        unaff_r5 = (MonsterConfig *)0x0;
        pMVar15 = __this->monsterConfig;
        iVar7 = UnitDataTable::GetData(__this_01,__this->enemyType,2,0,false,in_stack_ffffff94);
        cVar19 = '\0';
        unaff_r6 = (MonsterConfig_Attack *)0x0;
        if (pMVar15 != (MonsterConfig *)0x0) {
          uVar21 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
          pMVar15->walkSpeed = (float)uVar21;
          pMVar15 = __this->monsterConfig;
          iVar7 = UnitDataTable::GetData(__this_01,__this->enemyType,4,0,false,in_stack_ffffff94);
          cVar19 = '\0';
          unaff_r6 = (MonsterConfig_Attack *)0x0;
          if (pMVar15 != (MonsterConfig *)0x0) {
            pMVar15->exp = iVar7;
            unaff_r5 = (MonsterConfig *)0x0;
            pMVar15 = __this->monsterConfig;
            iVar7 = UnitDataTable::GetData(__this_01,__this->enemyType,5,0,false,in_stack_ffffff94);
            cVar19 = '\0';
            unaff_r6 = (MonsterConfig_Attack *)0x0;
            if (pMVar15 != (MonsterConfig *)0x0) {
              pMVar15->lootCash = iVar7;
              unaff_r6 = (MonsterConfig_Attack *)__this->monsterConfig;
              pvVar4 = (void *)UnitDataTable::GetData
                                         (__this_01,__this->enemyType,3,0,false,in_stack_ffffff94);
              cVar19 = '\0';
              if (unaff_r6 != (MonsterConfig_Attack *)0x0) {
                *(byte *)&unaff_r6->attackRate = (byte)pvVar4;
                pRVar6 = Res2DManager::GetInstance(pvVar4,method_00);
                cVar19 = '\0';
                if (pRVar6 != (Res2DManager *)0x0) {
                  unaff_r6 = (MonsterConfig_Attack *)__this->monsterConfig;
                  if (unaff_r6 != (MonsterConfig_Attack *)0x0) {
                    __this_01 = pRVar6->vDataTable;
                  }
                  cVar19 = '\0';
                  if (unaff_r6 != (MonsterConfig_Attack *)0x0 && __this_01 != (UnitDataTable *)0x0)
                  {
                    unaff_r5 = (MonsterConfig *)(uint)*(byte *)&unaff_r6->attackRate;
                    if (__this_01->strLabel <= unaff_r5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      unaff_r6 = (MonsterConfig_Attack *)__this->monsterConfig;
                    }
                    __this_02 = (&__this_01->nFormat)[(int)unaff_r5];
                    cVar19 = '\0';
                    if (__this_02 != (UnitDataTable *)0x0 && unaff_r6 != (MonsterConfig_Attack *)0x0
                       ) {
                      __this_01 = (UnitDataTable *)(int)__this_02->sRows;
                      unaff_r5 = *(MonsterConfig **)PTR_DAT_0127d678;
                      func_0x00e87108(unaff_r5);
                      pvVar4 = (void *)func_0x00e860a0(unaff_r5,__this_01);
                      unaff_r6->damage = (int)pvVar4;
                      uStack_64 = (int *)PTR_DAT_0127cb14;
                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      cVar19 = '\0';
                      if (pGVar8 != (GameApp *)0x0) {
                        __this_00 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
                        cVar19 = '\0';
                        if (__this_00 != (GameWorld *)0x0) {
                          unaff_r5 = (MonsterConfig *)
                                     GameWorld::get_DifficultyLevel(__this_00,(void *)0x0);
                          puVar2 = PTR_DAT_0127d67c;
                          __this_01 = (UnitDataTable *)0x0;
                          pMStack_68 = (MonsterConfig *)PTR_DAT_0127d67c;
                          uVar25 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x3f8ccccd);
                          uVar21 = extraout_d0;
                          lVar22 = extraout_d1;
                          lVar23 = extraout_d2;
LAB_0011d1ba:
                          uVar5 = (undefined4)((ulonglong)uVar21 >> 0x20);
                          uVar24 = (undefined4)((ulonglong)lVar23 >> 0x20);
                          uVar14 = (undefined4)((ulonglong)lVar22 >> 0x20);
                          if (__this->monsterConfig != (MonsterConfig *)0x0) {
                            piVar17 = __this->monsterConfig->attack;
                            if ((int)__this_01 < (int)__this_02->sRows) {
                              unaff_r6 = (MonsterConfig_Attack *)
                                         func_0x00e919f4(*(undefined4 *)puVar2);
                              MonsterConfig.Attack::_ctor(unaff_r6,(void *)0x0);
                              if (piVar17 != (int *)0x0) {
                                if ((UnitDataTable *)piVar17[3] <= __this_01) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                if (unaff_r6 != (MonsterConfig_Attack *)0x0) {
                                  iVar7 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),
                                                          unaff_r6->klass);
                                  cVar19 = '\0';
                                  if (iVar7 == 0) goto LAB_0011d806;
                                }
                                piVar17[(int)&__this_01->monitor] = (int)unaff_r6;
                                if ((__this->monsterConfig != (MonsterConfig *)0x0) &&
                                   (unaff_r6 = __this->monsterConfig->attack,
                                   unaff_r6 != (MonsterConfig_Attack *)0x0)) {
                                  if ((UnitDataTable *)unaff_r6->attackRate <= __this_01) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  iVar7 = UnitDataTable::GetData
                                                    (__this_02,(int)__this_01,1,0,false,
                                                     in_stack_ffffff94);
                                  if ((&unaff_r6->range)[(int)__this_01] != 0.0) {
                                    *(int *)((int)(&unaff_r6->range)[(int)__this_01] + 8) = iVar7;
                                    pMVar15 = __this->monsterConfig;
                                    if (pMVar15 != (MonsterConfig *)0x0) {
                                      unaff_r6 = pMVar15->attack;
                                    }
                                    if (pMVar15 != (MonsterConfig *)0x0 &&
                                        unaff_r6 != (MonsterConfig_Attack *)0x0) {
                                      if ((UnitDataTable *)unaff_r6->attackRate <= __this_01) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      iVar7 = UnitDataTable::GetData
                                                        (__this_02,(int)__this_01,2,0,false,
                                                         in_stack_ffffff94);
                                      if ((&unaff_r6->range)[(int)__this_01] != 0.0) {
                                        uVar21 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                                        *(int *)((int)(&unaff_r6->range)[(int)__this_01] + 0xc) =
                                             (int)uVar21;
                                        pMVar15 = __this->monsterConfig;
                                        if (pMVar15 != (MonsterConfig *)0x0) {
                                          unaff_r6 = pMVar15->attack;
                                        }
                                        if (pMVar15 != (MonsterConfig *)0x0 &&
                                            unaff_r6 != (MonsterConfig_Attack *)0x0) {
                                          if ((UnitDataTable *)unaff_r6->attackRate <= __this_01) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                          }
                                          iVar7 = UnitDataTable::GetData
                                                            (__this_02,(int)__this_01,3,0,false,
                                                             in_stack_ffffff94);
                                          if ((&unaff_r6->range)[(int)__this_01] != 0.0) {
                                            uVar21 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                                            *(int *)((int)(&unaff_r6->range)[(int)__this_01] + 0x10)
                                                 = (int)uVar21;
                                            pMVar15 = __this->monsterConfig;
                                            if (pMVar15 != (MonsterConfig *)0x0) {
                                              unaff_r6 = pMVar15->attack;
                                            }
                                            if (pMVar15 != (MonsterConfig *)0x0 &&
                                                unaff_r6 != (MonsterConfig_Attack *)0x0) {
                                              if ((UnitDataTable *)unaff_r6->attackRate <= __this_01
                                                 ) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              iVar7 = UnitDataTable::GetData
                                                                (__this_02,(int)__this_01,4,0,false,
                                                                 in_stack_ffffff94);
                                              if ((&unaff_r6->range)[(int)__this_01] != 0.0) {
                                                uVar21 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20)
                                                ;
                                                *(int *)((int)(&unaff_r6->range)[(int)__this_01] +
                                                        0x14) = (int)uVar21;
                                                pMVar15 = __this->monsterConfig;
                                                if (pMVar15 != (MonsterConfig *)0x0) {
                                                  unaff_r6 = pMVar15->attack;
                                                }
                                                if (pMVar15 != (MonsterConfig *)0x0 &&
                                                    unaff_r6 != (MonsterConfig_Attack *)0x0) {
                                                  if ((UnitDataTable *)unaff_r6->attackRate <=
                                                      __this_01) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  iVar7 = UnitDataTable::GetData
                                                                    (__this_02,(int)__this_01,5,0,
                                                                     false,in_stack_ffffff94);
                                                  if ((&unaff_r6->range)[(int)__this_01] != 0.0) {
                                                    uVar21 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,
                                                                       0x20);
                                                    *(int *)((int)(&unaff_r6->range)[(int)__this_01]
                                                            + 0x18) = (int)uVar21;
                                                    pMVar15 = __this->monsterConfig;
                                                    if (pMVar15 != (MonsterConfig *)0x0) {
                                                      unaff_r6 = pMVar15->attack;
                                                    }
                                                    if (pMVar15 != (MonsterConfig *)0x0 &&
                                                        unaff_r6 != (MonsterConfig_Attack *)0x0) {
                                                      if ((UnitDataTable *)unaff_r6->attackRate <=
                                                          __this_01) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      iVar7 = UnitDataTable::GetData
                                                                        (__this_02,(int)__this_01,6,
                                                                         0,false,in_stack_ffffff94);
                                                      if ((&unaff_r6->range)[(int)__this_01] != 0.0)
                                                      {
                                                        uVar21 = FixedToFP(CONCAT44(iVar7,iVar7),0,0
                                                                           ,0,0x20);
                                                        *(float *)((int)(&unaff_r6->range)
                                                                        [(int)__this_01] + 0x1c) =
                                                             (float)uVar21 / 10.0;
                                                        pMVar15 = __this->monsterConfig;
                                                        if (pMVar15 != (MonsterConfig *)0x0) {
                                                          unaff_r6 = pMVar15->attack;
                                                        }
                                                        if (pMVar15 != (MonsterConfig *)0x0 &&
                                                            unaff_r6 != (MonsterConfig_Attack *)0x0)
                                                        {
                                                          if ((UnitDataTable *)unaff_r6->attackRate
                                                              <= __this_01) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          iVar7 = UnitDataTable::GetData
                                                                            (__this_02,
                                                                             (int)__this_01,7,0,
                                                                             false,in_stack_ffffff94
                                                                            );
                                                          if ((&unaff_r6->range)[(int)__this_01] !=
                                                              0.0) {
                                                            uVar21 = FixedToFP(CONCAT44(iVar7,iVar7)
                                                                               ,0,0,0,0x20);
                                                            *(int *)((int)(&unaff_r6->range)
                                                                          [(int)__this_01] + 0x20) =
                                                                 (int)uVar21;
                                                            pMVar15 = __this->monsterConfig;
                                                            if (pMVar15 != (MonsterConfig *)0x0) {
                                                              unaff_r6 = pMVar15->attack;
                                                            }
                                                            if (pMVar15 != (MonsterConfig *)0x0 &&
                                                                unaff_r6 !=
                                                                (MonsterConfig_Attack *)0x0) {
                                                              if ((UnitDataTable *)
                                                                  unaff_r6->attackRate <= __this_01)
                                                              {
                                                                func_0x00e89b48();
                                                                func_0x00e89944();
                                                              }
                                                              iVar7 = UnitDataTable::GetData
                                                                                (__this_02,
                                                                                 (int)__this_01,8,0,
                                                                                 false,
                                                  in_stack_ffffff94);
                                                  if ((&unaff_r6->range)[(int)__this_01] != 0.0) {
                                                    lVar22 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,
                                                                       0x20);
                                                    *(int *)((int)(&unaff_r6->range)[(int)__this_01]
                                                            + 0x24) = (int)lVar22;
                                                    pMVar15 = __this->monsterConfig;
                                                    if (pMVar15 != (MonsterConfig *)0x0) {
                                                      unaff_r6 = pMVar15->attack;
                                                    }
                                                    if (pMVar15 != (MonsterConfig *)0x0 &&
                                                        unaff_r6 != (MonsterConfig_Attack *)0x0) {
                                                      if ((UnitDataTable *)unaff_r6->attackRate <=
                                                          __this_01) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        lVar22 = (ulonglong)extraout_s1 << 0x20;
                                                      }
                                                      if ((&unaff_r6->range)[(int)__this_01] != 0.0)
                                                      {
                                                        if ((int)unaff_r5 < 1) {
                                                          uVar21 = 0x3f8000003f800000;
                                                        }
                                                        else {
                                                          pMVar15 = (MonsterConfig *)0x0;
                                                          uVar21 = 0x3f8000003f800000;
                                                          do {
                                                            uVar27 = CONCAT44(pMVar15,pMVar15);
                                                            pMVar15 = (MonsterConfig *)
                                                                      ((int)&pMVar15->klass + 1);
                                                            uVar27 = FixedToFP(uVar27,0,0,0,0x20);
                                                            uVar27 = FloatVectorMult(uVar27,CONCAT44
                                                  ((int)((ulonglong)unaff_d12 >> 0x20),0x3c23d70a),2
                                                  ,0x20);
                                                  uVar27 = FloatVectorAdd(uVar27,uVar25,2);
                                                  uVar27 = FloatVectorMin(0x3fa000003fa00000,uVar27,
                                                                          2,0x20);
                                                  uVar21 = FloatVectorMult(uVar21,uVar27,2,0x20);
                                                  uVar21 = FloatVectorMin(CONCAT44((int)((ulonglong)
                                                                                         unaff_d13
                                                                                        >> 0x20),
                                                                                   0x428c0000),
                                                                          uVar21,2,0x20);
                                                  } while (unaff_r5 != pMVar15);
                                                  }
                                                  uVar27 = FixedToFP(CONCAT44((int)((ulonglong)
                                                                                    lVar22 >> 0x20),
                                                                              *(undefined4 *)
                                                                               ((int)(&unaff_r6->
                                                                                       range)[(int)
                                                  __this_01] + 8)),0,0,0,0x20);
                                                  if (((*(byte *)(*uStack_64 + 0xad) & 1) != 0) &&
                                                     (*(int *)(*uStack_64 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar8 = GameApp::GetInstance
                                                                     ((void *)0x0,(void *)0x0);
                                                  if ((pGVar8 == (GameApp *)0x0) ||
                                                     (pGVar9 = GameApp::GetGameMode
                                                                         (pGVar8,(void *)0x0),
                                                     pGVar9 == (GameMode *)0x0)) goto LAB_0011d802;
                                                  uVar21 = FloatVectorMult(uVar27,uVar21,2,0x20);
                                                  bVar3 = GameMode::IsMultiPlayer
                                                                    (pGVar9,(void *)0x0);
                                                  lVar22 = extraout_d1_00;
                                                  lVar23 = extraout_d2_00;
                                                  if (bVar3) {
                                                    if (((*(byte *)(*uStack_64 + 0xad) & 1) != 0) &&
                                                       (*(int *)(*uStack_64 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar8 = GameApp::GetInstance
                                                                       ((void *)0x0,(void *)0x0);
                                                    if ((pGVar8 == (GameApp *)0x0) ||
                                                       (pGVar9 = GameApp::GetGameMode
                                                                           (pGVar8,(void *)0x0),
                                                       pGVar9 == (GameMode *)0x0))
                                                    goto LAB_0011d802;
                                                    bVar3 = GameMode::IsCoopMode(pGVar9,(void *)0x0)
                                                    ;
                                                    lVar22 = extraout_d1_01;
                                                    lVar23 = extraout_d2_01;
                                                    if (bVar3) {
                                                      if (__this->gameWorld == (GameWorld *)0x0)
                                                      goto LAB_0011d802;
                                                      iVar7 = GameWorld::GetPlayingPlayerCount
                                                                        (__this->gameWorld,
                                                                         (void *)0x0);
                                                      lVar22 = extraout_d1_02;
                                                      lVar23 = extraout_d2_02;
                                                      if (iVar7 == 3) {
                                                        uVar21 = FloatVectorMult(uVar21,
                                                  0x3fc000003fc00000,2,0x20);
                                                  }
                                                  else {
                                                    uVar27 = extraout_d0_00;
                                                    if (iVar7 == 2) {
                                                      uVar27 = CONCAT44((int)((ulonglong)
                                                                              extraout_d0_00 >> 0x20
                                                                             ),0x3f99999a);
                                                    }
                                                    uVar21 = FloatVectorMult(uVar21,uVar27,2,0x20);
                                                  }
                                                  }
                                                  }
                                                  pMVar15 = __this->monsterConfig;
                                                  if (pMVar15 != (MonsterConfig *)0x0) {
                                                    unaff_r6 = pMVar15->attack;
                                                  }
                                                  if (pMVar15 != (MonsterConfig *)0x0 &&
                                                      unaff_r6 != (MonsterConfig_Attack *)0x0) {
                                                    if ((UnitDataTable *)unaff_r6->attackRate <=
                                                        __this_01) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      lVar23 = (ulonglong)extraout_s5 << 0x20;
                                                      lVar22 = (ulonglong)extraout_s3 << 0x20;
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
                            else if (piVar17 != (int *)0x0) {
                              if (piVar17[3] == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar14 = extraout_s3_00;
                                uVar24 = extraout_s5_00;
                                uVar5 = extraout_s1_00;
                              }
                              if (piVar17[4] != 0) {
                                __this->attackDamage = *(int *)(piVar17[4] + 8);
                                pMVar15 = __this->monsterConfig;
                                if (pMVar15 != (MonsterConfig *)0x0) {
                                  __this_01 = pMVar15->attack;
                                }
                                if (pMVar15 != (MonsterConfig *)0x0 &&
                                    __this_01 != (UnitDataTable *)0x0) {
                                  if (__this_01->strLabel == (void *)0x0) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                    uVar5 = extraout_s1_01;
                                    uVar14 = extraout_s3_01;
                                    uVar24 = extraout_s5_01;
                                  }
                                  if (__this_01->nFormat != (void *)0x0) {
                                    __this->attackFrequency =
                                         *(float *)((int)__this_01->nFormat + 0xc);
                                    pMVar15 = __this->monsterConfig;
                                    if (pMVar15 != (MonsterConfig *)0x0) {
                                      __this_01 = pMVar15->attack;
                                    }
                                    if (pMVar15 != (MonsterConfig *)0x0 &&
                                        __this_01 != (UnitDataTable *)0x0) {
                                      if (__this_01->strLabel == (void *)0x0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        uVar5 = extraout_s1_02;
                                        uVar14 = extraout_s3_02;
                                        uVar24 = extraout_s5_02;
                                      }
                                      if (__this_01->nFormat != (void *)0x0) {
                                        __this->attackRange =
                                             *(float *)((int)__this_01->nFormat + 0x10);
                                        pMVar15 = __this->monsterConfig;
                                        if (pMVar15 != (MonsterConfig *)0x0) {
                                          __this_01 = pMVar15->attack;
                                        }
                                        if (pMVar15 != (MonsterConfig *)0x0 &&
                                            __this_01 != (UnitDataTable *)0x0) {
                                          if (__this_01->strLabel == (void *)0x0) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                            uVar5 = extraout_s1_03;
                                            uVar14 = extraout_s3_03;
                                            uVar24 = extraout_s5_03;
                                          }
                                          pvVar4 = __this_01->nFormat;
                                          pMVar15 = (MonsterConfig *)0x0;
                                          if (pvVar4 != (void *)0x0) {
                                            __this->bombRange = *(float *)((int)pvVar4 + 0x14);
                                            pMVar15 = __this->monsterConfig;
                                          }
                                          if (pvVar4 != (void *)0x0 &&
                                              pMVar15 != (MonsterConfig *)0x0) {
                                            uVar21 = 0x3f8000003f800000;
                                            __this->runSpeed = pMVar15->walkSpeed;
                                            iVar7 = pMVar15->hp;
                                            __this->hp = iVar7;
                                            iVar13 = pMVar15->lootCash;
                                            __this->lootCash = iVar13;
                                            iVar12 = pMVar15->exp;
                                            pMVar15 = (MonsterConfig *)0x0;
                                            __this->exp = iVar12;
                                            uVar27 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
                                            uVar26 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
                                            if ((6 < __this->enemyType - 8U) && (0 < (int)unaff_r5))
                                            {
                                              do {
                                                uVar28 = CONCAT44(pMVar15,pMVar15);
                                                pMVar15 = (MonsterConfig *)
                                                          ((int)&pMVar15->klass + 1);
                                                uVar28 = FixedToFP(uVar28,0,0,0,0x20);
                                                uVar26 = FloatVectorMult(uVar26,uVar25,2,0x20);
                                                uVar27 = FloatVectorMult(uVar27,CONCAT44(uVar14,
                                                  0x3f88f5c3),2,0x20);
                                                uVar28 = FloatVectorMult(uVar28,CONCAT44(uVar5,
                                                  0xbc23d70a),2,0x20);
                                                uVar28 = FloatVectorAdd(uVar28,0x3fa000003fa00000,2)
                                                ;
                                                uVar28 = FloatVectorMax(uVar25,uVar28,2,0x20);
                                                uVar21 = FloatVectorMult(uVar21,uVar28,2,0x20);
                                                uVar21 = FloatVectorMin(CONCAT44(uVar24,0x42a00000),
                                                                        uVar21,2,0x20);
                                              } while (unaff_r5 != pMVar15);
                                            }
                                            uVar25 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                                            if (((*(byte *)(*uStack_64 + 0xad) & 1) != 0) &&
                                               (*(int *)(*uStack_64 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                            if ((pGVar8 != (GameApp *)0x0) &&
                                               (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0),
                                               pGVar9 != (GameMode *)0x0)) {
                                              uVar21 = FloatVectorMult(uVar25,uVar21,2,0x20);
                                              bVar3 = GameMode::IsMultiPlayer(pGVar9,(void *)0x0);
                                              if (!bVar3) {
                                                if (6 < __this->enemyType - 8U) goto LAB_0011d784;
                                                uVar25 = 0x3f4000003f400000;
LAB_0011d780:
                                                uVar27 = FloatVectorMult(uVar27,uVar25,2,0x20);
LAB_0011d784:
                                                uVar25 = FPToFixed(uVar21,0,0,3,0x20);
                                                uVar21 = FloatVectorMult(uVar26,0x4040000040400000,2
                                                                         ,0x20);
                                                uVar27 = FloatVectorMult(uVar27,0x4040000040400000,2
                                                                         ,0x20);
                                                uVar21 = FPToFixed(uVar21,0,0,3,0x20);
                                                __this->hp = (int)uVar25;
                                                uVar25 = FPToFixed(uVar27,0,0,3,0x20);
                                                __this->lootCash = (int)uVar25;
                                                __this->exp = (int)uVar21;
                                                return;
                                              }
                                              if (((*(byte *)(*uStack_64 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*uStack_64 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0)
                                              ;
                                              if ((pGVar8 != (GameApp *)0x0) &&
                                                 (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0),
                                                 pGVar9 != (GameMode *)0x0)) {
                                                bVar3 = GameMode::IsCoopMode(pGVar9,(void *)0x0);
                                                if (!bVar3) goto LAB_0011d784;
                                                if (__this->gameWorld != (GameWorld *)0x0) {
                                                  iVar7 = GameWorld::GetPlayingPlayerCount
                                                                    (__this->gameWorld,(void *)0x0);
                                                  if (iVar7 == 3) {
                                                    uVar21 = FloatVectorAdd(uVar21,uVar21,2);
                                                    if (6 < __this->enemyType - 8U) {
                                                      uVar26 = FloatVectorMult(uVar26,CONCAT44(
                                                  extraout_s1_04,0x3fe66666),2,0x20);
                                                  uVar27 = FloatVectorMult(uVar27,CONCAT44(
                                                  extraout_s1_04,0x3fe66666),2,0x20);
                                                  goto LAB_0011d784;
                                                  }
                                                  uVar25 = 0x3fc000003fc00000;
                                                  }
                                                  else {
                                                    if (iVar7 != 2) goto LAB_0011d784;
                                                    uVar21 = FloatVectorMult(uVar21,CONCAT44(
                                                  extraout_s1_04,0x3fcccccd),2,0x20);
                                                  if (__this->enemyType - 8U < 7) {
                                                    uVar27 = FloatVectorMult(uVar27,CONCAT44(
                                                  extraout_s1_04,0x3f99999a),2,0x20);
                                                  goto LAB_0011d784;
                                                  }
                                                  uVar25 = 0x3fc000003fc00000;
                                                  uVar26 = FloatVectorMult(uVar26,0x3fc000003fc00000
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
                          cVar19 = '\0';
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
  uVar21 = func_0x00e899f0();
  pvVar4 = (void *)uVar21;
  uVar5 = (int)((ulonglong)uVar21 >> 0x20);
  if (cVar19 != '\0') {
    puVar18 = &uStack_64;
    __this_01[3].nFormat = unaff_r6;
    pvVar4 = __this_01->klass;
    unaff_r6 = __this_01->strLabel;
    ppvVar20 = &__this_01->nFormat;
    __this_01 = (UnitDataTable *)&__this_01->strData;
    puVar16 = (undefined1 *)((int)*ppvVar20 + -0x165);
    uVar5 = in_stack_00000204;
    unaff_r5 = pMStack_68;
  }
  puVar18[-1] = 0x11d813;
  puVar18[-2] = puVar16;
  puVar18[-3] = unaff_r5;
  puVar18[-4] = __this_01;
  if (cRam0141d184 == '\0') {
    uVar5 = func_0x00e8f1d0(0x17c,uVar5);
    *(undefined4 *)PTR_DAT_0127d0b0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x17e);
    *(undefined4 *)PTR_DAT_0127d0b8 = uVar5;
    cRam0141d184 = '\x01';
  }
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar4 + 0x1dc),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    if ((*(UnityEngine_GameObject **)((int)pvVar4 + 8) == (UnityEngine_GameObject *)0x0) ||
       (pUVar10 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)((int)pvVar4 + 8),(void *)0x0),
       pUVar10 == (UnityEngine_Transform *)0x0)) goto LAB_0011d964;
    pUVar10 = UnityEngine.Transform::FindChild
                        (pUVar10,*(System_String **)PTR_DAT_0127d0b0,(void *)0x0);
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0011d964;
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
      *(UnityEngine_GameObject **)((int)pvVar4 + 0x1dc) = pUVar11;
    }
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar4 + 0x1dc),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    if (*(UnityEngine_GameObject **)((int)pvVar4 + 0x1dc) == (UnityEngine_GameObject *)0x0)
    goto LAB_0011d964;
    UnityEngine.GameObject::SetActive
              (*(UnityEngine_GameObject **)((int)pvVar4 + 0x1dc),false,(void *)0x0);
  }
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar4 + 0x1e0),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    if ((*(UnityEngine_GameObject **)((int)pvVar4 + 8) == (UnityEngine_GameObject *)0x0) ||
       (pUVar10 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)((int)pvVar4 + 8),(void *)0x0),
       pUVar10 == (UnityEngine_Transform *)0x0)) goto LAB_0011d964;
    pUVar10 = UnityEngine.Transform::FindChild
                        (pUVar10,*(System_String **)PTR_DAT_0127d0b8,(void *)0x0);
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0011d964;
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
      *(UnityEngine_GameObject **)((int)pvVar4 + 0x1e0) = pUVar11;
    }
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar4 + 0x1e0),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return;
  }
  iVar7 = *(int *)((int)pvVar4 + 0x1e0);
  if (iVar7 != 0) {
    uVar5 = puVar18[-4];
    uVar14 = puVar18[-3];
    puVar18[-1] = puVar18[-1];
    puVar18[-2] = puVar18[-2];
    puVar18[-3] = unaff_r6;
    puVar18[-4] = uVar14;
    puVar18[-5] = uVar5;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(iVar7,0);
    return;
  }
LAB_0011d964:
  func_0x00e899f0();
  return;
LAB_0011d1ac:
  uVar21 = FPToFixed(uVar21,0,0,3,0x20);
  __this_01 = (UnitDataTable *)((int)&__this_01->klass + 1);
  *(int *)((int)*pfVar1 + 8) = (int)uVar21;
  goto LAB_0011d1ba;
}
