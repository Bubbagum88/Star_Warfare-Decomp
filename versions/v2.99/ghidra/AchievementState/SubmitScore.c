// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__SubmitScore (AchievementState_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x3cbcd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::SubmitScore(AchievementState *__this,int score,void *method)

{
  ScoreInfo *pSVar1;
  
  pSVar1 = __this->scoreInfo;
  if (pSVar1 == (ScoreInfo *)0x0) {
    func_0x00bbf674();
  }
  pSVar1->score = score;
  return;
}
