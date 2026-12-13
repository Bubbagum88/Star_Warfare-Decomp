// FlyIdleState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyIdleState__NextState (FlyIdleState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x241990

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyIdleState::NextState
               (FlyIdleState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  Lobby *__this_00;
  Enemy *__this_01;
  GameApp *pGVar5;
  GameMode *pGVar6;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float fVar7;
  void *targetID;
  Request *__this_02;
  NetworkManager *__this_03;
  float extraout_r0_03;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar8;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_04;
  void *extraout_r2_02;
  void *extraout_r2_03;
  Player *__this_04;
  UnityEngine_Transform *method_05;
  UnityEngine_Transform UStack_44;
  
  if (cRam00e7266c == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1233);
    cRam00e7266c = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
    iVar2 = iRam00000074;
    func_0x00bbf674();
    if (0 < iVar2) {
      return;
    }
LAB_00251c2c:
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
                    /* WARNING: Could not recover jumptable at 0x00251c98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if (enemy->hp < 1) goto LAB_00251c2c;
  if ((uint)*(byte *)((int)enemy->klass + 0xac) < (uint)*(byte *)(_DAT_00e65268 + 0xac)) {
    return;
  }
  if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 + -4)
      != _DAT_00e65268) {
    enemy = (Enemy *)0x0;
  }
  if ((Dragon *)enemy == (Dragon *)0x0) {
    return;
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    deltaTime = (float)func_0x00ba83b8();
  }
  (**(code **)((int)((Dragon *)enemy)->klass + 0xe4))
            (deltaTime,enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x8c),2,
             *(undefined4 *)((int)((Dragon *)enemy)->klass + 0xe8));
  Dragon::FlyUp((Dragon *)enemy,(void *)0x0);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  __this_01 = (Enemy *)(uint)bVar3;
  pvVar8 = extraout_r1;
  if (__this_01 == (Enemy *)0x0) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0);
    if (pGVar6 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = GameMode::IsSingle(pGVar6,(void *)0x0);
    __this_01 = (Enemy *)0x1;
    pvVar8 = extraout_r1_00;
    if (!bVar3) goto LAB_00251e90;
  }
  bVar3 = Enemy::isAllPlayerDead(__this_01,pvVar8);
  if (bVar3) goto LAB_00251e90;
  __this_04 = ((Dragon *)enemy)->targetPlayer;
  if (__this_04 == (Player *)0x0) {
    func_0x00bbf674();
  }
  Player::GetUserID(__this_04,(void *)0x0);
  Dragon::GetFlyTimeDuration((Dragon *)enemy,(void *)0x0);
  Dragon::get_MaxFlyTime((Dragon *)enemy,(void *)0x0);
  if (extraout_r0_00 <= extraout_r0) {
    if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)((Dragon *)enemy)->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x20),
               *(undefined4 *)((int)((Dragon *)enemy)->klass + 0x120));
    (**(code **)((int)((Dragon *)enemy)->klass + 0x24c))
              (enemy,1,*(undefined4 *)((int)((Dragon *)enemy)->klass + 0x250));
    targetID = (void *)Enemy::GetNearestPlayer(enemy,method_01);
    bVar4 = 0x34;
    pvVar8 = extraout_r2_00;
    goto LAB_00251d14;
  }
  Dragon::GetFlyIdleDuration((Dragon *)enemy,(void *)0x0);
  Dragon::get_MaxFlyIdleTime((Dragon *)enemy,(void *)0x0);
  if (extraout_r0_01 <= extraout_r0_02) goto LAB_00251e90;
  fVar7 = (float)(**(code **)((int)((Dragon *)enemy)->klass + 0x18c))
                           (enemy,*(undefined4 *)((int)((Dragon *)enemy)->klass + 400));
  if (((Dragon *)enemy)->attackRange <= fVar7) {
    Dragon::get_StartRushDistance((Dragon *)enemy,(void *)0x0);
    if (extraout_r0_03 <= fVar7) {
      if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)((Dragon *)enemy)->klass + 0x11c))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x10),
                 *(undefined4 *)((int)((Dragon *)enemy)->klass + 0x120));
      targetID = (void *)Enemy::GetFarthestPlayer(enemy,method_03);
      Enemy::ChangeTargetPlayer(enemy,(int)targetID,method_04);
      Dragon::OnDive((Dragon *)enemy,(void *)0x0);
      bVar4 = 0x31;
      pvVar8 = extraout_r2_02;
    }
    else {
      bVar4 = Dragon::ChangeStateInFlyFar((Dragon *)enemy,(void *)0x0);
      if (bVar4 != 0x2f) {
        targetID = (void *)Enemy::GetRandomPlayer(enemy,method_02);
        pvVar8 = extraout_r2_03;
        goto LAB_00251f70;
      }
      targetID = (void *)Enemy::GetNearestPlayer(enemy,method_02);
      bVar4 = 0x2f;
      pvVar8 = extraout_r2_01;
    }
  }
  else {
    bVar4 = Dragon::ChangeStateInFlyNear((Dragon *)enemy,(void *)0x0);
    targetID = (void *)Enemy::GetNearestPlayer(enemy,method_00);
    pvVar8 = extraout_r2;
LAB_00251f70:
    if (bVar4 == 0) goto LAB_00251e90;
  }
LAB_00251d14:
  Enemy::ChangeTargetPlayer(enemy,(int)targetID,pvVar8);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0);
  if (pGVar6 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
  if (bVar3) {
    method_05 = ((Dragon *)enemy)->enemyTransform;
    sVar1 = ((Dragon *)enemy)-><EnemyID>k__BackingField;
    if (method_05 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_44,method_05);
    __this_02 = (Request *)func_0x00bcd2dc(_DAT_00e65064);
    Request::_ctor(__this_02,(void *)0x0);
    *(short *)&__this_02[1].klass = sVar1;
    *(byte *)((int)&__this_02[1].klass + 2) = bVar4;
    *(short *)&__this_02[1].monitor = (short)(int)((float)UStack_44.klass * 10.0);
    *(short *)((int)&__this_02[1].monitor + 2) = (short)(int)((float)UStack_44.monitor * 10.0);
    *(short *)&__this_02[2].klass = (short)(int)((float)UStack_44.m_CachedPtr * 10.0);
    __this_02[3].klass = targetID;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
    if (__this_03 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
  }
LAB_00251e90:
  (**(code **)((int)((Dragon *)enemy)->klass + 0x174))
            (enemy,*(undefined4 *)((int)((Dragon *)enemy)->klass + 0x178));
  return;
}
