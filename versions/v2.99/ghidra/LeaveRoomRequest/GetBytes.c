// LeaveRoomRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* LeaveRoomRequest__GetBytes (LeaveRoomRequest_o* __this, const MethodInfo* method);
// RVA 0x204b80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * LeaveRoomRequest::GetBytes(LeaveRoomRequest *__this,void *method)

{
  BytesBuffer *__this_00;
  
  if (cRam00e72573 == '\0') {
    func_0x00b9583c(0x182a);
    method = (void *)0x1;
    cRam00e72573 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,2,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,6,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,6,(void *)0x0);
    BytesBuffer::AddByte(__this_00,0,(void *)0x0);
  }
  return __this_00->bytes;
}
