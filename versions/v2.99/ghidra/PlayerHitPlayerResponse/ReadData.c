// PlayerHitPlayerResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerHitPlayerResponse__ReadData (PlayerHitPlayerResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x311604

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerHitPlayerResponse::ReadData(PlayerHitPlayerResponse *__this,void *data,void *method)

{
  bool bVar1;
  byte bVar2;
  BytesBuffer *__this_00;
  int iVar3;
  
  if (cRam00e72a19 == '\0') {
    func_0x00b9583c(0x1f52);
    cRam00e72a19 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    iVar3 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->playerID = iVar3;
    func_0x00bbf674();
    iVar3 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_hp = iVar3;
    func_0x00bbf674();
  }
  else {
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->playerID = iVar3;
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_hp = iVar3;
  }
  bVar1 = BytesBuffer::ReadBool(__this_00,(void *)0x0);
  __this->block = bVar1;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadBool((BytesBuffer *)0x0,(void *)0x0);
    __this->criticalDamage = bVar1;
    func_0x00bbf674();
  }
  else {
    bVar1 = BytesBuffer::ReadBool(__this_00,(void *)0x0);
    __this->criticalDamage = bVar1;
  }
  bVar2 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
  __this->weaponType = bVar2;
  return;
}
