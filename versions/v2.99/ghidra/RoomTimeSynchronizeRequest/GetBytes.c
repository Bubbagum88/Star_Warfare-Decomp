// RoomTimeSynchronizeRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* RoomTimeSynchronizeRequest__GetBytes (RoomTimeSynchronizeRequest_o* __this, const MethodInfo* method);
// RVA 0x1bf0c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * RoomTimeSynchronizeRequest::GetBytes(RoomTimeSynchronizeRequest *__this,void *method)

{
  byte b;
  BytesBuffer *__this_00;
  
  if (cRam00e72406 == '\0') {
    func_0x00b9583c(0x2339);
    method = (void *)0x1;
    cRam00e72406 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,3,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0xd,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,1,(void *)0x0);
    b = __this->mId;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,b,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0xd,(void *)0x0);
    BytesBuffer::AddByte(__this_00,1,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->mId,(void *)0x0);
  }
  return __this_00->bytes;
}
