// VersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusBattleHUD__WaitVSRebirthStart (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2c7528

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::WaitVSRebirthStart(VersusBattleHUD *__this,void *method)

{
  WaitVSRebirthHUD *pWVar1;
  
  pWVar1 = __this->mVSRebirth;
  if (pWVar1 == (WaitVSRebirthHUD *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002d7540. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pWVar1->klass + 0x124))(pWVar1,*(undefined4 *)((int)pWVar1->klass + 0x128));
  return;
}
