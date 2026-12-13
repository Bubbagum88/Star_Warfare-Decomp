// MantisFlyShotState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisFlyShotState__NextState (MantisFlyShotState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x294914

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyShotState::NextState
               (MantisFlyShotState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  short enemyID;
  int iVar2;
  int iVar3;
  Lobby *__this_00;
  GameApp *pGVar4;
  GameMode *pGVar5;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  float extraout_r0;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined4 uVar6;
  undefined4 uVar7;
  code *UNRECOVERED_JUMPTABLE;
  Mantis *__this_03;
  float percent;
  float extraout_s0;
  undefined8 extraout_var;
  undefined1 auVar8 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 pos;
  UnityEngine_Transform UStack_24;
  
  if (cRam00e727b8 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1a4c);
    cRam00e727b8 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    iVar2 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (0 < iVar2) {
      return;
    }
  }
  else {
    iVar2 = Enemy::get_HP(enemy,(void *)0x0);
    if (0 < iVar2) {
      Enemy::GetTransform(enemy,(void *)0x0);
      if ((uint)*(byte *)(_DAT_00e65068 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
        __this_03 = (Mantis *)0x0;
        if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4
                    + -4) == _DAT_00e65068) {
          __this_03 = (Mantis *)enemy;
        }
        if (__this_03 == (Mantis *)0x0) {
          return;
        }
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this_03->klass + 0xe4))
                  (__this_03,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xf0),8,
                   *(undefined4 *)((int)__this_03->klass + 0xe8));
        auVar8._0_4_ = (**(code **)((int)__this_03->klass + 0x174))
                                 (__this_03,*(undefined4 *)((int)__this_03->klass + 0x178));
        auVar8._4_8_ = extraout_var;
        Mantis::FlySound(__this_03,method_01);
        bVar1 = EnemyBoss::get_CanShot((EnemyBoss *)__this_03,(void *)0x0);
        percent = auVar8._0_4_;
        if (bVar1) {
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            auVar8._0_4_ = func_0x00ba83b8();
            auVar8._4_8_ = extraout_var_00;
          }
          bVar1 = Enemy::AnimationPlayed
                            ((Enemy *)__this_03,
                             *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xf0),auVar8._0_4_
                             ,(void *)0x3f051eb8);
          percent = auVar8._0_4_;
          enemy = (Enemy *)__this_03;
          if (bVar1) {
            Mantis::FlyShot(__this_03,method_02);
            EnemyBoss::set_CanShot((EnemyBoss *)__this_03,false,(void *)0x0);
            percent = auVar8._0_4_;
          }
        }
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          percent = (float)func_0x00ba83b8();
        }
        bVar1 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xf0),percent,
                           (void *)0x3f800000);
        if (!bVar1) {
          return;
        }
        EnemyBoss::IncreaseAttackCount((EnemyBoss *)__this_03,(void *)0x0);
        iVar2 = EnemyBoss::GetAttackCount((EnemyBoss *)__this_03,(void *)0x0);
        iVar3 = Mantis::get_MaxShotTimes(__this_03,method_03);
        if (iVar3 <= iVar2) {
          if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this_03->klass + 0x11c))
                    (__this_03,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 4),
                     *(undefined4 *)((int)__this_03->klass + 0x120));
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_03->lastFlyIdleTime = extraout_r0;
          EnemyBoss::ResetAttackCount((EnemyBoss *)__this_03,(void *)0x0);
          __this_03->canShot = true;
          return;
        }
        if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 == (Lobby *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
        if (!bVar1) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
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
          bVar1 = GameMode::IsSingle(pGVar5,(void *)0x0);
          if (!bVar1) {
            if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UNRECOVERED_JUMPTABLE = *(code **)((int)__this_03->klass + 0x11c);
            uVar7 = *(undefined4 *)((int)__this_03->klass + 0x120);
            uVar6 = *(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 4);
            enemy = (Enemy *)__this_03;
            goto LAB_002a4e84;
          }
        }
        if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this_03->klass + 0x11c))
                  (__this_03,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x24),
                   *(undefined4 *)((int)__this_03->klass + 0x120));
        iVar2 = Enemy::GetRandomPlayer(enemy,(void *)0x0);
        Enemy::ChangeTargetPlayer(enemy,iVar2,(void *)0x0);
        (**(code **)((int)__this_03->klass + 0x174))
                  (__this_03,*(undefined4 *)((int)__this_03->klass + 0x178));
        Mantis::StartFlyShot(__this_03,method_04);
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
        if (bVar1) {
          enemyID = Enemy::get_EnemyID(enemy,(void *)0x0);
          method_00 = Enemy::GetTransform(enemy,(void *)0x0);
          if (method_00 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_24,method_00);
          __this_01 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
          pos.y = (float)(int)extraout_var_01;
          pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          pos.x = extraout_s0;
          EnemyStateRequest::_ctor
                    (__this_01,enemyID,0x10,pos,(int)UStack_24.klass,UStack_24.monitor);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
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
          NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
        }
      }
      return;
    }
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x11c);
  uVar7 = *(undefined4 *)((int)enemy->klass + 0x120);
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
LAB_002a4e84:
                    /* WARNING: Could not recover jumptable at 0x002a4e8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(enemy,uVar6,uVar7);
  return;
}
