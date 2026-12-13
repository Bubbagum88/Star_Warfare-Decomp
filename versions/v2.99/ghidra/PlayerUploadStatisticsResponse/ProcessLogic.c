// PlayerUploadStatisticsResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerUploadStatisticsResponse__ProcessLogic (PlayerUploadStatisticsResponse_o* __this, const MethodInfo* method);
// RVA 0x319ee0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerUploadStatisticsResponse::ProcessLogic
               (PlayerUploadStatisticsResponse *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  RemotePlayer *__this_02;
  
  if (cRam00e72a4a == '\0') {
    func_0x00b9583c(0x1f85);
    cRam00e72a4a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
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
