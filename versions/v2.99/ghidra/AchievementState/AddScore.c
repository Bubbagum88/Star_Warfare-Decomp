// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__AddScore (AchievementState_o* __this, int32_t scoreAdd, const MethodInfo* method);
// RVA 0x3cd60c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::AddScore(AchievementState *__this,int scoreAdd,void *method)

{
  __this->score = __this->score + scoreAdd;
  return;
}
