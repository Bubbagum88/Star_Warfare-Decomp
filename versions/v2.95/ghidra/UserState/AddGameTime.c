// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__AddGameTime (UserState_o* __this, int32_t atime, const MethodInfo* method);
// RVA 0x1853e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddGameTime(UserState *__this,int atime,void *method)

{
  __this->gametime = atime + __this->gametime;
  return;
}
