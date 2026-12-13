// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t UserState__GetRewardStatus (UserState_o* __this, const MethodInfo* method);
// RVA 0x16e584

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::GetRewardStatus(UserState *__this,void *method)

{
  return __this->showRewardRunningStatus;
}
