// AssistMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantis__OnWatchIdle (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f1d90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::OnWatchIdle(AssistMantis *__this,void *method)

{
  bool bVar1;
  short enemyID;
  float extraout_r0;
  Lobby *__this_00;
  GameApp *pGVar2;
  GameMode *pGVar3;
  float extraout_r0_00;
  float extraout_r0_01;
  int iVar4;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  UnityEngine_Transform *method_00;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72d05 == '\0') {
    func_0x00b9583c(0x59b);
    cRam00e72d05 = '\x01';
  }
  CoopMantis::SetTargetPoint((CoopMantis *)__this,0,(void *)0x0);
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
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (pGVar3 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsSingle(pGVar3,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  Mantis::GetGroundIdleDuration((Mantis *)__this,(void *)0x0);
  Mantis::get_MaxGroundIdleTime((Mantis *)__this,(void *)0x0);
  if (extraout_r0_01 < extraout_r0_00) {
    iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    if (0x1d < iVar4) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->lastGroundIdleTime = extraout_r0;
      return;
    }
    if (((*(byte *)(_DAT_00e65060 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65060 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e65060 + 0x50) + 0x10),
               *(undefined4 *)((int)__this->klass + 0x120));
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (pGVar3 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsMultiPlayer(pGVar3,(void *)0x0);
    if (bVar1) {
      enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
      method_00 = __this->enemyTransform;
      if (method_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_2c,method_00);
      __this_01 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
      pos.y = (float)(int)extraout_var;
      pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pos.x = extraout_s0;
      EnemyStateRequest::_ctor(__this_01,enemyID,0x3c,pos,(int)UStack_2c.klass,UStack_2c.monitor);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
      if (__this_02 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
    }
  }
  return;
}
