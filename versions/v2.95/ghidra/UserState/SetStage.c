// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetStage (UserState_o* __this, uint8_t stage, const MethodInfo* method);
// RVA 0x163f18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetStage(UserState *__this,byte stage,void *method)

{
  __this->stageIdx = stage;
  return;
}
