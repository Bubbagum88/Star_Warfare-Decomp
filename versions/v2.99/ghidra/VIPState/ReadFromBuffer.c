// VIPState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VIPState__ReadFromBuffer (VIPState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2c8c7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::ReadFromBuffer(VIPState *__this,BytesBuffer *buffer,void *method)

{
  int iVar1;
  
  if (buffer == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    iVar1 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->maxKills = iVar1;
    func_0x00bbf674();
    iVar1 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->maxTotalKills = iVar1;
    func_0x00bbf674();
    iVar1 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->wins = iVar1;
    func_0x00bbf674();
    iVar1 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->loses = iVar1;
    func_0x00bbf674();
  }
  else {
    iVar1 = BytesBuffer::ReadInt(buffer,(void *)0x0);
    __this->maxKills = iVar1;
    iVar1 = BytesBuffer::ReadInt(buffer,(void *)0x0);
    __this->maxTotalKills = iVar1;
    iVar1 = BytesBuffer::ReadInt(buffer,(void *)0x0);
    __this->wins = iVar1;
    iVar1 = BytesBuffer::ReadInt(buffer,(void *)0x0);
    __this->loses = iVar1;
  }
  iVar1 = BytesBuffer::ReadInt(buffer,(void *)0x0);
  __this->score = iVar1;
  return;
}
