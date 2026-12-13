// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__SubmitScore (AchievementState_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x3cbcd0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::SubmitScore(AchievementState *__this,int score,void *method)

{
  int in_r3;
  undefined4 *unaff_r6;
  
  *(undefined4 *)(in_r3 + score) = 0xe3540000;
  *unaff_r6 = 0xe594000c;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
