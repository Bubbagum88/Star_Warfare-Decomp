// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__OnIdle (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x264340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::OnIdle(CoopMantis *__this,void *method)

{
  bool bVar1;
  byte bVar2;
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
  float extraout_r0_03;
  int targetID;
  EnemyStateRequest *pEVar8;
  NetworkManager *pNVar9;
  int iVar10;
  int iVar11;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar12;
  void *extraout_r1_01;
  void *extraout_r1_02;
  CoopMantis *pCVar13;
  undefined4 uVar14;
  UnityEngine_Transform *pUVar15;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 pos_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 pos_02;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_34;
  
  if (cRam00e72723 == '\0') {
    func_0x00b9583c(0xa93);
    cRam00e72723 = '\x01';
  }
  if (__this-><NeedRageForCoopDead>k__BackingField != false) {
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x38),
               *(undefined4 *)((int)__this->klass + 0x120));
                    /* WARNING: Could not recover jumptable at 0x002743fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)__this->klass + 0x264))(__this,*(undefined4 *)((int)__this->klass + 0x268));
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
      __this_01 = Enemy::GetTargetPlayer((Enemy *)__this,(void *)0x0);
      if (__this_01 == (Player *)0x0) {
        func_0x00bbf674();
      }
      Player::GetUserID(__this_01,(void *)0x0);
      Mantis::GetLandingTimeDuration((Mantis *)__this,(void *)0x0);
      Mantis::get_MaxGroundTime((Mantis *)__this,(void *)0x0);
      if (extraout_r0_00 <= extraout_r0) {
        if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
LAB_002749e8:
        (**(code **)((int)__this->klass + 0x11c))
                  (__this,**(undefined4 **)(_DAT_00e65068 + 0x50),
                   *(undefined4 *)((int)__this->klass + 0x120));
        targetID = Enemy::GetFarthestPlayer((Enemy *)__this,(void *)0x0);
        bVar2 = 0xd;
      }
      else {
        Mantis::GetGroundIdleDuration((Mantis *)__this,(void *)0x0);
        Mantis::get_MaxGroundIdleTime((Mantis *)__this,(void *)0x0);
        if (extraout_r0_01 <= extraout_r0_02) {
          return;
        }
        fVar7 = (float)(**(code **)((int)__this->klass + 0x18c))
                                 (__this,*(undefined4 *)((int)__this->klass + 400));
        Enemy::get_AttackRange((Enemy *)__this,(void *)0x0);
        if (extraout_r0_03 <= fVar7) {
          if (__this->startDiveDistance <= fVar7) {
            if (__this-><CanDive>k__BackingField != false) {
              if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              goto LAB_002749e8;
            }
            if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
          }
          else if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
                  (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this->klass + 0x11c))
                    (__this,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 8),
                     *(undefined4 *)((int)__this->klass + 0x120));
          EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this,(void *)0x0);
          targetID = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
          bVar2 = 10;
        }
        else {
          targetID = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
          Enemy::ChangeTargetPlayer((Enemy *)__this,targetID,(void *)0x0);
          fVar7 = (float)(**(code **)((int)__this->klass + 0x194))
                                   (__this,*(undefined4 *)((int)__this->klass + 0x198));
          if (__this->groupAttackDistance <= fVar7) {
            iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
            iVar11 = Mantis::get_Probability4((Mantis *)__this,(void *)0x0);
            if (iVar10 < iVar11) {
              if (((*(ushort *)(_DAT_00e65068 + 0xb1) & 0x100) != 0) &&
                 (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              (**(code **)((int)__this->klass + 0x11c))
                        (__this,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x30),
                         *(undefined4 *)((int)__this->klass + 0x120));
              bVar2 = 0xb;
              goto LAB_00274a18;
            }
            if (((*(ushort *)(_DAT_00e65068 + 0xb1) & 0x100) != 0) &&
               (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
          }
          else if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) &&
                  (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this->klass + 0x11c))
                    (__this,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x2c),
                     *(undefined4 *)((int)__this->klass + 0x120));
          bVar2 = 0xc;
        }
      }
LAB_00274a18:
      Enemy::ChangeTargetPlayer((Enemy *)__this,targetID,(void *)0x0);
      (**(code **)((int)__this->klass + 0x174))(__this,*(undefined4 *)((int)__this->klass + 0x178));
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
      UnityEngine.Transform::get_position(&UStack_34,pUVar15);
      pEVar8 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
      pos.y = (float)(int)extraout_var;
      pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pos.x = extraout_s0;
      EnemyStateRequest::_ctor(pEVar8,sVar3,bVar2,pos,(int)UStack_34.klass,UStack_34.monitor);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      goto LAB_00274e94;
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
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pEVar6 == *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 4)) {
      if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this->klass + 0x11c))
                (__this,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 4),
                 *(undefined4 *)((int)__this->klass + 0x120));
      __this-><NeedChangeToCoop>k__BackingField = false;
      pCVar13 = __this->mCoopMantis;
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
      bVar2 = 0x47;
      pCVar13-><NeedChangeToCoop>k__BackingField = false;
    }
    else {
      pCVar13 = __this->mCoopMantis;
      if (pCVar13 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      pEVar6 = Enemy::GetState((Enemy *)pCVar13,(void *)0x0);
      if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pEVar6 != *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 4)) {
        return;
      }
      if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this->klass + 0x11c))
                (__this,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 4),
                 *(undefined4 *)((int)__this->klass + 0x120));
      __this-><NeedChangeToCoop>k__BackingField = false;
      pCVar13 = __this->mCoopMantis;
      pvVar12 = extraout_r1;
      if (pCVar13 == (CoopMantis *)0x0) {
        func_0x00bbf674();
        pvVar12 = extraout_r1_00;
      }
      bVar2 = GoToTargetPoint(pCVar13,pvVar12);
      pCVar13 = __this->mCoopMantis;
      if (pCVar13 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      pCVar13-><NeedChangeToCoop>k__BackingField = false;
      if (bVar2 == 0) {
        return;
      }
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
    UnityEngine.Transform::get_position(&UStack_34,pUVar15);
    pEVar8 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    pos_02.y = (float)(int)extraout_var_02;
    pos_02.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    pos_02.x = extraout_s0_02;
    EnemyStateRequest::_ctor(pEVar8,sVar3,0x47,pos_02,(byte)UStack_34.klass,UStack_34.monitor);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar9 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
    if (pNVar9 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar9,pEVar8,(void *)0x0);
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
    UnityEngine.Transform::get_position(&UStack_40,pUVar15);
    if (__this->mCoopMantis == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
  }
  else {
    if (__this->mCoopMantis == (CoopMantis *)0x0) {
      return;
    }
    pEVar6 = Enemy::GetState((Enemy *)__this->mCoopMantis,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pEVar6 == *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 4)) {
      if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this->klass + 0x11c))
                (__this,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 4),
                 *(undefined4 *)((int)__this->klass + 0x120));
      __this-><NeedChangeToCoop>k__BackingField = false;
      pCVar13 = __this->mCoopMantis;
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
      bVar2 = 0x47;
      pCVar13-><NeedChangeToCoop>k__BackingField = false;
    }
    else {
      pCVar13 = __this->mCoopMantis;
      if (pCVar13 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      pEVar6 = Enemy::GetState((Enemy *)pCVar13,(void *)0x0);
      if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pEVar6 == *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 4)) {
        if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this->klass + 0x11c))
                  (__this,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 4),
                   *(undefined4 *)((int)__this->klass + 0x120));
        __this-><NeedChangeToCoop>k__BackingField = false;
        pCVar13 = __this->mCoopMantis;
        pvVar12 = extraout_r1_01;
        if (pCVar13 == (CoopMantis *)0x0) {
          func_0x00bbf674();
          pvVar12 = extraout_r1_02;
        }
        bVar2 = GoToTargetPoint(pCVar13,pvVar12);
        pCVar13 = __this->mCoopMantis;
        if (pCVar13 == (CoopMantis *)0x0) {
          func_0x00bbf674();
        }
        pCVar13-><NeedChangeToCoop>k__BackingField = false;
        if (bVar2 == 0) {
          return;
        }
      }
      else {
        pCVar13 = __this->mCoopMantis;
        if (pCVar13 == (CoopMantis *)0x0) {
          func_0x00bbf674();
        }
        pEVar6 = Enemy::GetState((Enemy *)pCVar13,(void *)0x0);
        if (((*(byte *)(_DAT_00e65060 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65060 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (pEVar6 != *(EnemyState **)(*(int *)(_DAT_00e65060 + 0x50) + 0x14)) {
          return;
        }
        if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this->klass + 0x11c))
                  (__this,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 4),
                   *(undefined4 *)((int)__this->klass + 0x120));
        __this-><NeedChangeToCoop>k__BackingField = false;
        pCVar13 = __this->mCoopMantis;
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
        bVar2 = 0x46;
      }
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
    UnityEngine.Transform::get_position(&UStack_34,pUVar15);
    pEVar8 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    pos_00.y = (float)(int)extraout_var_00;
    pos_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    pos_00.x = extraout_s0_00;
    EnemyStateRequest::_ctor(pEVar8,sVar3,0x47,pos_00,(byte)UStack_34.klass,UStack_34.monitor);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar9 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
    if (pNVar9 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar9,pEVar8,(void *)0x0);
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
    UnityEngine.Transform::get_position(&UStack_40,pUVar15);
    if (__this->mCoopMantis == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
  }
  pEVar8 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
  pos_01.y = (float)(int)extraout_var_01;
  pos_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  pos_01.x = extraout_s0_01;
  EnemyStateRequest::_ctor(pEVar8,sVar3,bVar2,pos_01,(byte)UStack_40.klass,UStack_40.monitor);
LAB_00274e94:
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pNVar9 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
  if (pNVar9 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(pNVar9,pEVar8,(void *)0x0);
  return;
}
