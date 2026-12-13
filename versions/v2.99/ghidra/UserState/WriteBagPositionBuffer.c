// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__WriteBagPositionBuffer (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4cf8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteBagPositionBuffer(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  uint uVar3;
  
  if (cRam00e72898 == '\0') {
    func_0x00b9583c(0x3042);
    cRam00e72898 = '\x01';
  }
  uVar3 = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 4) <= (int)uVar3) break;
    pvVar2 = __this->bagPosition;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    uVar1 = *(undefined4 *)((int)pvVar2 + uVar3 * 4 + 0x10);
    if (buffer == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    BytesBuffer::AddByte(buffer,(byte)uVar1,(void *)0x0);
    uVar3 = uVar3 + 1;
  }
  return;
}
