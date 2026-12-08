// FlyIdleState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FlyIdleState___ctor (FlyIdleState_o* __this, const MethodInfo* method);
// RVA 0x13a3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyIdleState::_ctor(FlyIdleState *__this,void *method)

{
  return;
}



// void FlyIdleState__NextState (FlyIdleState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13a3b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyIdleState::NextState
               (FlyIdleState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte state;
  short enemyID;
  undefined4 uVar4;
  int iVar5;
  Lobby *__this_00;
  GameApp *pGVar6;
  GameMode *pGVar7;
  Player *__this_01;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float fVar8;
  float extraout_r0_03;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_02;
  NetworkManager *__this_03;
  float extraout_r0_04;
  uint uVar9;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  if (cRam0141d4c4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
    cRam0141d4c4 = '\x01';
  }
  if (enemy == (Enemy *)0x0) goto LAB_0013e846;
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar5 < 1) {
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1f,enemy);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
    return;
  }
  Enemy::GetTransform(enemy,(void *)0x0);
  puVar2 = PTR_DAT_0127d6f4;
  puVar1 = PTR_DAT_0127c980;
  uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
  if (*(byte *)((int)enemy->klass + 0xa8) < uVar9) {
    return;
  }
  if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar9 * 4 + -4) != *(int *)PTR_DAT_0127d6f4) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x8c);
  func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,6,enemy);
  (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar4,2);
  Dragon::FlyUp((Dragon *)enemy,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) goto LAB_0013e846;
  bVar3 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
    goto LAB_0013e846;
    bVar3 = GameMode::IsSingle(pGVar7,(void *)0x0);
    if (!bVar3) goto LAB_0013e790;
  }
  bVar3 = Enemy::isAllPlayerDead(enemy,(void *)0x0);
  if (bVar3) goto LAB_0013e790;
  __this_01 = Enemy::GetTargetPlayer(enemy,(void *)0x0);
  if (__this_01 == (Player *)0x0) goto LAB_0013e846;
  Player::GetUserID(__this_01,(void *)0x0);
  Dragon::GetFlyTimeDuration((Dragon *)enemy,(void *)0x0);
  Dragon::get_MaxFlyTime((Dragon *)enemy,(void *)0x0);
  if (extraout_r0_00 <= extraout_r0) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x33,enemy);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,1);
    iVar5 = Enemy::GetNearestPlayer(enemy,(void *)0x0);
    state = 0x34;
    goto LAB_0013e6be;
  }
  Dragon::GetFlyIdleDuration((Dragon *)enemy,(void *)0x0);
  Dragon::get_MaxFlyIdleTime((Dragon *)enemy,(void *)0x0);
  if (extraout_r0_01 <= extraout_r0_02) goto LAB_0013e790;
  func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1b,enemy);
  fVar8 = (float)(*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
  Enemy::get_AttackRange(enemy,(void *)0x0);
  if (extraout_r0_03 <= fVar8) {
    Dragon::get_StartRushDistance((Dragon *)enemy,(void *)0x0);
    if (extraout_r0_04 <= fVar8) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x10);
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
      (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
      iVar5 = Enemy::GetFarthestPlayer(enemy,(void *)0x0);
      Enemy::ChangeTargetPlayer(enemy,iVar5,(void *)0x0);
      Dragon::OnDive((Dragon *)enemy,(void *)0x0);
      state = 0x31;
    }
    else {
      state = Dragon::ChangeStateInFlyFar((Dragon *)enemy,(void *)0x0);
      if (state != 0x2f) {
        iVar5 = Enemy::GetRandomPlayer(enemy,(void *)0x0);
        goto LAB_0013e83a;
      }
      iVar5 = Enemy::GetNearestPlayer(enemy,(void *)0x0);
      state = 0x2f;
    }
  }
  else {
    state = Dragon::ChangeStateInFlyNear((Dragon *)enemy,(void *)0x0);
    iVar5 = Enemy::GetNearestPlayer(enemy,(void *)0x0);
LAB_0013e83a:
    if (state == 0) goto LAB_0013e790;
  }
LAB_0013e6be:
  Enemy::ChangeTargetPlayer(enemy,iVar5,(void *)0x0);
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 != (GameApp *)0x0) &&
     (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
    bVar3 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
    if (!bVar3) {
LAB_0013e790:
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x18,enemy);
      (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
      return;
    }
    enemyID = Enemy::get_EnemyID(enemy,(void *)0x0);
    method_00 = Enemy::GetTransform(enemy,(void *)0x0);
    if (method_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_3c,method_00);
      __this_02 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      pos.y = (float)(int)extraout_var;
      pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pos.x = extraout_s0;
      EnemyStateRequest::_ctor(__this_02,enemyID,state,pos,(int)UStack_3c.klass,UStack_3c.monitor);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
         __this_03 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
        goto LAB_0013e790;
      }
    }
  }
LAB_0013e846:
  func_0x00e899f0();
  return;
}



// void FlyIdleState__OnHit (FlyIdleState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13a84c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyIdleState::OnHit(FlyIdleState *__this,Enemy *enemy,void *method)

{
  return;
}



