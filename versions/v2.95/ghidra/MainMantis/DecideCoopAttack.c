// MainMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMantis__DecideCoopAttack (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x123874

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::DecideCoopAttack(MainMantis *__this,void *method)

{
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  bool bVar3;
  short sVar4;
  undefined4 uVar5;
  EnemyBoss *__this_00;
  EnemyBoss *pEVar6;
  GameApp *pGVar7;
  GameMode *__this_01;
  NetworkManager *pNVar8;
  UnityEngine_Transform *method_00;
  EnemyBoss *pEVar9;
  UnityEngine_AnimationState *pUVar10;
  int iVar11;
  int iVar12;
  MainMantis *__this_02;
  CoopMantis *pCVar13;
  void *method_01;
  void *extraout_r1;
  void *method_02;
  void *extraout_r1_00;
  void *method_03;
  void *extraout_r1_01;
  void *method_04;
  void *extraout_r1_02;
  void *pvVar14;
  void *method_05;
  EnemyBoss *pEVar15;
  UnityEngine_Animation *__this_03;
  EnemyBoss *pEVar16;
  byte state;
  EnemyBoss **ppEVar17;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float value;
  float fVar18;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 uVar19;
  undefined4 extraout_s3_00;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  undefined4 uStackY_90;
  undefined4 *puStackY_8c;
  UnityEngine_Animation *pUStackY_88;
  undefined4 uStackY_84;
  EnemyBoss **ppEStackY_80;
  undefined4 uStackY_7c;
  EnemyBoss *pEStackY_78;
  EnemyBoss *pEStackY_74;
  EnemyBoss *pEStackY_70;
  EnemyBoss *pEStackY_6c;
  EnemyBoss *pEStackY_68;
  EnemyBoss *pEStackY_64;
  EnemyBoss *pEStackY_60;
  EnemyBoss *pEStackY_5c;
  undefined4 uStackY_58;
  undefined1 auStack_40 [16];
  void *pvStack_30;
  void *pvStack_28;
  UnityEngine_Collider *pUStack_24;
  
  pEVar15 = (EnemyBoss *)0x141d208;
  if (cRam0141d208 == '\0') {
    uVar5 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
    cRam0141d208 = '\x01';
  }
  __this_00 = (EnemyBoss *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  pEVar6 = (EnemyBoss *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (__this->mCurrentPoint < 2) {
    CoopMantis::SetCoopAttackTargetPoint((CoopMantis *)__this,(int)__this_00 < 0x32,(void *)0x0);
    if (__this->mCoopMantis != (CoopMantis *)0x0) {
      CoopMantis::SetCoopAttackTargetPoint(__this->mCoopMantis,(int)__this_00 < 0x32,(void *)0x0);
      __this_00 = (EnemyBoss *)PTR_DAT_0127d6c8;
      iVar11 = *(int *)PTR_DAT_0127d6c8;
      if ((int)pEVar6 < __this->mCoopProbability1) {
        if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)__this_00;
        }
        pEVar6 = *(EnemyBoss **)(*(int *)(iVar11 + 0x50) + 0x10);
        func_0x00e97d5c(&pvStack_28,0xd,__this);
        (*pUStack_24->klass)(pvStack_28,pEVar6);
        Mantis::LaserFireStart((Mantis *)__this,method_01);
        if (__this->mCoopMantis != (CoopMantis *)0x0) {
          pEVar6 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10);
          func_0x00e97d5c(&pvStack_28,0xd);
          (*pUStack_24->klass)(pvStack_28,pEVar6);
          pCVar13 = __this->mCoopMantis;
          pvVar14 = extraout_r1;
          if (pCVar13 != (CoopMantis *)0x0) {
LAB_00127a62:
            Mantis::LaserFireStart((Mantis *)pCVar13,pvVar14);
            state = 0x49;
            goto LAB_00127b2c;
          }
        }
      }
      else {
        if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)__this_00;
        }
        pEVar6 = *(EnemyBoss **)(*(int *)(iVar11 + 0x50) + 0x14);
        func_0x00e97d5c(&pvStack_28,0xd,__this);
        (*pUStack_24->klass)(pvStack_28,pEVar6);
        Mantis::StartFlyShot((Mantis *)__this,method_03);
        if (__this->mCoopMantis != (CoopMantis *)0x0) {
          pEVar6 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x14);
          func_0x00e97d5c(&pvStack_28,0xd);
          (*pUStack_24->klass)(pvStack_28,pEVar6);
          pCVar13 = __this->mCoopMantis;
          pvVar14 = extraout_r1_01;
          if (pCVar13 == (CoopMantis *)0x0) {
            uVar23 = func_0x00e899f0();
            goto LAB_00127ac8;
          }
LAB_00127b24:
          Mantis::StartFlyShot((Mantis *)pCVar13,pvVar14);
          state = 0x4a;
LAB_00127b2c:
          pEVar15 = (EnemyBoss *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar7 != (GameApp *)0x0) &&
             (__this_01 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_01 != (GameMode *)0x0)) {
            bVar3 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
            if (!bVar3) {
              return;
            }
            sVar4 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
            pEVar6 = (EnemyBoss *)(int)sVar4;
            if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_40 + 0xc),__this->enemyTransform)
              ;
              puVar2 = PTR_DAT_0127cac0;
              __this_00 = (EnemyBoss *)
                          func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
              UVar1.y = (float)extraout_s1;
              UVar1.x = (float)extraout_s0;
              UVar1.z = extraout_s2;
              EnemyStateRequest::_ctor
                        ((EnemyStateRequest *)__this_00,sVar4,state,UVar1,auStack_40[0xc],pvStack_30
                        );
              if (((*(byte *)(*(int *)pEVar15 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pEVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar7 != (GameApp *)0x0) &&
                 (pNVar8 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                 pNVar8 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar8,__this_00,(void *)0x0);
                if (__this->mCoopMantis != (CoopMantis *)0x0) {
                  sVar4 = Enemy::get_EnemyID((Enemy *)__this->mCoopMantis,(void *)0x0);
                  __this_00 = (EnemyBoss *)(int)sVar4;
                  if ((__this->mCoopMantis != (CoopMantis *)0x0) &&
                     (method_00 = Enemy::GetTransform((Enemy *)__this->mCoopMantis,(void *)0x0),
                     method_00 != (UnityEngine_Transform *)0x0)) {
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_40,method_00);
                    if (__this->mCoopMantis != (CoopMantis *)0x0) {
                      pEVar6 = (EnemyBoss *)
                               CoopMantis::get_CoopTargetPoint(__this->mCoopMantis,(void *)0x0);
                      pEVar15 = (EnemyBoss *)func_0x00e919f4(*(undefined4 *)puVar2);
                      pos.y = (float)extraout_s1_00;
                      pos.x = (float)extraout_s0_00;
                      pos.z = extraout_s2_00;
                      EnemyStateRequest::_ctor
                                ((EnemyStateRequest *)pEVar15,sVar4,state,pos,auStack_40[0],
                                 (void *)auStack_40._4_4_);
                      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar7 != (GameApp *)0x0) &&
                         (pNVar8 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                         pNVar8 != (NetworkManager *)0x0)) {
                        NetworkManager::SendRequest(pNVar8,pEVar15,(void *)0x0);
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
    if ((int)pEVar6 < __this->mCoopProbability2) {
      CoopMantis::InitCoopDiveCount((CoopMantis *)__this,(void *)0x0);
      if (__this->mCoopMantis != (CoopMantis *)0x0) {
        state = 0;
        CoopMantis::InitCoopDiveCount(__this->mCoopMantis,(void *)0x0);
        goto LAB_00127b2c;
      }
      goto LAB_00127c76;
    }
    CoopMantis::SetCoopAttackTargetPoint((CoopMantis *)__this,(int)__this_00 < 0x32,(void *)0x0);
    if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127c76;
    CoopMantis::SetCoopAttackTargetPoint(__this->mCoopMantis,(int)__this_00 < 0x32,(void *)0x0);
    __this_00 = (EnemyBoss *)PTR_DAT_0127d6c8;
    iVar11 = *(int *)PTR_DAT_0127d6c8;
    uVar23 = (ulonglong)CONCAT24(*(ushort *)(iVar11 + 0xac),iVar11) & 0x100ffffffff;
    if (__this->mCoopProbability3 <= (int)pEVar6) {
LAB_00127ac8:
      pvVar14 = (void *)uVar23;
      if (((uVar23 & 0xffff00000000) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar14 = __this_00->klass;
      }
      pEVar6 = *(EnemyBoss **)(*(int *)((int)pvVar14 + 0x50) + 0x14);
      func_0x00e97d5c(&pvStack_28,0xd,__this);
      (*pUStack_24->klass)(pvStack_28,pEVar6);
      Mantis::StartFlyShot((Mantis *)__this,method_04);
      if (__this->mCoopMantis != (CoopMantis *)0x0) {
        pEVar6 = *(EnemyBoss **)(*(int *)((int)__this_00->klass + 0x50) + 0x14);
        func_0x00e97d5c(&pvStack_28,0xd);
        (*pUStack_24->klass)(pvStack_28,pEVar6);
        pCVar13 = __this->mCoopMantis;
        pvVar14 = extraout_r1_02;
        if (pCVar13 != (CoopMantis *)0x0) goto LAB_00127b24;
      }
      goto LAB_00127c76;
    }
    if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)__this_00;
    }
    pEVar6 = *(EnemyBoss **)(*(int *)(iVar11 + 0x50) + 0x10);
    func_0x00e97d5c(&pvStack_28,0xd,__this);
    (*pUStack_24->klass)(pvStack_28,pEVar6);
    Mantis::LaserFireStart((Mantis *)__this,method_02);
    if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127c76;
    pEVar6 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10);
    func_0x00e97d5c(&pvStack_28,0xd);
    (*pUStack_24->klass)(pvStack_28,pEVar6);
    pCVar13 = __this->mCoopMantis;
    pvVar14 = extraout_r1_00;
    if (pCVar13 != (CoopMantis *)0x0) goto LAB_00127a62;
  }
  pEVar9 = (EnemyBoss *)func_0x00e899f0();
  uStackY_58 = (EnemyBoss *)0x127c7f;
  ppEVar17 = &pEStackY_68;
  pEVar16 = (EnemyBoss *)0x141d254;
  pEStackY_68 = pEVar15;
  pEStackY_64 = pEVar6;
  pEStackY_60 = __this_00;
  pEStackY_5c = (EnemyBoss *)(auStack_40 + 0x38);
  if (cRam0141d254 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8f1d0(0x23e);
    *(undefined4 *)PTR_DAT_0127dd00 = uVar5;
    cRam0141d254 = '\x01';
  }
  pEVar9->canShot = true;
  if (pEVar9[1].monitor != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActiveRecursively(pEVar9[1].monitor,true,(void *)0x0);
    EnemyBoss::PlaySound(pEVar9,*(System_String **)PTR_DAT_0127dd00,method_05);
    __this_00 = (EnemyBoss *)PTR_DAT_0127c980;
    pEVar16 = (EnemyBoss *)pEVar9->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pEVar16 != (EnemyBoss *)0x0) &&
       (pUVar10 = UnityEngine.Animation::get_Item
                            ((UnityEngine_Animation *)pEVar16,
                             *(System_String **)(*(int *)(*(int *)__this_00 + 0x50) + 0xf4),
                             (void *)0x0), pUVar10 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_time(pUVar10,value,(void *)0x0);
      if ((pEVar9->animation != (UnityEngine_Animation *)0x0) &&
         (pUVar10 = UnityEngine.Animation::get_Item
                              (pEVar9->animation,
                               *(System_String **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10c),
                               (void *)0x0), pUVar10 != (UnityEngine_AnimationState *)0x0)) {
        ppEVar17 = (EnemyBoss **)(auStack_40 + -0x14);
        pEVar15 = pEStackY_68;
        pEVar6 = pEStackY_64;
        __this_00 = pEStackY_60;
        pEVar9 = pEStackY_5c;
        pEVar16 = uStackY_58;
        goto code_r0x004f056c;
      }
    }
  }
  iVar11 = func_0x00e899f0();
  pEStackY_6c = (EnemyBoss *)0x127d53;
  pEStackY_78 = pEVar9;
  pEStackY_74 = pEVar16;
  pEStackY_70 = (EnemyBoss *)&pEStackY_5c;
  if (cRam0141d240 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar12;
    cRam0141d240 = '\x01';
  }
  *(undefined1 *)(iVar11 + 0x22c) = 1;
  __this_03 = *(UnityEngine_Animation **)(iVar11 + 0x10);
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_03 == (UnityEngine_Animation *)0x0) ||
     (pUVar10 = UnityEngine.Animation::get_Item
                          (__this_03,
                           *(System_String **)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf0),
                           (void *)0x0), pUVar10 == (UnityEngine_AnimationState *)0x0)) {
    __this_02 = (MainMantis *)func_0x00e899f0();
    uStackY_7c = 0x127de1;
    uStackY_84 = 0x141d240;
    pUStackY_88 = __this_03;
    ppEStackY_80 = &pEStackY_70;
    if (cRam0141d20c == '\0') {
      uVar5 = func_0x00e8e7f8(0x18c);
      *(undefined4 *)PTR_DAT_0127d674 = uVar5;
      cRam0141d20c = '\x01';
    }
    CoopMantis::ChangeStateAfterHit((CoopMantis *)__this_02,(void *)0x0);
    pvVar14 = (void *)__this_02->maxHp;
    uVar20 = FixedToFP(CONCAT44(pvVar14,pvVar14),0,0,0,0x20);
    uVar22 = FixedToFP(CONCAT44(extraout_s1_01,__this_02->hitTimesForCure),0,0,0,0x20);
    iVar11 = (int)pvVar14 - __this_02->hp;
    uVar21 = FloatVectorMult(uVar20,CONCAT44(extraout_s3,__this_02->hpPercentagePerHit),2,0x20);
    uVar20 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
    fVar18 = (float)uVar20;
    uVar5 = (undefined4)((ulonglong)uVar20 >> 0x20);
    uVar20 = FloatVectorMult(uVar21,uVar22,2,0x20);
    if (fVar18 <= (float)uVar20) {
      uVar20 = FixedToFP(CONCAT44((int)((ulonglong)uVar20 >> 0x20),__this_02->hitTimesForCoop),0,0,0
                         ,0x20);
      uVar20 = FloatVectorMult(uVar21,uVar20,2,0x20);
      uVar19 = (undefined4)((ulonglong)uVar20 >> 0x20);
      if ((float)uVar20 < fVar18) {
        DecideCoopJoinPoint(__this_02,pvVar14);
        CoopMantis::set_NeedChangeToCoop((CoopMantis *)__this_02,true,(void *)0x0);
        CoopMantis::set_CanDive((CoopMantis *)__this_02,false,(void *)0x0);
        CoopMantis::InitCoopAttackCount((CoopMantis *)__this_02,(void *)0x0);
        if (__this_02->mCoopMantis == (CoopMantis *)0x0) {
          return;
        }
        CoopMantis::set_NeedChangeToCoop(__this_02->mCoopMantis,true,(void *)0x0);
        if (__this_02->mCoopMantis != (CoopMantis *)0x0) {
          CoopMantis::set_CanDive(__this_02->mCoopMantis,false,(void *)0x0);
          pCVar13 = __this_02->mCoopMantis;
          if (pCVar13 != (CoopMantis *)0x0) {
            pCVar13-><CoopAttackCount>k__BackingField = pCVar13->mMaxCoopAttackTimes;
            return;
          }
        }
        fVar18 = (float)func_0x00e899f0();
        uVar5 = extraout_s1_02;
        uVar19 = extraout_s3_00;
      }
      puVar2 = PTR_DAT_0127d674;
      uVar20 = FixedToFP(CONCAT44(uVar19,__this_02->hitTimesForAssist),0,0,0,0x20);
      uVar20 = FloatVectorMult(uVar21,uVar20,2,0x20);
      if (((float)uVar20 < fVar18) &&
         (pCVar13 = __this_02->mCoopMantis, pCVar13 != (CoopMantis *)0x0)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
          func_0x00e97f1c(fVar18,uVar5,(float)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        }
        uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
        func_0x00e97d5c(&uStackY_90,0xd,pCVar13);
        (*(code *)*puStackY_8c)(uStackY_90,uVar5);
      }
    }
    return;
  }
  pEVar15 = pEStackY_78;
  pEVar6 = pEStackY_74;
  pEVar9 = pEStackY_70;
  pEVar16 = pEStackY_6c;
code_r0x004f056c:
  ppEVar17[-1] = pEVar16;
  ppEVar17[-2] = pEVar9;
  ppEVar17[-3] = __this_00;
  ppEVar17[-4] = pEVar6;
  ppEVar17[-5] = pEVar15;
  if (pcRam01423e20 == (code *)0x0) {
    pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e20)(pUVar10,0);
  return;
}
