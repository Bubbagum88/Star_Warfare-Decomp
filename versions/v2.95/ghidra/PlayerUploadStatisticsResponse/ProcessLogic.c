// PlayerUploadStatisticsResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerUploadStatisticsResponse__ProcessLogic (PlayerUploadStatisticsResponse_o* __this, const MethodInfo* method);
// RVA 0x1b98e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerUploadStatisticsResponse::ProcessLogic
               (PlayerUploadStatisticsResponse *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  RemotePlayer *__this_02;
  
  if (cRam0141e184 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e184 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00e899f0();
    return;
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    return;
  }
  __this_02 = GameWorld::GetRemotePlayerByUserID(__this_01,__this->m_playerID,(void *)0x0);
  if (__this_02 == (RemotePlayer *)0x0) {
    return;
  }
  Player::SetMonsterCash((Player *)__this_02,__this->m_killCash,(void *)0x0);
  Player::SetPickupCash((Player *)__this_02,__this->m_pickupCash,(void *)0x0);
  Player::SetPickupEnegy((Player *)__this_02,__this->m_pickupEnegy,(void *)0x0);
  Player::SetBounsCash((Player *)__this_02,__this->m_comboCash,(void *)0x0);
  Player::SetBossCash((Player *)__this_02,__this->m_bossCash,(void *)0x0);
  __this_02->bossMithril = __this->m_bossMithril;
  return;
}
