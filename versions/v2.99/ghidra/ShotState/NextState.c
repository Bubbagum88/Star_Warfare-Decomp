// ShotState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ShotState__NextState (ShotState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1d57b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotState::NextState
               (ShotState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  Dragon *pDVar1;
  bool bVar2;
  short enemyID;
  int iVar3;
  int iVar4;
  Lobby *__this_00;
  GameApp *pGVar5;
  GameMode *pGVar6;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  undefined4 uVar7;
  undefined4 uVar8;
  code *UNRECOVERED_JUMPTABLE;
  float percent;
  float extraout_s0;
  undefined8 extraout_var;
  undefined1 auVar9 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 pos;
  UnityEngine_Transform UStack_24;
  
  if (cRam00e72498 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x250e);
    cRam00e72498 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    iVar3 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (0 < iVar3) {
      return;
    }
  }
  else {
    iVar3 = Enemy::get_HP(enemy,(void *)0x0);
    if (0 < iVar3) {
      Enemy::GetTransform(enemy,(void *)0x0);
      if ((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
        pDVar1 = (Dragon *)0x0;
        if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4
                    + -4) == _DAT_00e65268) {
          pDVar1 = (Dragon *)enemy;
        }
        enemy = (Enemy *)pDVar1;
        if ((Dragon *)enemy == (Dragon *)0x0) {
          return;
        }
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        auVar9._0_4_ = (**(code **)((int)((Dragon *)enemy)->klass + 0xe4))
                                 (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x58),8,
                                  *(undefined4 *)((int)((Dragon *)enemy)->klass + 0xe8));
        auVar9._4_8_ = extraout_var;
        bVar2 = EnemyBoss::get_CanShot((EnemyBoss *)enemy,(void *)0x0);
        percent = auVar9._0_4_;
        if (bVar2) {
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            auVar9._0_4_ = func_0x00ba83b8();
            auVar9._4_8_ = extraout_var_00;
          }
          bVar2 = Enemy::AnimationPlayed
                            (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x58),
                             auVar9._0_4_,(void *)0x3f051eb8);
          percent = auVar9._0_4_;
          if (bVar2) {
            Dragon::Shot((Dragon *)enemy,(void *)0x0);
            EnemyBoss::set_CanShot((EnemyBoss *)enemy,false,(void *)0x0);
            percent = auVar9._0_4_;
          }
        }
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          percent = (float)func_0x00ba83b8();
        }
        bVar2 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x58),percent,
                           (void *)0x3f800000);
        if (!bVar2) {
          return;
        }
        EnemyBoss::IncreaseAttackCount((EnemyBoss *)enemy,(void *)0x0);
        iVar3 = EnemyBoss::GetAttackCount((EnemyBoss *)enemy,(void *)0x0);
        iVar4 = Dragon::get_MaxShotTimes((Dragon *)enemy,(void *)0x0);
        if (iVar4 <= iVar3) {
          if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)((Dragon *)enemy)->klass + 0x11c))
                    (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                     *(undefined4 *)((int)((Dragon *)enemy)->klass + 0x120));
          Dragon::SetGroundIdleTimeNow((Dragon *)enemy,(void *)0x0);
          EnemyBoss::ResetAttackCount((EnemyBoss *)enemy,(void *)0x0);
          ((Dragon *)enemy)->canShot = true;
          return;
        }
        if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 == (Lobby *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
        if (!bVar2) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar5 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0);
          if (pGVar6 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = GameMode::IsSingle(pGVar6,(void *)0x0);
          if (!bVar2) {
            if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UNRECOVERED_JUMPTABLE = *(code **)((int)((Dragon *)enemy)->klass + 0x11c);
            uVar8 = *(undefined4 *)((int)((Dragon *)enemy)->klass + 0x120);
            uVar7 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4);
            goto LAB_001e5d0c;
          }
        }
        if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)((Dragon *)enemy)->klass + 0x11c))
                  (enemy,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x24),
                   *(undefined4 *)((int)((Dragon *)enemy)->klass + 0x120));
        iVar3 = Enemy::GetRandomPlayer(enemy,(void *)0x0);
        Enemy::ChangeTargetPlayer(enemy,iVar3,(void *)0x0);
        (**(code **)((int)((Dragon *)enemy)->klass + 0x174))
                  (enemy,*(undefined4 *)((int)((Dragon *)enemy)->klass + 0x178));
        Dragon::StartShot((Dragon *)enemy,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar5 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0);
        if (pGVar6 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
        if (bVar2) {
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
                    (__this_01,enemyID,0x33,pos,(int)UStack_24.klass,UStack_24.monitor);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar5 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          __this_02 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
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
  uVar8 = *(undefined4 *)((int)enemy->klass + 0x120);
  uVar7 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
LAB_001e5d0c:
                    /* WARNING: Could not recover jumptable at 0x001e5d14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(enemy,uVar7,uVar8);
  return;
}
