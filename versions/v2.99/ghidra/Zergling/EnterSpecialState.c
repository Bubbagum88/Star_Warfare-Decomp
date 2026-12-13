// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// EnemyState_o* Zergling__EnterSpecialState (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb341fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * Zergling::EnterSpecialState(Zergling *__this,float deltaTime,void *method)

{
  bool bVar1;
  short sVar2;
  float extraout_r0;
  float extraout_r0_00;
  int iVar3;
  GameApp *pGVar4;
  GameMode *pGVar5;
  EnemyStateRequest *pEVar6;
  NetworkManager *pNVar7;
  float extraout_r0_01;
  void *method_00;
  EnemyState *pEVar8;
  UnityEngine_Transform *pUVar9;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 pos_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 speed;
  UnityEngine_Vector3 speed_00;
  undefined1 auStack_3c [12];
  UnityEngine_Transform UStack_30;
  
  if (cRam00e761f2 == '\0') {
    func_0x00b9583c(deltaTime,0x3830);
    cRam00e761f2 = '\x01';
  }
  pEVar8 = (EnemyState *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (3.0 < extraout_r0 - __this->lastRushingTime) {
    pEVar8 = (EnemyState *)0x0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (4.0 < extraout_r0_00 - __this->lookAroundStartTime) {
      pEVar8 = (EnemyState *)0x0;
      iVar3 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      if (iVar3 < 10) {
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
          sVar2 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
          pUVar9 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
          if (pUVar9 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_30,pUVar9);
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Vector3::get_zero(auStack_3c,(void *)0x0);
          pEVar6 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
          pos_00.y = (float)(int)extraout_var_00;
          pos_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          pos_00.x = extraout_s0_00;
          speed_00.y = (float)extraout_s4_00;
          speed_00.x = (float)extraout_s3_00;
          speed_00.z = extraout_s5_00;
          EnemyStateRequest::_ctor(pEVar6,sVar2,2,pos_00,speed_00,UStack_30.klass);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar4 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pNVar7 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
          if (pNVar7 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(pNVar7,pEVar6,(void *)0x0);
        }
        if (((*(byte *)(_DAT_00e65370 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65370 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this->klass + 0x11c))
                  (__this,*(undefined4 *)(*(int *)(_DAT_00e65370 + 0x50) + 8),
                   *(undefined4 *)((int)__this->klass + 0x120));
        pEVar8 = (EnemyState *)0x0;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this->lookAroundStartTime = extraout_r0_01;
        pUVar9 = __this->enemyTransform;
        if (pUVar9 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_30,pUVar9);
        (__this->spawnCenter).x = (float)UStack_30.klass;
        (__this->spawnCenter).y = (float)UStack_30.monitor;
        (__this->spawnCenter).z = (float)UStack_30.m_CachedPtr;
      }
      else {
        bVar1 = ReadyForJump(__this,method_00);
        if (bVar1) {
          (**(code **)((int)__this->klass + 0x174))
                    (__this,*(undefined4 *)((int)__this->klass + 0x178));
          pUVar9 = __this->enemyTransform;
          if (pUVar9 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_forward(&UStack_30,pUVar9);
          (__this->dir).x = (float)UStack_30.klass;
          (__this->dir).y = (float)UStack_30.monitor;
          (__this->dir).z = (float)UStack_30.m_CachedPtr;
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this->klass + 0xe4))
                    (__this,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x84),8,
                     *(undefined4 *)((int)__this->klass + 0xe8));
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
            sVar2 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
            pUVar9 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
            if (pUVar9 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position(&UStack_30,pUVar9);
            pEVar6 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
            pos.y = (float)(int)extraout_var;
            pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
            pos.x = extraout_s0;
            speed.y = (float)extraout_s4;
            speed.x = (float)extraout_s3;
            speed.z = extraout_s5;
            EnemyStateRequest::_ctor(pEVar6,sVar2,3,pos,speed,UStack_30.klass);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar4 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pNVar7 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
            if (pNVar7 == (NetworkManager *)0x0) {
              func_0x00bbf674();
            }
            NetworkManager::SendRequest(pNVar7,pEVar6,(void *)0x0);
          }
          if (((*(byte *)(_DAT_00e65370 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65370 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pEVar8 = *(EnemyState **)(*(int *)(_DAT_00e65370 + 0x50) + 4);
          __this->attacked = false;
        }
      }
    }
  }
  return pEVar8;
}
