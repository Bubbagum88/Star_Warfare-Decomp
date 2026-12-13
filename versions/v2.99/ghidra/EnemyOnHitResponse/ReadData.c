// EnemyOnHitResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyOnHitResponse__ReadData (EnemyOnHitResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x22ac58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyOnHitResponse::ReadData(EnemyOnHitResponse *__this,void *data,void *method)

{
  byte bVar1;
  bool bVar2;
  short sVar3;
  BytesBuffer *__this_00;
  int iVar4;
  
  if (cRam00e7260b == '\0') {
    func_0x00b9583c(0xfb8);
    cRam00e7260b = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    sVar3 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_enemyID = sVar3;
    func_0x00bbf674();
    iVar4 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_hp = iVar4;
    func_0x00bbf674();
  }
  else {
    sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_enemyID = sVar3;
    iVar4 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_hp = iVar4;
  }
  bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
  __this->m_dead = bVar1;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  if (bVar1 != 1) {
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->m_weaponType = bVar1;
    return;
  }
  iVar4 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
  __this->m_killerID = iVar4;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = BytesBuffer::ReadBool(__this_00,(void *)0x0);
  __this->m_criticalAttack = bVar2;
  return;
}
