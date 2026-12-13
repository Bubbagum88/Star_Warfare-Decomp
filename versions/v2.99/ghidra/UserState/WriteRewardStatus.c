// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__WriteRewardStatus (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4cc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteRewardStatus(UserState *__this,BytesBuffer *buffer,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *pvVar3;
  uint uVar4;
  
  bVar1 = __this->showRewardRunningStatus;
  if (buffer == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    in_r3 = extraout_r3;
  }
  pvVar3 = buffer->bytes;
  uVar4 = buffer->offset;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674(buffer,bVar1,0,in_r3,unaff_r4,unaff_r5);
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(byte *)((int)pvVar3 + uVar4 + 0x10) = bVar1;
  buffer->offset = buffer->offset + 1;
  return;
}
