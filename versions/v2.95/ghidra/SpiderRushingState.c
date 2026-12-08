// SpiderRushingState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SpiderRushingState___ctor (SpiderRushingState_o* __this, const MethodInfo* method);
// RVA 0x145690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderRushingState::_ctor(SpiderRushingState *__this,void *method)

{
  return;
}



// void SpiderRushingState__NextState (SpiderRushingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x145698

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderRushingState::NextState
               (SpiderRushingState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  short enemyID;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  Lobby *__this_00;
  GameApp *pGVar7;
  GameMode *pGVar8;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  uint uVar9;
  code *pcVar10;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  ulonglong uVar11;
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141d5f8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
    cRam0141d5f8 = '\x01';
  }
  if (enemy == (Enemy *)0x0) goto LAB_00149a64;
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
  puVar2 = PTR_DAT_0127dc9c;
  puVar1 = PTR_DAT_0127c980;
  if (iVar5 < 1) {
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x1f,enemy);
    (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
    pcVar10 = (code *)*puStack_24;
    goto LAB_001498f0;
  }
  uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc9c + 0xa8);
  if (*(byte *)((int)enemy->klass + 0xa8) < uVar9) {
    return;
  }
  if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar9 * 4 + -4) != *(int *)PTR_DAT_0127dc9c) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xd0);
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,7,enemy);
  (*(code *)*puStack_24)
            (UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar4,2,0x40000000,puStack_24);
  Spider::Rush((Spider *)enemy,(void *)0x0);
  bVar3 = Spider::CloseToRushTarget((Spider *)enemy,(void *)0x0);
  if (!bVar3) {
    return;
  }
  EnemyBoss::IncreaseAttackCount((EnemyBoss *)enemy,(void *)0x0);
  iVar5 = EnemyBoss::GetAttackCount((EnemyBoss *)enemy,(void *)0x0);
  iVar6 = Spider::get_MaxRushTimes((Spider *)enemy,(void *)0x0);
  puVar1 = PTR_DAT_0127cac4;
  if (iVar5 < iVar6) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (Lobby *)0x0) goto LAB_00149a64;
    bVar3 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar3) {
      iVar5 = *(int *)PTR_DAT_0127cb14;
      uVar11 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
         (uVar11 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
        uVar11 = func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
      puVar1 = PTR_DAT_0127cac4;
      pGVar8 = (GameMode *)0x0;
      if (pGVar7 != (GameApp *)0x0) {
        pGVar8 = pGVar7->gameMode;
      }
      if (pGVar7 == (GameApp *)0x0 || pGVar8 == (GameMode *)0x0) goto LAB_00149a64;
      if (pGVar8-><TypeOfNetwork>k__BackingField != 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
        func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
        (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
        goto LAB_00149a50;
      }
    }
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x28);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
    (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
    iVar5 = Enemy::GetFarthestPlayer(enemy,(void *)0x0);
    Enemy::ChangeTargetPlayer(enemy,iVar5,(void *)0x0);
    Spider::StartRush((Spider *)enemy,(void *)0x0);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x18,enemy);
    (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
    puVar1 = PTR_DAT_0127cb14;
    iVar5 = *(int *)PTR_DAT_0127cb14;
    uVar11 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
       (uVar11 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
      uVar11 = func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
    pGVar8 = (GameMode *)0x0;
    if (pGVar7 != (GameApp *)0x0) {
      pGVar8 = pGVar7->gameMode;
    }
    if (pGVar7 == (GameApp *)0x0 || pGVar8 == (GameMode *)0x0) goto LAB_00149a64;
    if (pGVar8-><TypeOfNetwork>k__BackingField != 0) {
      enemyID = Enemy::get_EnemyID(enemy,(void *)0x0);
      method_00 = Enemy::GetTransform(enemy,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
LAB_00149a64:
        func_0x00e899f0();
        return;
      }
      UnityEngine.Transform::get_position(&UStack_34,method_00);
      __this_01 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      pos.y = (float)(int)extraout_var;
      pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pos.x = extraout_s0;
      EnemyStateRequest::_ctor(__this_01,enemyID,0x22,pos,(int)UStack_34.klass,UStack_34.monitor);
      iVar5 = *(int *)puVar1;
      uVar11 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
         (uVar11 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
        uVar11 = func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
      __this_02 = (NetworkManager *)0x0;
      if (pGVar7 != (GameApp *)0x0) {
        __this_02 = pGVar7->networkMgr;
      }
      if (pGVar7 == (GameApp *)0x0 || __this_02 == (NetworkManager *)0x0) goto LAB_00149a64;
      NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
    }
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
    (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
    Spider::SetIdleTimeNow((Spider *)enemy,(void *)0x0);
    EnemyBoss::ResetAttackCount((EnemyBoss *)enemy,(void *)0x0);
  }
LAB_00149a50:
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x31,enemy);
  uVar4 = 0;
  pcVar10 = (code *)*puStack_24;
LAB_001498f0:
  (*pcVar10)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
  return;
}



// void SpiderRushingState__OnHit (SpiderRushingState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x145a68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderRushingState::OnHit(SpiderRushingState *__this,Enemy *enemy,void *method)

{
  return;
}



