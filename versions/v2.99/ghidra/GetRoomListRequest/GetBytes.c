// GetRoomListRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* GetRoomListRequest__GetBytes (GetRoomListRequest_o* __this, const MethodInfo* method);
// RVA 0x1638a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GetRoomListRequest::GetBytes(GetRoomListRequest *__this,void *method)

{
  byte bVar1;
  BytesBuffer *__this_00;
  
  if (cRam00e63051 == '\0') {
    func_0x00b9583c(0x134d);
    method = (void *)0x1;
    cRam00e63051 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,4,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,7,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,2,(void *)0x0);
    bVar1 = __this->roomType;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar1,(void *)0x0);
    bVar1 = __this->rankID;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar1,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,7,(void *)0x0);
    BytesBuffer::AddByte(__this_00,2,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->roomType,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->rankID,(void *)0x0);
  }
  return __this_00->bytes;
}
