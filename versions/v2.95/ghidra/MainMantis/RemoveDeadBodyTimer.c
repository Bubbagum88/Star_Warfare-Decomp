// MainMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool MainMantis__RemoveDeadBodyTimer (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x1235e0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMantis::RemoveDeadBodyTimer(MainMantis *__this,void *method)

{
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  bool bVar3;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  undefined1 uVar4;
  short sVar5;
  int iVar6;
  CoopMantis *pCVar7;
  CoopMantis *pCVar8;
  undefined4 uVar9;
  EnemyBoss *__this_00;
  EnemyBoss *pEVar10;
  GameApp *pGVar11;
  GameMode *__this_01;
  NetworkManager *pNVar12;
  EnemyBoss *pEVar13;
  UnityEngine_AnimationState *pUVar14;
  int iVar15;
  MainMantis *__this_02;
  UnityEngine_Transform *pUVar16;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  void *extraout_r1_00;
  void *method_02;
  void *extraout_r1_01;
  void *method_03;
  void *extraout_r1_02;
  void *pvVar17;
  void *method_04;
  EnemyBoss *pEVar18;
  UnityEngine_Animation *__this_03;
  EnemyBoss *pEVar19;
  byte state;
  EnemyBoss **ppEVar20;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float value;
  float fVar21;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 uVar22;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  undefined4 uStackY_144;
  undefined4 *puStackY_140;
  UnityEngine_Animation *pUStackY_13c;
  undefined4 uStackY_138;
  EnemyBoss **ppEStackY_134;
  undefined4 uStackY_130;
  EnemyBoss *pEStackY_12c;
  EnemyBoss *pEStackY_128;
  EnemyBoss *pEStackY_124;
  EnemyBoss *pEStackY_120;
  EnemyBoss *pEStackY_11c;
  EnemyBoss *pEStackY_118;
  EnemyBoss *pEStackY_114;
  EnemyBoss *pEStackY_110;
  undefined4 uStackY_10c;
  undefined1 auStack_f4 [16];
  void *pvStack_e4;
  void *pvStack_dc;
  UnityEngine_Collider *pUStack_d8;
  int ***pppiStack_bc;
  code *pcStack_b8;
  undefined1 auStack_b4 [24];
  undefined1 auStack_9c [24];
  undefined1 auStack_84 [32];
  CoopMantis *pCStack_64;
  int **ppiStack_60;
  AStarPathFinding *pAStack_5c;
  undefined1 auStack_58 [24];
  UnityEngine_Transform UStack_40;
  int *piStack_1c;
  float fStack_18;
  float fStack_14;
  undefined4 *puStack_10;
  
  bVar3 = AreBothDead(__this,method);
  if (!bVar3) {
    return false;
  }
  if (__this->deadRemoveBodyTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->deadRemoveBodyTimer,(void *)0x0);
    if (!bVar3) {
      return false;
    }
    if (__this->mCoopMantis != (CoopMantis *)0x0) {
      func_0x00e97d5c(&fStack_14,0x25);
      iVar6 = (*(code *)*puStack_10)(fStack_14);
      if (iVar6 == 0) {
        return false;
      }
      return true;
    }
  }
  pCVar7 = (CoopMantis *)func_0x00e899f0();
  fStack_18 = 1.695421e-39;
  piStack_1c = (int *)(auStack_58 + 0x50);
  iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  pUVar16 = pCVar7->enemyTransform;
  if (pUVar16 != (UnityEngine_Transform *)0x0) {
    if (iVar6 < 0x32) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)&UStack_40.m_UnityRuntimeReferenceData.cachedPtr,pUVar16);
      if (pCVar7->mCoopMantis != (CoopMantis *)0x0) {
        unaff_d8._0_4_ = UStack_40.m_UnityRuntimeReferenceData.cachedPtr;
        pUVar16 = Enemy::GetTransform((Enemy *)pCVar7->mCoopMantis,(void *)0x0);
        if (pUVar16 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_40,pUVar16);
          if ((float)UStack_40.klass <= (float)UStack_40.m_UnityRuntimeReferenceData.cachedPtr) {
            CoopMantis::SetTargetPoint(pCVar7,1,(void *)0x0);
            pCVar8 = pCVar7->mCoopMantis;
            if (pCVar8 != (CoopMantis *)0x0) {
              iVar6 = 0;
              goto LAB_001276fa;
            }
          }
          else {
            CoopMantis::SetTargetPoint(pCVar7,0,(void *)0x0);
            pCVar8 = pCVar7->mCoopMantis;
            if (pCVar8 != (CoopMantis *)0x0) {
              iVar6 = 1;
              goto LAB_001276fa;
            }
          }
        }
      }
    }
    else {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_58 + 0xc),pUVar16);
      if (pCVar7->mCoopMantis != (CoopMantis *)0x0) {
        unaff_d8._0_4_ = (Player *)auStack_58._12_4_;
        pUVar16 = Enemy::GetTransform((Enemy *)pCVar7->mCoopMantis,(void *)0x0);
        if (pUVar16 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_58,pUVar16);
          if ((float)auStack_58._0_4_ <= (float)auStack_58._12_4_) {
            CoopMantis::SetTargetPoint(pCVar7,5,(void *)0x0);
            pCVar8 = pCVar7->mCoopMantis;
            if (pCVar8 != (CoopMantis *)0x0) {
              iVar6 = 2;
              goto LAB_001276fa;
            }
          }
          else {
            CoopMantis::SetTargetPoint(pCVar7,4,(void *)0x0);
            pCVar8 = pCVar7->mCoopMantis;
            if (pCVar8 != (CoopMantis *)0x0) {
              iVar6 = 3;
LAB_001276fa:
              CoopMantis::SetTargetPoint(pCVar8,iVar6,(void *)0x0);
              return (bool)extraout_r0;
            }
          }
        }
      }
    }
  }
  pCVar8 = (CoopMantis *)func_0x00e899f0();
  pAStack_5c = (AStarPathFinding *)(DecideCoopStartPoint + 1);
  auStack_84._24_8_ = unaff_d8;
  pCStack_64 = pCVar7;
  ppiStack_60 = &piStack_1c;
  iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (iVar6 < 0x32) {
    if (pCVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_84 + 0xc),pCVar8->enemyTransform);
      if ((pCVar8->mCoopMantis != (CoopMantis *)0x0) &&
         (pUVar16 = Enemy::GetTransform((Enemy *)pCVar8->mCoopMantis,(void *)0x0),
         pUVar16 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_84,pUVar16);
        if ((float)auStack_84._0_4_ <= (float)auStack_84._12_4_) {
          CoopMantis::SetTargetPoint(pCVar8,1,(void *)0x0);
          pCVar7 = pCVar8->mCoopMantis;
          if (pCVar7 != (CoopMantis *)0x0) {
            iVar6 = 0;
            goto LAB_00127862;
          }
        }
        else {
          CoopMantis::SetTargetPoint(pCVar8,0,(void *)0x0);
          pCVar7 = pCVar8->mCoopMantis;
          if (pCVar7 != (CoopMantis *)0x0) {
            iVar6 = 1;
LAB_00127862:
            CoopMantis::SetTargetPoint(pCVar7,iVar6,(void *)0x0);
            return (bool)extraout_r0_00;
          }
        }
      }
    }
  }
  else {
    iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pUVar16 = pCVar8->enemyTransform;
    if (pUVar16 != (UnityEngine_Transform *)0x0) {
      if (iVar6 < 0x32) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_9c + 0xc),pUVar16);
        if ((pCVar8->mCoopMantis != (CoopMantis *)0x0) &&
           (pUVar16 = Enemy::GetTransform((Enemy *)pCVar8->mCoopMantis,(void *)0x0),
           pUVar16 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_9c,pUVar16);
          if ((float)auStack_9c._0_4_ <= (float)auStack_9c._12_4_) {
            CoopMantis::SetTargetPoint(pCVar8,5,(void *)0x0);
            pCVar7 = pCVar8->mCoopMantis;
            if (pCVar7 != (CoopMantis *)0x0) {
              iVar6 = 2;
              goto LAB_00127862;
            }
          }
          else {
            CoopMantis::SetTargetPoint(pCVar8,4,(void *)0x0);
            pCVar7 = pCVar8->mCoopMantis;
            if (pCVar7 != (CoopMantis *)0x0) {
              iVar6 = 3;
              goto LAB_00127862;
            }
          }
        }
      }
      else {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_b4 + 0xc),pUVar16);
        if ((pCVar8->mCoopMantis != (CoopMantis *)0x0) &&
           (pUVar16 = Enemy::GetTransform((Enemy *)pCVar8->mCoopMantis,(void *)0x0),
           pUVar16 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_b4,pUVar16);
          if ((float)auStack_b4._0_4_ <= (float)auStack_b4._12_4_) {
            CoopMantis::SetTargetPoint(pCVar8,3,(void *)0x0);
            pCVar7 = pCVar8->mCoopMantis;
            if (pCVar7 != (CoopMantis *)0x0) {
              iVar6 = 4;
              goto LAB_00127862;
            }
          }
          else {
            CoopMantis::SetTargetPoint(pCVar8,2,(void *)0x0);
            pCVar7 = pCVar8->mCoopMantis;
            if (pCVar7 != (CoopMantis *)0x0) {
              iVar6 = 5;
              goto LAB_00127862;
            }
          }
        }
      }
    }
  }
  pCVar7 = (CoopMantis *)func_0x00e899f0();
  pcStack_b8 = DecideCoopAttack + 1;
  pEVar18 = (EnemyBoss *)0x141d208;
  pppiStack_bc = &ppiStack_60;
  if (cRam0141d208 == '\0') {
    uVar9 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar9;
    cRam0141d208 = '\x01';
  }
  __this_00 = (EnemyBoss *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  pEVar10 = (EnemyBoss *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (pCVar7->mCurrentPoint < 2) {
    CoopMantis::SetCoopAttackTargetPoint(pCVar7,(int)__this_00 < 0x32,(void *)0x0);
    if (pCVar7->mCoopMantis != (CoopMantis *)0x0) {
      CoopMantis::SetCoopAttackTargetPoint(pCVar7->mCoopMantis,(int)__this_00 < 0x32,(void *)0x0);
      __this_00 = (EnemyBoss *)PTR_DAT_0127d6c8;
      iVar6 = *(int *)PTR_DAT_0127d6c8;
      if ((int)pEVar10 < (int)pCVar7[1].animation) {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)__this_00;
        }
        pEVar10 = *(EnemyBoss **)(*(int *)(iVar6 + 0x50) + 0x10);
        func_0x00e97d5c(&pvStack_dc,0xd,pCVar7);
        (*pUStack_d8->klass)(pvStack_dc,pEVar10);
        Mantis::LaserFireStart((Mantis *)pCVar7,method_00);
        if (pCVar7->mCoopMantis != (CoopMantis *)0x0) {
          pEVar10 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10);
          func_0x00e97d5c(&pvStack_dc,0xd);
          (*pUStack_d8->klass)(pvStack_dc,pEVar10);
          pCVar8 = pCVar7->mCoopMantis;
          pvVar17 = extraout_r1;
          if (pCVar8 != (CoopMantis *)0x0) {
LAB_00127a62:
            Mantis::LaserFireStart((Mantis *)pCVar8,pvVar17);
            state = 0x49;
            goto LAB_00127b2c;
          }
        }
      }
      else {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)__this_00;
        }
        pEVar10 = *(EnemyBoss **)(*(int *)(iVar6 + 0x50) + 0x14);
        func_0x00e97d5c(&pvStack_dc,0xd,pCVar7);
        (*pUStack_d8->klass)(pvStack_dc,pEVar10);
        Mantis::StartFlyShot((Mantis *)pCVar7,method_02);
        if (pCVar7->mCoopMantis != (CoopMantis *)0x0) {
          pEVar10 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x14);
          func_0x00e97d5c(&pvStack_dc,0xd);
          (*pUStack_d8->klass)(pvStack_dc,pEVar10);
          pCVar8 = pCVar7->mCoopMantis;
          pvVar17 = extraout_r1_01;
          if (pCVar8 == (CoopMantis *)0x0) {
            uVar26 = func_0x00e899f0();
            goto LAB_00127ac8;
          }
