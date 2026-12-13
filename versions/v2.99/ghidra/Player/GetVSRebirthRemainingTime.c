// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Player__GetVSRebirthRemainingTime (Player_o* __this, const MethodInfo* method);
// RVA 0x3095b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::GetVSRebirthRemainingTime(Player *__this,void *method)

{
  float extraout_r0;
  Timer *__this_00;
  
  __this_00 = __this->vsRebirthTimer;
  if (__this_00 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  Timer::GetTimeSpan(__this_00,(void *)0x0);
  return (int)(11.0 - extraout_r0);
}
