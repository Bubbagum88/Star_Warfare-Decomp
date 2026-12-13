// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__CheckAchievement_Debugger (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc7f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_Debugger(AchievementState *__this,void *method)

{
  int iVar1;
  undefined2 uVar2;
  int in_r2;
  int *unaff_r6;
  int in_r12;
  int unaff_pc;
  
  *unaff_r6 = in_r2 << 0x16;
  uVar2 = uRame354000c;
  iVar1 = unaff_pc * 0x11 + in_r12 * 0x10;
  *(short *)(iVar1 + 0x1c) = (short)iVar1;
  *(short *)(iVar1 + 0x1c) = (short)iVar1;
  *(char *)(iVar1 + 2) = (char)uVar2 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
