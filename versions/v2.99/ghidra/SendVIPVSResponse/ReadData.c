// SendVIPVSResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendVIPVSResponse__ReadData (SendVIPVSResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1cf0ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendVIPVSResponse::ReadData(SendVIPVSResponse *__this,void *data,void *method)

{
  BytesBuffer *__this_00;
  int iVar1;
  
  if (cRam00e72473 == '\0') {
    func_0x00b9583c(0x2483);
    cRam00e72473 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    iVar1 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_redScore = iVar1;
    func_0x00bbf674();
    iVar1 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_blueScore = iVar1;
    func_0x00bbf674();
    iVar1 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_vsTime = iVar1;
    func_0x00bbf674();
  }
  else {
    iVar1 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_redScore = iVar1;
    iVar1 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_blueScore = iVar1;
    iVar1 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_vsTime = iVar1;
  }
  iVar1 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
  __this->m_vipPlayerId = iVar1;
  return;
}
