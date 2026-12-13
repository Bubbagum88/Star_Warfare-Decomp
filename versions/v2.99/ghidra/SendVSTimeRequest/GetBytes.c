// SendVSTimeRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* SendVSTimeRequest__GetBytes (SendVSTimeRequest_o* __this, const MethodInfo* method);
// RVA 0x1cf42c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SendVSTimeRequest::GetBytes(SendVSTimeRequest *__this,void *method)

{
  BytesBuffer *__this_00;
  void *method_00;
  int i;
  float f;
  float f_00;
  
  if (cRam00e72475 == '\0') {
    func_0x00b9583c(0x2484);
    method = (void *)0x1;
    cRam00e72475 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,10,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x85,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,8,(void *)0x0);
    i = __this->channelID;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,i,(void *)0x0);
    method_00 = (void *)__this->time;
    f_00 = (float)func_0x00bbf674();
    BytesBuffer::AddFloat((BytesBuffer *)0x0,f_00,method_00);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x85,(void *)0x0);
    BytesBuffer::AddByte(__this_00,8,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->channelID,(void *)0x0);
    BytesBuffer::AddFloat(__this_00,f,(void *)__this->time);
  }
  return __this_00->bytes;
}
