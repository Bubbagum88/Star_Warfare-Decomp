// MantisFlyState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisFlyState___ctor (MantisFlyState_o* __this, const MethodInfo* method);
// RVA 0x141308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyState::_ctor(MantisFlyState *__this,void *method)

{
  return;
}



// void MantisFlyState__NextState (MantisFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x141310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyState::NextState
               (MantisFlyState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  byte state;
  short enemyID;
  undefined4 uVar6;
  int iVar7;
  float extraout_r0;
  float extraout_r0_00;
  Lobby *__this_00;
  GameApp *pGVar8;
  GameMode *pGVar9;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  uint uVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  ulonglong uVar11;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  if (cRam0141d584 == '\0') {
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar6;
    uVar6 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar6;
    cRam0141d584 = '\x01';
  }
  if (enemy == (Enemy *)0x0) goto LAB_00145648;
  iVar7 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar7 < 1) {
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1f,enemy);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
    puVar3 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x14);
  }
  else {
    Enemy::GetTransform(enemy,(void *)0x0);
    puVar4 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127c980;
    uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar10) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar10 * 4 + -4) != *(int *)PTR_DAT_0127d7ec)
    {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x90);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,6,enemy);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6,2);
    Mantis::Fly((Mantis *)enemy,(void *)0x0);
    EnemyBoss::GetCatchingration((EnemyBoss *)enemy,(void *)0x0);
    EnemyBoss::get_MaxCatchingTime((EnemyBoss *)enemy,(void *)0x0);
    if (extraout_r0 <= extraout_r0_00) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
      }
      __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 != (Lobby *)0x0) {
        bVar5 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
        if (!bVar5) {
          iVar7 = *(int *)PTR_DAT_0127cb14;
          uVar11 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
             (uVar11 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
            uVar11 = func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
          pGVar9 = (GameMode *)0x0;
          if (pGVar8 != (GameApp *)0x0) {
            pGVar9 = pGVar8->gameMode;
          }
          if (pGVar8 == (GameApp *)0x0 || pGVar9 == (GameMode *)0x0) goto LAB_00145648;
          if (pGVar9-><TypeOfNetwork>k__BackingField != 0) {
            return;
          }
        }
        Enemy::GetHorizontalSqrDistanceFromTarget(enemy,(void *)0x0);
        Mantis::get_FlyAttackRange((Mantis *)enemy,(void *)0x0);
        Mantis::get_FlyAttackRange((Mantis *)enemy,(void *)0x0);
        uVar2 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                                CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
        if ((float)uVar2 <= extraout_r0_01) {
          return;
        }
        state = Mantis::ChangeStateInFlyNear((Mantis *)enemy,(void *)0x0);
        iVar7 = Enemy::GetNearestPlayer(enemy,(void *)0x0);
        Enemy::ChangeTargetPlayer(enemy,iVar7,(void *)0x0);
        puVar3 = PTR_DAT_0127cb14;
        iVar7 = *(int *)PTR_DAT_0127cb14;
        uVar11 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
           (uVar11 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
          uVar11 = func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
        pGVar9 = (GameMode *)0x0;
        if (pGVar8 != (GameApp *)0x0) {
          pGVar9 = pGVar8->gameMode;
        }
        if (pGVar8 != (GameApp *)0x0 && pGVar9 != (GameMode *)0x0) {
          if (pGVar9-><TypeOfNetwork>k__BackingField == 0) {
            return;
          }
          enemyID = Enemy::get_EnemyID(enemy,(void *)0x0);
          method_00 = Enemy::GetTransform(enemy,(void *)0x0);
          if (method_00 != (UnityEngine_Transform *)0x0) {
            UVar1 = UnityEngine.Transform::get_position(&UStack_3c,method_00);
            __this_01 = (EnemyStateRequest *)
                        func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
            UVar1.y = (float)extraout_s1;
            UVar1.x = (float)extraout_s0;
            UVar1.z = extraout_s2;
            EnemyStateRequest::_ctor
                      (__this_01,enemyID,state,UVar1,(int)UStack_3c.klass,UStack_3c.monitor);
            iVar7 = *(int *)puVar3;
            uVar11 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
               (uVar11 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
              uVar11 = func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
            __this_02 = (NetworkManager *)0x0;
            if (pGVar8 != (GameApp *)0x0) {
              __this_02 = pGVar8->networkMgr;
            }
            if (pGVar8 != (GameApp *)0x0 && __this_02 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
              return;
            }
          }
        }
      }
LAB_00145648:
      func_0x00e899f0();
      return;
    }
    iVar7 = *(int *)puVar4;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
    }
    uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4);
  }
  func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
  (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
  return;
}



// void MantisFlyState__OnHit (MantisFlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x14164c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyState::OnHit(MantisFlyState *__this,Enemy *enemy,void *method)

{
  return;
}



