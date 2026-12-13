// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetStage (UserState_o* __this, uint8_t stage, const MethodInfo* method);
// RVA 0x2bd310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetStage(UserState *__this,byte stage,void *method)

{
  __this->stageIdx = stage;
  return;
}
