// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__KillBoss (AchievementState_o* __this, int32_t bossType, const MethodInfo* method);
// RVA 0x3cd158

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::KillBoss(AchievementState *__this,int bossType,void *method)

{
  int iVar1;
  int in_r3;
  undefined4 *puVar2;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int in_r12;
  int unaff_pc;
  
  *(undefined4 *)bossType = 0xeb1f88d4;
  iVar1 = unaff_pc + ((unaff_r6 & 0xeb1f88d4) >> 0x15);
  *(int *)((uint)*(ushort *)(in_r3 + 2) + iVar1) = iVar1;
  iVar1 = unaff_pc + (unaff_r8 >> 0x10 | unaff_r8 << 0x10);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(uint)*(ushort *)(unaff_pc + iVar1 + 0x1c);
    *(undefined4 *)(unaff_r7 + unaff_pc + in_r12) = 0x3dd15e;
    *puVar2 = 0x3dd15e;
    *puVar2 = 0x3dd15e;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}
