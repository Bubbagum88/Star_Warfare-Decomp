// DropTheFlagRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* DropTheFlagRequest__GetBytes (DropTheFlagRequest_o* __this, const MethodInfo* method);
// RVA 0x364664

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * DropTheFlagRequest::GetBytes(DropTheFlagRequest *__this,void *method)

{
  bool bVar1;
  BytesBuffer *__this_00;
  short sVar2;
  int i;
  
  if (cRam00e72b45 == '\0') {
    func_0x00b9583c(0xe60);
    method = (void *)0x1;
    cRam00e72b45 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,0xd,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x86,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0xb,(void *)0x0);
    i = __this->playerID;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,i,(void *)0x0);
    sVar2 = __this->x;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar2,(void *)0x0);
    sVar2 = __this->y;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar2,(void *)0x0);
    sVar2 = __this->z;
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x86,(void *)0x0);
    BytesBuffer::AddByte(__this_00,0xb,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->playerID,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
    sVar2 = __this->z;
  }
  BytesBuffer::AddShort(__this_00,sVar2,(void *)0x0);
  bVar1 = __this->bInit;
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
