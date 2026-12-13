// PlayerOnKnockedRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* PlayerOnKnockedRequest__GetBytes (PlayerOnKnockedRequest_o* __this, const MethodInfo* method);
// RVA 0x316bd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerOnKnockedRequest::GetBytes(PlayerOnKnockedRequest *__this,void *method)

{
  short s;
  BytesBuffer *__this_00;
  
  if (cRam00e72a35 == '\0') {
    func_0x00b9583c(0x1f6d);
    method = (void *)0x1;
    cRam00e72a35 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,4,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x79,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,2,(void *)0x0);
    s = __this->speed;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,s,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x79,(void *)0x0);
    BytesBuffer::AddByte(__this_00,2,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->speed,(void *)0x0);
  }
  return __this_00->bytes;
}
