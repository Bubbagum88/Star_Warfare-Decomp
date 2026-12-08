// MantisStartFlyState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisStartFlyState___ctor (MantisStartFlyState_o* __this, const MethodInfo* method);
// RVA 0x1420f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisStartFlyState::_ctor(MantisStartFlyState *__this,void *method)

{
  return;
}



// void MantisStartFlyState__NextState (MantisStartFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x142100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisStartFlyState::NextState
               (MantisStartFlyState *__this,Enemy *enemy,float deltaTime,Player *player,void *method
               )

{
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  Lobby *__this_00;
  GameApp *pGVar8;
  GameMode *pGVar9;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Transform *pUVar10;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  uint uVar11;
  float extraout_s0;
  float extraout_s0_00;
  float percent;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  ulonglong uVar12;
  UnityEngine_Vector3 speed;
  UnityEngine_Transform UStack_4c;
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141d59c == '\0') {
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
    cRam0141d59c = '\x01';
  }
  if (enemy == (Enemy *)0x0) goto LAB_00146586;
  iVar7 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar7 < 1) {
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x1f,enemy);
    (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
    puVar3 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x14);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
    (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
    return;
  }
  Enemy::GetTransform(enemy,(void *)0x0);
  puVar3 = PTR_DAT_0127d7ec;
  uVar11 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xa8);
  if (((*(byte *)((int)enemy->klass + 0xa8) < uVar11) ||
      (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar11 * 4 + -4) != *(int *)PTR_DAT_0127d7ec))
     || (enemy == (Enemy *)0x0)) goto LAB_00146586;
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x33,enemy);
  (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0);
  puVar2 = PTR_DAT_0127c980;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x88);
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,6,enemy);
  (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar6,8);
  Mantis::StartFly((Mantis *)enemy,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) goto LAB_00146586;
  bVar4 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  percent = extraout_s0;
  if (!bVar4) {
    iVar7 = *(int *)PTR_DAT_0127cb14;
    uVar12 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
       (uVar12 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
      uVar12 = func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)uVar12,(void *)(uVar12 >> 0x20));
    pGVar9 = (GameMode *)0x0;
    if (pGVar8 != (GameApp *)0x0) {
      pGVar9 = pGVar8->gameMode;
    }
    if (pGVar8 == (GameApp *)0x0 || pGVar9 == (GameMode *)0x0) goto LAB_00146586;
    percent = extraout_s0_00;
    if (pGVar9-><TypeOfNetwork>k__BackingField != 0) goto LAB_0014656c;
  }
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    percent = (float)func_0x00e97f1c();
  }
  bVar4 = Enemy::AnimationPlayed
                    (enemy,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x88),percent,
                     (void *)0x3f800000);
  if (bVar4) {
    Mantis::GetLandingTimeDuration((Mantis *)enemy,(void *)0x0);
    Mantis::get_MaxGroundTime((Mantis *)enemy,(void *)0x0);
    iVar7 = *(int *)puVar3;
    if (extraout_r0 <= extraout_r0_00) {
      if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c(extraout_r0,extraout_r0,extraout_r0_00,extraout_r0_00);
      }
      uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0xc);
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
      (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      iVar7 = Enemy::GetFarthestPlayer(enemy,(void *)0x0);
      Enemy::ChangeTargetPlayer(enemy,iVar7,(void *)0x0);
      puVar3 = PTR_DAT_0127cb14;
      iVar7 = *(int *)PTR_DAT_0127cb14;
      uVar12 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
         (uVar12 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
        uVar12 = func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)uVar12,(void *)(uVar12 >> 0x20));
      pGVar9 = (GameMode *)0x0;
      if (pGVar8 != (GameApp *)0x0) {
        pGVar9 = pGVar8->gameMode;
      }
      if (pGVar8 == (GameApp *)0x0 || pGVar9 == (GameMode *)0x0) goto LAB_00146586;
      if (pGVar9-><TypeOfNetwork>k__BackingField == 0) goto LAB_0014656c;
      sVar5 = Enemy::get_EnemyID(enemy,(void *)0x0);
      pUVar10 = Enemy::GetTransform(enemy,(void *)0x0);
      if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_00146586;
      UVar1 = UnityEngine.Transform::get_position(&UStack_4c,pUVar10);
      __this_01 = (EnemyStateRequest *)
                  func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
      UVar1.y = (float)extraout_s1_00;
      UVar1.x = (float)extraout_s0_02;
      UVar1.z = extraout_s2_00;
      EnemyStateRequest::_ctor(__this_01,sVar5,0x15,UVar1,(int)UStack_4c.klass,UStack_4c.monitor);
      iVar7 = *(int *)puVar3;
      uVar12 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
         (uVar12 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
        uVar12 = func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)uVar12,(void *)(uVar12 >> 0x20));
      __this_02 = (NetworkManager *)0x0;
      if (pGVar8 != (GameApp *)0x0) {
        __this_02 = pGVar8->networkMgr;
      }
      if (pGVar8 == (GameApp *)0x0 || __this_02 == (NetworkManager *)0x0) goto LAB_00146586;
    }
    else {
      if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c(extraout_r0,extraout_r0,extraout_r0_00,extraout_r0_00);
      }
      uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
      (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      Mantis::SetFlyIdleTimeNow((Mantis *)enemy,(void *)0x0);
      Mantis::SetFlyTimeNow((Mantis *)enemy,(void *)0x0);
      puVar3 = PTR_DAT_0127cb14;
      iVar7 = *(int *)PTR_DAT_0127cb14;
      uVar12 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
         (uVar12 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
        uVar12 = func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)uVar12,(void *)(uVar12 >> 0x20));
      pGVar9 = (GameMode *)0x0;
      if (pGVar8 != (GameApp *)0x0) {
        pGVar9 = pGVar8->gameMode;
      }
      if (pGVar8 == (GameApp *)0x0 || pGVar9 == (GameMode *)0x0) goto LAB_00146586;
      if (pGVar9-><TypeOfNetwork>k__BackingField == 0) goto LAB_0014656c;
      sVar5 = Enemy::get_EnemyID(enemy,(void *)0x0);
      pUVar10 = Enemy::GetTransform(enemy,(void *)0x0);
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
LAB_00146586:
        func_0x00e899f0();
        return;
      }
      UnityEngine.Transform::get_position(&UStack_34,pUVar10);
      UVar1 = UnityEngine.Vector3::get_zero
                        (&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      __this_01 = (EnemyStateRequest *)
                  func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
      speed.y = (float)extraout_s4;
      speed.x = (float)extraout_s3;
      speed.z = extraout_s5;
      pos.y = (float)extraout_s1;
      pos.x = (float)extraout_s0_01;
      pos.z = extraout_s2;
      EnemyStateRequest::_ctor(__this_01,sVar5,0xe,pos,speed,UStack_34.klass);
      iVar7 = *(int *)puVar3;
      uVar12 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
         (uVar12 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
        uVar12 = func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)uVar12,(void *)(uVar12 >> 0x20));
      __this_02 = (NetworkManager *)0x0;
      if (pGVar8 != (GameApp *)0x0) {
        __this_02 = pGVar8->networkMgr;
      }
      if (pGVar8 == (GameApp *)0x0 || __this_02 == (NetworkManager *)0x0) goto LAB_00146586;
    }
    NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
  }
LAB_0014656c:
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x18,enemy);
  (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
  return;
}



// void MantisStartFlyState__OnHit (MantisStartFlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x14258c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisStartFlyState::OnHit(MantisStartFlyState *__this,Enemy *enemy,void *method)

{
  return;
}



