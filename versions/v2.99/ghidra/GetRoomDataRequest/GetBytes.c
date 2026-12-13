// GetRoomDataRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* GetRoomDataRequest__GetBytes (GetRoomDataRequest_o* __this, const MethodInfo* method);
// RVA 0x1632b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GetRoomDataRequest::GetBytes(GetRoomDataRequest *__this,void *method)

{
  short s;
  BytesBuffer *__this_00;
  
  if (cRam00e6304e == '\0') {
    func_0x00b9583c(0x134a);
    method = (void *)0x1;
    cRam00e6304e = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,4,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,8,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,2,(void *)0x0);
    s = __this->roomID;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,s,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,8,(void *)0x0);
    BytesBuffer::AddByte(__this_00,2,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->roomID,(void *)0x0);
  }
  return __this_00->bytes;
}
