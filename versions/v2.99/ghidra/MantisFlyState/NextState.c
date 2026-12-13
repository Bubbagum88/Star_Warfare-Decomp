// MantisFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisFlyState__NextState (MantisFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x29525c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyState::NextState
               (MantisFlyState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  byte state;
  short enemyID;
  int iVar2;
  float extraout_r0;
  float extraout_r0_00;
  Lobby *__this_00;
  GameApp *pGVar3;
  GameMode *pGVar4;
  float extraout_r0_01;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  void *method_01;
  undefined4 uVar5;
  void *method_02;
  undefined4 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  Mantis *__this_03;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  UnityEngine_Transform UStack_34;
  
  if (cRam00e727ba == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1a4e);
    cRam00e727ba = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    iVar2 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (0 < iVar2) {
      return;
    }
  }
  else {
    iVar2 = Enemy::get_HP(enemy,(void *)0x0);
    if (0 < iVar2) {
      Enemy::GetTransform(enemy,(void *)0x0);
      if ((uint)*(byte *)((int)enemy->klass + 0xac) < (uint)*(byte *)(_DAT_00e65068 + 0xac)) {
        return;
      }
      __this_03 = (Mantis *)0x0;
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4 +
                  -4) == _DAT_00e65068) {
        __this_03 = (Mantis *)enemy;
      }
      if (__this_03 == (Mantis *)0x0) {
        return;
      }
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this_03->klass + 0xe4))
                (__this_03,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x90),2,
                 *(undefined4 *)((int)__this_03->klass + 0xe8));
      Mantis::Fly(__this_03,method_01);
      EnemyBoss::GetCatchingration((EnemyBoss *)__this_03,(void *)0x0);
      EnemyBoss::get_MaxCatchingTime((EnemyBoss *)__this_03,(void *)0x0);
      if (extraout_r0 <= extraout_r0_00) {
        if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 == (Lobby *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
        if (!bVar1) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar3 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
          if (pGVar4 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = GameMode::IsSingle(pGVar4,(void *)0x0);
          if (!bVar1) {
            return;
          }
        }
        Enemy::GetHorizontalSqrDistanceFromTarget((Enemy *)__this_03,(void *)0x0);
        if (__this_03->flyAttackRange * __this_03->flyAttackRange <= extraout_r0_01) {
          return;
        }
        state = Mantis::ChangeStateInFlyNear(__this_03,method_02);
        iVar2 = Enemy::GetNearestPlayer((Enemy *)__this_03,(void *)0x0);
        Enemy::ChangeTargetPlayer((Enemy *)__this_03,iVar2,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
        if (pGVar4 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
        if (!bVar1) {
          return;
        }
        enemyID = Enemy::get_EnemyID(enemy,(void *)0x0);
        method_00 = Enemy::GetTransform(enemy,(void *)0x0);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_34,method_00);
        __this_01 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
        pos.y = (float)(int)extraout_var;
        pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        pos.x = extraout_s0;
        EnemyStateRequest::_ctor(__this_01,enemyID,state,pos,(int)UStack_34.klass,UStack_34.monitor)
        ;
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_02 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
        if (__this_02 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
        return;
      }
      if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UNRECOVERED_JUMPTABLE = *(code **)((int)__this_03->klass + 0x11c);
      uVar6 = *(undefined4 *)((int)__this_03->klass + 0x120);
      uVar5 = *(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 4);
      enemy = (Enemy *)__this_03;
      goto LAB_002a5478;
    }
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x11c);
  uVar6 = *(undefined4 *)((int)enemy->klass + 0x120);
  uVar5 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
LAB_002a5478:
                    /* WARNING: Could not recover jumptable at 0x002a5484. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(enemy,uVar5,uVar6);
  return;
}
