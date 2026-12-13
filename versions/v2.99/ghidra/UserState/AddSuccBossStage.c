// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__AddSuccBossStage (UserState_o* __this, int16_t timer, const MethodInfo* method);
// RVA 0x2bd370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddSuccBossStage(UserState *__this,short timer,void *method)

{
  short sVar1;
  
  sVar1 = __this->succBossStage + timer;
  if (2 < sVar1) {
    sVar1 = 2;
  }
  __this->succBossStage = sVar1;
  return;
}
