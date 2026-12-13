// PlayerUseItemRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* PlayerUseItemRequest__GetBytes (PlayerUseItemRequest_o* __this, const MethodInfo* method);
// RVA 0x31a034

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerUseItemRequest::GetBytes(PlayerUseItemRequest *__this,void *method)

{
  byte bVar1;
  BytesBuffer *__this_00;
  
  if (cRam00e72a4b == '\0') {
    func_0x00b9583c(0x1f87);
    method = (void *)0x1;
    cRam00e72a4b = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,5,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x75,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,3,(void *)0x0);
    bVar1 = __this->bagIndex;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar1,(void *)0x0);
    bVar1 = __this->itemID;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar1,(void *)0x0);
    bVar1 = __this->buffValue;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar1,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x75,(void *)0x0);
    BytesBuffer::AddByte(__this_00,3,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->bagIndex,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->itemID,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->buffValue,(void *)0x0);
  }
  return __this_00->bytes;
}
