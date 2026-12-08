// CatchingState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CatchingState___ctor (CatchingState_o* __this, const MethodInfo* method);
// RVA 0x138228

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CatchingState::_ctor(CatchingState *__this,void *method)

{
  return;
}



// void CatchingState__NextState (CatchingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x138230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CatchingState::NextState
               (CatchingState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  short enemyID;
  undefined4 uVar3;
  int iVar4;
  Lobby *pLVar5;
  GameApp *pGVar6;
  GameMode *pGVar7;
  System_String *pSVar8;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_00;
  NetworkManager *__this_01;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 speed;
  undefined1 auStack_40 [12];
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141d480 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141d480 = '\x01';
  }
  if (enemy == (Enemy *)0x0) goto LAB_0013c584;
  iVar4 = Enemy::get_HP(enemy,(void *)0x0);
  puVar1 = PTR_DAT_0127cbe4;
  if (iVar4 < 1) {
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x1f,enemy);
    (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    goto LAB_0013c568;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar5 == (Lobby *)0x0) goto LAB_0013c584;
  bVar2 = Lobby::get_IsMasterPlayer(pLVar5,(void *)0x0);
  if (bVar2) {
LAB_0013c338:
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x1e,enemy);
    (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
    goto LAB_0013c584;
    bVar2 = GameMode::IsSingle(pGVar7,(void *)0x0);
    if (bVar2) goto LAB_0013c338;
  }
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x22,enemy);
  (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,player);
  pSVar8 = Enemy::get_RunAnimationName(enemy,(void *)0x0);
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,6,enemy);
  (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,pSVar8,2);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar5 == (Lobby *)0x0) goto LAB_0013c584;
  bVar2 = Lobby::get_IsMasterPlayer(pLVar5,(void *)0x0);
  if (!bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
    goto LAB_0013c584;
    bVar2 = GameMode::IsSingle(pGVar7,(void *)0x0);
    if (!bVar2) {
      return;
    }
  }
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x21,enemy);
  iVar4 = (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,player);
  if (iVar4 == 0) {
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,4,enemy);
    iVar4 = (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
    puVar1 = PTR_DAT_0127cb14;
    if (iVar4 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
    goto LAB_0013c584;
    bVar2 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
    if (bVar2) {
      enemyID = Enemy::get_EnemyID(enemy,(void *)0x0);
      method_00 = Enemy::GetTransform(enemy,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
LAB_0013c584:
        func_0x00e899f0();
        return;
      }
      UnityEngine.Transform::get_position(&UStack_34,method_00);
      UnityEngine.Vector3::get_zero(auStack_40,(void *)0x0);
      __this_00 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      pos.y = (float)(int)extraout_var;
      pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pos.x = extraout_s0;
      speed.y = (float)extraout_s4;
      speed.x = (float)extraout_s3;
      speed.z = extraout_s5;
      EnemyStateRequest::_ctor(__this_00,enemyID,1,pos,speed,UStack_34.klass);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (__this_01 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
         __this_01 == (NetworkManager *)0x0)) goto LAB_0013c584;
      NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
    }
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10);
  }
LAB_0013c568:
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
  (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,iVar4);
  return;
}



