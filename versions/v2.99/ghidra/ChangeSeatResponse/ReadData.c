// ChangeSeatResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ChangeSeatResponse__ReadData (ChangeSeatResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x25636c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangeSeatResponse::ReadData(ChangeSeatResponse *__this,void *data,void *method)

{
  byte bVar1;
  BytesBuffer *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  
  if (cRam00e726d8 == '\0') {
    func_0x00b9583c(0x79d);
    cRam00e726d8 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this_00->bytes = data;
  method_00 = extraout_r1;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r1_00;
  }
  bVar1 = BytesBuffer::ReadByte(__this_00,method_00);
  __this->success = bVar1;
  return;
}
