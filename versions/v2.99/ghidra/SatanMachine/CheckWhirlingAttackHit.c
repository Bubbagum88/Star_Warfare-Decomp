// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool SatanMachine__CheckWhirlingAttackHit (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c4ce8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::CheckWhirlingAttackHit(SatanMachine *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  short enemyID;
  SatanMachine *__this_00;
  Lobby *__this_01;
  GameApp *pGVar3;
  GameMode *pGVar4;
  int targetID;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_02;
  NetworkManager *__this_03;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  SatanMachine *pSVar5;
  Player *__this_04;
  float knockSpeed;
  float extraout_s0;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 pos;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72424 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x237e);
    in_q0._4_8_ = extraout_var;
    cRam00e72424 = '\x01';
    in_r2 = extraout_r2;
  }
  pSVar5 = (SatanMachine *)__this->state;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_8_ = extraout_var_00;
    in_r2 = extraout_r2_00;
  }
  __this_00 = *(SatanMachine **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
  if (pSVar5 != __this_00) {
    __this_04 = __this->player;
    if (__this_04 == (Player *)0x0) {
      in_q0._0_4_ = func_0x00bbf674();
      in_q0._4_8_ = extraout_var_01;
    }
    pSVar5 = (SatanMachine *)Player::get_State(__this_04,(void *)0x0);
    knockSpeed = in_q0._0_4_;
    in_r2 = extraout_r2_01;
    if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
      knockSpeed = (float)func_0x00ba83b8();
      in_r2 = extraout_r2_02;
    }
    __this_00 = *(SatanMachine **)(*(int *)(_DAT_00e65018 + 0x50) + 0x14);
    if (pSVar5 != __this_00) {
      bVar1 = CheckHit(__this,__this->whirlingAttackCollider,__this->whirlDamage,knockSpeed,
                       (void *)__this->whirlKnockSpeed);
      bVar2 = true;
      __this_00 = (SatanMachine *)0x0;
      in_r2 = extraout_r2_03;
      if (bVar1) goto LAB_001d4e00;
    }
  }
  bVar2 = CheckHitRemotePlayer(__this_00,__this->whirlingAttackCollider,in_r2);
LAB_001d4e00:
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (pGVar4 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsSingle(pGVar4,(void *)0x0);
    if (!bVar1) {
      return bVar2;
    }
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
  if (pGVar4 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
  if ((bVar2 & bVar1) == 1) {
    targetID = Enemy::GetFarthestPlayer((Enemy *)__this,(void *)0x0);
    Enemy::ChangeTargetPlayer((Enemy *)__this,targetID,(void *)0x0);
    enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
    method_00 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_2c,method_00);
    __this_02 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    pos.y = (float)(int)extraout_var_02;
    pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    pos.x = extraout_s0;
    EnemyStateRequest::_ctor(__this_02,enemyID,0x62,pos,(int)UStack_2c.klass,UStack_2c.monitor);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
    if (__this_03 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
  }
  return bVar2;
}
