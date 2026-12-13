// SearchRoomAdvancedRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
