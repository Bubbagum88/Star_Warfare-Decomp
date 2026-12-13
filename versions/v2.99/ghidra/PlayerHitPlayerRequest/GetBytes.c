// PlayerHitPlayerRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* PlayerHitPlayerRequest__GetBytes (PlayerHitPlayerRequest_o* __this, const MethodInfo* method);
// RVA 0x311440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerHitPlayerRequest::GetBytes(PlayerHitPlayerRequest *__this,void *method)

{
  bool bVar1;
  short s;
  BytesBuffer *__this_00;
  byte b;
  int i;
  
  if (cRam00e72a18 == '\0') {
    func_0x00b9583c(0x1f50);
    method = (void *)0x1;
    cRam00e72a18 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,0xb,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x73,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,9,(void *)0x0);
    s = __this->damage;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,s,(void *)0x0);
    i = __this->playerID;
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x73,(void *)0x0);
    BytesBuffer::AddByte(__this_00,9,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->damage,(void *)0x0);
    i = __this->playerID;
  }
  BytesBuffer::AddInt(__this_00,i,(void *)0x0);
  bVar1 = __this->criticalDamage;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddBool((BytesBuffer *)0x0,bVar1 != false,(void *)0x0);
    b = __this->weaponType;
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddBool(__this_00,bVar1 != false,(void *)0x0);
    b = __this->weaponType;
  }
  BytesBuffer::AddByte(__this_00,b,(void *)0x0);
  bVar1 = __this->stealHeath;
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
