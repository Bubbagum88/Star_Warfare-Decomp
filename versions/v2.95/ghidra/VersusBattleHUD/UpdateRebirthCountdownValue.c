// VersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VersusBattleHUD__UpdateRebirthCountdownValue (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x222814

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::UpdateRebirthCountdownValue(VersusBattleHUD *__this,void *method)

{
  System_String *time;
  void *method_00;
  WaitVSRebirthHUD *__this_00;
  int iStack_10;
  
  iStack_10 = 0;
  __this_00 = __this->mVSRebirth;
  if (__this_00 != (WaitVSRebirthHUD *)0x0) {
    __this = (VersusBattleHUD *)__this->player;
  }
  if (__this_00 != (WaitVSRebirthHUD *)0x0 && (Player *)__this != (Player *)0x0) {
    iStack_10 = Player::GetVSRebirthRemainingTime((Player *)__this,(void *)0x0);
    time = System.Int32::ToString((int)&iStack_10,(void *)0x0);
    WaitVSRebirthHUD::SetCountdownValue(__this_00,time,method_00);
  }
  return;
}
