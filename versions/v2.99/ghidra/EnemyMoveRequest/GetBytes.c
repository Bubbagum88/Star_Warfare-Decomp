// EnemyMoveRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* EnemyMoveRequest__GetBytes (EnemyMoveRequest_o* __this, const MethodInfo* method);
// RVA 0x22a30c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemyMoveRequest::GetBytes(EnemyMoveRequest *__this,void *method)

{
  bool bVar1;
  short sVar2;
  BytesBuffer *__this_00;
  int i;
  
  if (cRam00e72606 == '\0') {
    func_0x00b9583c(0xfb1);
    method = (void *)0x1;
    cRam00e72606 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,0x15,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x69,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x13,(void *)0x0);
    sVar2 = __this->enemyID;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar2,(void *)0x0);
    sVar2 = __this->x;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar2,(void *)0x0);
    sVar2 = __this->y;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar2,(void *)0x0);
    sVar2 = __this->z;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar2,(void *)0x0);
    sVar2 = __this->tx;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar2,(void *)0x0);
    sVar2 = __this->ty;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar2,(void *)0x0);
    sVar2 = __this->tz;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar2,(void *)0x0);
    i = __this->targetID;
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x69,(void *)0x0);
    BytesBuffer::AddByte(__this_00,0x13,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->enemyID,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->tx,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->ty,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->tz,(void *)0x0);
    i = __this->targetID;
  }
  BytesBuffer::AddInt(__this_00,i,(void *)0x0);
  bVar1 = __this->fly;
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
