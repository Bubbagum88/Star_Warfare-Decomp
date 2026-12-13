// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetSoloSuccBossTime (UserState_o* __this, System_DateTime_o data, const MethodInfo* method);
// RVA 0x2bd8b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSoloSuccBossTime(UserState *__this,System_DateTime data,void *method)

{
  undefined4 in_stack_00000004;
  
  *(int *)&(__this->soloSuccBossTime).ticks._ticks = data.ticks._ticks._4_4_;
  *(int *)((int)&(__this->soloSuccBossTime).ticks._ticks + 4) = data.kind;
  (__this->soloSuccBossTime).kind = (int)method;
  *(undefined4 *)&__this->field_0xac = in_stack_00000004;
  return;
}
