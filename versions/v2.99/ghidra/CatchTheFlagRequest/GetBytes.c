// CatchTheFlagRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* CatchTheFlagRequest__GetBytes (CatchTheFlagRequest_o* __this, const MethodInfo* method);
// RVA 0x255928

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CatchTheFlagRequest::GetBytes(CatchTheFlagRequest *__this,void *method)

{
  BytesBuffer *__this_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  
  if (cRam00e726d4 == '\0') {
    func_0x00b9583c(0x78e);
    method = (void *)0x1;
    cRam00e726d4 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,2,method_00);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x87,method_03);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0,method_04);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x87,method_01);
    BytesBuffer::AddByte(__this_00,0,method_02);
  }
  return __this_00->bytes;
}
