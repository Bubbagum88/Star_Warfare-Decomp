// VSGameAutoBalanceResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSGameAutoBalanceResponse__ReadData (VSGameAutoBalanceResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x2caffc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSGameAutoBalanceResponse::ReadData(VSGameAutoBalanceResponse *__this,void *data,void *method)

{
  byte bVar1;
  BytesBuffer *__this_00;
  int iVar2;
  
  if (cRam00e728e7 == '\0') {
    func_0x00b9583c(0x313d);
    cRam00e728e7 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    iVar2 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->channelID = iVar2;
    func_0x00bbf674();
  }
  else {
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->channelID = iVar2;
  }
  bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
  __this->newSeatID = bVar1;
  return;
}
