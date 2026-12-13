// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__UnlockLevelPatch (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bb028

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UnlockLevelPatch(UserState *__this,void *method)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (cRam00e72879 == '\0') {
    func_0x00b9583c(0x3039);
    cRam00e72879 = '\x01';
  }
  iVar3 = __this->stageState;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  puVar1 = *(uint **)(iVar3 + 8);
  uVar5 = iVar4 - 2;
  if (*puVar1 < 5) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    puVar1 = *(uint **)(iVar3 + 8);
  }
  uVar6 = puVar1[2];
  if (uVar6 <= uVar5) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  if (*(char *)(iVar3 + uVar5 + uVar6 * 4 + 0x10) != '\x01') {
    return;
  }
  iVar3 = __this->stageState;
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  puVar1 = *(uint **)(iVar3 + 8);
  if (*puVar1 < 6) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    puVar1 = *(uint **)(iVar3 + 8);
  }
  uVar5 = puVar1[2];
  if (uVar5 == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 *)(iVar3 + uVar5 * 5 + 0x10) = 1;
  iVar3 = __this->stageState;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  puVar1 = *(uint **)(iVar3 + 8);
  uVar5 = iVar4 - 1;
  if (*puVar1 < 6) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    puVar1 = *(uint **)(iVar3 + 8);
  }
  uVar6 = puVar1[2];
  if (uVar6 <= uVar5) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 *)(iVar3 + uVar6 * 5 + uVar5 + 0x10) = 1;
  return;
}
