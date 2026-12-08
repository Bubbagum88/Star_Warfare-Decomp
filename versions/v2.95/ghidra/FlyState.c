// FlyState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FlyState___ctor (FlyState_o* __this, const MethodInfo* method);
// RVA 0x13b084

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyState::_ctor(FlyState *__this,void *method)

{
  return;
}



// void FlyState__NextState (FlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13b08c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyState::NextState(FlyState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  byte state;
  short enemyID;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r0;
  float extraout_r0_00;
  Lobby *__this_00;
  GameApp *pGVar7;
  GameMode *pGVar8;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  void *method_01;
  uint uVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  undefined8 uVar10;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  if (cRam0141d4d4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
    cRam0141d4d4 = '\x01';
  }
  if (enemy == (Enemy *)0x0) goto LAB_0013f3e8;
  iVar6 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar6 < 1) {
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1f,enemy);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
  }
  else {
    Enemy::GetTransform(enemy,(void *)0x0);
    puVar3 = PTR_DAT_0127d6f4;
    puVar2 = PTR_DAT_0127c980;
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
    uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x90);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,6,enemy);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar5,2);
    Dragon::Fly((Dragon *)enemy,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar10 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                            CONCAT44(extraout_s1,*(undefined4 *)((int)&enemy[1].runSpeed + 1)),2,
                            0x20);
    EnemyBoss::get_MaxCatchingTime((EnemyBoss *)enemy,method_01);
    if ((float)uVar10 <= extraout_r0_00) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
      }
      __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 != (Lobby *)0x0) {
        bVar4 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
        if (!bVar4) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar7 == (GameApp *)0x0) ||
             (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0))
          goto LAB_0013f3e8;
          bVar4 = GameMode::IsSingle(pGVar8,(void *)0x0);
          if (!bVar4) {
            return;
          }
        }
        Enemy::GetHorizontalSqrDistanceFromTarget(enemy,(void *)0x0);
        Enemy::get_AttackRange(enemy,(void *)0x0);
        Enemy::get_AttackRange(enemy,(void *)0x0);
        uVar10 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                                 CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
        if ((float)uVar10 <= extraout_r0_01) {
          return;
        }
        state = Dragon::ChangeStateInFlyNear((Dragon *)enemy,(void *)0x0);
        iVar6 = Enemy::GetNearestPlayer(enemy,(void *)0x0);
        Enemy::ChangeTargetPlayer(enemy,iVar6,(void *)0x0);
        puVar2 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 != (GameMode *)0x0)) {
          bVar4 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
          if (!bVar4) {
            return;
          }
          enemyID = Enemy::get_EnemyID(enemy,(void *)0x0);
          method_00 = Enemy::GetTransform(enemy,(void *)0x0);
          if (method_00 != (UnityEngine_Transform *)0x0) {
            UVar1 = UnityEngine.Transform::get_position(&UStack_3c,method_00);
            __this_01 = (EnemyStateRequest *)
                        func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
            UVar1.y = (float)extraout_s1_00;
            UVar1.x = (float)extraout_s0;
            UVar1.z = extraout_s2;
            EnemyStateRequest::_ctor
                      (__this_01,enemyID,state,UVar1,(int)UStack_3c.klass,UStack_3c.monitor);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar7 != (GameApp *)0x0) &&
               (__this_02 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
               __this_02 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
              return;
            }
          }
        }
      }
LAB_0013f3e8:
      func_0x00e899f0();
      return;
    }
    iVar6 = *(int *)puVar3;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
    }
    uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 8);
  }
  func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
  (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar5);
  return;
}



// void FlyState__OnHit (FlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13b3ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyState::OnHit(FlyState *__this,Enemy *enemy,void *method)

{
  return;
}



