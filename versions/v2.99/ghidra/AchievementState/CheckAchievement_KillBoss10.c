// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__CheckAchievement_KillBoss10 (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cd32c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_KillBoss10(AchievementState *__this,void *method)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_r8;
  int *unaff_r9;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00bbf674(0xeb1f889f);
    uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
    *(undefined4 *)(unaff_r8 + 0x10) = uVar2;
    func_0x00bbf674();
  }
  else {
    uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
    *(undefined4 *)(unaff_r8 + 0x10) = uVar2;
  }
  uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
  *(undefined4 *)(unaff_r8 + 0xc) = uVar2;
  if (unaff_r9 == (int *)0x0) {
    func_0x00bbf674();
  }
  uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
  uVar5 = 0;
  *(undefined4 *)(unaff_r8 + 0x14) = uVar2;
  do {
    iVar6 = *(int *)(unaff_r8 + 0x30);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
    if (iVar6 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar4 = uVar5 * 4;
    uVar5 = uVar5 + 1;
    *(undefined4 *)(iVar6 + iVar4 + 0x10) = uVar2;
  } while (uVar5 != 3);
  iVar6 = 4;
  do {
    iVar4 = *(int *)(unaff_r8 + 0x34);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= iVar6 - 4U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar4 = *(int *)(iVar4 + iVar6 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar4 + 0xc) = uVar1;
    iVar4 = *(int *)(unaff_r8 + 0x34);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= iVar6 - 4U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar4 = *(int *)(iVar4 + iVar6 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    iVar6 = iVar6 + 1;
    *(undefined1 *)(iVar4 + 0xd) = uVar1;
  } while (iVar6 != 0x1b);
  return;
}
