// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetCompletedLevelId (UserState_o* __this, int32_t levelId, const MethodInfo* method);
// RVA 0x2bd1f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetCompletedLevelId(UserState *__this,int levelId,void *method)

{
  __this->completedLevelId = (short)levelId;
  return;
}
