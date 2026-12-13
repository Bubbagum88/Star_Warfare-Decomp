// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__CheckAchievement_KillFirstEnemy (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc714

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_KillFirstEnemy(AchievementState *__this,void *method)

{
  int in_r3;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  
  *(undefined4 *)(in_r3 + (int)method) = 0xe3540000;
  *unaff_r6 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
