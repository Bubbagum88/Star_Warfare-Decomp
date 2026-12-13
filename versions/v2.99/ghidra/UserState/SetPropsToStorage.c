// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetPropsToStorage (UserState_o* __this, int32_t index, int32_t propID, int32_t num, const MethodInfo* method);
// RVA 0x2bccd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetPropsToStorage(UserState *__this,int index,int propID,int num,void *method)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = __this->storageInfo;
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  puVar1 = *(uint **)(iVar3 + 8);
  if (*puVar1 <= (uint)index) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    puVar1 = *(uint **)(iVar3 + 8);
  }
  uVar4 = puVar1[2];
  if (uVar4 == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(char *)(uVar4 * index + iVar3 + 0x10) = (char)propID;
  iVar3 = __this->storageInfo;
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  puVar1 = *(uint **)(iVar3 + 8);
  if (*puVar1 <= (uint)index) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    puVar1 = *(uint **)(iVar3 + 8);
  }
  uVar4 = puVar1[2];
  if (uVar4 < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(char *)(uVar4 * index + iVar3 + 0x11) = (char)num;
  return;
}
