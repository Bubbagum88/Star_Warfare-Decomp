// VSUploadStatisticsResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VSUploadStatisticsResponse__ProcessLogic (VSUploadStatisticsResponse_o* __this, const MethodInfo* method);
// RVA 0x1beb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSUploadStatisticsResponse::ProcessLogic(VSUploadStatisticsResponse *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  RemotePlayer *__this_02;
  PlayerVSStatistics *pPVar2;
  
  if (cRam0141e220 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e220 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      return;
    }
    __this_02 = GameWorld::GetRemotePlayerByUserID(__this_01,__this->m_playerID,(void *)0x0);
    if (__this_02 == (RemotePlayer *)0x0) {
      return;
    }
    pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
    if (pPVar2 != (PlayerVSStatistics *)0x0) {
      PlayerVSStatistics::set_Kills(pPVar2,(int)__this->m_kills,(void *)0x0);
      pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
      if (pPVar2 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::set_Death(pPVar2,(int)__this->m_death,(void *)0x0);
        pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
        if (pPVar2 != (PlayerVSStatistics *)0x0) {
          PlayerVSStatistics::set_Assist(pPVar2,(int)__this->m_assist,(void *)0x0);
          pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
          if (pPVar2 != (PlayerVSStatistics *)0x0) {
            PlayerVSStatistics::set_Score(pPVar2,__this->m_score,(void *)0x0);
            pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
            if (pPVar2 != (PlayerVSStatistics *)0x0) {
              PlayerVSStatistics::set_Bonus(pPVar2,__this->m_bonus,(void *)0x0);
              pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
              if (pPVar2 != (PlayerVSStatistics *)0x0) {
                PlayerVSStatistics::set_CashReward(pPVar2,__this->m_cash,(void *)0x0);
                pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
                if (pPVar2 != (PlayerVSStatistics *)0x0) {
                  PlayerVSStatistics::set_SecureFlags(pPVar2,(int)__this->m_secureFlags,(void *)0x0)
                  ;
                  pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
                  if (pPVar2 != (PlayerVSStatistics *)0x0) {
                    PlayerVSStatistics::set_AssistFlags
                              (pPVar2,(int)__this->m_assistFlags,(void *)0x0);
                    pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
                    if (pPVar2 != (PlayerVSStatistics *)0x0) {
                      PlayerVSStatistics::set_VIPAssist(pPVar2,(int)__this->m_assistVIP,(void *)0x0)
                      ;
                      pPVar2 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
                      if (pPVar2 != (PlayerVSStatistics *)0x0) {
                        pPVar2-><CMIGiftHit>k__BackingField = (int)__this->m_giftHitCMI;
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
