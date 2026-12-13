// GuestLoginRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* GuestLoginRequest__GetBytes (GuestLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x16c17c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GuestLoginRequest::GetBytes(GuestLoginRequest *__this,void *method)

{
  short sVar1;
  longlong i;
  byte bVar2;
  BytesBuffer *__this_00;
  int i_00;
  System_String *s;
  
  if (cRam00e6307c == '\0') {
    func_0x00b9583c(0x13c8);
    cRam00e6307c = '\x01';
  }
  bVar2 = BytesBuffer::GetStringByteLength((void *)0x0,__this->userName,(void *)0x0);
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,(byte)(bVar2 + 0x11) + 2,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x19,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar2 + 0x11,(void *)0x0);
    i_00 = __this->userID;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,i_00,(void *)0x0);
    s = __this->userName;
    func_0x00bbf674();
    BytesBuffer::AddString((BytesBuffer *)0x0,s,(void *)0x0);
    bVar2 = __this->userType;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar2,(void *)0x0);
    i = __this->bossDate;
    func_0x00bbf674();
    BytesBuffer::AddLong((BytesBuffer *)0x0,i,(void *)0x0);
    sVar1 = __this->bossKillTime;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    sVar1 = __this->bossDropMithrilTime;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x19,(void *)0x0);
    BytesBuffer::AddByte(__this_00,bVar2 + 0x11,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->userID,(void *)0x0);
    BytesBuffer::AddString(__this_00,__this->userName,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->userType,(void *)0x0);
    BytesBuffer::AddLong(__this_00,__this->bossDate,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->bossKillTime,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->bossDropMithrilTime,(void *)0x0);
  }
  return __this_00->bytes;
}
