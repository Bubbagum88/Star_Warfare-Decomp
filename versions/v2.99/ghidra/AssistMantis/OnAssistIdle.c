// AssistMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantis__OnAssistIdle (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f2524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::OnAssistIdle(AssistMantis *__this,void *method)

{
  bool bVar1;
  short enemyID;
  Lobby *__this_00;
  GameApp *pGVar2;
  GameMode *pGVar3;
  Player *__this_01;
  float extraout_r0;
  float extraout_r0_00;
  float fVar4;
  int targetID;
  int iVar5;
  EnemyStateRequest *__this_02;
  NetworkManager *__this_03;
  void *method_00;
  void *method_01;
  UnityEngine_Transform *method_02;
  byte state;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  UnityEngine_Transform UStack_34;
  
  if (cRam00e72d07 == '\0') {
    func_0x00b9583c(0x59a);
    cRam00e72d07 = '\x01';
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
  bVar1 = Enemy::isAllPlayerDead((Enemy *)__this,(void *)0x0);
  if ((!bVar1) &&
     (bVar1 = CoopMantis::get_NeedChangeToCoop((CoopMantis *)__this,(void *)0x0), !bVar1)) {
    __this_01 = Enemy::GetTargetPlayer((Enemy *)__this,(void *)0x0);
    if (__this_01 == (Player *)0x0) {
      func_0x00bbf674();
    }
    Player::GetUserID(__this_01,(void *)0x0);
    Mantis::GetGroundIdleDuration((Mantis *)__this,(void *)0x0);
    Mantis::get_MaxGroundIdleTime((Mantis *)__this,(void *)0x0);
    if (extraout_r0_00 < extraout_r0) {
      fVar4 = (float)(**(code **)((int)__this->klass + 0x18c))
                               (__this,*(undefined4 *)((int)__this->klass + 400));
      if (__this->mAssistBoomerangDistance <= fVar4) {
        if (((*(byte *)(_DAT_00e65060 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65060 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this->klass + 0x11c))
                  (__this,*(undefined4 *)(*(int *)(_DAT_00e65060 + 0x50) + 0x20),
                   *(undefined4 *)((int)__this->klass + 0x120));
        StartBoomerang(__this,method_01);
        targetID = Enemy::GetFarthestPlayer((Enemy *)__this,(void *)0x0);
        state = 0x3e;
      }
      else {
        targetID = Enemy::GetRandomPlayer((Enemy *)__this,(void *)0x0);
        iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        if (iVar5 < __this->mAssistProbability1) {
          if (((*(ushort *)(_DAT_00e65060 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e65060 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this->klass + 0x11c))
                    (__this,*(undefined4 *)(*(int *)(_DAT_00e65060 + 0x50) + 0x18),
                     *(undefined4 *)((int)__this->klass + 0x120));
          StartShot(__this,method_00);
          state = 0x3d;
        }
        else {
          if (((*(ushort *)(_DAT_00e65060 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e65060 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this->klass + 0x11c))
                    (__this,*(undefined4 *)(*(int *)(_DAT_00e65060 + 0x50) + 0x1c),
                     *(undefined4 *)((int)__this->klass + 0x120));
          Mantis::LaserFireStart((Mantis *)__this,(void *)0x0);
          state = 0x3f;
        }
      }
      Enemy::ChangeTargetPlayer((Enemy *)__this,targetID,(void *)0x0);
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
        method_02 = __this->enemyTransform;
        if (method_02 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_34,method_02);
        __this_02 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
        pos.y = (float)(int)extraout_var;
        pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        pos.x = extraout_s0;
        EnemyStateRequest::_ctor(__this_02,enemyID,state,pos,(int)UStack_34.klass,UStack_34.monitor)
        ;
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
    }
  }
  return;
}
