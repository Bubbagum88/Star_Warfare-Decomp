// TimeSynchronizeRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* TimeSynchronizeRequest__GetBytes (TimeSynchronizeRequest_o* __this, const MethodInfo* method);
// RVA 0x18d3a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * TimeSynchronizeRequest::GetBytes(TimeSynchronizeRequest *__this,void *method)

{
  byte b;
  longlong i;
  BytesBuffer *__this_00;
  
  if (cRam00e7230b == '\0') {
    func_0x00b9583c(0x29b1);
    method = (void *)0x1;
    cRam00e7230b = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,0xb,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,100,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,9,(void *)0x0);
    b = __this->mId;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,b,(void *)0x0);
    i = __this->mTime;
    func_0x00bbf674();
    BytesBuffer::AddLong((BytesBuffer *)0x0,i,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,100,(void *)0x0);
    BytesBuffer::AddByte(__this_00,9,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->mId,(void *)0x0);
    BytesBuffer::AddLong(__this_00,__this->mTime,(void *)0x0);
  }
  return __this_00->bytes;
}
