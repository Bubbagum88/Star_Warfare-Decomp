// VersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusBattleHUD__UpdateAllHUDWhenFinish (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2c544c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::UpdateAllHUDWhenFinish(VersusBattleHUD *__this,void *method)

{
  BattleHUD::UpdateAllHUDWhenWaitingRebirth((BattleHUD *)__this,(void *)0x0);
  (**(code **)((int)__this->klass + 0x16c))(__this,*(undefined4 *)((int)__this->klass + 0x170));
                    /* WARNING: Could not recover jumptable at 0x002d5488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0x164))(__this,*(undefined4 *)((int)__this->klass + 0x168));
  return;
}
