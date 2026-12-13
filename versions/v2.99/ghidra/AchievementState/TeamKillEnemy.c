// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__TeamKillEnemy (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc8cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::TeamKillEnemy(AchievementState *__this,void *method)

{
  int in_r2;
  int *unaff_r6;
  uint unaff_r8;
  int unaff_pc;
  
  *unaff_r6 = in_r2 << 0x16;
  *(int *)((int)unaff_r6 + unaff_pc + (unaff_r8 >> 0x14 | unaff_r8 << 0xc)) = in_r2 << 0x16;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
