// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__WriteFacebook (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteFacebook(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *pvVar2;
  uint uVar3;
  bool bVar4;
  
  bVar4 = __this->bFacebook;
  if (buffer == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    in_r3 = extraout_r3;
  }
  bVar4 = bVar4 != false;
  pvVar2 = buffer->bytes;
  uVar3 = buffer->offset;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(buffer,bVar4,0,in_r3,unaff_r4,unaff_r5);
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(bool *)((int)pvVar2 + uVar3 + 0x10) = bVar4;
  buffer->offset = buffer->offset + 1;
  return;
}
