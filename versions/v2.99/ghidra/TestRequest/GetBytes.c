// TestRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* TestRequest__GetBytes (TestRequest_o* __this, const MethodInfo* method);
// RVA 0x1853e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * TestRequest::GetBytes(TestRequest *__this,void *method)

{
  BytesBuffer *__this_00;
  int iVar1;
  
  if (cRam00e722de == '\0') {
    func_0x00b9583c(0x2923);
    method = (void *)0x1;
    cRam00e722de = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,0x16,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x32,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x32,(void *)0x0);
  }
  BytesBuffer::AddByte(__this_00,0x14,(void *)0x0);
  iVar1 = -1;
  while( true ) {
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = iVar1 + 1;
    if (4 < iVar1) break;
    BytesBuffer::AddInt(__this_00,1,(void *)0x0);
  }
  return __this_00->bytes;
}
