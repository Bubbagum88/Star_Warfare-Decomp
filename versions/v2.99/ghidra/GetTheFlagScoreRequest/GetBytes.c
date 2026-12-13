// GetTheFlagScoreRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* GetTheFlagScoreRequest__GetBytes (GetTheFlagScoreRequest_o* __this, const MethodInfo* method);
// RVA 0x165dd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GetTheFlagScoreRequest::GetBytes(GetTheFlagScoreRequest *__this,void *method)

{
  BytesBuffer *__this_00;
  int i;
  
  if (cRam00e6305b == '\0') {
    func_0x00b9583c(0x1357);
    method = (void *)0x1;
    cRam00e6305b = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,6,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x88,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,4,(void *)0x0);
    i = __this->playerID;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,i,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x88,(void *)0x0);
    BytesBuffer::AddByte(__this_00,4,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->playerID,(void *)0x0);
  }
  return __this_00->bytes;
}
