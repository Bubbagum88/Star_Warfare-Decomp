// VSUploadStatisticsRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* VSUploadStatisticsRequest__GetBytes (VSUploadStatisticsRequest_o* __this, const MethodInfo* method);
// RVA 0x2cd994

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * VSUploadStatisticsRequest::GetBytes(VSUploadStatisticsRequest *__this,void *method)

{
  short sVar1;
  BytesBuffer *__this_00;
  int iVar2;
  
  if (cRam00e728f1 == '\0') {
    func_0x00b9583c(0x3146);
    method = (void *)0x1;
    cRam00e728f1 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,0x1c,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x82,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x1a,(void *)0x0);
    sVar1 = __this->kills;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    sVar1 = __this->death;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    sVar1 = __this->assist;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    iVar2 = __this->score;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar2,(void *)0x0);
    iVar2 = __this->bonus;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar2,(void *)0x0);
    iVar2 = __this->cashRewards;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar2,(void *)0x0);
    sVar1 = __this->secureFlags;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    sVar1 = __this->assistFlags;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    sVar1 = __this->assistVIP;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    sVar1 = __this->giftHitCMI;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x82,(void *)0x0);
    BytesBuffer::AddByte(__this_00,0x1a,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->kills,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->death,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->assist,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->score,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->bonus,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->cashRewards,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->secureFlags,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->assistFlags,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->assistVIP,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->giftHitCMI,(void *)0x0);
  }
  return __this_00->bytes;
}
