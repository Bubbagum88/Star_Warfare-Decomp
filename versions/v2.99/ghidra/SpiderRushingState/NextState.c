// SpiderRushingState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpiderRushingState__NextState (SpiderRushingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x105ae4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderRushingState::NextState
               (SpiderRushingState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  short enemyID;
  int iVar2;
  int iVar3;
  Lobby *__this_00;
  GameApp *pGVar4;
  GameMode *pGVar5;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e62f08 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x26a7);
    cRam00e62f08 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
  }
  iVar2 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar2 < 1) {
    if (enemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
                    /* WARNING: Could not recover jumptable at 0x00115f60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if (enemy == (Enemy *)0x0) {
    return;
  }
  if ((uint)*(byte *)((int)enemy->klass + 0xac) < (uint)*(byte *)(_DAT_00e65378 + 0xac)) {
    return;
  }
  if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65378 + 0xac) * 4 + -4)
      != _DAT_00e65378) {
    enemy = (Enemy *)0x0;
  }
  if ((Spider *)enemy == (Spider *)0x0) {
    return;
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)((Spider *)enemy)->klass + 0xec))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xd0),2,0x40000000,
             *(undefined4 *)((int)((Spider *)enemy)->klass + 0xf0));
  Spider::Rush((Spider *)enemy,(void *)0x0);
  bVar1 = Spider::CloseToRushTarget((Spider *)enemy,(void *)0x0);
  if (!bVar1) {
    return;
  }
  EnemyBoss::IncreaseAttackCount((EnemyBoss *)enemy,(void *)0x0);
  iVar2 = EnemyBoss::GetAttackCount((EnemyBoss *)enemy,(void *)0x0);
  iVar3 = Spider::get_MaxRushTimes((Spider *)enemy,(void *)0x0);
  if (iVar2 < iVar3) {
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
        if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)((Spider *)enemy)->klass + 0x11c))
                  (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                   *(undefined4 *)((int)((Spider *)enemy)->klass + 0x120));
        goto LAB_00116020;
      }
    }
    if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)((Spider *)enemy)->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e65378 + 0x50) + 0x28),
               *(undefined4 *)((int)((Spider *)enemy)->klass + 0x120));
    iVar2 = Enemy::GetFarthestPlayer(enemy,(void *)0x0);
    Enemy::ChangeTargetPlayer(enemy,iVar2,(void *)0x0);
    Spider::StartRush((Spider *)enemy,(void *)0x0);
    (**(code **)((int)((Spider *)enemy)->klass + 0x174))
              (enemy,*(undefined4 *)((int)((Spider *)enemy)->klass + 0x178));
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
    if (bVar1) {
      enemyID = Enemy::get_EnemyID(enemy,(void *)0x0);
      method_00 = Enemy::GetTransform(enemy,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_2c,method_00);
      __this_01 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
      pos.y = (float)(int)extraout_var;
      pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pos.x = extraout_s0;
      EnemyStateRequest::_ctor(__this_01,enemyID,0x22,pos,(int)UStack_2c.klass,UStack_2c.monitor);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
      if (__this_02 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
    }
  }
  else {
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)((Spider *)enemy)->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
               *(undefined4 *)((int)((Spider *)enemy)->klass + 0x120));
    Spider::SetIdleTimeNow((Spider *)enemy,(void *)0x0);
    EnemyBoss::ResetAttackCount((EnemyBoss *)enemy,(void *)0x0);
  }
LAB_00116020:
  (**(code **)((int)((Spider *)enemy)->klass + 0x23c))
            (enemy,0,*(undefined4 *)((int)((Spider *)enemy)->klass + 0x240));
  return;
}
