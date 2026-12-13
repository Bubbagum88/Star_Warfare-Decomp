// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__OnIdle (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35ff48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::OnIdle(Dragon *__this,void *method)

{
  bool bVar1;
  short enemyID;
  Lobby *__this_00;
  GameApp *pGVar2;
  GameMode *pGVar3;
  Player *__this_01;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  int iVar4;
  float extraout_r0_04;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_02;
  NetworkManager *__this_03;
  int iVar5;
  int iVar6;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  byte state;
  float fVar7;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  UnityEngine_Transform UStack_34;
  
  if (cRam00e72b2d == '\0') {
    func_0x00b9583c(0xe27);
    cRam00e72b2d = '\x01';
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
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (pGVar3 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsSingle(pGVar3,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  __this_01 = Enemy::GetTargetPlayer((Enemy *)__this,(void *)0x0);
  if (__this_01 == (Player *)0x0) {
    func_0x00bbf674();
  }
  Player::GetUserID(__this_01,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar7 = __this->lastLandingTime;
  get_MaxGroundTime(__this,method_01);
  if (extraout_r0_00 <= extraout_r0 - fVar7) {
    if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,**(undefined4 **)(_DAT_00e65268 + 0x50),
               *(undefined4 *)((int)__this->klass + 0x120));
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastFlyTime = extraout_r0_04;
    (**(code **)((int)__this->klass + 0x24c))(__this,0,*(undefined4 *)((int)__this->klass + 0x250));
    iVar4 = Enemy::GetFarthestPlayer((Enemy *)__this,(void *)0x0);
    state = 0x2d;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    fVar7 = __this->lastGroundIdleTime;
    get_MaxGroundIdleTime(__this,method_02);
    if (extraout_r0_01 - fVar7 <= extraout_r0_02) {
      return;
    }
    fVar7 = (float)(**(code **)((int)__this->klass + 0x18c))
                             (__this,*(undefined4 *)((int)__this->klass + 400));
    Enemy::get_AttackRange((Enemy *)__this,(void *)0x0);
    if (extraout_r0_03 <= fVar7) {
      if (__this->startRushDistance <= fVar7) {
        if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this->klass + 0x11c))
                  (__this,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 4),
                   *(undefined4 *)((int)__this->klass + 0x120));
        iVar4 = Enemy::GetFarthestPlayer((Enemy *)__this,(void *)0x0);
        (**(code **)((int)__this->klass + 0x24c))
                  (__this,0,*(undefined4 *)((int)__this->klass + 0x250));
        state = 0x32;
      }
      else {
        iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar5 = get_Probability2(__this,method_03);
        if (iVar4 < iVar5) {
          if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this->klass + 0x11c))
                    (__this,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 8),
                     *(undefined4 *)((int)__this->klass + 0x120));
          EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this,(void *)0x0);
          iVar4 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
          state = 0x2e;
        }
        else {
          iVar5 = get_Probability3(__this,method_04);
          if (iVar4 < iVar5) {
            bVar1 = IsEasyToCollideWall(__this,method_08);
            if (bVar1) {
              return;
            }
            if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            (**(code **)((int)__this->klass + 0x11c))
                      (__this,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x1c),
                       *(undefined4 *)((int)__this->klass + 0x120));
            iVar4 = Enemy::GetRandomPlayer((Enemy *)__this,(void *)0x0);
            Enemy::ChangeTargetPlayer((Enemy *)__this,iVar4,(void *)0x0);
            StartPu(__this,method_09);
            state = 0x35;
          }
          else {
            iVar5 = get_Probability4(__this,method_08);
            if (iVar4 < iVar5) {
              if (((*(ushort *)(_DAT_00e65268 + 0xb1) & 0x100) != 0) &&
                 (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              (**(code **)((int)__this->klass + 0x11c))
                        (__this,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x28),
                         *(undefined4 *)((int)__this->klass + 0x120));
              iVar4 = Enemy::GetRandomPlayer((Enemy *)__this,(void *)0x0);
              state = 0x36;
            }
            else {
              if (((*(ushort *)(_DAT_00e65268 + 0xb1) & 0x100) != 0) &&
                 (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              (**(code **)((int)__this->klass + 0x11c))
                        (__this,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x24),
                         *(undefined4 *)((int)__this->klass + 0x120));
              iVar4 = Enemy::GetRandomPlayer((Enemy *)__this,(void *)0x0);
              StartShot(__this,method_10);
              state = 0x33;
            }
          }
        }
      }
    }
    else {
      iVar4 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
      Enemy::ChangeTargetPlayer((Enemy *)__this,iVar4,(void *)0x0);
      fVar7 = (float)(**(code **)((int)__this->klass + 0x194))
                               (__this,*(undefined4 *)((int)__this->klass + 0x198));
      if (__this->groupAttackDistance <= fVar7) {
        iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar6 = get_Probability5(__this,method_05);
        if (iVar5 < iVar6) {
          bVar1 = IsEasyToCollideWall(__this,method_06);
          if (bVar1) {
            return;
          }
          if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this->klass + 0x11c))
                    (__this,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x38),
                     *(undefined4 *)((int)__this->klass + 0x120));
          StartNormalAttack(__this,method_07);
          state = 0x38;
          goto LAB_0037021c;
        }
        if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
      }
      else if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)
              ) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this->klass + 0x11c))
                (__this,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x28),
                 *(undefined4 *)((int)__this->klass + 0x120));
      state = 0x36;
    }
  }
LAB_0037021c:
  Enemy::ChangeTargetPlayer((Enemy *)__this,iVar4,(void *)0x0);
  (**(code **)((int)__this->klass + 0x174))(__this,*(undefined4 *)((int)__this->klass + 0x178));
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (pGVar3 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(pGVar3,(void *)0x0);
  if (bVar1) {
    enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
    method_00 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_34,method_00);
    __this_02 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    pos.x = extraout_s0;
    EnemyStateRequest::_ctor(__this_02,enemyID,state,pos,(int)UStack_34.klass,UStack_34.monitor);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
    if (__this_03 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
  }
  return;
}
