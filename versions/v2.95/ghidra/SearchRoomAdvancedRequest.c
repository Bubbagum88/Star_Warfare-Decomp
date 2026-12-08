// SearchRoomAdvancedRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SearchRoomAdvancedRequest___ctor (SearchRoomAdvancedRequest_o* __this, uint8_t onlineMode, uint8_t playerRankID, uint8_t lowerRankID, uint8_t upperRankID, uint8_t gameMode, uint8_t winCondition, int16_t winValue, bool autoBalance, uint8_t playerNumber, const MethodInfo* method);
// RVA 0x1a6ab0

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



// System_Byte_array* SearchRoomAdvancedRequest__GetBytes (SearchRoomAdvancedRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6af4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SearchRoomAdvancedRequest::GetBytes(SearchRoomAdvancedRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141de90 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141de90 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,0xc,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x15,(void *)0x0);
  BytesBuffer::AddByte(__this_00,10,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->mOnlineMode,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->mPlayerRankID,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->mLowerRankID,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->mUpperRankID,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->mGameMode,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->mWinCondition,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->mWinValue,(void *)0x0);
  BytesBuffer::AddBool(__this_00,__this->mIsAutoBalance,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->mPlayerNumber,(void *)0x0);
  return __this_00->bytes;
}



