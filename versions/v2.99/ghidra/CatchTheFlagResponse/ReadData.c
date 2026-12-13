// CatchTheFlagResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CatchTheFlagResponse__ReadData (CatchTheFlagResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x2559e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CatchTheFlagResponse::ReadData(CatchTheFlagResponse *__this,void *data,void *method)

{
  BytesBuffer *__this_00;
  int iVar1;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  
  if (cRam00e726d5 == '\0') {
    func_0x00b9583c(0x790);
    cRam00e726d5 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this_00->bytes = data;
  method_00 = extraout_r1;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r1_00;
  }
  iVar1 = BytesBuffer::ReadInt(__this_00,method_00);
  __this->playerID = iVar1;
  return;
}
