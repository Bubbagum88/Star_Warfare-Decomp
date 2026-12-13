// SetRoomPingRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* SetRoomPingRequest__GetBytes (SetRoomPingRequest_o* __this, const MethodInfo* method);
// RVA 0x1d0824

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SetRoomPingRequest::GetBytes(SetRoomPingRequest *__this,void *method)

{
  short sVar1;
  BytesBuffer *__this_00;
  
  if (cRam00e72484 == '\0') {
    func_0x00b9583c(0x24bf);
    method = (void *)0x1;
    cRam00e72484 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,6,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0xe,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,4,(void *)0x0);
    sVar1 = __this->mRoomId;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    sVar1 = __this->mPing;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0xe,(void *)0x0);
    BytesBuffer::AddByte(__this_00,4,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->mRoomId,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->mPing,(void *)0x0);
  }
  return __this_00->bytes;
}
