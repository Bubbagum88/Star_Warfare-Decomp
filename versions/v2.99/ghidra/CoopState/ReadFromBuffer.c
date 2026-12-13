// CoopState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopState__ReadFromBuffer (CoopState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x269a48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopState::ReadFromBuffer(CoopState *__this,BytesBuffer *buffer,void *method)

{
  int iVar1;
  void *extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  void *method_01;
  
  if (buffer == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    iVar1 = BytesBuffer::ReadInt((BytesBuffer *)0x0,method_00);
    __this->maxKills = iVar1;
    func_0x00bbf674();
    method_01 = extraout_r1_00;
  }
  else {
    iVar1 = BytesBuffer::ReadInt(buffer,buffer);
    __this->maxKills = iVar1;
    method_01 = extraout_r1;
  }
  iVar1 = BytesBuffer::ReadInt(buffer,method_01);
  __this->maxTotalKills = iVar1;
  return;
}
