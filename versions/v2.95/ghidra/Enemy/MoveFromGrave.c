// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Enemy__MoveFromGrave (Enemy_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x118e6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::MoveFromGrave(Enemy *__this,float deltaTime,void *method)

{
  float *pfVar1;
  UnityEngine_Vector3 UVar2;
  undefined1 extraout_r0;
  bool bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  UnityEngine_Transform *pUVar7;
  void *pvVar8;
  Res2DManager *pRVar9;
  int iVar10;
  GameApp *pGVar11;
  GameWorld *__this_00;
  MonsterConfig *pMVar12;
  GameMode *pGVar13;
  UnityEngine_GameObject *pUVar14;
  void *method_00;
  undefined *puVar15;
  void *method_01;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  UnitDataTable *__this_01;
  MonsterConfig *__this_02;
  int *piVar19;
  MonsterConfig_Attack *__this_03;
  int iVar20;
  UnityEngine_Animation ***pppUVar21;
  UnitDataTable *__this_04;
  int *piVar22;
  int **ppiVar23;
  char cVar24;
  void **ppvVar25;
  float fVar26;
  undefined4 extraout_s0;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s2;
  float d;
  float d_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 uVar27;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  longlong extraout_d2;
  longlong extraout_d2_00;
  longlong extraout_d2_01;
  longlong extraout_d2_02;
  uint extraout_s5;
  longlong lVar28;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 uVar29;
  undefined8 unaff_d9;
  undefined8 unaff_d12;
  undefined8 uVar30;
  undefined8 unaff_d13;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined4 in_stack_00000194;
  undefined1 auStackY_160 [128];
  void *in_stack_ffffff24;
  MonsterConfig *pMStack_d8;
  int *piStack_d4;
  undefined8 uStack_d0;
  UnityEngine_Animation **ppUStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  UnityEngine_Animation *pUStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  void *pvStack_54;
  undefined4 uStack_50;
  UnityEngine_Transform UStack_4c;
  undefined1 auStack_34 [8];
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  
  if (cRam0141d110 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    cRam0141d110 = '\x01';
  }
  __this_02 = (MonsterConfig *)__this->enemyTransform;
  UVar2 = UnityEngine.Vector3::get_up(auStack_28,(void *)0x0);
  uStack_50 = 0;
  uStack_58 = uStack_20;
  pvStack_54 = method;
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_34,UVar2,d,(void *)0x0);
  uStack_58 = uStack_2c;
  pvStack_54 = (void *)0x40000000;
  uStack_50 = 0;
  UVar2 = UnityEngine.Vector3::op_Multiply
                    (&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,UVar2,d_00,(void *)0x0);
  if (__this_02 != (MonsterConfig *)0x0) {
    uStack_58 = 0;
    UnityEngine.Transform::Translate
              ((UnityEngine_Transform *)__this_02,UVar2,
               UStack_4c.m_UnityRuntimeReferenceData.cachedPtr);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position(&UStack_4c,__this->enemyTransform);
      puVar15 = PTR_DAT_0127cb44;
      fVar26 = UVar2.y;
      iVar6 = *(int *)PTR_DAT_0127cb44;
      uVar5 = extraout_s3;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c(UVar2.x,fVar26,UVar2.z);
        iVar6 = *(int *)puVar15;
        fVar26 = extraout_s1;
        uVar5 = extraout_s3_00;
      }
      uVar31 = FixedToFP(CONCAT44(fVar26,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x4c)),0,0,0,0x20)
      ;
      uVar31 = FloatVectorAdd(uVar31,CONCAT44(uVar5,0x3e4ccccd),2);
      return (float)uVar31 <= (float)UStack_4c.monitor;
    }
  }
  uVar5 = func_0x00e899f0();
  pUStack_60 = __this->animation;
  __this_03 = (MonsterConfig_Attack *)&__this->enemyTransform[-5].monitor;
  uStack_5c = 0x11cf4f;
  pUVar7 = *(UnityEngine_Transform **)((int)__this->klass + 0xc);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_64 = 0;
    UVar2.y = (float)extraout_s1_00;
    UVar2.x = (float)uVar5;
    UVar2.z = extraout_s2;
    UnityEngine.Transform::set_position(pUVar7,UVar2,method_00);
    return (bool)extraout_r0;
  }
  uVar31 = func_0x00e899f0(0,method_00,__this->monitor,__this->enemyObject);
  puVar15 = (undefined *)((ulonglong)uVar31 >> 0x20);
  iVar6 = (int)uVar31;
  uStack_68 = 0x11cf73;
  pppUVar21 = &ppUStack_6c;
  ppiVar23 = (int **)(auStackY_160 + 0x80);
  __this_01 = (UnitDataTable *)0x141d114;
  pvVar8 = (void *)(uint)bRam0141d114;
  uStack_d0 = CONCAT44(method,method);
  ppUStack_6c = &pUStack_60;
  if (pvVar8 == (void *)0x0) {
    uVar5 = func_0x00e8e7f8(0x1d4);
    *(undefined4 *)PTR_DAT_0127d804 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1d5);
    *(undefined4 *)PTR_DAT_0127d678 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1d6);
    puVar15 = PTR_DAT_0127d67c;
    *(undefined4 *)PTR_DAT_0127d67c = uVar5;
    pvVar8 = (void *)0x1;
    bRam0141d114 = 1;
  }
  pRVar9 = Res2DManager::GetInstance(pvVar8,puVar15);
  if (pRVar9 != (Res2DManager *)0x0) {
    __this_01 = pRVar9->vDataTable;
  }
  cVar24 = '\0';
  if (pRVar9 != (Res2DManager *)0x0 && __this_01 != (UnitDataTable *)0x0) {
    if (__this_01->strLabel == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_01 = __this_01->nFormat;
    __this_02 = (MonsterConfig *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d804);
    __this_03 = (MonsterConfig_Attack *)0x0;
    MonsterConfig::_ctor(__this_02,(void *)0x0);
    *(MonsterConfig **)(iVar6 + 0x164) = __this_02;
    cVar24 = '\0';
    if (__this_01 != (UnitDataTable *)0x0) {
      iVar10 = UnitDataTable::GetData(__this_01,*(int *)(iVar6 + 0x3c),1,0,false,in_stack_ffffff24);
      cVar24 = '\0';
      if (__this_02 != (MonsterConfig *)0x0) {
        __this_02->hp = iVar10;
        __this_02 = (MonsterConfig *)0x0;
        iVar20 = *(int *)(iVar6 + 0x164);
        iVar10 = UnitDataTable::GetData
                           (__this_01,*(int *)(iVar6 + 0x3c),2,0,false,in_stack_ffffff24);
        cVar24 = '\0';
        __this_03 = (MonsterConfig_Attack *)0x0;
        if (iVar20 != 0) {
          uVar31 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
          *(int *)(iVar20 + 0x10) = (int)uVar31;
          iVar20 = *(int *)(iVar6 + 0x164);
          iVar10 = UnitDataTable::GetData
                             (__this_01,*(int *)(iVar6 + 0x3c),4,0,false,in_stack_ffffff24);
          cVar24 = '\0';
          __this_03 = (MonsterConfig_Attack *)0x0;
          if (iVar20 != 0) {
            *(int *)(iVar20 + 0x18) = iVar10;
            __this_02 = (MonsterConfig *)0x0;
            iVar20 = *(int *)(iVar6 + 0x164);
            iVar10 = UnitDataTable::GetData
                               (__this_01,*(int *)(iVar6 + 0x3c),5,0,false,in_stack_ffffff24);
            cVar24 = '\0';
            __this_03 = (MonsterConfig_Attack *)0x0;
            if (iVar20 != 0) {
              *(int *)(iVar20 + 0x1c) = iVar10;
              __this_03 = *(MonsterConfig_Attack **)(iVar6 + 0x164);
              pvVar8 = (void *)UnitDataTable::GetData
                                         (__this_01,*(int *)(iVar6 + 0x3c),3,0,false,
                                          in_stack_ffffff24);
              cVar24 = '\0';
              if (__this_03 != (MonsterConfig_Attack *)0x0) {
                *(char *)&__this_03->attackRate = (char)pvVar8;
                pRVar9 = Res2DManager::GetInstance(pvVar8,method_01);
                cVar24 = '\0';
                if (pRVar9 != (Res2DManager *)0x0) {
                  __this_03 = *(MonsterConfig_Attack **)(iVar6 + 0x164);
                  if (__this_03 != (MonsterConfig_Attack *)0x0) {
                    __this_01 = pRVar9->vDataTable;
                  }
                  cVar24 = '\0';
                  if (__this_03 != (MonsterConfig_Attack *)0x0 && __this_01 != (UnitDataTable *)0x0)
                  {
                    __this_02 = (MonsterConfig *)(uint)*(byte *)&__this_03->attackRate;
                    if (__this_01->strLabel <= __this_02) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      __this_03 = *(MonsterConfig_Attack **)(iVar6 + 0x164);
                    }
                    __this_04 = (&__this_01->nFormat)[(int)__this_02];
                    cVar24 = '\0';
                    if (__this_04 != (UnitDataTable *)0x0 &&
                        __this_03 != (MonsterConfig_Attack *)0x0) {
                      __this_01 = (UnitDataTable *)(int)__this_04->sRows;
                      __this_02 = *(MonsterConfig **)PTR_DAT_0127d678;
                      func_0x00e87108(__this_02);
                      pvVar8 = (void *)func_0x00e860a0(__this_02,__this_01);
                      __this_03->damage = (int)pvVar8;
                      piStack_d4 = (int *)PTR_DAT_0127cb14;
                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      cVar24 = '\0';
                      if (pGVar11 != (GameApp *)0x0) {
                        __this_00 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
                        cVar24 = '\0';
                        if (__this_00 != (GameWorld *)0x0) {
                          __this_02 = (MonsterConfig *)
                                      GameWorld::get_DifficultyLevel(__this_00,(void *)0x0);
                          puVar15 = PTR_DAT_0127d67c;
                          __this_01 = (UnitDataTable *)0x0;
                          pMStack_d8 = (MonsterConfig *)PTR_DAT_0127d67c;
                          uVar31 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x3f8ccccd);
                          uVar5 = extraout_s1_01;
                          uVar27 = extraout_s3_01;
                          lVar28 = extraout_d2;
LAB_0011d1ba:
                          uVar29 = (undefined4)((ulonglong)lVar28 >> 0x20);
                          if (*(int *)(iVar6 + 0x164) != 0) {
                            piVar22 = *(int **)(*(int *)(iVar6 + 0x164) + 8);
                            if ((int)__this_01 < (int)__this_04->sRows) {
                              __this_03 = (MonsterConfig_Attack *)
                                          func_0x00e919f4(*(undefined4 *)puVar15);
                              MonsterConfig.Attack::_ctor(__this_03,(void *)0x0);
                              if (piVar22 != (int *)0x0) {
                                if ((UnitDataTable *)piVar22[3] <= __this_01) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                if (__this_03 != (MonsterConfig_Attack *)0x0) {
                                  iVar10 = func_0x00e87760(*(undefined4 *)(*piVar22 + 0x18),
                                                           __this_03->klass);
                                  cVar24 = '\0';
                                  if (iVar10 == 0) goto LAB_0011d806;
                                }
                                piVar22[(int)&__this_01->monitor] = (int)__this_03;
                                if ((*(int *)(iVar6 + 0x164) != 0) &&
                                   (__this_03 = *(MonsterConfig_Attack **)
                                                 (*(int *)(iVar6 + 0x164) + 8),
                                   __this_03 != (MonsterConfig_Attack *)0x0)) {
                                  if ((UnitDataTable *)__this_03->attackRate <= __this_01) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  iVar10 = UnitDataTable::GetData
                                                     (__this_04,(int)__this_01,1,0,false,
                                                      in_stack_ffffff24);
                                  if ((&__this_03->range)[(int)__this_01] != 0.0) {
                                    *(int *)((int)(&__this_03->range)[(int)__this_01] + 8) = iVar10;
                                    iVar10 = *(int *)(iVar6 + 0x164);
                                    if (iVar10 != 0) {
                                      __this_03 = *(MonsterConfig_Attack **)(iVar10 + 8);
                                    }
                                    if (iVar10 != 0 && __this_03 != (MonsterConfig_Attack *)0x0) {
                                      if ((UnitDataTable *)__this_03->attackRate <= __this_01) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      iVar10 = UnitDataTable::GetData
                                                         (__this_04,(int)__this_01,2,0,false,
                                                          in_stack_ffffff24);
                                      if ((&__this_03->range)[(int)__this_01] != 0.0) {
                                        uVar33 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                                        *(int *)((int)(&__this_03->range)[(int)__this_01] + 0xc) =
                                             (int)uVar33;
                                        iVar10 = *(int *)(iVar6 + 0x164);
                                        if (iVar10 != 0) {
                                          __this_03 = *(MonsterConfig_Attack **)(iVar10 + 8);
                                        }
                                        if (iVar10 != 0 && __this_03 != (MonsterConfig_Attack *)0x0)
                                        {
                                          if ((UnitDataTable *)__this_03->attackRate <= __this_01) {
                                            func_0x00e89b48((int)uVar33,
                                                            (int)((ulonglong)uVar33 >> 0x20));
                                            func_0x00e89944();
                                          }
                                          iVar10 = UnitDataTable::GetData
                                                             (__this_04,(int)__this_01,3,0,false,
                                                              in_stack_ffffff24);
                                          if ((&__this_03->range)[(int)__this_01] != 0.0) {
                                            uVar33 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                                            *(int *)((int)(&__this_03->range)[(int)__this_01] + 0x10
                                                    ) = (int)uVar33;
                                            iVar10 = *(int *)(iVar6 + 0x164);
                                            if (iVar10 != 0) {
                                              __this_03 = *(MonsterConfig_Attack **)(iVar10 + 8);
                                            }
                                            if (iVar10 != 0 &&
                                                __this_03 != (MonsterConfig_Attack *)0x0) {
                                              if ((UnitDataTable *)__this_03->attackRate <=
                                                  __this_01) {
                                                func_0x00e89b48((int)uVar33,
                                                                (int)((ulonglong)uVar33 >> 0x20));
                                                func_0x00e89944();
                                              }
                                              iVar10 = UnitDataTable::GetData
                                                                 (__this_04,(int)__this_01,4,0,false
                                                                  ,in_stack_ffffff24);
                                              if ((&__this_03->range)[(int)__this_01] != 0.0) {
                                                uVar33 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,
                                                                   0x20);
                                                *(int *)((int)(&__this_03->range)[(int)__this_01] +
                                                        0x14) = (int)uVar33;
                                                iVar10 = *(int *)(iVar6 + 0x164);
                                                if (iVar10 != 0) {
                                                  __this_03 = *(MonsterConfig_Attack **)(iVar10 + 8)
                                                  ;
                                                }
                                                if (iVar10 != 0 &&
                                                    __this_03 != (MonsterConfig_Attack *)0x0) {
                                                  if ((UnitDataTable *)__this_03->attackRate <=
                                                      __this_01) {
                                                    func_0x00e89b48((int)uVar33,
                                                                    (int)((ulonglong)uVar33 >> 0x20)
                                                                   );
                                                    func_0x00e89944();
                                                  }
                                                  iVar10 = UnitDataTable::GetData
                                                                     (__this_04,(int)__this_01,5,0,
                                                                      false,in_stack_ffffff24);
                                                  if ((&__this_03->range)[(int)__this_01] != 0.0) {
                                                    uVar33 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0
                                                                       ,0x20);
                                                    *(int *)((int)(&__this_03->range)
                                                                  [(int)__this_01] + 0x18) =
                                                         (int)uVar33;
                                                    iVar10 = *(int *)(iVar6 + 0x164);
                                                    if (iVar10 != 0) {
                                                      __this_03 = *(MonsterConfig_Attack **)
                                                                   (iVar10 + 8);
                                                    }
                                                    if (iVar10 != 0 &&
                                                        __this_03 != (MonsterConfig_Attack *)0x0) {
                                                      if ((UnitDataTable *)__this_03->attackRate <=
                                                          __this_01) {
                                                        func_0x00e89b48((int)uVar33,
                                                                        (int)((ulonglong)uVar33 >>
                                                                             0x20));
                                                        func_0x00e89944();
                                                      }
                                                      iVar10 = UnitDataTable::GetData
                                                                         (__this_04,(int)__this_01,6
                                                                          ,0,false,in_stack_ffffff24
                                                                         );
                                                      if ((&__this_03->range)[(int)__this_01] != 0.0
                                                         ) {
                                                        uVar33 = FixedToFP(CONCAT44(iVar10,iVar10),0
                                                                           ,0,0,0x20);
                                                        fVar26 = (float)uVar33 / 10.0;
                                                        *(float *)((int)(&__this_03->range)
                                                                        [(int)__this_01] + 0x1c) =
                                                             fVar26;
                                                        iVar10 = *(int *)(iVar6 + 0x164);
                                                        if (iVar10 != 0) {
                                                          __this_03 = *(MonsterConfig_Attack **)
                                                                       (iVar10 + 8);
                                                        }
                                                        if (iVar10 != 0 &&
                                                            __this_03 != (MonsterConfig_Attack *)0x0
                                                           ) {
                                                          if ((UnitDataTable *)__this_03->attackRate
                                                              <= __this_01) {
                                                            func_0x00e89b48(fVar26,(int)((ulonglong)
                                                                                         uVar33 >>
                                                                                        0x20));
                                                            func_0x00e89944();
                                                          }
                                                          iVar10 = UnitDataTable::GetData
                                                                             (__this_04,
                                                                              (int)__this_01,7,0,
                                                                              false,
                                                  in_stack_ffffff24);
                                                  if ((&__this_03->range)[(int)__this_01] != 0.0) {
                                                    uVar33 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0
                                                                       ,0x20);
                                                    *(int *)((int)(&__this_03->range)
                                                                  [(int)__this_01] + 0x20) =
                                                         (int)uVar33;
                                                    iVar10 = *(int *)(iVar6 + 0x164);
                                                    if (iVar10 != 0) {
                                                      __this_03 = *(MonsterConfig_Attack **)
                                                                   (iVar10 + 8);
                                                    }
                                                    if (iVar10 != 0 &&
                                                        __this_03 != (MonsterConfig_Attack *)0x0) {
                                                      if ((UnitDataTable *)__this_03->attackRate <=
                                                          __this_01) {
                                                        func_0x00e89b48((int)uVar33,
                                                                        (int)((ulonglong)uVar33 >>
                                                                             0x20));
                                                        func_0x00e89944();
                                                      }
                                                      iVar10 = UnitDataTable::GetData
                                                                         (__this_04,(int)__this_01,8
                                                                          ,0,false,in_stack_ffffff24
                                                                         );
                                                      if ((&__this_03->range)[(int)__this_01] != 0.0
                                                         ) {
                                                        uVar33 = FixedToFP(CONCAT44(iVar10,iVar10),0
                                                                           ,0,0,0x20);
                                                        uVar5 = (undefined4)
                                                                ((ulonglong)uVar33 >> 0x20);
                                                        *(int *)((int)(&__this_03->range)
                                                                      [(int)__this_01] + 0x24) =
                                                             (int)uVar33;
                                                        iVar10 = *(int *)(iVar6 + 0x164);
                                                        if (iVar10 != 0) {
                                                          __this_03 = *(MonsterConfig_Attack **)
                                                                       (iVar10 + 8);
                                                        }
                                                        if (iVar10 != 0 &&
                                                            __this_03 != (MonsterConfig_Attack *)0x0
                                                           ) {
                                                          if ((UnitDataTable *)__this_03->attackRate
                                                              <= __this_01) {
                                                            func_0x00e89b48((int)uVar33);
                                                            func_0x00e89944();
                                                            uVar5 = extraout_s1_02;
                                                          }
                                                          if ((&__this_03->range)[(int)__this_01] !=
                                                              0.0) {
                                                            if ((int)__this_02 < 1) {
                                                              uVar33 = 0x3f8000003f800000;
                                                            }
                                                            else {
                                                              pMVar12 = (MonsterConfig *)0x0;
                                                              uVar33 = 0x3f8000003f800000;
                                                              do {
                                                                uVar32 = CONCAT44(pMVar12,pMVar12);
                                                                pMVar12 = (MonsterConfig *)
                                                                          ((int)&pMVar12->klass + 1)
                                                                ;
                                                                uVar32 = FixedToFP(uVar32,0,0,0,0x20
                                                                                  );
                                                                uVar32 = FloatVectorMult(uVar32,
                                                  CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                                           0x3c23d70a),2,0x20);
                                                  uVar32 = FloatVectorAdd(uVar32,uVar31,2);
                                                  uVar32 = FloatVectorMin(0x3fa000003fa00000,uVar32,
                                                                          2,0x20);
                                                  uVar33 = FloatVectorMult(uVar33,uVar32,2,0x20);
                                                  uVar33 = FloatVectorMin(CONCAT44((int)((ulonglong)
                                                                                         unaff_d13
                                                                                        >> 0x20),
                                                                                   0x428c0000),
                                                                          uVar33,2,0x20);
                                                  } while (__this_02 != pMVar12);
                                                  }
                                                  uVar32 = FixedToFP(CONCAT44(uVar5,*(undefined4 *)
                                                                                     ((int)(&
                                                  __this_03->range)[(int)__this_01] + 8)),0,0,0,0x20
                                                  );
                                                  if (((*(byte *)(*piStack_d4 + 0xad) & 1) != 0) &&
                                                     (*(int *)(*piStack_d4 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar11 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  if ((pGVar11 == (GameApp *)0x0) ||
                                                     (pGVar13 = GameApp::GetGameMode
                                                                          (pGVar11,(void *)0x0),
                                                     pGVar13 == (GameMode *)0x0)) goto LAB_0011d802;
                                                  uVar33 = FloatVectorMult(uVar32,uVar33,2,0x20);
                                                  bVar3 = GameMode::IsMultiPlayer
                                                                    (pGVar13,(void *)0x0);
                                                  uVar27 = extraout_s3_02;
                                                  lVar28 = extraout_d2_00;
                                                  if (bVar3) {
                                                    if (((*(byte *)(*piStack_d4 + 0xad) & 1) != 0)
                                                       && (*(int *)(*piStack_d4 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar11 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if ((pGVar11 == (GameApp *)0x0) ||
                                                       (pGVar13 = GameApp::GetGameMode
                                                                            (pGVar11,(void *)0x0),
                                                       pGVar13 == (GameMode *)0x0))
                                                    goto LAB_0011d802;
                                                    bVar3 = GameMode::IsCoopMode
                                                                      (pGVar13,(void *)0x0);
                                                    uVar27 = extraout_s3_03;
                                                    lVar28 = extraout_d2_01;
                                                    if (bVar3) {
                                                      if (*(GameWorld **)(iVar6 + 0x4c) ==
                                                          (GameWorld *)0x0) goto LAB_0011d802;
                                                      iVar10 = GameWorld::GetPlayingPlayerCount
                                                                         (*(GameWorld **)
                                                                           (iVar6 + 0x4c),
                                                                          (void *)0x0);
                                                      uVar27 = extraout_s3_04;
                                                      lVar28 = extraout_d2_02;
                                                      if (iVar10 == 3) {
                                                        uVar33 = FloatVectorMult(uVar33,
                                                  0x3fc000003fc00000,2,0x20);
                                                  }
                                                  else {
                                                    uVar5 = extraout_s0;
                                                    if (iVar10 == 2) {
                                                      uVar5 = 0x3f99999a;
                                                    }
                                                    uVar33 = FloatVectorMult(uVar33,CONCAT44(
                                                  extraout_s1_03,uVar5),2,0x20);
                                                  }
                                                  }
                                                  }
                                                  iVar10 = *(int *)(iVar6 + 0x164);
                                                  if (iVar10 != 0) {
                                                    __this_03 = *(MonsterConfig_Attack **)
                                                                 (iVar10 + 8);
                                                  }
                                                  if (iVar10 != 0 &&
                                                      __this_03 != (MonsterConfig_Attack *)0x0) {
                                                    if ((UnitDataTable *)__this_03->attackRate <=
                                                        __this_01) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      lVar28 = (ulonglong)extraout_s5 << 0x20;
                                                      uVar27 = extraout_s3_05;
                                                    }
                                                    pfVar1 = &__this_03->range + (int)__this_01;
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
                            else if (piVar22 != (int *)0x0) {
                              if (piVar22[3] == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar5 = extraout_s1_04;
                                uVar27 = extraout_s3_06;
                                uVar29 = extraout_s5_00;
                              }
                              if (piVar22[4] != 0) {
                                *(undefined4 *)(iVar6 + 0xa8) = *(undefined4 *)(piVar22[4] + 8);
                                iVar10 = *(int *)(iVar6 + 0x164);
                                if (iVar10 != 0) {
                                  __this_01 = *(UnitDataTable **)(iVar10 + 8);
                                }
                                if (iVar10 != 0 && __this_01 != (UnitDataTable *)0x0) {
                                  if (__this_01->strLabel == (void *)0x0) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                    uVar5 = extraout_s1_05;
                                    uVar27 = extraout_s3_07;
                                    uVar29 = extraout_s5_01;
                                  }
                                  if (__this_01->nFormat != (void *)0x0) {
                                    *(undefined4 *)(iVar6 + 0xa4) =
                                         *(undefined4 *)((int)__this_01->nFormat + 0xc);
                                    iVar10 = *(int *)(iVar6 + 0x164);
                                    if (iVar10 != 0) {
                                      __this_01 = *(UnitDataTable **)(iVar10 + 8);
                                    }
                                    if (iVar10 != 0 && __this_01 != (UnitDataTable *)0x0) {
                                      if (__this_01->strLabel == (void *)0x0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        uVar5 = extraout_s1_06;
                                        uVar27 = extraout_s3_08;
                                        uVar29 = extraout_s5_02;
                                      }
                                      if (__this_01->nFormat != (void *)0x0) {
                                        *(undefined4 *)(iVar6 + 0x98) =
                                             *(undefined4 *)((int)__this_01->nFormat + 0x10);
                                        iVar10 = *(int *)(iVar6 + 0x164);
                                        if (iVar10 != 0) {
                                          __this_01 = *(UnitDataTable **)(iVar10 + 8);
                                        }
                                        if (iVar10 != 0 && __this_01 != (UnitDataTable *)0x0) {
                                          if (__this_01->strLabel == (void *)0x0) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                            uVar5 = extraout_s1_07;
                                            uVar27 = extraout_s3_09;
                                            uVar29 = extraout_s5_03;
                                          }
                                          pvVar8 = __this_01->nFormat;
                                          iVar10 = 0;
                                          if (pvVar8 != (void *)0x0) {
                                            *(undefined4 *)(iVar6 + 0xb8) =
                                                 *(undefined4 *)((int)pvVar8 + 0x14);
                                            iVar10 = *(int *)(iVar6 + 0x164);
                                          }
                                          if (pvVar8 != (void *)0x0 && iVar10 != 0) {
                                            uVar33 = 0x3f8000003f800000;
                                            *(undefined4 *)(iVar6 + 0x74) =
                                                 *(undefined4 *)(iVar10 + 0x10);
                                            uVar16 = *(undefined4 *)(iVar10 + 0x14);
                                            *(undefined4 *)(iVar6 + 0x6c) = uVar16;
                                            uVar18 = *(undefined4 *)(iVar10 + 0x1c);
                                            *(undefined4 *)(iVar6 + 0xc0) = uVar18;
                                            uVar17 = *(undefined4 *)(iVar10 + 0x18);
                                            pMVar12 = (MonsterConfig *)0x0;
                                            *(undefined4 *)(iVar6 + 0xc4) = uVar17;
                                            uVar32 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
                                            uVar30 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
                                            if ((6 < *(int *)(iVar6 + 0x3c) - 8U) &&
                                               (0 < (int)__this_02)) {
                                              do {
                                                uVar34 = CONCAT44(pMVar12,pMVar12);
                                                pMVar12 = (MonsterConfig *)
                                                          ((int)&pMVar12->klass + 1);
                                                uVar34 = FixedToFP(uVar34,0,0,0,0x20);
                                                uVar30 = FloatVectorMult(uVar30,uVar31,2,0x20);
                                                uVar32 = FloatVectorMult(uVar32,CONCAT44(uVar27,
                                                  0x3f88f5c3),2,0x20);
                                                uVar34 = FloatVectorMult(uVar34,CONCAT44(uVar5,
                                                  0xbc23d70a),2,0x20);
                                                uVar34 = FloatVectorAdd(uVar34,0x3fa000003fa00000,2)
                                                ;
                                                uVar34 = FloatVectorMax(uVar31,uVar34,2,0x20);
                                                uVar33 = FloatVectorMult(uVar33,uVar34,2,0x20);
                                                uVar33 = FloatVectorMin(CONCAT44(uVar29,0x42a00000),
                                                                        uVar33,2,0x20);
                                              } while (__this_02 != pMVar12);
                                            }
                                            uVar31 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
                                            if (((*(byte *)(*piStack_d4 + 0xad) & 1) != 0) &&
                                               (*(int *)(*piStack_d4 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                            if ((pGVar11 != (GameApp *)0x0) &&
                                               (pGVar13 = GameApp::GetGameMode(pGVar11,(void *)0x0),
                                               pGVar13 != (GameMode *)0x0)) {
                                              uVar31 = FloatVectorMult(uVar31,uVar33,2,0x20);
                                              bVar3 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
                                              if (!bVar3) {
                                                if (6 < *(int *)(iVar6 + 0x3c) - 8U)
                                                goto LAB_0011d784;
                                                uVar33 = 0x3f4000003f400000;
LAB_0011d780:
                                                uVar32 = FloatVectorMult(uVar32,uVar33,2,0x20);
LAB_0011d784:
                                                uVar33 = FPToFixed(uVar31,0,0,3,0x20);
                                                uVar31 = FloatVectorMult(uVar30,0x4040000040400000,2
                                                                         ,0x20);
                                                uVar32 = FloatVectorMult(uVar32,0x4040000040400000,2
                                                                         ,0x20);
                                                uVar31 = FPToFixed(uVar31,0,0,3,0x20);
                                                *(int *)(iVar6 + 0x6c) = (int)uVar33;
                                                uVar33 = FPToFixed(uVar32,0,0,3,0x20);
                                                *(int *)(iVar6 + 0xc0) = (int)uVar33;
                                                *(int *)(iVar6 + 0xc4) = (int)uVar31;
                                                return (bool)*(undefined1 *)(iVar6 + 0x1ea);
                                              }
                                              if (((*(byte *)(*piStack_d4 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*piStack_d4 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              pGVar11 = GameApp::GetInstance
                                                                  ((void *)0x0,(void *)0x0);
                                              if ((pGVar11 != (GameApp *)0x0) &&
                                                 (pGVar13 = GameApp::GetGameMode
                                                                      (pGVar11,(void *)0x0),
                                                 pGVar13 != (GameMode *)0x0)) {
                                                bVar3 = GameMode::IsCoopMode(pGVar13,(void *)0x0);
                                                if (!bVar3) goto LAB_0011d784;
                                                if (*(GameWorld **)(iVar6 + 0x4c) !=
                                                    (GameWorld *)0x0) {
                                                  iVar10 = GameWorld::GetPlayingPlayerCount
                                                                     (*(GameWorld **)(iVar6 + 0x4c),
                                                                      (void *)0x0);
                                                  if (iVar10 == 3) {
                                                    uVar31 = FloatVectorAdd(uVar31,uVar31,2);
                                                    if (6 < *(int *)(iVar6 + 0x3c) - 8U) {
                                                      uVar30 = FloatVectorMult(uVar30,CONCAT44(
                                                  extraout_s1_08,0x3fe66666),2,0x20);
                                                  uVar32 = FloatVectorMult(uVar32,CONCAT44(
                                                  extraout_s1_08,0x3fe66666),2,0x20);
                                                  goto LAB_0011d784;
                                                  }
                                                  uVar33 = 0x3fc000003fc00000;
                                                  }
                                                  else {
                                                    if (iVar10 != 2) goto LAB_0011d784;
                                                    uVar31 = FloatVectorMult(uVar31,CONCAT44(
                                                  extraout_s1_08,0x3fcccccd),2,0x20);
                                                  if (*(int *)(iVar6 + 0x3c) - 8U < 7) {
                                                    uVar32 = FloatVectorMult(uVar32,CONCAT44(
                                                  extraout_s1_08,0x3f99999a),2,0x20);
                                                  goto LAB_0011d784;
                                                  }
                                                  uVar33 = 0x3fc000003fc00000;
                                                  uVar30 = FloatVectorMult(uVar30,0x3fc000003fc00000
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
                          cVar24 = '\0';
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
  uVar31 = func_0x00e899f0();
  pvVar8 = (void *)uVar31;
  uVar5 = (int)((ulonglong)uVar31 >> 0x20);
  if (cVar24 != '\0') {
    ppiVar23 = &piStack_d4;
    __this_01[3].nFormat = __this_03;
    pvVar8 = __this_01->klass;
    __this_03 = __this_01->strLabel;
    ppvVar25 = &__this_01->nFormat;
    __this_01 = (UnitDataTable *)&__this_01->strData;
    pppUVar21 = (UnityEngine_Animation ***)((int)*ppvVar25 + -0x165);
    uVar5 = in_stack_00000194;
    __this_02 = pMStack_d8;
  }
  ppiVar23[-1] = (int *)0x11d813;
  ppiVar23[-2] = (int *)pppUVar21;
  ppiVar23[-3] = (int *)__this_02;
  ppiVar23[-4] = (int *)__this_01;
  if (cRam0141d184 == '\0') {
    uVar5 = func_0x00e8f1d0(0x17c,uVar5);
    *(undefined4 *)PTR_DAT_0127d0b0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x17e);
    *(undefined4 *)PTR_DAT_0127d0b8 = uVar5;
    cRam0141d184 = '\x01';
  }
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar8 + 0x1dc),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    if ((*(UnityEngine_GameObject **)((int)pvVar8 + 8) == (UnityEngine_GameObject *)0x0) ||
       (pUVar7 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)((int)pvVar8 + 8),(void *)0x0),
       pUVar7 == (UnityEngine_Transform *)0x0)) goto LAB_0011d964;
    pUVar7 = UnityEngine.Transform::FindChild
                       (pUVar7,*(System_String **)PTR_DAT_0127d0b0,(void *)0x0);
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_0011d964;
      pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
      *(UnityEngine_GameObject **)((int)pvVar8 + 0x1dc) = pUVar14;
    }
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar8 + 0x1dc),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    if (*(UnityEngine_GameObject **)((int)pvVar8 + 0x1dc) == (UnityEngine_GameObject *)0x0)
    goto LAB_0011d964;
    UnityEngine.GameObject::SetActive
              (*(UnityEngine_GameObject **)((int)pvVar8 + 0x1dc),false,(void *)0x0);
  }
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar8 + 0x1e0),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    if ((*(UnityEngine_GameObject **)((int)pvVar8 + 8) == (UnityEngine_GameObject *)0x0) ||
       (pUVar7 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)((int)pvVar8 + 8),(void *)0x0),
       pUVar7 == (UnityEngine_Transform *)0x0)) goto LAB_0011d964;
    pUVar7 = UnityEngine.Transform::FindChild
                       (pUVar7,*(System_String **)PTR_DAT_0127d0b8,(void *)0x0);
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_0011d964;
      pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
      *(UnityEngine_GameObject **)((int)pvVar8 + 0x1e0) = pUVar14;
    }
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar8 + 0x1e0),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return false;
  }
  iVar6 = *(int *)((int)pvVar8 + 0x1e0);
  if (iVar6 != 0) {
    piVar22 = ppiVar23[-4];
    piVar19 = ppiVar23[-3];
    ppiVar23[-1] = ppiVar23[-1];
    ppiVar23[-2] = ppiVar23[-2];
    ppiVar23[-3] = (int *)__this_03;
    ppiVar23[-4] = piVar19;
    ppiVar23[-5] = piVar22;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*pcRam01423e94)(iVar6,0);
    return (bool)uVar4;
  }
LAB_0011d964:
  uVar4 = func_0x00e899f0();
  return (bool)uVar4;
LAB_0011d1ac:
  uVar33 = FPToFixed(uVar33,0,0,3,0x20);
  uVar5 = (undefined4)((ulonglong)uVar33 >> 0x20);
  __this_01 = (UnitDataTable *)((int)&__this_01->klass + 1);
  *(int *)((int)*pfVar1 + 8) = (int)uVar33;
  goto LAB_0011d1ba;
}
