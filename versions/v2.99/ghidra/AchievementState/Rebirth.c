// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__Rebirth (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3ccab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::Rebirth(AchievementState *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 in_r2;
  int iVar4;
  uint unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  int in_r12;
  int unaff_pc;
  bool bVar5;
  
  *(undefined2 *)((int)method + 0x3e) = in_r2;
  iVar2 = unaff_pc + in_r12;
  bVar5 = iVar2 == 0;
  while (*(undefined4 *)(iVar2 + 0x10) = unaff_r6, !bVar5) {
    iVar2 = *(int *)(unaff_r8 + 0x30);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    unaff_r6 = (**(code **)(*unaff_r9 + 0x14c))();
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar2 + 0xc) <= unaff_r5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar2 = iVar2 + unaff_r5 * 4;
    unaff_r5 = unaff_r5 + 1;
    bVar5 = unaff_r5 == 3;
  }
  iVar2 = 4;
  do {
    iVar4 = *(int *)(unaff_r8 + 0x34);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= iVar2 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar4 = *(int *)(iVar4 + iVar2 * 4);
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
    if (*(uint *)(iVar4 + 0xc) <= iVar2 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar4 = *(int *)(iVar4 + iVar2 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    iVar2 = iVar2 + 1;
    *(undefined1 *)(iVar4 + 0xd) = uVar1;
  } while (iVar2 != 0x1b);
  return;
}
