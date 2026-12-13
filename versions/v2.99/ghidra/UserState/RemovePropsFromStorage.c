// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__RemovePropsFromStorage (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x2bcb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::RemovePropsFromStorage(UserState *__this,int propID,void *method)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  uVar1 = GetIndexFromStorage(__this,propID,method);
  if (uVar1 != 0xffffffff) {
    iVar4 = __this->storageInfo;
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    puVar2 = *(uint **)(iVar4 + 8);
    if (*puVar2 <= uVar1) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      puVar2 = *(uint **)(iVar4 + 8);
    }
    uVar5 = puVar2[2];
    if (uVar5 < 2) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar4 = uVar5 * uVar1 + iVar4;
    *(char *)(iVar4 + 0x11) = *(char *)(iVar4 + 0x11) + -1;
    iVar4 = __this->storageInfo;
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    puVar2 = *(uint **)(iVar4 + 8);
    if (*puVar2 <= uVar1) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      puVar2 = *(uint **)(iVar4 + 8);
    }
    uVar5 = puVar2[2];
    if (uVar5 < 2) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    if (*(char *)(uVar5 * uVar1 + iVar4 + 0x11) != '\0') {
      return;
    }
    iVar4 = __this->storageInfo;
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    puVar2 = *(uint **)(iVar4 + 8);
    if (*puVar2 <= uVar1) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      puVar2 = *(uint **)(iVar4 + 8);
    }
    uVar5 = puVar2[2];
    if (uVar5 == 0) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    *(undefined1 *)(uVar5 * uVar1 + iVar4 + 0x10) = 0;
  }
  return;
}
