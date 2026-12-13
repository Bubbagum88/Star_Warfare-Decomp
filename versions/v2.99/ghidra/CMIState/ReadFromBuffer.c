// CMIState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CMIState__ReadFromBuffer (CMIState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2589f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::ReadFromBuffer(CMIState *__this,BytesBuffer *buffer,void *method)

{
  int iVar1;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *extraout_r1_00;
  void *method_07;
  
  if (buffer == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    iVar1 = BytesBuffer::ReadInt((BytesBuffer *)0x0,method_03);
    __this->maxKills = iVar1;
    func_0x00bbf674();
    iVar1 = BytesBuffer::ReadInt((BytesBuffer *)0x0,method_04);
    __this->maxTotalKills = iVar1;
    func_0x00bbf674();
    iVar1 = BytesBuffer::ReadInt((BytesBuffer *)0x0,method_05);
    __this->wins = iVar1;
    func_0x00bbf674();
    iVar1 = BytesBuffer::ReadInt((BytesBuffer *)0x0,method_06);
    __this->loses = iVar1;
    func_0x00bbf674();
    method_07 = extraout_r1_00;
  }
  else {
    iVar1 = BytesBuffer::ReadInt(buffer,buffer);
    __this->maxKills = iVar1;
    iVar1 = BytesBuffer::ReadInt(buffer,method_00);
    __this->maxTotalKills = iVar1;
    iVar1 = BytesBuffer::ReadInt(buffer,method_01);
    __this->wins = iVar1;
    iVar1 = BytesBuffer::ReadInt(buffer,method_02);
    __this->loses = iVar1;
    method_07 = extraout_r1;
  }
  iVar1 = BytesBuffer::ReadInt(buffer,method_07);
  __this->score = iVar1;
  return;
}
