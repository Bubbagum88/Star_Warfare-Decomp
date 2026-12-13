// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__InsertPropsToStorage (UserState_o* __this, int32_t propID, int32_t num, const MethodInfo* method);
// RVA 0x2b9ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InsertPropsToStorage(UserState *__this,int propID,int num,void *method)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  void *method_00;
  uint uVar4;
  int iVar5;
  
  uVar1 = GetIndexFromStorage(__this,propID,(void *)num);
  if (uVar1 != 0xffffffff) {
    iVar5 = __this->storageInfo;
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    puVar2 = *(uint **)(iVar5 + 8);
    if (*puVar2 <= uVar1) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      puVar2 = *(uint **)(iVar5 + 8);
    }
    uVar4 = puVar2[2];
    if (uVar4 < 2) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar5 = uVar4 * uVar1 + iVar5;
    *(char *)(iVar5 + 0x11) = *(char *)(iVar5 + 0x11) + (char)num;
    return;
  }
  uVar1 = GetIndexAvailableFormStorage(__this,method_00);
  iVar5 = __this->storageInfo;
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  puVar2 = *(uint **)(iVar5 + 8);
  if (*puVar2 <= uVar1) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    puVar2 = *(uint **)(iVar5 + 8);
  }
  uVar4 = puVar2[2];
  if (uVar4 == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(char *)(uVar4 * uVar1 + iVar5 + 0x10) = (char)propID;
  iVar5 = __this->storageInfo;
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  puVar2 = *(uint **)(iVar5 + 8);
  if (*puVar2 <= uVar1) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    puVar2 = *(uint **)(iVar5 + 8);
  }
  uVar4 = puVar2[2];
  if (uVar4 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(char *)(uVar4 * uVar1 + iVar5 + 0x11) = (char)num;
  return;
}
