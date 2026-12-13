// EnemySpawnRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* EnemySpawnRequest__GetBytes (EnemySpawnRequest_o* __this, const MethodInfo* method);
// RVA 0x22ce38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemySpawnRequest::GetBytes(EnemySpawnRequest *__this,void *method)

{
  bool bVar1;
  short sVar2;
  BytesBuffer *__this_00;
  byte bVar3;
  
  if (cRam00e72613 == '\0') {
    func_0x00b9583c(0xfbe);
    method = (void *)0x1;
    cRam00e72613 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,0xe,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x68,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0xc,(void *)0x0);
    bVar3 = __this->eType;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar3,(void *)0x0);
    sVar2 = __this->x;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar2,(void *)0x0);
    sVar2 = __this->y;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar2,(void *)0x0);
    sVar2 = __this->z;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar2,(void *)0x0);
    sVar2 = __this->round;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar2,(void *)0x0);
    bVar3 = __this->index;
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x68,(void *)0x0);
    BytesBuffer::AddByte(__this_00,0xc,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->eType,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->round,(void *)0x0);
    bVar3 = __this->index;
  }
  BytesBuffer::AddByte(__this_00,bVar3,(void *)0x0);
  bVar1 = __this->elite;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddBool(__this_00,bVar1 != false,(void *)0x0);
  bVar1 = __this->fromGrave;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddBool((BytesBuffer *)0x0,bVar1 != false,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddBool(__this_00,bVar1 != false,(void *)0x0);
  }
  return __this_00->bytes;
}
