// VSUploadStatisticsResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSUploadStatisticsResponse__ReadData (VSUploadStatisticsResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x2cdc00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSUploadStatisticsResponse::ReadData
               (VSUploadStatisticsResponse *__this,void *data,void *method)

{
  short sVar1;
  BytesBuffer *__this_00;
  int iVar2;
  
  if (cRam00e728f2 == '\0') {
    func_0x00b9583c(0x3148);
    cRam00e728f2 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    iVar2 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_playerID = iVar2;
    func_0x00bbf674();
    sVar1 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_kills = sVar1;
    func_0x00bbf674();
    sVar1 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_death = sVar1;
    func_0x00bbf674();
    sVar1 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_assist = sVar1;
    func_0x00bbf674();
    iVar2 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_score = iVar2;
    func_0x00bbf674();
    iVar2 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_bonus = iVar2;
    func_0x00bbf674();
    iVar2 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_cash = iVar2;
    func_0x00bbf674();
    sVar1 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_secureFlags = sVar1;
    func_0x00bbf674();
    sVar1 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_assistFlags = sVar1;
    func_0x00bbf674();
    sVar1 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_assistVIP = sVar1;
    func_0x00bbf674();
  }
  else {
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_playerID = iVar2;
    sVar1 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_kills = sVar1;
    sVar1 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_death = sVar1;
    sVar1 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_assist = sVar1;
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_score = iVar2;
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_bonus = iVar2;
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_cash = iVar2;
    sVar1 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_secureFlags = sVar1;
    sVar1 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_assistFlags = sVar1;
    sVar1 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_assistVIP = sVar1;
  }
  sVar1 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
  __this->m_giftHitCMI = sVar1;
  return;
}
