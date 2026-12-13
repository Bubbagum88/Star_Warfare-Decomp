// MantisStartFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisStartFlyState__NextState (MantisStartFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x2976e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisStartFlyState::NextState
               (MantisStartFlyState *__this,Enemy *enemy,float deltaTime,Player *player,void *method
               )

{
  bool bVar1;
  short sVar2;
  int iVar3;
  Lobby *__this_00;
  GameApp *pGVar4;
  GameMode *pGVar5;
  float extraout_r0;
  float extraout_r0_00;
  int extraout_r0_01;
  float extraout_r0_02;
  UnityEngine_Transform *pUVar6;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  void *method_00;
  Mantis *pMVar7;
  float fVar8;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 extraout_var;
  undefined1 auVar9 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 pos_00;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 speed;
  undefined1 auStack_48 [12];
  UnityEngine_Transform UStack_3c;
  
  if (cRam00e727c6 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1a5a);
    cRam00e727c6 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    pMVar7 = (Mantis *)0x0;
    iVar3 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (iVar3 < 1) goto LAB_002a7bc8;
    Enemy::GetTransform((Enemy *)0x0,(void *)0x0);
LAB_002a77d4:
    func_0x00bbf674();
    enemy = (Enemy *)0x0;
    bVar1 = true;
  }
  else {
    iVar3 = Enemy::get_HP(enemy,(void *)0x0);
    if (iVar3 < 1) {
LAB_002a7bc8:
      (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
                    /* WARNING: Could not recover jumptable at 0x002a7c38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)enemy->klass + 0x11c))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
                 *(undefined4 *)((int)enemy->klass + 0x120));
      return;
    }
    Enemy::GetTransform(enemy,(void *)0x0);
    pMVar7 = (Mantis *)0x0;
    if ((((uint)*(byte *)((int)enemy->klass + 0xac) < (uint)*(byte *)(_DAT_00e65068 + 0xac)) ||
        (pMVar7 = (Mantis *)0x0,
        *(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4 + -4
                ) != _DAT_00e65068)) || (pMVar7 = (Mantis *)enemy, enemy == (Enemy *)0x0))
    goto LAB_002a77d4;
    bVar1 = false;
  }
  (**(code **)((int)enemy->klass + 0x24c))(pMVar7,0,*(undefined4 *)((int)enemy->klass + 0x250));
  if (bVar1) {
    return;
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  auVar9._0_4_ = (**(code **)((int)enemy->klass + 0xe4))
                           (pMVar7,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x88),8,
                            *(undefined4 *)((int)enemy->klass + 0xe8));
  auVar9._4_8_ = extraout_var;
  Mantis::StartFly(pMVar7,method_00);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    auVar9._0_4_ = func_0x00ba83b8();
    auVar9._4_8_ = extraout_var_00;
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    auVar9._0_4_ = func_0x00bbf674();
    auVar9._4_8_ = extraout_var_01;
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  fVar8 = auVar9._0_4_;
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      auVar9._0_4_ = func_0x00ba83b8();
      auVar9._4_8_ = extraout_var_02;
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      auVar9._0_4_ = func_0x00bbf674();
      auVar9._4_8_ = extraout_var_03;
    }
    pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (pGVar5 == (GameMode *)0x0) {
      auVar9._0_4_ = func_0x00bbf674();
      auVar9._4_8_ = extraout_var_04;
    }
    bVar1 = GameMode::IsSingle(pGVar5,(void *)0x0);
    fVar8 = auVar9._0_4_;
    if (!bVar1) goto LAB_002a7df4;
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    fVar8 = (float)func_0x00ba83b8();
  }
  bVar1 = Enemy::AnimationPlayed
                    (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x88),fVar8,
                     (void *)0x3f800000);
  if (bVar1) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    fVar8 = (float)enemy[1].exp;
    Mantis::get_MaxGroundTime(pMVar7,(void *)0xb9baa8);
    if (extraout_r0 - fVar8 <= extraout_r0_00) {
      if (((*(ushort *)(_DAT_00e65068 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)enemy->klass + 0x11c))
                (pMVar7,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0xc),
                 *(undefined4 *)((int)enemy->klass + 0x120));
      iVar3 = Enemy::GetFarthestPlayer(enemy,(void *)0x0);
      Enemy::ChangeTargetPlayer(enemy,iVar3,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
      if (pGVar5 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsMultiPlayer(pGVar5,(void *)0x0);
      if (!bVar1) goto LAB_002a7df4;
      sVar2 = Enemy::get_EnemyID(enemy,(void *)0x0);
      pUVar6 = Enemy::GetTransform(enemy,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_3c,pUVar6);
      __this_01 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
      pos_00.y = (float)(int)extraout_var_06;
      pos_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      pos_00.x = extraout_s0_00;
      EnemyStateRequest::_ctor(__this_01,sVar2,0x15,pos_00,(int)UStack_3c.klass,UStack_3c.monitor);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
      if (__this_02 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
    }
    else {
      if (((*(ushort *)(_DAT_00e65068 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)enemy->klass + 0x11c))
                (pMVar7,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 4),
                 *(undefined4 *)((int)enemy->klass + 0x120));
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      enemy[1].score = extraout_r0_01;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      enemy[1].bombRange = extraout_r0_02;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
      if (pGVar5 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsMultiPlayer(pGVar5,(void *)0x0);
      if (!bVar1) goto LAB_002a7df4;
      sVar2 = Enemy::get_EnemyID(enemy,(void *)0x0);
      pUVar6 = Enemy::GetTransform(enemy,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_3c,pUVar6);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Vector3::get_zero(auStack_48,(void *)0x0);
      __this_01 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
      pos.y = (float)(int)extraout_var_05;
      pos.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
      pos.x = extraout_s0;
      speed.y = (float)extraout_s4;
      speed.x = (float)extraout_s3;
      speed.z = extraout_s5;
      EnemyStateRequest::_ctor(__this_01,sVar2,0xe,pos,speed,UStack_3c.klass);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
      if (__this_02 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
    }
    NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
  }
LAB_002a7df4:
  (**(code **)((int)enemy->klass + 0x174))(pMVar7,*(undefined4 *)((int)enemy->klass + 0x178));
  return;
}
