// ChangeSeatRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* ChangeSeatRequest__GetBytes (ChangeSeatRequest_o* __this, const MethodInfo* method);
// RVA 0x25628c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ChangeSeatRequest::GetBytes(ChangeSeatRequest *__this,void *method)

{
  byte b;
  BytesBuffer *__this_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  
  if (cRam00e726d7 == '\0') {
    func_0x00b9583c(0x79b);
    method = (void *)0x1;
    cRam00e726d7 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,3,method_00);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x14,method_04);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,1,method_05);
    b = __this->seatID;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,b,method_06);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x14,method_01);
    BytesBuffer::AddByte(__this_00,1,method_02);
    BytesBuffer::AddByte(__this_00,__this->seatID,method_03);
  }
  return __this_00->bytes;
}
