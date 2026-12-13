// VIPState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VIPState__WriteToBuffer (VIPState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2c8ba0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::WriteToBuffer(VIPState *__this,BytesBuffer *buffer,void *method)

{
  System_Array *array;
  System_Array *array_00;
  int iVar1;
  
  iVar1 = __this->maxKills;
  if (buffer == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar1,(void *)0x0);
    iVar1 = __this->maxTotalKills;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar1,(void *)0x0);
    iVar1 = __this->wins;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar1,(void *)0x0);
    iVar1 = __this->loses;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar1,(void *)0x0);
    iVar1 = __this->score;
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddInt(buffer,iVar1,(void *)0x0);
    BytesBuffer::AddInt(buffer,__this->maxTotalKills,(void *)0x0);
    BytesBuffer::AddInt(buffer,__this->wins,(void *)0x0);
    BytesBuffer::AddInt(buffer,__this->loses,(void *)0x0);
    iVar1 = __this->score;
  }
  if (cRam00e726c6 == '\0') {
    func_0x00b9583c(0x74a,iVar1,0);
    cRam00e726c6 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6367c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6367c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  array = System.BitConverter::GetBytes((void *)0x0,iVar1,(void *)0x0);
  System.Array::Reverse((void *)0x0,array,(void *)0x0);
  array_00 = buffer->bytes;
  iVar1 = buffer->offset;
  if (array == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  System.Array::CopyTo(array,array_00,iVar1,(void *)0x0);
  buffer->offset = buffer->offset + 4;
  return;
}
