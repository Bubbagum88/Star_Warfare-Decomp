// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__CheckAchievement_KillBoss100 (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cd49c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_KillBoss100(AchievementState *__this,void *method)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  int unaff_r4;
  int iVar4;
  uint uVar5;
  int unaff_r7;
  int iVar6;
  int unaff_r8;
  int *unaff_r9;
  undefined8 uVar7;
  
  uVar2 = 0xeb1f8843;
  while( true ) {
    iVar4 = *(int *)(unaff_r4 + unaff_r7 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674(uVar2,method);
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    iVar6 = unaff_r7 + 1;
    *(undefined1 *)(iVar4 + 0xd) = uVar1;
    if (iVar6 == 0x1b) break;
    iVar4 = *(int *)(unaff_r8 + 0x34);
    uVar5 = unaff_r7 - 3;
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar4 = *(int *)(iVar4 + iVar6 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    method = extraout_r1;
    if (iVar4 == 0) {
      func_0x00bbf674();
      method = extraout_r1_00;
    }
    *(undefined1 *)(iVar4 + 0xc) = uVar1;
    unaff_r4 = *(int *)(unaff_r8 + 0x34);
    if (unaff_r4 == 0) {
      func_0x00bbf674();
      method = extraout_r1_01;
    }
    uVar2 = *(uint *)(unaff_r4 + 0xc);
    unaff_r7 = iVar6;
    if (uVar2 <= uVar5) {
      uVar3 = func_0x00bc04b4();
      uVar7 = func_0x00bbf534(uVar3,0);
      method = (void *)((ulonglong)uVar7 >> 0x20);
      uVar2 = (uint)uVar7;
    }
  }
  return;
}
