// MainMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMantis__DecideCoopJoinPoint (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x123624

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::DecideCoopJoinPoint(MainMantis *__this,void *method)

{
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  bool bVar3;
  short sVar4;
  int iVar5;
  CoopMantis *pCVar6;
  undefined4 uVar7;
  EnemyBoss *__this_00;
  EnemyBoss *pEVar8;
  CoopMantis *pCVar9;
  GameApp *pGVar10;
  GameMode *__this_01;
  NetworkManager *pNVar11;
  EnemyBoss *pEVar12;
  UnityEngine_AnimationState *pUVar13;
  int iVar14;
  MainMantis *__this_02;
  UnityEngine_Transform *pUVar15;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  void *extraout_r1_00;
  void *method_02;
  void *extraout_r1_01;
  void *method_03;
  void *extraout_r1_02;
  void *pvVar16;
  void *method_04;
  EnemyBoss *pEVar17;
  UnityEngine_Animation *__this_03;
  EnemyBoss *pEVar18;
  byte state;
  EnemyBoss **ppEVar19;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float value;
  float fVar20;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 uVar21;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  undefined4 uStackY_130;
  undefined4 *puStackY_12c;
  UnityEngine_Animation *pUStackY_128;
  undefined4 uStackY_124;
  EnemyBoss **ppEStackY_120;
  undefined4 uStackY_11c;
  EnemyBoss *pEStackY_118;
  EnemyBoss *pEStackY_114;
  EnemyBoss *pEStackY_110;
  EnemyBoss *pEStackY_10c;
  EnemyBoss *pEStackY_108;
  EnemyBoss *pEStackY_104;
  EnemyBoss *pEStackY_100;
  EnemyBoss *pEStackY_fc;
  undefined4 uStackY_f8;
  undefined1 auStack_e0 [16];
  void *pvStack_d0;
  void *pvStack_c8;
  UnityEngine_Collider *pUStack_c4;
  undefined1 **ppuStack_a8;
  code *pcStack_a4;
  undefined1 auStack_a0 [24];
  undefined1 auStack_88 [24];
  undefined1 auStack_70 [32];
  MainMantis *pMStack_50;
  undefined1 *puStack_4c;
  AStarPathFinding *pAStack_48;
  undefined1 auStack_44 [24];
  UnityEngine_Transform UStack_2c;
  
  iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  pUVar15 = __this->enemyTransform;
  if (pUVar15 != (UnityEngine_Transform *)0x0) {
    if (iVar5 < 0x32) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)&UStack_2c.m_UnityRuntimeReferenceData.cachedPtr,pUVar15);
      if (__this->mCoopMantis != (CoopMantis *)0x0) {
        unaff_d8._0_4_ = UStack_2c.m_UnityRuntimeReferenceData.cachedPtr;
        pUVar15 = Enemy::GetTransform((Enemy *)__this->mCoopMantis,(void *)0x0);
        if (pUVar15 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_2c,pUVar15);
          if ((float)UStack_2c.klass <= (float)UStack_2c.m_UnityRuntimeReferenceData.cachedPtr) {
            CoopMantis::SetTargetPoint((CoopMantis *)__this,1,(void *)0x0);
            pCVar6 = __this->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 0;
              goto LAB_001276fa;
            }
          }
          else {
            CoopMantis::SetTargetPoint((CoopMantis *)__this,0,(void *)0x0);
            pCVar6 = __this->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 1;
              goto LAB_001276fa;
            }
          }
        }
      }
    }
    else {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_44 + 0xc),pUVar15);
      if (__this->mCoopMantis != (CoopMantis *)0x0) {
        unaff_d8._0_4_ = (Player *)auStack_44._12_4_;
        pUVar15 = Enemy::GetTransform((Enemy *)__this->mCoopMantis,(void *)0x0);
        if (pUVar15 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_44,pUVar15);
          if ((float)auStack_44._0_4_ <= (float)auStack_44._12_4_) {
            CoopMantis::SetTargetPoint((CoopMantis *)__this,5,(void *)0x0);
            pCVar6 = __this->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 2;
              goto LAB_001276fa;
            }
          }
          else {
            CoopMantis::SetTargetPoint((CoopMantis *)__this,4,(void *)0x0);
            pCVar6 = __this->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 3;
LAB_001276fa:
              CoopMantis::SetTargetPoint(pCVar6,iVar5,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  pCVar6 = (CoopMantis *)func_0x00e899f0();
  pAStack_48 = (AStarPathFinding *)(DecideCoopStartPoint + 1);
  auStack_70._24_8_ = unaff_d8;
  pMStack_50 = __this;
  puStack_4c = auStack_44 + 0x3c;
  iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (iVar5 < 0x32) {
    if (pCVar6->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_70 + 0xc),pCVar6->enemyTransform);
      if ((pCVar6->mCoopMantis != (CoopMantis *)0x0) &&
         (pUVar15 = Enemy::GetTransform((Enemy *)pCVar6->mCoopMantis,(void *)0x0),
         pUVar15 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_70,pUVar15);
        if ((float)auStack_70._0_4_ <= (float)auStack_70._12_4_) {
          CoopMantis::SetTargetPoint(pCVar6,1,(void *)0x0);
          pCVar6 = pCVar6->mCoopMantis;
          if (pCVar6 != (CoopMantis *)0x0) {
            iVar5 = 0;
            goto LAB_00127862;
          }
        }
        else {
          CoopMantis::SetTargetPoint(pCVar6,0,(void *)0x0);
          pCVar6 = pCVar6->mCoopMantis;
          if (pCVar6 != (CoopMantis *)0x0) {
            iVar5 = 1;
LAB_00127862:
            CoopMantis::SetTargetPoint(pCVar6,iVar5,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  else {
    iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pUVar15 = pCVar6->enemyTransform;
    if (pUVar15 != (UnityEngine_Transform *)0x0) {
      if (iVar5 < 0x32) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_88 + 0xc),pUVar15);
        if ((pCVar6->mCoopMantis != (CoopMantis *)0x0) &&
           (pUVar15 = Enemy::GetTransform((Enemy *)pCVar6->mCoopMantis,(void *)0x0),
           pUVar15 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_88,pUVar15);
          if ((float)auStack_88._0_4_ <= (float)auStack_88._12_4_) {
            CoopMantis::SetTargetPoint(pCVar6,5,(void *)0x0);
            pCVar6 = pCVar6->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 2;
              goto LAB_00127862;
            }
          }
          else {
            CoopMantis::SetTargetPoint(pCVar6,4,(void *)0x0);
            pCVar6 = pCVar6->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 3;
              goto LAB_00127862;
            }
          }
        }
      }
      else {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_a0 + 0xc),pUVar15);
        if ((pCVar6->mCoopMantis != (CoopMantis *)0x0) &&
           (pUVar15 = Enemy::GetTransform((Enemy *)pCVar6->mCoopMantis,(void *)0x0),
           pUVar15 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a0,pUVar15);
          if ((float)auStack_a0._0_4_ <= (float)auStack_a0._12_4_) {
            CoopMantis::SetTargetPoint(pCVar6,3,(void *)0x0);
            pCVar6 = pCVar6->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 4;
              goto LAB_00127862;
            }
          }
          else {
            CoopMantis::SetTargetPoint(pCVar6,2,(void *)0x0);
            pCVar6 = pCVar6->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 5;
              goto LAB_00127862;
            }
          }
        }
      }
    }
  }
  pCVar6 = (CoopMantis *)func_0x00e899f0();
  pcStack_a4 = DecideCoopAttack + 1;
  pEVar17 = (EnemyBoss *)0x141d208;
  ppuStack_a8 = &puStack_4c;
  if (cRam0141d208 == '\0') {
    uVar7 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar7;
    cRam0141d208 = '\x01';
  }
  __this_00 = (EnemyBoss *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  pEVar8 = (EnemyBoss *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (pCVar6->mCurrentPoint < 2) {
    CoopMantis::SetCoopAttackTargetPoint(pCVar6,(int)__this_00 < 0x32,(void *)0x0);
    if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
      CoopMantis::SetCoopAttackTargetPoint(pCVar6->mCoopMantis,(int)__this_00 < 0x32,(void *)0x0);
      __this_00 = (EnemyBoss *)PTR_DAT_0127d6c8;
      iVar5 = *(int *)PTR_DAT_0127d6c8;
      if ((int)pEVar8 < (int)pCVar6[1].animation) {
        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)__this_00;
        }
        pEVar8 = *(EnemyBoss **)(*(int *)(iVar5 + 0x50) + 0x10);
        func_0x00e97d5c(&pvStack_c8,0xd,pCVar6);
        (*pUStack_c4->klass)(pvStack_c8,pEVar8);
        Mantis::LaserFireStart((Mantis *)pCVar6,method_00);
        if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
          pEVar8 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10);
          func_0x00e97d5c(&pvStack_c8,0xd);
          (*pUStack_c4->klass)(pvStack_c8,pEVar8);
          pCVar9 = pCVar6->mCoopMantis;
          pvVar16 = extraout_r1;
          if (pCVar9 != (CoopMantis *)0x0) {
LAB_00127a62:
            Mantis::LaserFireStart((Mantis *)pCVar9,pvVar16);
            state = 0x49;
            goto LAB_00127b2c;
          }
        }
      }
      else {
        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)__this_00;
        }
        pEVar8 = *(EnemyBoss **)(*(int *)(iVar5 + 0x50) + 0x14);
        func_0x00e97d5c(&pvStack_c8,0xd,pCVar6);
        (*pUStack_c4->klass)(pvStack_c8,pEVar8);
        Mantis::StartFlyShot((Mantis *)pCVar6,method_02);
        if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
          pEVar8 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x14);
          func_0x00e97d5c(&pvStack_c8,0xd);
          (*pUStack_c4->klass)(pvStack_c8,pEVar8);
          pCVar9 = pCVar6->mCoopMantis;
          pvVar16 = extraout_r1_01;
          if (pCVar9 == (CoopMantis *)0x0) {
            uVar25 = func_0x00e899f0();
            goto LAB_00127ac8;
          }
