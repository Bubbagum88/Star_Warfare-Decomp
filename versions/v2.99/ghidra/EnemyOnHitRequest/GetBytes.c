// EnemyOnHitRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* EnemyOnHitRequest__GetBytes (EnemyOnHitRequest_o* __this, const MethodInfo* method);
// RVA 0x22aaa4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemyOnHitRequest::GetBytes(EnemyOnHitRequest *__this,void *method)

{
  bool bVar1;
  short sVar2;
  BytesBuffer *__this_00;
  byte b;
  
  if (cRam00e7260a == '\0') {
    func_0x00b9583c(0xfb5);
    method = (void *)0x1;
    cRam00e7260a = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,9,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x6c,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,7,(void *)0x0);
    sVar2 = __this->enemyID;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar2,(void *)0x0);
    sVar2 = __this->damage;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar2,(void *)0x0);
    b = __this->weaponType;
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x6c,(void *)0x0);
    BytesBuffer::AddByte(__this_00,7,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->enemyID,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->damage,(void *)0x0);
    b = __this->weaponType;
  }
  BytesBuffer::AddByte(__this_00,b,(void *)0x0);
  bVar1 = __this->criticalAttack;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddBool(__this_00,bVar1 != false,(void *)0x0);
  bVar1 = __this->stealHealth;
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
