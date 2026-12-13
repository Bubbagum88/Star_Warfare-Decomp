// SearchRoomRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* SearchRoomRequest__GetBytes (SearchRoomRequest_o* __this, const MethodInfo* method);
// RVA 0x1cbfe8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SearchRoomRequest::GetBytes(SearchRoomRequest *__this,void *method)

{
  byte b;
  BytesBuffer *__this_00;
  System_String *s;
  
  if (cRam00e72457 == '\0') {
    func_0x00b9583c(0x241d);
    cRam00e72457 = '\x01';
  }
  b = BytesBuffer::GetStringByteLength((void *)0x0,__this->mSearchText,(void *)0x0);
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,b + 2,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,10,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,b,(void *)0x0);
    s = __this->mSearchText;
    func_0x00bbf674();
    BytesBuffer::AddString((BytesBuffer *)0x0,s,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,10,(void *)0x0);
    BytesBuffer::AddByte(__this_00,b,(void *)0x0);
    BytesBuffer::AddString(__this_00,__this->mSearchText,(void *)0x0);
  }
  return __this_00->bytes;
}
