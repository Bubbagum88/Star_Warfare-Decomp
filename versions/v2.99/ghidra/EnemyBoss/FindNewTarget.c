// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyBoss__FindNewTarget (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x228db8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::FindNewTarget(EnemyBoss *__this,void *method)

{
  Lobby *__this_00;
  int iVar1;
  GameApp *__this_01;
  GameWorld *__this_02;
  UnityEngine_Transform *pUVar2;
  int userID;
  RemotePlayer *__this_03;
  
  userID = Enemy::GetNearestPlayer((Enemy *)__this,method);
  if (cRam00e725d7 == '\0') {
    func_0x00b9583c(0xf7c);
    cRam00e725d7 = '\x01';
  }
  if (userID == 0) {
    return;
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Lobby::GetChannelID(__this_00,(void *)0x0);
  if (iVar1 == userID) {
    __this_03 = (RemotePlayer *)__this->player;
  }
  else {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
    if (__this_02 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameWorld::GetRemotePlayerByUserID(__this_02,userID,(void *)0x0);
  }
  __this->targetPlayer = (Player *)__this_03;
  if (__this_03 == (RemotePlayer *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = Player::GetTransform((Player *)__this_03,(void *)0x0);
  __this->target = pUVar2;
  return;
}
