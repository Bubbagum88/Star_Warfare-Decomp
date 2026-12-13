// VSUploadStatisticsResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VSUploadStatisticsResponse__ReadData (VSUploadStatisticsResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1bea38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSUploadStatisticsResponse::ReadData
               (VSUploadStatisticsResponse *__this,void *data,void *method)

{
  short sVar1;
  undefined4 uVar2;
  BytesBuffer *__this_00;
  int iVar3;
  int iVar4;
  GameApp *__this_01;
  GameWorld *__this_02;
  RemotePlayer *__this_03;
  PlayerVSStatistics *pPVar5;
  
  if (cRam0141e21c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141e21c = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar2);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_playerID = iVar3;
    sVar1 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_kills = sVar1;
    sVar1 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_death = sVar1;
    sVar1 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_assist = sVar1;
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_score = iVar3;
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_bonus = iVar3;
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_cash = iVar3;
    sVar1 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_secureFlags = sVar1;
    sVar1 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_assistFlags = sVar1;
    sVar1 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_assistVIP = sVar1;
    sVar1 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_giftHitCMI = sVar1;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e220 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141e220 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (GameApp *)0x0) {
    __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
    if (__this_02 == (GameWorld *)0x0) {
      return;
    }
    __this_03 = GameWorld::GetRemotePlayerByUserID(__this_02,*(int *)(iVar3 + 0xc),(void *)0x0);
    if (__this_03 == (RemotePlayer *)0x0) {
      return;
    }
    pPVar5 = Player::get_VSStatistics((Player *)__this_03,(void *)0x0);
    if (pPVar5 != (PlayerVSStatistics *)0x0) {
      PlayerVSStatistics::set_Kills(pPVar5,(int)*(short *)(iVar3 + 0x10),(void *)0x0);
      pPVar5 = Player::get_VSStatistics((Player *)__this_03,(void *)0x0);
      if (pPVar5 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::set_Death(pPVar5,(int)*(short *)(iVar3 + 0x12),(void *)0x0);
        pPVar5 = Player::get_VSStatistics((Player *)__this_03,(void *)0x0);
        if (pPVar5 != (PlayerVSStatistics *)0x0) {
          PlayerVSStatistics::set_Assist(pPVar5,(int)*(short *)(iVar3 + 0x14),(void *)0x0);
          pPVar5 = Player::get_VSStatistics((Player *)__this_03,(void *)0x0);
          if (pPVar5 != (PlayerVSStatistics *)0x0) {
            PlayerVSStatistics::set_Score(pPVar5,*(int *)(iVar3 + 0x18),(void *)0x0);
            pPVar5 = Player::get_VSStatistics((Player *)__this_03,(void *)0x0);
            if (pPVar5 != (PlayerVSStatistics *)0x0) {
              PlayerVSStatistics::set_Bonus(pPVar5,*(int *)(iVar3 + 0x1c),(void *)0x0);
              pPVar5 = Player::get_VSStatistics((Player *)__this_03,(void *)0x0);
              if (pPVar5 != (PlayerVSStatistics *)0x0) {
                PlayerVSStatistics::set_CashReward(pPVar5,*(int *)(iVar3 + 0x20),(void *)0x0);
                pPVar5 = Player::get_VSStatistics((Player *)__this_03,(void *)0x0);
                if (pPVar5 != (PlayerVSStatistics *)0x0) {
                  PlayerVSStatistics::set_SecureFlags
                            (pPVar5,(int)*(short *)(iVar3 + 0x24),(void *)0x0);
                  pPVar5 = Player::get_VSStatistics((Player *)__this_03,(void *)0x0);
                  if (pPVar5 != (PlayerVSStatistics *)0x0) {
                    PlayerVSStatistics::set_AssistFlags
                              (pPVar5,(int)*(short *)(iVar3 + 0x26),(void *)0x0);
                    pPVar5 = Player::get_VSStatistics((Player *)__this_03,(void *)0x0);
                    if (pPVar5 != (PlayerVSStatistics *)0x0) {
                      PlayerVSStatistics::set_VIPAssist
                                (pPVar5,(int)*(short *)(iVar3 + 0x28),(void *)0x0);
                      pPVar5 = Player::get_VSStatistics((Player *)__this_03,(void *)0x0);
                      if (pPVar5 != (PlayerVSStatistics *)0x0) {
                        pPVar5-><CMIGiftHit>k__BackingField = (int)*(short *)(iVar3 + 0x2a);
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
