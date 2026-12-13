// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__CheckAchievement_Phoenix (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3ccbb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_Phoenix(AchievementState *__this,void *method)

{
  int iVar1;
  char unaff_r4;
  int in_r12;
  int unaff_pc;
  
  iVar1 = unaff_pc * 0x11 + in_r12 * 0x10;
  *(short *)(iVar1 + 0x1c) = (short)iVar1;
  *(short *)(iVar1 + 0x1c) = (short)iVar1;
  *(char *)(iVar1 + 2) = unaff_r4 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
