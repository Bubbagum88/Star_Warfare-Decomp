// PlayerUploadStatisticsResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerUploadStatisticsResponse__ReadData (PlayerUploadStatisticsResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x319d74

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerUploadStatisticsResponse::ReadData
               (PlayerUploadStatisticsResponse *__this,void *data,void *method)

{
  BytesBuffer *__this_00;
  int iVar1;
  
  if (cRam00e72a49 == '\0') {
    func_0x00b9583c(0x1f86);
    cRam00e72a49 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    iVar1 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_playerID = iVar1;
    func_0x00bbf674();
    iVar1 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_killCash = iVar1;
    func_0x00bbf674();
    iVar1 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_pickupCash = iVar1;
    func_0x00bbf674();
    iVar1 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_pickupEnegy = iVar1;
    func_0x00bbf674();
    iVar1 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_comboCash = iVar1;
    func_0x00bbf674();
    iVar1 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_bossCash = iVar1;
    func_0x00bbf674();
  }
  else {
    iVar1 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_playerID = iVar1;
    iVar1 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_killCash = iVar1;
    iVar1 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_pickupCash = iVar1;
    iVar1 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_pickupEnegy = iVar1;
    iVar1 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_comboCash = iVar1;
    iVar1 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_bossCash = iVar1;
  }
  iVar1 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
  __this->m_bossMithril = iVar1;
  return;
}
