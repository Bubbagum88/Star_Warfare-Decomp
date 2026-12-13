// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetNetStage (UserState_o* __this, uint8_t netStage, const MethodInfo* method);
// RVA 0x163f28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetNetStage(UserState *__this,byte netStage,void *method)

{
  __this->netStageIdx = netStage;
  return;
}
