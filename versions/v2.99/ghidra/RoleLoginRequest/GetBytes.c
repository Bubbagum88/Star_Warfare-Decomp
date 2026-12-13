// RoleLoginRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* RoleLoginRequest__GetBytes (RoleLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1b7d40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * RoleLoginRequest::GetBytes(RoleLoginRequest *__this,void *method)

{
  byte bVar1;
  BytesBuffer *__this_00;
  int i;
  System_String *s;
  
  if (cRam00e723f5 == '\0') {
    func_0x00b9583c(9000);
    cRam00e723f5 = '\x01';
  }
  bVar1 = BytesBuffer::GetStringByteLength((void *)0x0,__this->userName,(void *)0x0);
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,(byte)(bVar1 + 5) + 2,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0xc,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar1 + 5,(void *)0x0);
    i = __this->userID;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,i,(void *)0x0);
    s = __this->userName;
    func_0x00bbf674();
    BytesBuffer::AddString((BytesBuffer *)0x0,s,(void *)0x0);
    bVar1 = __this->userType;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar1,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0xc,(void *)0x0);
    BytesBuffer::AddByte(__this_00,bVar1 + 5,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->userID,(void *)0x0);
    BytesBuffer::AddString(__this_00,__this->userName,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->userType,(void *)0x0);
  }
  return __this_00->bytes;
}
