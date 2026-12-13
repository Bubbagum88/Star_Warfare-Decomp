// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__CheckAchievement_TeamWork (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc8f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_TeamWork(AchievementState *__this,void *method)

{
  undefined2 in_r3;
  int unaff_r4;
  undefined2 unaff_r6;
  int unaff_r7;
  short in_r12;
  int unaff_pc;
  
  *(short *)(unaff_r4 + 0x3c) = (short)unaff_pc + in_r12;
  *(undefined2 *)((int)method + 0x34) = unaff_r6;
  *(undefined1 *)(unaff_pc + (int)method) = (char)(undefined1 *)(unaff_pc + (int)method);
  *(undefined2 *)(unaff_r7 + 0x18) = in_r3;
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
