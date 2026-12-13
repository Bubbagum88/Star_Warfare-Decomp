// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetLastLoginTicks (UserState_o* __this, int64_t ticks, const MethodInfo* method);
// RVA 0x182354

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetLastLoginTicks(UserState *__this,longlong ticks,void *method)

{
  undefined4 in_r1;
  
  *(undefined4 *)&__this->mLastLoginTicks = in_r1;
  *(int *)((int)&__this->mLastLoginTicks + 4) = (int)ticks;
  return;
}
