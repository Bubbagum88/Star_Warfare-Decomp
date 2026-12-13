// AssistMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantis__CoopFlyIdle (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f20e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::CoopFlyIdle(AssistMantis *__this,void *method)

{
  bool bVar1;
  short enemyID;
  uint uVar2;
  EnemyState *pEVar3;
  Lobby *__this_00;
  GameApp *pGVar4;
  GameMode *pGVar5;
  float extraout_r0;
  int iVar6;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  UnityEngine_Transform *method_00;
  CoopMantis *__this_03;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 speed;
  undefined1 auStack_38 [12];
  UnityEngine_Transform UStack_2c;
  
  uVar2 = (uint)bRam00e72d06;
  if (uVar2 == 0) {
    func_0x00b9583c(0x595);
    uVar2 = 0xa70bde;
    method = (void *)0x1;
    bRam00e72d06 = 1;
  }
  __this_03 = __this->mCoopMantis;
  if (__this_03 == (CoopMantis *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  pEVar3 = Enemy::GetState((Enemy *)__this_03,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pEVar3 == *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 4),
               *(undefined4 *)((int)__this->klass + 0x120));
    __this-><CanDive>k__BackingField = true;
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
    bVar1 = GameMode::IsSingle(pGVar5,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  CoopMantis::GetCoopIdleDuration((CoopMantis *)__this,(void *)0x0);
  if (((__this->mMaxCoopIdleTime < extraout_r0) &&
      (iVar6 = CoopMantis::get_CoopDiveCount((CoopMantis *)__this,(void *)0x0), iVar6 == 0)) &&
     (iVar6 = CoopMantis::get_CoopAttackCount((CoopMantis *)__this,(void *)0x0), iVar6 == 0)) {
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 4),
               *(undefined4 *)((int)__this->klass + 0x120));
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
      enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
      method_00 = __this->enemyTransform;
      if (method_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_2c,method_00);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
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
      EnemyStateRequest::_ctor(__this_01,enemyID,0xe,pos,speed,UStack_2c.klass);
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
      NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
    }
  }
  return;
}
