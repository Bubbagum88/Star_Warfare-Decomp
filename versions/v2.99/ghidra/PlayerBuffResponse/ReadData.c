// PlayerBuffResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerBuffResponse__ReadData (PlayerBuffResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x30d57c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerBuffResponse::ReadData(PlayerBuffResponse *__this,void *data,void *method)

{
  byte bVar1;
  BytesBuffer *__this_00;
  int iVar2;
  
  if (cRam00e72a05 == '\0') {
    func_0x00b9583c(0x1f36);
    cRam00e72a05 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
    __this->m_buff = bVar1;
    func_0x00bbf674();
  }
  else {
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->m_buff = bVar1;
  }
  iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
  __this->m_PlayerID = iVar2;
  return;
}
