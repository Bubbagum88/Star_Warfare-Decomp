// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__OnIdle (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e55fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::OnIdle(Spider *__this,void *method)

{
  bool bVar1;
  byte state;
  short enemyID;
  Lobby *__this_00;
  GameApp *pGVar2;
  GameMode *pGVar3;
  Player *__this_01;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  int iVar4;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_02;
  NetworkManager *__this_03;
  void *method_01;
  void *method_02;
  void *extraout_r1;
  void *method_03;
  void *method_04;
  float fVar5;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  UnityEngine_Transform UStack_34;
  
  if (cRam00e724db == '\0') {
    func_0x00b9583c(0x2693);
    cRam00e724db = '\x01';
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
  __this_01 = Enemy::GetTargetPlayer((Enemy *)__this,(void *)0x0);
  if (__this_01 == (Player *)0x0) {
    func_0x00bbf674();
  }
  Player::GetUserID(__this_01,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar5 = __this->lastIdleTime;
  get_MaxIdleTime(__this,method_01);
  if (extraout_r0 - fVar5 <= extraout_r0_00) {
    return;
  }
  fVar5 = (float)(**(code **)((int)__this->klass + 0x18c))
                           (__this,*(undefined4 *)((int)__this->klass + 400));
  Enemy::get_AttackRange((Enemy *)__this,(void *)0x0);
  if (extraout_r0_01 <= fVar5) {
    if (fVar5 < __this->startRushDistance) {
      state = ChangeStateFar(__this,method_02);
      if (state == 0x1e) {
        iVar4 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
        Enemy::ChangeTargetPlayer((Enemy *)__this,iVar4,(void *)0x0);
        state = 0x1e;
        goto LAB_001f58c0;
      }
      iVar4 = Enemy::GetRandomPlayer((Enemy *)__this,(void *)0x0);
      goto LAB_001f5878;
    }
    if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e65378 + 0x50) + 0x28),
               *(undefined4 *)((int)__this->klass + 0x120));
    iVar4 = Enemy::GetFarthestPlayer((Enemy *)__this,(void *)0x0);
    Enemy::ChangeTargetPlayer((Enemy *)__this,iVar4,(void *)0x0);
    method_04 = extraout_r1;
  }
  else {
    state = ChangeStateNear(__this,method_02);
    iVar4 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
LAB_001f5878:
    if (state == 0) {
      return;
    }
    Enemy::ChangeTargetPlayer((Enemy *)__this,iVar4,(void *)0x0);
    if (state == 0x21) {
      StartJump(__this,method_03);
      state = 0x21;
      goto LAB_001f58c0;
    }
    method_04 = method_03;
    if (state != 0x22) goto LAB_001f58c0;
  }
  StartRush(__this,method_04);
  state = 0x22;
LAB_001f58c0:
  (**(code **)((int)__this->klass + 0x174))(__this,*(undefined4 *)((int)__this->klass + 0x178));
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
    method_00 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_34,method_00);
    __this_02 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    pos.x = extraout_s0;
    EnemyStateRequest::_ctor(__this_02,enemyID,state,pos,(int)UStack_34.klass,UStack_34.monitor);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
    if (__this_03 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
  }
  return;
}
