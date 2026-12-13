// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetBossDate (UserState_o* __this, int64_t timer, const MethodInfo* method);
// RVA 0x166c4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetBossDate(UserState *__this,longlong timer,void *method)

{
  undefined4 in_r1;
  
  *(undefined4 *)&__this->bossDate = in_r1;
  *(int *)((int)&__this->bossDate + 4) = (int)timer;
  return;
}
