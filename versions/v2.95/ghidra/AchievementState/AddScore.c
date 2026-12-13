// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__AddScore (AchievementState_o* __this, int32_t scoreAdd, const MethodInfo* method);
// RVA 0x15051c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::AddScore(AchievementState *__this,int scoreAdd,void *method)

{
  __this->score = scoreAdd + __this->score;
  return;
}
