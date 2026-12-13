// RushState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RushState__NextState (RushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1bf44c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RushState::NextState
               (RushState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  bool bVar2;
  short enemyID;
  int iVar3;
  Lobby *__this_00;
  GameApp *pGVar4;
  GameMode *pGVar5;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  Tank *__this_03;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 speed;
  undefined1 auStack_38 [12];
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72409 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x2373);
    cRam00e72409 = '\x01';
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
      if ((uint)*(byte *)(_DAT_00e65374 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
        __this_03 = (Tank *)0x0;
        if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65374 + 0xac) * 4
                    + -4) == _DAT_00e65374) {
          __this_03 = (Tank *)enemy;
        }
        if (__this_03 != (Tank *)0x0) {
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this_03->klass + 0xe4))
                    (__this_03,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xdc),2,
                     *(undefined4 *)((int)__this_03->klass + 0xe8));
          bVar1 = Tank::Rush(__this_03,(void *)0x0);
          if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_00 == (Lobby *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
          if (bVar2) {
            if (!bVar1) {
              return;
            }
          }
          else {
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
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
            bVar2 = GameMode::IsSingle(pGVar5,(void *)0x0);
            if (!bVar1 || !bVar2) {
              return;
            }
          }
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
          bVar1 = GameMode::IsMultiPlayer(pGVar5,(void *)0x0);
          if (bVar1) {
            enemyID = Enemy::get_EnemyID((Enemy *)__this_03,(void *)0x0);
            method_00 = Enemy::GetTransform((Enemy *)__this_03,(void *)0x0);
            if (method_00 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position(&UStack_2c,method_00);
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UnityEngine.Vector3::get_zero(auStack_38,(void *)0x0);
            __this_01 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
            pos.y = (float)(int)extraout_var;
            pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
            pos.x = extraout_s0;
            speed.y = (float)extraout_s4;
            speed.x = (float)extraout_s3;
            speed.z = extraout_s5;
            EnemyStateRequest::_ctor(__this_01,enemyID,0,pos,speed,UStack_2c.klass);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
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
          if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this_03->klass + 0x11c))
                    (__this_03,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                     *(undefined4 *)((int)__this_03->klass + 0x120));
        }
      }
      return;
    }
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x001cf658. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
