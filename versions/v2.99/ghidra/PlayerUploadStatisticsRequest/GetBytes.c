// PlayerUploadStatisticsRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* PlayerUploadStatisticsRequest__GetBytes (PlayerUploadStatisticsRequest_o* __this, const MethodInfo* method);
// RVA 0x319ba8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerUploadStatisticsRequest::GetBytes(PlayerUploadStatisticsRequest *__this,void *method)

{
  BytesBuffer *__this_00;
  int iVar1;
  
  if (cRam00e72a48 == '\0') {
    func_0x00b9583c(0x1f84);
    method = (void *)0x1;
    cRam00e72a48 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,0x1a,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x7a,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x18,(void *)0x0);
    iVar1 = __this->killCash;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar1,(void *)0x0);
    iVar1 = __this->pickupCash;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar1,(void *)0x0);
    iVar1 = __this->pickupEnegy;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar1,(void *)0x0);
    iVar1 = __this->comboCash;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar1,(void *)0x0);
    iVar1 = __this->bossCash;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar1,(void *)0x0);
    iVar1 = __this->bossMithril;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar1,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x7a,(void *)0x0);
    BytesBuffer::AddByte(__this_00,0x18,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->killCash,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->pickupCash,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->pickupEnegy,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->comboCash,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->bossCash,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->bossMithril,(void *)0x0);
  }
  return __this_00->bytes;
}
