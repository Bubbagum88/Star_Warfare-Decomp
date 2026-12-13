// EnemyStateResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyStateResponse__ReadData (EnemyStateResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x232078

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyStateResponse::ReadData(EnemyStateResponse *__this,void *data,void *method)

{
  byte bVar1;
  short sVar2;
  BytesBuffer *__this_00;
  int iVar3;
  
  if (cRam00e7261e == '\0') {
    func_0x00b9583c(0xfc8);
    cRam00e7261e = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
    __this->state = bVar1;
    func_0x00bbf674();
  }
  else {
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->state = bVar1;
  }
  sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
  __this->m_enemyID = sVar2;
  bVar1 = __this->state;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  if (bVar1 == 0x5d) {
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_StateIndex = iVar3;
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_targetID = iVar3;
    return;
  }
  sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
  __this->m_x = sVar2;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_y = sVar2;
    func_0x00bbf674();
  }
  else {
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_y = sVar2;
  }
  sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
  __this->m_z = sVar2;
  bVar1 = __this->state;
  if (bVar1 == 5 || bVar1 == 3) {
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
      sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
      __this->m_sx = sVar2;
      func_0x00bbf674();
      sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
      __this->m_sy = sVar2;
      func_0x00bbf674();
    }
    else {
      sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
      __this->m_sx = sVar2;
      sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
      __this->m_sy = sVar2;
    }
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_sz = sVar2;
    bVar1 = __this->state;
  }
  switch(bVar1) {
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_targetID = iVar3;
    bVar1 = __this->state;
  }
  if (5 < (byte)(bVar1 + 0xba)) {
    return;
  }
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
  __this->m_targetPointID = bVar1;
  return;
}
