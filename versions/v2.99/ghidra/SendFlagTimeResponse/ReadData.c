// SendFlagTimeResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendFlagTimeResponse__ReadData (SendFlagTimeResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1cd118

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendFlagTimeResponse::ReadData(SendFlagTimeResponse *__this,void *data,void *method)

{
  BytesBuffer *__this_00;
  int iVar1;
  uint in_fpscr;
  float fVar2;
  
  if (cRam00e72462 == '\0') {
    func_0x00b9583c(0x246b);
    cRam00e72462 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
  fVar2 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  __this->time = fVar2 / 100.0;
  return;
}
