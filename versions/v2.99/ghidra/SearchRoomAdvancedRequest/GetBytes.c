// SearchRoomAdvancedRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* SearchRoomAdvancedRequest__GetBytes (SearchRoomAdvancedRequest_o* __this, const MethodInfo* method);
// RVA 0x1cbd7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SearchRoomAdvancedRequest::GetBytes(SearchRoomAdvancedRequest *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  BytesBuffer *__this_00;
  short s;
  
  if (cRam00e72456 == '\0') {
    func_0x00b9583c(0x241c);
    method = (void *)0x1;
    cRam00e72456 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,0xc,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x15,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,10,(void *)0x0);
    bVar2 = __this->mOnlineMode;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar2,(void *)0x0);
    bVar2 = __this->mPlayerRankID;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar2,(void *)0x0);
    bVar2 = __this->mLowerRankID;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar2,(void *)0x0);
    bVar2 = __this->mUpperRankID;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar2,(void *)0x0);
    bVar2 = __this->mGameMode;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar2,(void *)0x0);
    bVar2 = __this->mWinCondition;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar2,(void *)0x0);
    s = __this->mWinValue;
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x15,(void *)0x0);
    BytesBuffer::AddByte(__this_00,10,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->mOnlineMode,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->mPlayerRankID,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->mLowerRankID,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->mUpperRankID,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->mGameMode,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->mWinCondition,(void *)0x0);
    s = __this->mWinValue;
  }
  BytesBuffer::AddShort(__this_00,s,(void *)0x0);
  bVar1 = __this->mIsAutoBalance;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddBool((BytesBuffer *)0x0,bVar1 != false,(void *)0x0);
    bVar2 = __this->mPlayerNumber;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar2,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddBool(__this_00,bVar1 != false,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->mPlayerNumber,(void *)0x0);
  }
  return __this_00->bytes;
}
