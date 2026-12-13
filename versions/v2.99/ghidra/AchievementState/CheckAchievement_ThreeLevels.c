// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__CheckAchievement_ThreeLevels (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cdadc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x003e0b64) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_ThreeLevels(AchievementState *__this,void *method)

{
  int iVar1;
  int iVar2;
  int in_r2;
  int in_r3;
  char unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(short *)(in_r2 + -0xf7) = (short)(in_r2 + -0xff);
  iVar1 = in_r12 + unaff_r8 * 0x200000;
  iVar2 = in_r12 + iVar1;
  if (SCARRY4(in_r12,iVar1)) {
    VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    uRam00000000 = 0xb3;
    *(char *)(in_r2 + -0xf7) = unaff_r7 + -0x80;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(in_r2 + -0xff + in_r3) = iVar2;
  *(undefined4 *)((int)method + -0x14e0794d) = 0x1c;
  coprocessor_moveto(0,0,4,iVar2,in_cr9,in_cr0);
  *(int *)(in_r3 + 0x28) = in_r3 >> 0x12;
  *(int *)(in_r3 + 4) = in_r3 >> 0x12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
