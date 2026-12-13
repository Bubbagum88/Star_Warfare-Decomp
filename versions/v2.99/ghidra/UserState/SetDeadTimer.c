// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetDeadTimer (UserState_o* __this, uint8_t timer, const MethodInfo* method);
// RVA 0x2bd248

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetDeadTimer(UserState *__this,byte timer,void *method)

{
  __this->deadTimer = timer;
  return;
}
