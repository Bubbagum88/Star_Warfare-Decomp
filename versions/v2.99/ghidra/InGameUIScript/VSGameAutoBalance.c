// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__VSGameAutoBalance (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1f04ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::VSGameAutoBalance(InGameUIScript *__this,void *method)

{
  ushort uVar1;
  UserStateUI *__this_00;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (cRam00e724fe == '\0') {
    func_0x00b9583c(0x1593);
    cRam00e724fe = '\x01';
  }
  if (__this->battleHUD == (BattleHUD *)0x0) {
    return;
  }
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  piVar2 = UserStateUI::GetWaitVSRebirth(__this_00,(void *)0x0);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar2;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    uVar1 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar1 * 8) == _DAT_00e655a0) {
        puVar3 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar1 * 8 + 4) * 8 + 0xcc);
        goto LAB_002005d0;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar3 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e655a0,3);
LAB_002005d0:
                    /* WARNING: Could not recover jumptable at 0x002005e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(piVar2,puVar3[1]);
  return;
}
