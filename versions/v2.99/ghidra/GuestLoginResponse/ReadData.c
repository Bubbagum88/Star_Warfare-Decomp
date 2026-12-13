// GuestLoginResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GuestLoginResponse__ReadData (GuestLoginResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x16c37c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuestLoginResponse::ReadData(GuestLoginResponse *__this,void *data,void *method)

{
  BytesBuffer *__this_00;
  int iVar1;
  
  if (cRam00e6307d == '\0') {
    func_0x00b9583c(0x13ca);
    cRam00e6307d = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
  __this->channelID = iVar1;
  return;
}
