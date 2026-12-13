// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__WritePropsOwnNum (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x1858a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WritePropsOwnNum(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  int iVar4;
  
  if (cRam0141da28 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da28 = '\x01';
    method = extraout_r2;
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar4 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      method = extraout_r2_01;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0xc) <= iVar4) break;
    iVar3 = GetNumFromStorage(__this,iVar4 + 0x52,method);
    if (buffer == (BytesBuffer *)0x0) {
      func_0x00e899f0();
      return;
    }
    BytesBuffer::AddByte(buffer,(byte)iVar3,method_00);
    iVar4 = iVar4 + 1;
    method = extraout_r2_00;
  }
  return;
}
