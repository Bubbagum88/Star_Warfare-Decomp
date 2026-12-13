// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__AddGameTime (UserState_o* __this, int32_t atime, const MethodInfo* method);
// RVA 0x2bdb60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddGameTime(UserState *__this,int atime,void *method)

{
  __this->gametime = __this->gametime + atime;
  return;
}
