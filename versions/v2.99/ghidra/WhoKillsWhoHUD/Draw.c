// WhoKillsWhoHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WhoKillsWhoHUD__Draw (WhoKillsWhoHUD_o* __this, const MethodInfo* method);
// RVA 0x2d8e58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WhoKillsWhoHUD::Draw(WhoKillsWhoHUD *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  void *extraout_r1;
  void *extraout_r1_00;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  void *pvVar6;
  
  iVar1 = __this->mMaxLineNumber;
  if (iVar1 < 1) {
    return;
  }
  pvVar5 = (void *)0x4;
  do {
    pvVar6 = __this->mKillInfoArray;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674(iVar1,method);
      method = extraout_r1;
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= (int)pvVar5 - 4U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
      method = extraout_r1_00;
    }
    iVar1 = *(int *)((int)pvVar6 + (int)pvVar5 * 4);
    if (iVar1 != 0) {
      pvVar6 = __this->mKillInfoArray;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674(iVar1,method);
      }
      if (*(uint *)((int)pvVar6 + 0xc) <= (int)pvVar5 - 4U) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      piVar4 = *(int **)((int)pvVar6 + (int)pvVar5 * 4);
      if (piVar4 == (int *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)(*piVar4 + 0xdc))(piVar4,*(undefined4 *)(*piVar4 + 0xe0));
    }
    method = (void *)((int)pvVar5 + 1);
    iVar1 = __this->mMaxLineNumber;
    iVar3 = (int)pvVar5 + -3;
    pvVar5 = method;
  } while (iVar3 < iVar1);
  return;
}
