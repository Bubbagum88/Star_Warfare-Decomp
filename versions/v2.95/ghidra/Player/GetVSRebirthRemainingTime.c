// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Player__GetVSRebirthRemainingTime (Player_o* __this, const MethodInfo* method);
// RVA 0x78378

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::GetVSRebirthRemainingTime(Player *__this,void *method)

{
  undefined4 extraout_r0;
  undefined8 uVar1;
  
  if (__this->vsRebirthTimer == (Timer *)0x0) {
    func_0x00e899f0();
    return 1;
  }
  Timer::GetTimeSpan(__this->vsRebirthTimer,(void *)0x0);
  uVar1 = FloatVectorSub(0x4130000041300000,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  uVar1 = FPToFixed(uVar1,0,0,3,0x20);
  return (int)uVar1;
}
