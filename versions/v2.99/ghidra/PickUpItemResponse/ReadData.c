// PickUpItemResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PickUpItemResponse__ReadData (PickUpItemResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x2f5944

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickUpItemResponse::ReadData(PickUpItemResponse *__this,void *data,void *method)

{
  byte bVar1;
  short sVar2;
  BytesBuffer *__this_00;
  
  if (cRam00e729b1 == '\0') {
    func_0x00b9583c(0x1e9c);
    cRam00e729b1 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_sequenceID = sVar2;
    func_0x00bbf674();
  }
  else {
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_sequenceID = sVar2;
  }
  bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
  __this->m_pickup = bVar1;
  return;
}
