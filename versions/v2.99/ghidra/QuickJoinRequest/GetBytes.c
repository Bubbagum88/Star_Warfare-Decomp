// QuickJoinRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* QuickJoinRequest__GetBytes (QuickJoinRequest_o* __this, const MethodInfo* method);
// RVA 0x3263a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * QuickJoinRequest::GetBytes(QuickJoinRequest *__this,void *method)

{
  byte b;
  short s;
  BytesBuffer *__this_00;
  
  if (cRam00e72a7d == '\0') {
    func_0x00b9583c(0x2044);
    method = (void *)0x1;
    cRam00e72a7d = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,5,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0xb,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,3,(void *)0x0);
    b = __this->mRankId;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,b,(void *)0x0);
    s = __this->ping;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,s,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0xb,(void *)0x0);
    BytesBuffer::AddByte(__this_00,3,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->mRankId,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->ping,(void *)0x0);
  }
  return __this_00->bytes;
}
