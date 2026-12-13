// EnemyShotResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyShotResponse__ReadData (EnemyShotResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x22b600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyShotResponse::ReadData(EnemyShotResponse *__this,void *data,void *method)

{
  byte bVar1;
  short sVar2;
  BytesBuffer *__this_00;
  
  if (cRam00e7260f == '\0') {
    func_0x00b9583c(0xfbb);
    cRam00e7260f = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
    __this->m_enemyType = bVar1;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_x = sVar2;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_y = sVar2;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_z = sVar2;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_sx = sVar2;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_sy = sVar2;
    func_0x00bbf674();
  }
  else {
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->m_enemyType = bVar1;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_x = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_y = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_z = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_sx = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_sy = sVar2;
  }
  sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
  __this->m_sz = sVar2;
  return;
}
