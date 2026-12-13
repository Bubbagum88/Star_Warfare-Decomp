// VersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusBattleHUD__HideUIWhenWaitingRebirth (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2c5350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::HideUIWhenWaitingRebirth(VersusBattleHUD *__this,void *method)

{
  UIProps *pUVar1;
  
  BattleHUD::HideUIWhenWaitingRebirth((BattleHUD *)__this,(void *)0x0);
  pUVar1 = __this->useProps;
  if (pUVar1 == (UIProps *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x002d5388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar1->klass + 0x11c))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0x120));
  return;
}
