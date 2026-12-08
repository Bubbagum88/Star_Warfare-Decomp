// EarthwormSuperRushingState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EarthwormSuperRushingState___ctor (EarthwormSuperRushingState_o* __this, const MethodInfo* method);
// RVA 0x13da20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSuperRushingState::_ctor(EarthwormSuperRushingState *__this,void *method)

{
  return;
}



// void EarthwormSuperRushingState__NextState (EarthwormSuperRushingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13da28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSuperRushingState::NextState
               (EarthwormSuperRushingState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  short enemyID;
  undefined4 uVar4;
  int iVar5;
  Lobby *__this_00;
  GameApp *pGVar6;
  GameMode *pGVar7;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141d528 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
    cRam0141d528 = '\x01';
  }
  if (enemy == (Enemy *)0x0) goto LAB_00141e08;
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
  puVar2 = PTR_DAT_0127d734;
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
    pcVar9 = (code *)*puStack_24;
    goto LAB_00141dfe;
  }
  uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
  if (*(byte *)((int)enemy->klass + 0xa8) < uVar8) {
    return;
  }
  if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar8 * 4 + -4) != *(int *)PTR_DAT_0127d734) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x124);
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,7,enemy);
  (*(code *)*puStack_24)
            (UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar4,2,0x40000000,puStack_24);
  Earthworm::SuperRush((Earthworm *)enemy,(void *)0x0);
  bVar3 = Earthworm::CloseToRushTarget((Earthworm *)enemy,(void *)0x0);
  if ((!bVar3) && (bVar3 = Earthworm::SuperRushTimeOut((Earthworm *)enemy,(void *)0x0), !bVar3)) {
    return;
  }
  iVar10 = *(int *)((int)&enemy[1].detectionRange + 1);
  iVar5 = Earthworm::get_MaxRushTimes((Earthworm *)enemy,(void *)0x0);
  if (iVar10 < iVar5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (Lobby *)0x0) goto LAB_00141e08;
    bVar3 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
      goto LAB_00141e08;
      bVar3 = GameMode::IsSingle(pGVar7,(void *)0x0);
      puVar1 = PTR_DAT_0127cac4;
      if (!bVar3) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
        func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
        (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
        goto LAB_00141dec;
      }
    }
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x2c);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
    (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
    iVar5 = Enemy::GetRandomPlayer(enemy,(void *)0x0);
    Enemy::ChangeTargetPlayer(enemy,iVar5,(void *)0x0);
    Earthworm::StartSuperRush((Earthworm *)enemy,(void *)0x0);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x18,enemy);
    (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
    goto LAB_00141e08;
    bVar3 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
    if (bVar3) {
      enemyID = Enemy::get_EnemyID(enemy,(void *)0x0);
      method_00 = Enemy::GetTransform(enemy,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
LAB_00141e08:
        func_0x00e899f0();
        return;
      }
      UnityEngine.Transform::get_position(&UStack_34,method_00);
      __this_01 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      pos.y = (float)(int)extraout_var;
      pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pos.x = extraout_s0;
      EnemyStateRequest::_ctor(__this_01,enemyID,0x56,pos,(int)UStack_34.klass,UStack_34.monitor);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (__this_02 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
         __this_02 == (NetworkManager *)0x0)) goto LAB_00141e08;
      NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
    }
  }
  else {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
    (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
    *(undefined4 *)((int)&enemy[1].detectionRange + 1) = 0;
  }
LAB_00141dec:
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x31,enemy);
  uVar4 = 0;
  pcVar9 = (code *)*puStack_24;
LAB_00141dfe:
  (*pcVar9)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
  return;
}



// void EarthwormSuperRushingState__OnHit (EarthwormSuperRushingState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13de0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSuperRushingState::OnHit(EarthwormSuperRushingState *__this,Enemy *enemy,void *method)

{
  return;
}



