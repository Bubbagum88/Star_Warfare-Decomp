// PlayerUploadStatisticsRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Byte_array* PlayerUploadStatisticsRequest__GetBytes (PlayerUploadStatisticsRequest_o* __this, const MethodInfo* method);
// RVA 0x1adb48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerUploadStatisticsRequest::GetBytes(PlayerUploadStatisticsRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141e024 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141e024 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,0x1a,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x7a,(void *)0x0);
  BytesBuffer::AddByte(__this_00,0x18,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->killCash,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->pickupCash,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->pickupEnegy,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->comboCash,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->bossCash,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->bossMithril,(void *)0x0);
  return __this_00->bytes;
}
