// PlayerOnHitRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* PlayerOnHitRequest__GetBytes (PlayerOnHitRequest_o* __this, const MethodInfo* method);
// RVA 0x3166d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerOnHitRequest::GetBytes(PlayerOnHitRequest *__this,void *method)

{
  bool b;
  BytesBuffer *__this_00;
  short s;
  int iVar1;
  
  if (cRam00e72a32 == '\0') {
    func_0x00b9583c(0x1f6a);
    cRam00e72a32 = '\x01';
  }
  iVar1 = 3;
  if (__this->hasPlayerID != false) {
    iVar1 = 7;
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,iVar1 + 2,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x6e,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,(byte)iVar1,(void *)0x0);
    b = __this->hasPlayerID;
    func_0x00bbf674();
    BytesBuffer::AddBool((BytesBuffer *)0x0,b,(void *)0x0);
    s = __this->damage;
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x6e,(void *)0x0);
    BytesBuffer::AddByte(__this_00,(byte)iVar1,(void *)0x0);
    BytesBuffer::AddBool(__this_00,__this->hasPlayerID,(void *)0x0);
    s = __this->damage;
  }
  BytesBuffer::AddShort(__this_00,s,(void *)0x0);
  if (__this->hasPlayerID != false) {
    iVar1 = __this->playerID;
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    BytesBuffer::AddInt(__this_00,iVar1,(void *)0x0);
  }
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  return __this_00->bytes;
}