LAB_00127b24:
          Mantis::StartFlyShot((Mantis *)pCVar9,pvVar16);
          state = 0x4a;
LAB_00127b2c:
          pEVar17 = (EnemyBoss *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar10 != (GameApp *)0x0) &&
             (__this_01 = GameApp::GetGameMode(pGVar10,(void *)0x0), __this_01 != (GameMode *)0x0))
          {
            bVar3 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
            if (!bVar3) {
              return;
            }
            sVar4 = Enemy::get_EnemyID((Enemy *)pCVar6,(void *)0x0);
            pEVar8 = (EnemyBoss *)(int)sVar4;
            if (pCVar6->enemyTransform != (UnityEngine_Transform *)0x0) {
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_e0 + 0xc),pCVar6->enemyTransform)
              ;
              puVar2 = PTR_DAT_0127cac0;
              __this_00 = (EnemyBoss *)
                          func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
              UVar1.y = (float)extraout_s1;
              UVar1.x = (float)extraout_s0;
              UVar1.z = extraout_s2;
              EnemyStateRequest::_ctor
                        ((EnemyStateRequest *)__this_00,sVar4,state,UVar1,auStack_e0[0xc],pvStack_d0
                        );
              if (((*(byte *)(*(int *)pEVar17 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pEVar17 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar10 != (GameApp *)0x0) &&
                 (pNVar11 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                 pNVar11 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar11,__this_00,(void *)0x0);
                if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
                  sVar4 = Enemy::get_EnemyID((Enemy *)pCVar6->mCoopMantis,(void *)0x0);
                  __this_00 = (EnemyBoss *)(int)sVar4;
                  if ((pCVar6->mCoopMantis != (CoopMantis *)0x0) &&
                     (pUVar15 = Enemy::GetTransform((Enemy *)pCVar6->mCoopMantis,(void *)0x0),
                     pUVar15 != (UnityEngine_Transform *)0x0)) {
                    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_e0,pUVar15)
                    ;
                    if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
                      pEVar8 = (EnemyBoss *)
                               CoopMantis::get_CoopTargetPoint(pCVar6->mCoopMantis,(void *)0x0);
                      pEVar17 = (EnemyBoss *)func_0x00e919f4(*(undefined4 *)puVar2);
                      pos.y = (float)extraout_s1_00;
                      pos.x = (float)extraout_s0_00;
                      pos.z = extraout_s2_00;
                      EnemyStateRequest::_ctor
                                ((EnemyStateRequest *)pEVar17,sVar4,state,pos,auStack_e0[0],
                                 (void *)auStack_e0._4_4_);
                      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar10 != (GameApp *)0x0) &&
                         (pNVar11 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                         pNVar11 != (NetworkManager *)0x0)) {
                        NetworkManager::SendRequest(pNVar11,pEVar17,(void *)0x0);
                        return;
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
LAB_00127c76:
    func_0x00e899f0();
  }
  else {
    if ((int)pEVar8 < (int)pCVar6[1].rigidbody) {
      CoopMantis::InitCoopDiveCount(pCVar6,(void *)0x0);
      if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
        state = 0;
        CoopMantis::InitCoopDiveCount(pCVar6->mCoopMantis,(void *)0x0);
        goto LAB_00127b2c;
      }
      goto LAB_00127c76;
    }
    CoopMantis::SetCoopAttackTargetPoint(pCVar6,(int)__this_00 < 0x32,(void *)0x0);
    if (pCVar6->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127c76;
    CoopMantis::SetCoopAttackTargetPoint(pCVar6->mCoopMantis,(int)__this_00 < 0x32,(void *)0x0);
    __this_00 = (EnemyBoss *)PTR_DAT_0127d6c8;
    iVar5 = *(int *)PTR_DAT_0127d6c8;
    uVar25 = (ulonglong)CONCAT24(*(ushort *)(iVar5 + 0xac),iVar5) & 0x100ffffffff;
    if ((int)pCVar6[1].aimedTransform <= (int)pEVar8) {
LAB_00127ac8:
      pvVar16 = (void *)uVar25;
      if (((uVar25 & 0xffff00000000) != 0) && (*(int *)((int)pvVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar16 = __this_00->klass;
      }
      pEVar8 = *(EnemyBoss **)(*(int *)((int)pvVar16 + 0x50) + 0x14);
      func_0x00e97d5c(&pvStack_c8,0xd,pCVar6);
      (*pUStack_c4->klass)(pvStack_c8,pEVar8);
      Mantis::StartFlyShot((Mantis *)pCVar6,method_03);
      if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
        pEVar8 = *(EnemyBoss **)(*(int *)((int)__this_00->klass + 0x50) + 0x14);
        func_0x00e97d5c(&pvStack_c8,0xd);
        (*pUStack_c4->klass)(pvStack_c8,pEVar8);
        pCVar9 = pCVar6->mCoopMantis;
        pvVar16 = extraout_r1_02;
        if (pCVar9 != (CoopMantis *)0x0) goto LAB_00127b24;
      }
      goto LAB_00127c76;
    }
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)__this_00;
    }
    pEVar8 = *(EnemyBoss **)(*(int *)(iVar5 + 0x50) + 0x10);
    func_0x00e97d5c(&pvStack_c8,0xd,pCVar6);
    (*pUStack_c4->klass)(pvStack_c8,pEVar8);
    Mantis::LaserFireStart((Mantis *)pCVar6,method_01);
    if (pCVar6->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127c76;
    pEVar8 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10);
    func_0x00e97d5c(&pvStack_c8,0xd);
    (*pUStack_c4->klass)(pvStack_c8,pEVar8);
    pCVar9 = pCVar6->mCoopMantis;
    pvVar16 = extraout_r1_00;
    if (pCVar9 != (CoopMantis *)0x0) goto LAB_00127a62;
  }
  pEVar12 = (EnemyBoss *)func_0x00e899f0();
  uStackY_f8 = (EnemyBoss *)0x127c7f;
  ppEVar19 = &pEStackY_108;
  pEVar18 = (EnemyBoss *)0x141d254;
  pEStackY_108 = pEVar17;
  pEStackY_104 = pEVar8;
  pEStackY_100 = __this_00;
  pEStackY_fc = (EnemyBoss *)&ppuStack_a8;
  if (cRam0141d254 == '\0') {
    uVar7 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar7;
    uVar7 = func_0x00e8f1d0(0x23e);
    *(undefined4 *)PTR_DAT_0127dd00 = uVar7;
    cRam0141d254 = '\x01';
  }
  pEVar12->canShot = true;
  if (pEVar12[1].monitor != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActiveRecursively(pEVar12[1].monitor,true,(void *)0x0);
    EnemyBoss::PlaySound(pEVar12,*(System_String **)PTR_DAT_0127dd00,method_04);
    __this_00 = (EnemyBoss *)PTR_DAT_0127c980;
    pEVar18 = (EnemyBoss *)pEVar12->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pEVar18 != (EnemyBoss *)0x0) &&
       (pUVar13 = UnityEngine.Animation::get_Item
                            ((UnityEngine_Animation *)pEVar18,
                             *(System_String **)(*(int *)(*(int *)__this_00 + 0x50) + 0xf4),
                             (void *)0x0), pUVar13 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_time(pUVar13,value,(void *)0x0);
      if ((pEVar12->animation != (UnityEngine_Animation *)0x0) &&
         (pUVar13 = UnityEngine.Animation::get_Item
                              (pEVar12->animation,
                               *(System_String **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10c),
                               (void *)0x0), pUVar13 != (UnityEngine_AnimationState *)0x0)) {
        ppEVar19 = (EnemyBoss **)(auStack_e0 + -0x14);
        pEVar17 = pEStackY_108;
        pEVar8 = pEStackY_104;
        __this_00 = pEStackY_100;
        pEVar12 = pEStackY_fc;
        pEVar18 = uStackY_f8;
        goto code_r0x004f056c;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  pEStackY_10c = (EnemyBoss *)0x127d53;
  pEStackY_118 = pEVar12;
  pEStackY_114 = pEVar18;
  pEStackY_110 = (EnemyBoss *)&pEStackY_fc;
  if (cRam0141d240 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar14 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar14;
    cRam0141d240 = '\x01';
  }
  *(undefined1 *)(iVar5 + 0x22c) = 1;
  __this_03 = *(UnityEngine_Animation **)(iVar5 + 0x10);
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_03 == (UnityEngine_Animation *)0x0) ||
     (pUVar13 = UnityEngine.Animation::get_Item
                          (__this_03,
                           *(System_String **)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf0),
                           (void *)0x0), pUVar13 == (UnityEngine_AnimationState *)0x0)) {
    __this_02 = (MainMantis *)func_0x00e899f0();
    uStackY_11c = 0x127de1;
    uStackY_124 = 0x141d240;
    pUStackY_128 = __this_03;
    ppEStackY_120 = &pEStackY_110;
    if (cRam0141d20c == '\0') {
      uVar7 = func_0x00e8e7f8(0x18c);
      *(undefined4 *)PTR_DAT_0127d674 = uVar7;
      cRam0141d20c = '\x01';
    }
    CoopMantis::ChangeStateAfterHit((CoopMantis *)__this_02,(void *)0x0);
    pvVar16 = (void *)__this_02->maxHp;
    uVar22 = FixedToFP(CONCAT44(pvVar16,pvVar16),0,0,0,0x20);
    uVar24 = FixedToFP(CONCAT44(extraout_s1_01,__this_02->hitTimesForCure),0,0,0,0x20);
    iVar5 = (int)pvVar16 - __this_02->hp;
    uVar23 = FloatVectorMult(uVar22,CONCAT44(extraout_s3,__this_02->hpPercentagePerHit),2,0x20);
    uVar22 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    fVar20 = (float)uVar22;
    uVar7 = (undefined4)((ulonglong)uVar22 >> 0x20);
    uVar22 = FloatVectorMult(uVar23,uVar24,2,0x20);
    if (fVar20 <= (float)uVar22) {
      uVar22 = FixedToFP(CONCAT44((int)((ulonglong)uVar22 >> 0x20),__this_02->hitTimesForCoop),0,0,0
                         ,0x20);
      uVar22 = FloatVectorMult(uVar23,uVar22,2,0x20);
      uVar21 = (undefined4)((ulonglong)uVar22 >> 0x20);
      if ((float)uVar22 < fVar20) {
        DecideCoopJoinPoint(__this_02,pvVar16);
        CoopMantis::set_NeedChangeToCoop((CoopMantis *)__this_02,true,(void *)0x0);
        CoopMantis::set_CanDive((CoopMantis *)__this_02,false,(void *)0x0);
        CoopMantis::InitCoopAttackCount((CoopMantis *)__this_02,(void *)0x0);
        if (__this_02->mCoopMantis == (CoopMantis *)0x0) {
          return;
        }
        CoopMantis::set_NeedChangeToCoop(__this_02->mCoopMantis,true,(void *)0x0);
        if (__this_02->mCoopMantis != (CoopMantis *)0x0) {
          CoopMantis::set_CanDive(__this_02->mCoopMantis,false,(void *)0x0);
          pCVar6 = __this_02->mCoopMantis;
          if (pCVar6 != (CoopMantis *)0x0) {
            pCVar6-><CoopAttackCount>k__BackingField = pCVar6->mMaxCoopAttackTimes;
            return;
          }
        }
        fVar20 = (float)func_0x00e899f0();
        uVar7 = extraout_s1_02;
        uVar21 = extraout_s3_00;
      }
      puVar2 = PTR_DAT_0127d674;
      uVar22 = FixedToFP(CONCAT44(uVar21,__this_02->hitTimesForAssist),0,0,0,0x20);
      uVar22 = FloatVectorMult(uVar23,uVar22,2,0x20);
      if (((float)uVar22 < fVar20) && (pCVar6 = __this_02->mCoopMantis, pCVar6 != (CoopMantis *)0x0)
         ) {
        if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
          func_0x00e97f1c(fVar20,uVar7,(float)uVar22,(int)((ulonglong)uVar22 >> 0x20));
        }
        uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
        func_0x00e97d5c(&uStackY_130,0xd,pCVar6);
        (*(code *)*puStackY_12c)(uStackY_130,uVar7);
      }
    }
    return;
  }
  pEVar17 = pEStackY_118;
  pEVar8 = pEStackY_114;
  pEVar12 = pEStackY_110;
  pEVar18 = pEStackY_10c;
code_r0x004f056c:
  ppEVar19[-1] = pEVar18;
  ppEVar19[-2] = pEVar12;
  ppEVar19[-3] = __this_00;
  ppEVar19[-4] = pEVar8;
  ppEVar19[-5] = pEVar17;
  if (pcRam01423e20 == (code *)0x0) {
    pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e20)(pUVar13,0);
  return;
}
