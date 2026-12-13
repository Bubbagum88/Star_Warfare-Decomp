// EnemyMoveResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyMoveResponse__ReadData (EnemyMoveResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x22a560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyMoveResponse::ReadData(EnemyMoveResponse *__this,void *data,void *method)

{
  bool bVar1;
  short sVar2;
  BytesBuffer *__this_00;
  int iVar3;
  
  if (cRam00e72607 == '\0') {
    func_0x00b9583c(0xfb3);
    cRam00e72607 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_enemyID = sVar2;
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
    __this->m_tx = sVar2;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_ty = sVar2;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_tz = sVar2;
    func_0x00bbf674();
    iVar3 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_targetID = iVar3;
    func_0x00bbf674();
  }
  else {
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_enemyID = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_x = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_y = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_z = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_tx = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_ty = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_tz = sVar2;
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_targetID = iVar3;
  }
  bVar1 = BytesBuffer::ReadBool(__this_00,(void *)0x0);
  __this->m_fly = bVar1;
  return;
}
