// PlayerHitItemRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* PlayerHitItemRequest__GetBytes (PlayerHitItemRequest_o* __this, const MethodInfo* method);
// RVA 0x30fe08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerHitItemRequest::GetBytes(PlayerHitItemRequest *__this,void *method)

{
  bool bVar1;
  byte b;
  BytesBuffer *__this_00;
  short sVar2;
  
  if (cRam00e72a13 == '\0') {
    func_0x00b9583c(0x1f4b);
    method = (void *)0x1;
    cRam00e72a13 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,8,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x99,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,6,(void *)0x0);
    sVar2 = __this->damage;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar2,(void *)0x0);
    sVar2 = (short)__this->itemID;
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x99,(void *)0x0);
    BytesBuffer::AddByte(__this_00,6,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->damage,(void *)0x0);
    sVar2 = (short)__this->itemID;
  }
  BytesBuffer::AddShort(__this_00,sVar2,(void *)0x0);
  bVar1 = __this->criticalDamage;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddBool((BytesBuffer *)0x0,bVar1 != false,(void *)0x0);
    b = __this->weaponType;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,b,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddBool(__this_00,bVar1 != false,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->weaponType,(void *)0x0);
  }
  return __this_00->bytes;
}
