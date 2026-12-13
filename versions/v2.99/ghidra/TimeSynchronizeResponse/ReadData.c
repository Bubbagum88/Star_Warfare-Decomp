// TimeSynchronizeResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeSynchronizeResponse__ReadData (TimeSynchronizeResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x18d4e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeSynchronizeResponse::ReadData(TimeSynchronizeResponse *__this,void *data,void *method)

{
  byte bVar1;
  BytesBuffer *__this_00;
  int iVar2;
  longlong lVar3;
  
  if (cRam00e7230c == '\0') {
    func_0x00b9583c(0x29b2);
    cRam00e7230c = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
    __this->id = (ushort)bVar1;
    func_0x00bbf674();
    iVar2 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->time = iVar2;
    func_0x00bbf674();
  }
  else {
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->id = (ushort)bVar1;
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->time = iVar2;
  }
  lVar3 = BytesBuffer::ReadLong(__this_00,(void *)0x0);
  __this->timeAtSend = lVar3;
  return;
}
