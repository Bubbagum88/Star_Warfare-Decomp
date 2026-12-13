// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetSubStage (UserState_o* __this, uint8_t subStage, const MethodInfo* method);
// RVA 0x2bd320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSubStage(UserState *__this,byte subStage,void *method)

{
  __this->subStageIdx = subStage;
  return;
}
