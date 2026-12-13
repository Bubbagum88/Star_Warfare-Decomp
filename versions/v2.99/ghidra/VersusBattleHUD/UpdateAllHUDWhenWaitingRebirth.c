// VersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2c5394

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(VersusBattleHUD *__this,void *method)

{
  System_String *time;
  void *method_00;
  void *method_01;
  WaitVSRebirthHUD *__this_00;
  int iStack_14;
  
  BattleHUD::UpdateAllHUDWhenWaitingRebirth((BattleHUD *)__this,(void *)0x0);
  (**(code **)((int)__this->klass + 0x16c))(__this,*(undefined4 *)((int)__this->klass + 0x170));
  if (__this->mWhoKillsWho != (WhoKillsWhoHUD *)0x0) {
    WhoKillsWhoHUD::UpdateAlpha(__this->mWhoKillsWho,method_00);
  }
  (**(code **)((int)__this->klass + 0x164))(__this,*(undefined4 *)((int)__this->klass + 0x168));
  iStack_14 = 0;
  __this_00 = __this->mVSRebirth;
  if (__this_00 != (WaitVSRebirthHUD *)0x0) {
    __this = (VersusBattleHUD *)__this->player;
  }
  if (__this_00 != (WaitVSRebirthHUD *)0x0 && (Player *)__this != (Player *)0x0) {
    iStack_14 = Player::GetVSRebirthRemainingTime((Player *)__this,(void *)0x0);
    time = (System_String *)func_0x00891a7c(&iStack_14,0);
    WaitVSRebirthHUD::SetCountdownValue(__this_00,time,method_01);
  }
  return;
}
