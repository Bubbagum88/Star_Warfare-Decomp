// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetRewardStatus (UserState_o* __this, uint8_t status, const MethodInfo* method);
// RVA 0x16f200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetRewardStatus(UserState *__this,byte status,void *method)

{
  __this->showRewardRunningStatus = status;
  return;
}
