// SwBackgroundLoginRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SwBackgroundLoginRequest__ReadData (SwBackgroundLoginRequest_o* __this, BytesBuffer_o* bb, const MethodInfo* method);
// RVA 0x17ce94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwBackgroundLoginRequest::ReadData
               (SwBackgroundLoginRequest *__this,BytesBuffer *bb,void *method)

{
  int iVar1;
  longlong lVar2;
  
  if (cRam00e722b2 == '\0') {
    func_0x00b9583c(0x28b7);
    cRam00e722b2 = '\x01';
  }
  if (bb == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = BytesBuffer::ReadInt(bb,(void *)0x0);
  __this->mReceiveErrorCode = iVar1;
  if (((*(byte *)(_DAT_00e65b84 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65b84 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar1 != **(int **)(_DAT_00e65b84 + 0x50)) {
    return;
  }
  if (bb == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  lVar2 = BytesBuffer::ReadLong(bb,(void *)0x0);
  __this->mReceiveNextLoginInterval = lVar2;
  return;
}
