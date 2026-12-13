// PlayerChangeWeaponRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* PlayerChangeWeaponRequest__GetBytes (PlayerChangeWeaponRequest_o* __this, const MethodInfo* method);
// RVA 0x30d834

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerChangeWeaponRequest::GetBytes(PlayerChangeWeaponRequest *__this,void *method)

{
  byte b;
  BytesBuffer *__this_00;
  
  if (cRam00e72a07 == '\0') {
    func_0x00b9583c(0x1f37);
    method = (void *)0x1;
    cRam00e72a07 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,3,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x6f,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,1,(void *)0x0);
    b = __this->bagIndex;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,b,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x6f,(void *)0x0);
    BytesBuffer::AddByte(__this_00,1,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->bagIndex,(void *)0x0);
  }
  return __this_00->bytes;
}
