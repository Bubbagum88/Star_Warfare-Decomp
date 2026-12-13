// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int16_t UserState__GetSuccBossStage (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short UserState::GetSuccBossStage(UserState *__this,void *method)

{
  short sVar1;
  
  sVar1 = __this->succBossStage;
  if (2 < sVar1) {
    sVar1 = 2;
    __this->succBossStage = 2;
  }
  return sVar1;
}
