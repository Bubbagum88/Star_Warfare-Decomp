// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__WaitVSRebirthStart (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1f05f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::WaitVSRebirthStart(InGameUIScript *__this,void *method)

{
  ushort uVar1;
  VersusBattleHUD *__this_00;
  UserStateUI *__this_01;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (cRam00e724ff == '\0') {
    func_0x00b9583c(0x1595);
    cRam00e724ff = '\x01';
  }
  __this_00 = (VersusBattleHUD *)__this->battleHUD;
  if (__this_00 == (VersusBattleHUD *)0x0) {
    return;
  }
  if (((uint)*(byte *)(_DAT_00e655a4 + 0xac) <= (uint)*(byte *)((int)__this_00->klass + 0xac)) &&
     (*(int *)(*(int *)((int)__this_00->klass + 0x58) + (uint)*(byte *)(_DAT_00e655a4 + 0xac) * 4 +
              -4) == _DAT_00e655a4)) {
    VersusBattleHUD::WaitVSRebirthStart(__this_00,(void *)0x0);
  }
  __this_01 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  piVar2 = UserStateUI::GetWaitVSRebirth(__this_01,(void *)0x0);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar2;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    uVar1 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar1 * 8) == _DAT_00e655a0) {
        puVar3 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar1 * 8 + 4) * 8 + 0xb4);
        goto LAB_00200714;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar3 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e655a0,0);
LAB_00200714:
                    /* WARNING: Could not recover jumptable at 0x00200724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(piVar2,puVar3[1]);
  return;
}
