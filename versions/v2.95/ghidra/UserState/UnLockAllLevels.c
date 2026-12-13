// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__UnLockAllLevels (UserState_o* __this, const MethodInfo* method);
// RVA 0x184214

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UnLockAllLevels(UserState *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (cRam0141d9c4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb44;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xd6);
    *(int *)PTR_DAT_0127cb44 = iVar2;
    cRam0141d9c4 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar5 = 0;
  while( true ) {
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar2 + 0x50) + 0x50) + -1 <= iVar5) break;
    iVar4 = 0;
    while( true ) {
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar2 + 0x50) + 0x54) <= iVar4) break;
      piVar3 = (int *)__this->stageState;
      if (piVar3 == (int *)0x0) {
        func_0x00e899f0();
        return;
      }
      iVar2 = iVar5 * *(int *)(piVar3[2] + 8) + iVar4;
      iVar4 = iVar4 + 1;
      *(undefined1 *)((int)piVar3 + iVar2 * *(int *)(*piVar3 + 0x80) + 0x10) = 1;
      iVar2 = *(int *)puVar1;
    }
    iVar5 = iVar5 + 1;
  }
  return;
}