LAB_00127b24:
          Mantis::StartFlyShot((Mantis *)pCVar8,pvVar17);
          state = 0x4a;
LAB_00127b2c:
          pEVar18 = (EnemyBoss *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (__this_01 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_01 != (GameMode *)0x0))
          {
            bVar3 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
            if (!bVar3) {
              return bVar3;
            }
            sVar5 = Enemy::get_EnemyID((Enemy *)pCVar7,(void *)0x0);
            pEVar10 = (EnemyBoss *)(int)sVar5;
            if (pCVar7->enemyTransform != (UnityEngine_Transform *)0x0) {
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_f4 + 0xc),pCVar7->enemyTransform)
              ;
              puVar2 = PTR_DAT_0127cac0;
              __this_00 = (EnemyBoss *)
                          func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
              UVar1.y = (float)extraout_s1;
              UVar1.x = (float)extraout_s0;
              UVar1.z = extraout_s2;
              EnemyStateRequest::_ctor
                        ((EnemyStateRequest *)__this_00,sVar5,state,UVar1,auStack_f4[0xc],pvStack_e4
                        );
              if (((*(byte *)(*(int *)pEVar18 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pEVar18 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 != (GameApp *)0x0) &&
                 (pNVar12 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                 pNVar12 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar12,__this_00,(void *)0x0);
                if (pCVar7->mCoopMantis != (CoopMantis *)0x0) {
                  sVar5 = Enemy::get_EnemyID((Enemy *)pCVar7->mCoopMantis,(void *)0x0);
                  __this_00 = (EnemyBoss *)(int)sVar5;
                  if ((pCVar7->mCoopMantis != (CoopMantis *)0x0) &&
                     (pUVar16 = Enemy::GetTransform((Enemy *)pCVar7->mCoopMantis,(void *)0x0),
                     pUVar16 != (UnityEngine_Transform *)0x0)) {
                    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_f4,pUVar16)
                    ;
                    if (pCVar7->mCoopMantis != (CoopMantis *)0x0) {
                      pEVar10 = (EnemyBoss *)
                                CoopMantis::get_CoopTargetPoint(pCVar7->mCoopMantis,(void *)0x0);
                      pEVar18 = (EnemyBoss *)func_0x00e919f4(*(undefined4 *)puVar2);
                      pos.y = (float)extraout_s1_00;
                      pos.x = (float)extraout_s0_00;
                      pos.z = extraout_s2_00;
                      EnemyStateRequest::_ctor
                                ((EnemyStateRequest *)pEVar18,sVar5,state,pos,auStack_f4[0],
                                 (void *)auStack_f4._4_4_);
                      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar11 != (GameApp *)0x0) &&
                         (pNVar12 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                         pNVar12 != (NetworkManager *)0x0)) {
                        NetworkManager::SendRequest(pNVar12,pEVar18,(void *)0x0);
                        return (bool)extraout_r0_01;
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
    if ((int)pEVar10 < (int)pCVar7[1].rigidbody) {
      CoopMantis::InitCoopDiveCount(pCVar7,(void *)0x0);
      if (pCVar7->mCoopMantis != (CoopMantis *)0x0) {
        state = 0;
        CoopMantis::InitCoopDiveCount(pCVar7->mCoopMantis,(void *)0x0);
        goto LAB_00127b2c;
      }
      goto LAB_00127c76;
    }
    CoopMantis::SetCoopAttackTargetPoint(pCVar7,(int)__this_00 < 0x32,(void *)0x0);
    if (pCVar7->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127c76;
    CoopMantis::SetCoopAttackTargetPoint(pCVar7->mCoopMantis,(int)__this_00 < 0x32,(void *)0x0);
    __this_00 = (EnemyBoss *)PTR_DAT_0127d6c8;
    iVar6 = *(int *)PTR_DAT_0127d6c8;
    uVar26 = (ulonglong)CONCAT24(*(ushort *)(iVar6 + 0xac),iVar6) & 0x100ffffffff;
    if ((int)pCVar7[1].aimedTransform <= (int)pEVar10) {
LAB_00127ac8:
      pvVar17 = (void *)uVar26;
      if (((uVar26 & 0xffff00000000) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar17 = __this_00->klass;
      }
      pEVar10 = *(EnemyBoss **)(*(int *)((int)pvVar17 + 0x50) + 0x14);
      func_0x00e97d5c(&pvStack_dc,0xd,pCVar7);
      (*pUStack_d8->klass)(pvStack_dc,pEVar10);
      Mantis::StartFlyShot((Mantis *)pCVar7,method_03);
      if (pCVar7->mCoopMantis != (CoopMantis *)0x0) {
        pEVar10 = *(EnemyBoss **)(*(int *)((int)__this_00->klass + 0x50) + 0x14);
        func_0x00e97d5c(&pvStack_dc,0xd);
        (*pUStack_d8->klass)(pvStack_dc,pEVar10);
        pCVar8 = pCVar7->mCoopMantis;
        pvVar17 = extraout_r1_02;
        if (pCVar8 != (CoopMantis *)0x0) goto LAB_00127b24;
      }
      goto LAB_00127c76;
    }
    if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)__this_00;
    }
    pEVar10 = *(EnemyBoss **)(*(int *)(iVar6 + 0x50) + 0x10);
    func_0x00e97d5c(&pvStack_dc,0xd,pCVar7);
    (*pUStack_d8->klass)(pvStack_dc,pEVar10);
    Mantis::LaserFireStart((Mantis *)pCVar7,method_01);
    if (pCVar7->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127c76;
    pEVar10 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10);
    func_0x00e97d5c(&pvStack_dc,0xd);
    (*pUStack_d8->klass)(pvStack_dc,pEVar10);
    pCVar8 = pCVar7->mCoopMantis;
    pvVar17 = extraout_r1_00;
    if (pCVar8 != (CoopMantis *)0x0) goto LAB_00127a62;
  }
  pEVar13 = (EnemyBoss *)func_0x00e899f0();
  uStackY_10c = (EnemyBoss *)0x127c7f;
  ppEVar20 = &pEStackY_11c;
  pEVar19 = (EnemyBoss *)0x141d254;
  pEStackY_11c = pEVar18;
  pEStackY_118 = pEVar10;
  pEStackY_114 = __this_00;
  pEStackY_110 = (EnemyBoss *)&pppiStack_bc;
  if (cRam0141d254 == '\0') {
    uVar9 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar9;
    uVar9 = func_0x00e8f1d0(0x23e);
    *(undefined4 *)PTR_DAT_0127dd00 = uVar9;
    cRam0141d254 = '\x01';
  }
  pEVar13->canShot = true;
  if (pEVar13[1].monitor != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActiveRecursively(pEVar13[1].monitor,true,(void *)0x0);
    EnemyBoss::PlaySound(pEVar13,*(System_String **)PTR_DAT_0127dd00,method_04);
    __this_00 = (EnemyBoss *)PTR_DAT_0127c980;
    pEVar19 = (EnemyBoss *)pEVar13->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pEVar19 != (EnemyBoss *)0x0) &&
       (pUVar14 = UnityEngine.Animation::get_Item
                            ((UnityEngine_Animation *)pEVar19,
                             *(System_String **)(*(int *)(*(int *)__this_00 + 0x50) + 0xf4),
                             (void *)0x0), pUVar14 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_time(pUVar14,value,(void *)0x0);
      if ((pEVar13->animation != (UnityEngine_Animation *)0x0) &&
         (pUVar14 = UnityEngine.Animation::get_Item
                              (pEVar13->animation,
                               *(System_String **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10c),
                               (void *)0x0), pUVar14 != (UnityEngine_AnimationState *)0x0)) {
        ppEVar20 = (EnemyBoss **)(auStack_f4 + -0x14);
        pEVar18 = pEStackY_11c;
        pEVar10 = pEStackY_118;
        __this_00 = pEStackY_114;
        pEVar13 = pEStackY_110;
        pEVar19 = uStackY_10c;
        goto code_r0x004f056c;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  pEStackY_120 = (EnemyBoss *)0x127d53;
  pEStackY_12c = pEVar13;
  pEStackY_128 = pEVar19;
  pEStackY_124 = (EnemyBoss *)&pEStackY_110;
  if (cRam0141d240 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar15;
    cRam0141d240 = '\x01';
  }
  *(undefined1 *)(iVar6 + 0x22c) = 1;
  __this_03 = *(UnityEngine_Animation **)(iVar6 + 0x10);
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_03 != (UnityEngine_Animation *)0x0) &&
     (pUVar14 = UnityEngine.Animation::get_Item
                          (__this_03,
                           *(System_String **)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf0),
                           (void *)0x0), pUVar14 != (UnityEngine_AnimationState *)0x0)) {
    pEVar18 = pEStackY_12c;
    pEVar10 = pEStackY_128;
    pEVar13 = pEStackY_124;
    pEVar19 = pEStackY_120;
code_r0x004f056c:
    ppEVar20[-1] = pEVar19;
    ppEVar20[-2] = pEVar13;
    ppEVar20[-3] = __this_00;
    ppEVar20[-4] = pEVar10;
    ppEVar20[-5] = pEVar18;
    if (pcRam01423e20 == (code *)0x0) {
      pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)")
      ;
    }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*pcRam01423e20)(pUVar14,0);
    return (bool)uVar4;
  }
  __this_02 = (MainMantis *)func_0x00e899f0();
  uStackY_130 = 0x127de1;
  uStackY_138 = 0x141d240;
  pUStackY_13c = __this_03;
  ppEStackY_134 = &pEStackY_124;
  if (cRam0141d20c == '\0') {
    uVar9 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar9;
    cRam0141d20c = '\x01';
  }
  CoopMantis::ChangeStateAfterHit((CoopMantis *)__this_02,(void *)0x0);
  pvVar17 = (void *)__this_02->maxHp;
  uVar23 = FixedToFP(CONCAT44(pvVar17,pvVar17),0,0,0,0x20);
  uVar25 = FixedToFP(CONCAT44(extraout_s1_01,__this_02->hitTimesForCure),0,0,0,0x20);
  iVar6 = (int)pvVar17 - __this_02->hp;
  uVar24 = FloatVectorMult(uVar23,CONCAT44(extraout_s3,__this_02->hpPercentagePerHit),2,0x20);
  uVar23 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
  fVar21 = (float)uVar23;
  uVar9 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar23 = FloatVectorMult(uVar24,uVar25,2,0x20);
  if (fVar21 <= (float)uVar23) {
    uVar23 = FixedToFP(CONCAT44((int)((ulonglong)uVar23 >> 0x20),__this_02->hitTimesForCoop),0,0,0,
                       0x20);
    uVar23 = FloatVectorMult(uVar24,uVar23,2,0x20);
    uVar22 = (undefined4)((ulonglong)uVar23 >> 0x20);
    if ((float)uVar23 < fVar21) {
      DecideCoopJoinPoint(__this_02,pvVar17);
      CoopMantis::set_NeedChangeToCoop((CoopMantis *)__this_02,true,(void *)0x0);
      CoopMantis::set_CanDive((CoopMantis *)__this_02,false,(void *)0x0);
      CoopMantis::InitCoopAttackCount((CoopMantis *)__this_02,(void *)0x0);
      iVar6 = 0;
      if (__this_02->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127f12;
      CoopMantis::set_NeedChangeToCoop(__this_02->mCoopMantis,true,(void *)0x0);
      if (__this_02->mCoopMantis != (CoopMantis *)0x0) {
        CoopMantis::set_CanDive(__this_02->mCoopMantis,false,(void *)0x0);
        pCVar7 = __this_02->mCoopMantis;
        if (pCVar7 != (CoopMantis *)0x0) {
          pCVar7-><CoopAttackCount>k__BackingField = pCVar7->mMaxCoopAttackTimes;
          return SUB41(pCVar7,0);
        }
      }
      iVar6 = func_0x00e899f0();
      fVar21 = extraout_s0_01;
      uVar9 = extraout_s1_02;
      uVar22 = extraout_s3_00;
    }
    puVar2 = PTR_DAT_0127d674;
    uVar23 = FixedToFP(CONCAT44(uVar22,__this_02->hitTimesForAssist),0,0,0,0x20);
    uVar23 = FloatVectorMult(uVar24,uVar23,2,0x20);
    if (((float)uVar23 < fVar21) && (pCVar7 = __this_02->mCoopMantis, pCVar7 != (CoopMantis *)0x0))
    {
      if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
        func_0x00e97f1c(fVar21,uVar9,(float)uVar23,(int)((ulonglong)uVar23 >> 0x20));
      }
      uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
      func_0x00e97d5c(&uStackY_144,0xd,pCVar7);
      iVar6 = (*(code *)*puStackY_140)(uStackY_144,uVar9);
    }
  }
LAB_00127f12:
  return SUB41(iVar6,0);
}
