// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__WriteSuccCoopBossGetMithril (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x18622c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteSuccCoopBossGetMithril(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar4;
  int iVar5;
  
  if (cRam0141da4c == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da4c = '\x01';
    method = extraout_r2;
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar5 = 0x10;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      method = extraout_r2_01;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x70) <= (int)(iVar5 - 0x10U)) {
      return;
    }
    pvVar4 = __this->succCoopBossGetMithril;
    if (pvVar4 == (void *)0x0) break;
    if (*(uint *)((int)pvVar4 + 0xc) <= iVar5 - 0x10U) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r2_02;
    }
    if (buffer == (BytesBuffer *)0x0) break;
    BytesBuffer::AddByte(buffer,*(byte *)((int)pvVar4 + iVar5),method);
    iVar5 = iVar5 + 1;
    method = extraout_r2_00;
  }
  func_0x00e899f0();
  return;
}
