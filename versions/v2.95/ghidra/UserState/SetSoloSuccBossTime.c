// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetSoloSuccBossTime (UserState_o* __this, System_DateTime_o data, const MethodInfo* method);
// RVA 0x1696d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSoloSuccBossTime(UserState *__this,System_DateTime data,void *method)

{
  *(int *)&(__this->soloSuccBossTime).ticks._ticks = (int)data.ticks._ticks;
  *(int *)((int)&(__this->soloSuccBossTime).ticks._ticks + 4) = data.ticks._ticks._4_4_;
  (__this->soloSuccBossTime).kind = data.kind;
  return;
}
