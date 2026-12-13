// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__FlyIdle (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x265414

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::FlyIdle(CoopMantis *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  byte state;
  short sVar3;
  Lobby *__this_00;
  GameApp *pGVar4;
  GameMode *pGVar5;
  EnemyState *pEVar6;
  float fVar7;
  Player *__this_01;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  int iVar8;
  EnemyStateRequest *pEVar9;
  NetworkManager *pNVar10;
  float extraout_r0_03;
  int iVar11;
  void *pvVar12;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  CoopMantis *pCVar13;
  undefined4 uVar14;
  UnityEngine_Transform *pUVar15;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  float extraout_s0_01;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 pos_00;
  float extraout_s0_02;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 pos_01;
  float extraout_s0_03;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 pos_02;
  UnityEngine_Transform UStack_48;
  UnityEngine_Transform UStack_3c;
  
  if (cRam00e72724 == '\0') {
    func_0x00b9583c(0xa8c);
    cRam00e72724 = '\x01';
  }
  Mantis::FlySound((Mantis *)__this,(void *)0x0);
  if (__this-><NeedRageForCoopDead>k__BackingField != false) {
    Mantis::set_NeedLandToRage((Mantis *)__this,true,(void *)0x0);
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x28),
               *(undefined4 *)((int)__this->klass + 0x120));
                    /* WARNING: Could not recover jumptable at 0x002754f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)__this->klass + 0x24c))(__this,1,*(undefined4 *)((int)__this->klass + 0x250));
    return;
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (pGVar5 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsSingle(pGVar5,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  if (__this-><NeedChangeToCoop>k__BackingField == false) {
    if ((__this-><CanDive>k__BackingField != false) ||
       (fVar7 = (float)(**(code **)((int)__this->klass + 0x274))
                                 (__this,*(undefined4 *)((int)__this->klass + 0x278)),
       fVar7 <= __this->mMaxDoubleSingleTime)) {
      bVar1 = Enemy::isAllPlayerDead((Enemy *)__this,(void *)0x0);
      if (bVar1) {
        return;
      }
      __this_01 = Enemy::GetTargetPlayer((Enemy *)__this,(void *)0x0);
      if (__this_01 == (Player *)0x0) {
        func_0x00bbf674();
      }
      Player::GetUserID(__this_01,(void *)0x0);
      Mantis::GetFlyTimeDuration((Mantis *)__this,(void *)0x0);
      Mantis::get_MaxFlyTime((Mantis *)__this,(void *)0x0);
      if (extraout_r0_00 <= extraout_r0) {
        if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this->klass + 0x11c))
                  (__this,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x28),
                   *(undefined4 *)((int)__this->klass + 0x120));
        iVar8 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
        bVar2 = 0x12;
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (extraout_r0_01 - __this->mLastCoopIdleTime <= __this->mMaxCoopIdleTime) {
          return;
        }
        fVar7 = (float)(**(code **)((int)__this->klass + 0x18c))
                                 (__this,*(undefined4 *)((int)__this->klass + 400));
        Mantis::get_FlyAttackRange((Mantis *)__this,(void *)0x0);
        if (extraout_r0_02 <= fVar7) {
          Mantis::get_StartDiveDistance((Mantis *)__this,(void *)0x0);
          if (extraout_r0_03 <= fVar7) {
            iVar8 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
            iVar11 = Mantis::get_Probability3((Mantis *)__this,(void *)0x0);
            if (iVar8 < iVar11) {
              if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
            }
            else {
              if (__this-><CanDive>k__BackingField != false) {
                if (((*(ushort *)(_DAT_00e65068 + 0xb1) & 0x100) != 0) &&
                   (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                (**(code **)((int)__this->klass + 0x11c))
                          (__this,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0xc),
                           *(undefined4 *)((int)__this->klass + 0x120));
                iVar8 = Enemy::GetFarthestPlayer((Enemy *)__this,(void *)0x0);
                bVar2 = 0x15;
                goto LAB_00275d98;
              }
              if (((*(ushort *)(_DAT_00e65068 + 0xb1) & 0x100) != 0) &&
                 (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
            }
            (**(code **)((int)__this->klass + 0x11c))
                      (__this,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x1c),
                       *(undefined4 *)((int)__this->klass + 0x120));
            iVar8 = Enemy::GetRandomPlayer((Enemy *)__this,(void *)0x0);
            Mantis::StartFlyBoomerang((Mantis *)__this,(void *)0x0);
            bVar2 = 0x13;
          }
          else {
            bVar2 = Mantis::ChangeStateInFlyFar((Mantis *)__this,(void *)0x0);
            if (bVar2 != 0xf) {
              iVar8 = Enemy::GetRandomPlayer((Enemy *)__this,(void *)0x0);
              goto LAB_002761fc;
            }
            iVar8 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
            bVar2 = 0xf;
          }
        }
        else {
          bVar2 = Mantis::ChangeStateInFlyNear((Mantis *)__this,(void *)0x0);
          iVar8 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
LAB_002761fc:
          if (bVar2 == 0) {
            return;
          }
        }
      }
LAB_00275d98:
      Enemy::ChangeTargetPlayer((Enemy *)__this,iVar8,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
      if (pGVar5 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsMultiPlayer(pGVar5,(void *)0x0);
      if (!bVar1) {
        return;
      }
      sVar3 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
      pUVar15 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
      if (pUVar15 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_3c,pUVar15);
      pEVar9 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
      pos_00.y = (float)(int)extraout_var_01;
      pos_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      pos_00.x = extraout_s0_01;
      EnemyStateRequest::_ctor(pEVar9,sVar3,bVar2,pos_00,(int)UStack_3c.klass,UStack_3c.monitor);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      goto LAB_00275ce8;
    }
    __this-><CoopAttackCount>k__BackingField = __this->mMaxCoopAttackTimes;
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      return;
    }
    pCVar13-><CoopAttackCount>k__BackingField = pCVar13->mMaxCoopAttackTimes;
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    pEVar6 = Enemy::GetState((Enemy *)pCVar13,(void *)0x0);
    pvVar12 = (void *)(uint)*(byte *)(_DAT_00e64ff8 + 0xb2);
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
       (pvVar12 = *(void **)(_DAT_00e64ff8 + 0x60), pvVar12 == (void *)0x0)) {
      func_0x00ba83b8();
      pvVar12 = extraout_r1_02;
    }
    if (pEVar6 == *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 4)) {
      bVar2 = GoToTargetPoint(__this,pvVar12);
      __this-><NeedChangeToCoop>k__BackingField = false;
      pCVar13 = __this->mCoopMantis;
      if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 4);
      if (pCVar13 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pCVar13->klass + 0x11c))
                (pCVar13,uVar14,*(undefined4 *)((int)pCVar13->klass + 0x120));
      pCVar13 = __this->mCoopMantis;
      if (pCVar13 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      state = 0x47;
      pCVar13-><NeedChangeToCoop>k__BackingField = false;
    }
    else {
      pCVar13 = __this->mCoopMantis;
      if (pCVar13 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      pEVar6 = Enemy::GetState((Enemy *)pCVar13,(void *)0x0);
      pvVar12 = (void *)(uint)*(byte *)(_DAT_00e65068 + 0xb2);
      if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) &&
         (pvVar12 = *(void **)(_DAT_00e65068 + 0x60), pvVar12 == (void *)0x0)) {
        func_0x00ba83b8();
        pvVar12 = extraout_r1_03;
      }
      if (pEVar6 != *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 4)) {
        return;
      }
      bVar2 = GoToTargetPoint(__this,pvVar12);
      __this-><NeedChangeToCoop>k__BackingField = false;
      pCVar13 = __this->mCoopMantis;
      pvVar12 = extraout_r1_04;
      if (pCVar13 == (CoopMantis *)0x0) {
        func_0x00bbf674();
        pvVar12 = extraout_r1_05;
      }
      state = GoToTargetPoint(pCVar13,pvVar12);
      pCVar13 = __this->mCoopMantis;
      if (pCVar13 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      pCVar13-><NeedChangeToCoop>k__BackingField = false;
    }
    if (state == 0 || bVar2 == 0) {
      return;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (pGVar5 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsMultiPlayer(pGVar5,(void *)0x0);
    if (!bVar1) {
      return;
    }
    sVar3 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
    pUVar15 = __this->enemyTransform;
    if (pUVar15 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_3c,pUVar15);
    pEVar9 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    pos_01.y = (float)(int)extraout_var_02;
    pos_01.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    pos_01.x = extraout_s0_02;
    EnemyStateRequest::_ctor(pEVar9,sVar3,bVar2,pos_01,(byte)UStack_3c.klass,UStack_3c.monitor);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar10 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
    if (pNVar10 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar10,pEVar9,(void *)0x0);
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    sVar3 = Enemy::get_EnemyID((Enemy *)pCVar13,(void *)0x0);
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = Enemy::GetTransform((Enemy *)pCVar13,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_48,pUVar15);
    if (__this->mCoopMantis == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    pEVar9 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    pos_02.y = (float)(int)extraout_var_03;
    pos_02.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    pos_02.x = extraout_s0_03;
  }
  else {
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    pEVar6 = Enemy::GetState((Enemy *)pCVar13,(void *)0x0);
    pvVar12 = (void *)(uint)*(byte *)(_DAT_00e64ff8 + 0xb2);
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
       (pvVar12 = *(void **)(_DAT_00e64ff8 + 0x60), pvVar12 == (void *)0x0)) {
      func_0x00ba83b8();
      pvVar12 = extraout_r1;
    }
    if (pEVar6 == *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 4)) {
      bVar2 = GoToTargetPoint(__this,pvVar12);
      __this-><NeedChangeToCoop>k__BackingField = false;
      pCVar13 = __this->mCoopMantis;
      if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 4);
      if (pCVar13 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pCVar13->klass + 0x11c))
                (pCVar13,uVar14,*(undefined4 *)((int)pCVar13->klass + 0x120));
      pCVar13 = __this->mCoopMantis;
      if (pCVar13 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      state = 0x47;
      pCVar13-><NeedChangeToCoop>k__BackingField = false;
    }
    else {
      pCVar13 = __this->mCoopMantis;
      if (pCVar13 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      pEVar6 = Enemy::GetState((Enemy *)pCVar13,(void *)0x0);
      pvVar12 = (void *)(uint)*(byte *)(_DAT_00e65068 + 0xb2);
      if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) &&
         (pvVar12 = *(void **)(_DAT_00e65068 + 0x60), pvVar12 == (void *)0x0)) {
        func_0x00ba83b8();
        pvVar12 = extraout_r1_00;
      }
      if (pEVar6 == *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 4)) {
        bVar2 = GoToTargetPoint(__this,pvVar12);
        __this-><NeedChangeToCoop>k__BackingField = false;
        pCVar13 = __this->mCoopMantis;
        pvVar12 = extraout_r1_06;
        if (pCVar13 == (CoopMantis *)0x0) {
          func_0x00bbf674();
          pvVar12 = extraout_r1_07;
        }
        state = GoToTargetPoint(pCVar13,pvVar12);
        pCVar13 = __this->mCoopMantis;
        if (pCVar13 == (CoopMantis *)0x0) {
          func_0x00bbf674();
        }
        pCVar13-><NeedChangeToCoop>k__BackingField = false;
      }
      else {
        pCVar13 = __this->mCoopMantis;
        if (pCVar13 == (CoopMantis *)0x0) {
          func_0x00bbf674();
        }
        pEVar6 = Enemy::GetState((Enemy *)pCVar13,(void *)0x0);
        pvVar12 = (void *)(uint)*(byte *)(_DAT_00e65060 + 0xb2);
        if (((*(byte *)(_DAT_00e65060 + 0xb2) & 1) != 0) &&
           (pvVar12 = *(void **)(_DAT_00e65060 + 0x60), pvVar12 == (void *)0x0)) {
          func_0x00ba83b8();
          pvVar12 = extraout_r1_01;
        }
        if (pEVar6 != *(EnemyState **)(*(int *)(_DAT_00e65060 + 0x50) + 0x14)) {
          return;
        }
        bVar2 = GoToTargetPoint(__this,pvVar12);
        __this-><NeedChangeToCoop>k__BackingField = false;
        pCVar13 = __this->mCoopMantis;
        if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        uVar14 = **(undefined4 **)(_DAT_00e65054 + 0x50);
        if (pCVar13 == (CoopMantis *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pCVar13->klass + 0x11c))
                  (pCVar13,uVar14,*(undefined4 *)((int)pCVar13->klass + 0x120));
        pCVar13 = __this->mCoopMantis;
        if (pCVar13 == (CoopMantis *)0x0) {
          func_0x00bbf674();
        }
        pCVar13-><NeedChangeToCoop>k__BackingField = false;
        pCVar13 = __this->mCoopMantis;
        if (pCVar13 == (CoopMantis *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pCVar13->klass + 0x294))
                  (pCVar13,*(undefined4 *)((int)pCVar13->klass + 0x298));
        state = 0x46;
      }
    }
    if (state == 0 || bVar2 == 0) {
      return;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (pGVar5 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsMultiPlayer(pGVar5,(void *)0x0);
    if (!bVar1) {
      return;
    }
    sVar3 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
    pUVar15 = __this->enemyTransform;
    if (pUVar15 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_3c,pUVar15);
    pEVar9 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    pos.x = extraout_s0;
    EnemyStateRequest::_ctor(pEVar9,sVar3,bVar2,pos,(byte)UStack_3c.klass,UStack_3c.monitor);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar10 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
    if (pNVar10 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar10,pEVar9,(void *)0x0);
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    sVar3 = Enemy::get_EnemyID((Enemy *)pCVar13,(void *)0x0);
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = Enemy::GetTransform((Enemy *)pCVar13,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_48,pUVar15);
    if (__this->mCoopMantis == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    pEVar9 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    pos_02.y = (float)(int)extraout_var_00;
    pos_02.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    pos_02.x = extraout_s0_00;
  }
  EnemyStateRequest::_ctor(pEVar9,sVar3,state,pos_02,(byte)UStack_48.klass,UStack_48.monitor);
LAB_00275ce8:
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pNVar10 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
  if (pNVar10 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(pNVar10,pEVar9,(void *)0x0);
  return;
}
