// PlayerHitItemResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerHitItemResponse__ReadData (PlayerHitItemResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x30ff94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerHitItemResponse::ReadData(PlayerHitItemResponse *__this,void *data,void *method)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  BytesBuffer *__this_00;
  int iVar4;
  
  if (cRam00e72a14 == '\0') {
    func_0x00b9583c(0x1f4d);
    cRam00e72a14 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    iVar4 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->playerID = iVar4;
    func_0x00bbf674();
  }
  else {
    iVar4 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->playerID = iVar4;
  }
  sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
  __this->itemID = (int)sVar3;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    iVar4 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_hp = iVar4;
    func_0x00bbf674();
  }
  else {
    iVar4 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_hp = iVar4;
  }
  bVar1 = BytesBuffer::ReadBool(__this_00,(void *)0x0);
  __this->criticalDamage = bVar1;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
  __this->weaponType = bVar2;
  return;
}
