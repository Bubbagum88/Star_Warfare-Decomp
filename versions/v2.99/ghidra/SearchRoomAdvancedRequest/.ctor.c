// SearchRoomAdvancedRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SearchRoomAdvancedRequest___ctor (SearchRoomAdvancedRequest_o* __this, uint8_t onlineMode, uint8_t playerRankID, uint8_t lowerRankID, uint8_t upperRankID, uint8_t gameMode, uint8_t winCondition, int16_t winValue, bool autoBalance, uint8_t playerNumber, const MethodInfo* method);
// RVA 0x1cbd24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SearchRoomAdvancedRequest::_ctor
               (SearchRoomAdvancedRequest *__this,byte onlineMode,byte playerRankID,byte lowerRankID
               ,byte upperRankID,byte gameMode,byte winCondition,short winValue,bool autoBalance,
               byte playerNumber,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->mOnlineMode = onlineMode;
  __this->mPlayerRankID = playerRankID;
  __this->mLowerRankID = lowerRankID;
  __this->mUpperRankID = upperRankID;
  __this->mGameMode = gameMode;
  __this->mWinCondition = winCondition;
  __this->mWinValue = winValue;
  __this->mIsAutoBalance = autoBalance;
  __this->mPlayerNumber = playerNumber;
  return;
}
