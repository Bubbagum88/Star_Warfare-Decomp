// WhoKillsWhoHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WhoKillsWhoHUD__Destroy (WhoKillsWhoHUD_o* __this, const MethodInfo* method);
// RVA 0x2d8f14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WhoKillsWhoHUD::Destroy(WhoKillsWhoHUD *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  void *extraout_r1;
  void *extraout_r1_00;
  int iVar3;
  void *pvVar4;
  KillInfoLineHUD *__this_00;
  uint uVar5;
  void *pvVar6;
  
  iVar1 = __this->mMaxLineNumber;
  if (0 < iVar1) {
    pvVar6 = (void *)0x4;
    do {
      pvVar4 = __this->mKillInfoArray;
      uVar5 = (int)pvVar6 - 4;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674(iVar1,method);
        method = extraout_r1;
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
        method = extraout_r1_00;
      }
      iVar1 = *(int *)((int)pvVar4 + (int)pvVar6 * 4);
      if (iVar1 != 0) {
        pvVar4 = __this->mKillInfoArray;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674(iVar1,method);
        }
        if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        __this_00 = *(KillInfoLineHUD **)((int)pvVar4 + (int)pvVar6 * 4);
        if (__this_00 == (KillInfoLineHUD *)0x0) {
          func_0x00bbf674();
        }
        KillInfoLineHUD::Destroy(__this_00,(void *)0x0);
        pvVar4 = __this->mKillInfoArray;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        *(undefined4 *)((int)pvVar4 + (int)pvVar6 * 4) = 0;
      }
      method = (void *)((int)pvVar6 + 1);
      iVar1 = __this->mMaxLineNumber;
      iVar3 = (int)pvVar6 + -3;
      pvVar6 = method;
    } while (iVar3 < iVar1);
  }
  return;
}
