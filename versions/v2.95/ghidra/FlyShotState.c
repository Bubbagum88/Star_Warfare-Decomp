// FlyShotState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FlyShotState___ctor (FlyShotState_o* __this, const MethodInfo* method);
// RVA 0x13ac34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyShotState::_ctor(FlyShotState *__this,void *method)

{
  return;
}



// void FlyShotState__NextState (FlyShotState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13ac3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyShotState::NextState
               (FlyShotState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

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
  int iVar9;
  float extraout_s0;
  undefined8 extraout_var;
  undefined1 auVar10 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 pos;
  UnityEngine_Transform UStack_30;
  undefined4 *puStack_20;
  
  if (cRam0141d4d0 == '\0') {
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
    cRam0141d4d0 = '\x01';
  }
  if (enemy != (Enemy *)0x0) {
    iVar5 = Enemy::get_HP(enemy,(void *)0x0);
    puVar2 = PTR_DAT_0127d6f4;
    puVar1 = PTR_DAT_0127c980;
    if (iVar5 < 1) {
      func_0x00e97d5c(&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,0x1f,enemy);
      (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr);
      puVar1 = PTR_DAT_0127cac4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
LAB_0013eff2:
      func_0x00e97d5c(&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
      (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
      return;
    }
    uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar8) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar8 * 4 + -4) != *(int *)PTR_DAT_0127d6f4) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xac);
    func_0x00e97d5c(&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,6,enemy);
    (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr,uVar4,8);
    func_0x00e97d5c(&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,0x18,enemy);
    auVar10._0_4_ = (float)(*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr);
    auVar10._4_8_ = extraout_var;
    if (*(char *)((int)&enemy[1].lastTarget.x + 1) != '\0') {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        auVar10._0_4_ = (float)func_0x00e97f1c();
        auVar10._4_8_ = extraout_var_00;
      }
      bVar3 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xac),
                         auVar10._0_4_,(void *)0x3f19999a);
      if (bVar3) {
        Dragon::FlyShot((Dragon *)enemy,(void *)0x0);
        *(undefined1 *)((int)&enemy[1].lastTarget.x + 1) = 0;
      }
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      auVar10._0_4_ = (float)func_0x00e97f1c();
    }
    bVar3 = Enemy::AnimationPlayed
                      (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xac),
                       auVar10._0_4_,(void *)0x3f800000);
    if (!bVar3) {
      return;
    }
    iVar9 = *(int *)((int)&enemy[1].detectionRange + 1) + 1;
    *(int *)((int)&enemy[1].detectionRange + 1) = iVar9;
    iVar5 = Dragon::get_MaxFlyShotTimes((Dragon *)enemy,(void *)0x0);
    if (iVar5 <= iVar9) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
      func_0x00e97d5c(&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
      (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
      Dragon::SetFlyIdleTimeNow((Dragon *)enemy,(void *)0x0);
      *(undefined4 *)((int)&enemy[1].detectionRange + 1) = 0;
      *(undefined1 *)((int)&enemy[1].lastTarget.x + 1) = 1;
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 != (Lobby *)0x0) {
      bVar3 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
      if (!bVar3) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 == (GameApp *)0x0) ||
           (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
        goto LAB_0013f07a;
        bVar3 = GameMode::IsSingle(pGVar7,(void *)0x0);
        if (!bVar3) {
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
          goto LAB_0013eff2;
        }
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18);
      func_0x00e97d5c(&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
      (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
      iVar5 = Enemy::GetRandomPlayer(enemy,(void *)0x0);
      Enemy::ChangeTargetPlayer(enemy,iVar5,(void *)0x0);
      func_0x00e97d5c(&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,0x18,enemy);
      (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr);
      Dragon::StartFlyShot((Dragon *)enemy,(void *)0x0);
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
          return;
        }
        enemyID = Enemy::get_EnemyID(enemy,(void *)0x0);
        method_00 = Enemy::GetTransform(enemy,(void *)0x0);
        if (method_00 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_30,method_00);
          __this_01 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          pos.y = (float)(int)extraout_var_01;
          pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          pos.x = extraout_s0;
          EnemyStateRequest::_ctor
                    (__this_01,enemyID,0x30,pos,(int)UStack_30.klass,UStack_30.monitor);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar6 != (GameApp *)0x0) &&
             (__this_02 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
             __this_02 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0013f07a:
  func_0x00e899f0();
  return;
}



// void FlyShotState__OnHit (FlyShotState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13b080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyShotState::OnHit(FlyShotState *__this,Enemy *enemy,void *method)

{
  return;
}



