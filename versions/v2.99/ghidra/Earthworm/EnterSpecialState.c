// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// EnemyState_o* Earthworm__EnterSpecialState (Earthworm_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x36eac4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * Earthworm::EnterSpecialState(Earthworm *__this,float deltaTime,void *method)

{
  bool bVar1;
  short enemyID;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  GameApp *pGVar2;
  GameMode *__this_00;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  void *method_01;
  EnemyState *pEVar3;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 speed;
  undefined1 auStack_40 [12];
  UnityEngine_Transform UStack_34;
  
  if (cRam00e72b6b == '\0') {
    func_0x00b9583c(deltaTime,0xf04);
    cRam00e72b6b = '\x01';
  }
  pEVar3 = (EnemyState *)0x0;
  EnemyBoss::GetCatchingration((EnemyBoss *)__this,(void *)0x0);
  EnemyBoss::get_MaxCatchingTime((EnemyBoss *)__this,(void *)0x0);
  if (extraout_r0 <= extraout_r0_00) {
    Enemy::GetHorizontalSqrDistanceFromTarget((Enemy *)__this,(void *)0x0);
    Enemy::get_AttackRange((Enemy *)__this,(void *)0x0);
    Enemy::get_AttackRange((Enemy *)__this,(void *)0x0);
    if (extraout_r0_01 < extraout_r0_02 * extraout_r0_03) {
      if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this->klass + 0x11c))
                (__this,*(undefined4 *)(*(int *)(_DAT_00e652b4 + 0x50) + 0xc),
                 *(undefined4 *)((int)__this->klass + 0x120));
      LookAtTargetInNormalAttack(__this,method_01);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pEVar3 = (EnemyState *)0x0;
      __this_00 = GameApp::GetGameMode(pGVar2,(void *)0x0);
      if (__this_00 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
      if (bVar1) {
        enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
        method_00 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_34,method_00);
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Vector3::get_zero(auStack_40,(void *)0x0);
        __this_01 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
        pos.y = (float)(int)extraout_var;
        pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        pos.x = extraout_s0;
        speed.y = (float)extraout_s4;
        speed.x = (float)extraout_s3;
        speed.z = extraout_s5;
        EnemyStateRequest::_ctor(__this_01,enemyID,0x51,pos,speed,UStack_34.klass);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar2 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pEVar3 = (EnemyState *)0x0;
        __this_02 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
        if (__this_02 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
      }
    }
  }
  else {
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pEVar3 = *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 4);
  }
  return pEVar3;
}
