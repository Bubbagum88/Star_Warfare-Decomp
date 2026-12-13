// VSUploadStatisticsResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSUploadStatisticsResponse__ProcessLogic (VSUploadStatisticsResponse_o* __this, const MethodInfo* method);
// RVA 0x2cddfc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSUploadStatisticsResponse::ProcessLogic(VSUploadStatisticsResponse *__this,void *method)

{
  short sVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  RemotePlayer *__this_02;
  PlayerVSStatistics *pPVar2;
  int iVar3;
  
  if (cRam00e728f3 == '\0') {
    func_0x00b9583c(0x3147);
    cRam00e728f3 = '\x01';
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
  pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
  sVar1 = __this->m_kills;
  if (pPVar2 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
  }
  PlayerVSStatistics::set_Kills(pPVar2,(int)sVar1,(void *)0x0);
  pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
  sVar1 = __this->m_death;
  if (pPVar2 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
  }
  PlayerVSStatistics::set_Death(pPVar2,(int)sVar1,(void *)0x0);
  pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
  sVar1 = __this->m_assist;
  if (pPVar2 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
  }
  PlayerVSStatistics::set_Assist(pPVar2,(int)sVar1,(void *)0x0);
  pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
  iVar3 = __this->m_score;
  if (pPVar2 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
  }
  PlayerVSStatistics::set_Score(pPVar2,iVar3,(void *)0x0);
  pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
  iVar3 = __this->m_bonus;
  if (pPVar2 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
  }
  PlayerVSStatistics::set_Bonus(pPVar2,iVar3,(void *)0x0);
  pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
  iVar3 = __this->m_cash;
  if (pPVar2 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
  }
  PlayerVSStatistics::set_CashReward(pPVar2,iVar3,(void *)0x0);
  pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
  sVar1 = __this->m_secureFlags;
  if (pPVar2 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
  }
  PlayerVSStatistics::set_SecureFlags(pPVar2,(int)sVar1,(void *)0x0);
  pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
  sVar1 = __this->m_assistFlags;
  if (pPVar2 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
  }
  PlayerVSStatistics::set_AssistFlags(pPVar2,(int)sVar1,(void *)0x0);
  pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
  sVar1 = __this->m_assistVIP;
  if (pPVar2 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
  }
  PlayerVSStatistics::set_VIPAssist(pPVar2,(int)sVar1,(void *)0x0);
  pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
  sVar1 = __this->m_giftHitCMI;
  if (pPVar2 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
  }
  pPVar2-><CMIGiftHit>k__BackingField = (int)sVar1;
  return;
}
