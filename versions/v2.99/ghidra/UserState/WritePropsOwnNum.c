// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__WritePropsOwnNum (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b5634

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WritePropsOwnNum(UserState *__this,BytesBuffer *buffer,void *method)

{
  int iVar1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  int iVar2;
  
  if (cRam00e7289a == '\0') {
    func_0x00b9583c(0x3044);
    cRam00e7289a = '\x01';
    method = extraout_r2;
  }
  iVar2 = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
      method = extraout_r2_01;
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0xc) <= iVar2) break;
    iVar1 = GetNumFromStorage(__this,iVar2 + 0x52,method);
    if (buffer == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    BytesBuffer::AddByte(buffer,(byte)iVar1,(void *)0x0);
    iVar2 = iVar2 + 1;
    method = extraout_r2_00;
  }
  return;
}
