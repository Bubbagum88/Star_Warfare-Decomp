// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__CheckAchievement_Combo (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cccc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_Combo(AchievementState *__this,void *method)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 unaff_r4;
  int unaff_r6;
  uint unaff_r8;
  int in_r12;
  int unaff_pc;
  
  *(undefined4 *)(unaff_r6 + unaff_pc + (unaff_r8 >> 0x14)) = unaff_r4;
  uVar2 = *(undefined2 *)((int)method + 0xc);
  iVar1 = unaff_pc * 0x11 + in_r12 * 0x10;
  *(short *)(iVar1 + 0x1c) = (short)iVar1;
  *(short *)(iVar1 + 0x1c) = (short)iVar1;
  *(char *)(iVar1 + 2) = (char)uVar2 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
