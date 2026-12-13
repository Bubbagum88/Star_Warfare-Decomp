// EnemySpawnResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemySpawnResponse__ReadData (EnemySpawnResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x22d064

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnResponse::ReadData(EnemySpawnResponse *__this,void *data,void *method)

{
  byte bVar1;
  bool bVar2;
  short sVar3;
  BytesBuffer *__this_00;
  
  if (cRam00e72614 == '\0') {
    func_0x00b9583c(0xfc1);
    cRam00e72614 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
    __this->m_enemyType = bVar1;
    func_0x00bbf674();
    sVar3 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_enemyID = sVar3;
    func_0x00bbf674();
    sVar3 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_x = sVar3;
    func_0x00bbf674();
    sVar3 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_y = sVar3;
    func_0x00bbf674();
    sVar3 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_z = sVar3;
    func_0x00bbf674();
    sVar3 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_round = sVar3;
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
    __this->m_index = bVar1;
    func_0x00bbf674();
  }
  else {
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->m_enemyType = bVar1;
    sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_enemyID = sVar3;
    sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_x = sVar3;
    sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_y = sVar3;
    sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_z = sVar3;
    sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_round = sVar3;
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->m_index = bVar1;
  }
  bVar2 = BytesBuffer::ReadBool(__this_00,(void *)0x0);
  __this->m_elite = bVar2;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = BytesBuffer::ReadBool(__this_00,(void *)0x0);
  __this->m_fromGrave = bVar2;
  return;
}
