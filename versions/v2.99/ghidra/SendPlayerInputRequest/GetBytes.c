// SendPlayerInputRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* SendPlayerInputRequest__GetBytes (SendPlayerInputRequest_o* __this, const MethodInfo* method);
// RVA 0x1cd370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SendPlayerInputRequest::GetBytes(SendPlayerInputRequest *__this,void *method)

{
  bool bVar1;
  BytesBuffer *__this_00;
  
  if (cRam00e72466 == '\0') {
    func_0x00b9583c(0x2473);
    method = (void *)0x1;
    cRam00e72466 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,4,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x67,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x67,(void *)0x0);
  }
  BytesBuffer::AddByte(__this_00,2,(void *)0x0);
  bVar1 = __this->m_Fire;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddBool(__this_00,bVar1 != false,(void *)0x0);
  bVar1 = __this->m_IsMoving;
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
