// JoinRoomRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* JoinRoomRequest__GetBytes (JoinRoomRequest_o* __this, const MethodInfo* method);
// RVA 0x1fb5a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * JoinRoomRequest::GetBytes(JoinRoomRequest *__this,void *method)

{
  byte b;
  short sVar1;
  BytesBuffer *__this_00;
  
  if (cRam00e7254d == '\0') {
    func_0x00b9583c(0x172f);
    method = (void *)0x1;
    cRam00e7254d = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,7,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,5,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,5,(void *)0x0);
    sVar1 = __this->roomID;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    b = __this->rankID;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,b,(void *)0x0);
    sVar1 = __this->ping;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,5,(void *)0x0);
    BytesBuffer::AddByte(__this_00,5,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->roomID,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->rankID,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->ping,(void *)0x0);
  }
  return __this_00->bytes;
}
