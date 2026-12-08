// MantisFlyShotState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisFlyShotState___ctor (MantisFlyShotState_o* __this, const MethodInfo* method);
// RVA 0x140bb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyShotState::_ctor(MantisFlyShotState *__this,void *method)

{
  return;
}



// void MantisFlyShotState__NextState (MantisFlyShotState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x140bbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyShotState::NextState
               (MantisFlyShotState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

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
  float percent;
  float extraout_s0;
  undefined8 extraout_var;
  undefined1 auVar10 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 pos;
  ulonglong uVar11;
  undefined8 uVar12;
  UnityEngine_Transform UStack_30;
  undefined4 *puStack_20;
  
  if (cRam0141d57c == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
    cRam0141d57c = '\x01';
  }
  if (enemy != (Enemy *)0x0) {
    iVar5 = Enemy::get_HP(enemy,(void *)0x0);
    if (iVar5 < 1) {
      func_0x00e97d5c(&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,0x1f,enemy);
      (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr);
      puVar1 = PTR_DAT_0127cac4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
LAB_00144e7c:
      func_0x00e97d5c(&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
      (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
      return;
    }
    Enemy::GetTransform(enemy,(void *)0x0);
    puVar2 = PTR_DAT_0127d7ec;
    puVar1 = PTR_DAT_0127c980;
    uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar9) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar9 * 4 + -4) != *(int *)PTR_DAT_0127d7ec) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xf0);
    func_0x00e97d5c(&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,6,enemy);
    (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr,uVar4,8);
    func_0x00e97d5c(&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,0x18,enemy);
    auVar10._0_4_ = (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr);
    auVar10._4_8_ = extraout_var;
    Mantis::FlySound((Mantis *)enemy,(void *)0x0);
    bVar3 = EnemyBoss::get_CanShot((EnemyBoss *)enemy,(void *)0x0);
    percent = auVar10._0_4_;
    if (bVar3) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        auVar10._0_4_ = func_0x00e97f1c();
        auVar10._4_8_ = extraout_var_00;
      }
      bVar3 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xf0),
                         auVar10._0_4_,(void *)0x3f051eb8);
      percent = auVar10._0_4_;
      if (bVar3) {
        Mantis::FlyShot((Mantis *)enemy,(void *)0x0);
        EnemyBoss::set_CanShot((EnemyBoss *)enemy,false,(void *)0x0);
        percent = auVar10._0_4_;
      }
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      percent = (float)func_0x00e97f1c();
    }
    bVar3 = Enemy::AnimationPlayed
                      (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xf0),percent,
                       (void *)0x3f800000);
    if (!bVar3) {
      return;
    }
    EnemyBoss::IncreaseAttackCount((EnemyBoss *)enemy,(void *)0x0);
    iVar5 = EnemyBoss::GetAttackCount((EnemyBoss *)enemy,(void *)0x0);
    iVar6 = Mantis::get_MaxShotTimes((Mantis *)enemy,(void *)0x0);
    if (iVar6 <= iVar5) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4);
      func_0x00e97d5c(&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
      (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
      Mantis::SetFlyIdleTimeNow((Mantis *)enemy,(void *)0x0);
      EnemyBoss::ResetAttackCount((EnemyBoss *)enemy,(void *)0x0);
      EnemyBoss::set_CanShot((EnemyBoss *)enemy,true,(void *)0x0);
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
        if (pGVar7 == (GameApp *)0x0 || pGVar8 == (GameMode *)0x0) goto LAB_00144ff8;
        if (pGVar8-><TypeOfNetwork>k__BackingField != 0) {
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4);
          goto LAB_00144e7c;
        }
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x24);
      func_0x00e97d5c(&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
      (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
      iVar5 = Enemy::GetRandomPlayer(enemy,(void *)0x0);
      Enemy::ChangeTargetPlayer(enemy,iVar5,(void *)0x0);
      func_0x00e97d5c(&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,0x18,enemy);
      (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr);
      Mantis::StartFlyShot((Mantis *)enemy,(void *)0x0);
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
      if (pGVar7 != (GameApp *)0x0 && pGVar8 != (GameMode *)0x0) {
        if (pGVar8-><TypeOfNetwork>k__BackingField == 0) {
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
                    (__this_01,enemyID,0x10,pos,(int)UStack_30.klass,UStack_30.monitor);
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
          if (pGVar7 != (GameApp *)0x0 && __this_02 != (NetworkManager *)0x0) {
            NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_00144ff8:
  func_0x00e899f0();
  if (cRam0141d76c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141d76c = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  if (**(int **)(iVar5 + 0x50) == 0) {
    uVar12 = func_0x00e919f4();
    GameApp::_ctor((GameApp *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
    puVar1 = PTR_DAT_0127cb14;
    iVar5 = *(int *)PTR_DAT_0127cb14;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar5 + 0x50) = (GameApp *)uVar12;
    iVar5 = **(int **)(*(int *)puVar1 + 0x50);
    if (iVar5 == 0) {
      func_0x00e899f0();
      return;
    }
    *(undefined4 *)(iVar5 + 0x44) = 1;
    *(undefined2 *)(iVar5 + 0x48) = 1;
    UnityEngine.Application::set_targetFrameRate((void *)0x0,0x3c,(void *)0x0);
    iVar5 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  return;
}



// void MantisFlyShotState__OnHit (MantisFlyShotState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1410f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyShotState::OnHit(MantisFlyShotState *__this,Enemy *enemy,void *method)

{
  return;
}



