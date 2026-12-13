// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetNextLoginInterval (UserState_o* __this, int64_t interval, const MethodInfo* method);
// RVA 0x182360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetNextLoginInterval(UserState *__this,longlong interval,void *method)

{
  undefined4 in_r1;
  
  *(undefined4 *)&__this->mNextLoginInterval = in_r1;
  *(int *)((int)&__this->mNextLoginInterval + 4) = (int)interval;
  return;
}
