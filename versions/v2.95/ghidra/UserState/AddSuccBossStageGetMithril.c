// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__AddSuccBossStageGetMithril (UserState_o* __this, int16_t timer, const MethodInfo* method);
// RVA 0x185034

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddSuccBossStageGetMithril(UserState *__this,short timer,void *method)

{
  __this->succBossStageGetMithril = timer + __this->succBossStageGetMithril;
  return;
}
