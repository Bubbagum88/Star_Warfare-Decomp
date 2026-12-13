// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__CheckAchievement_WeaponSpecialist (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc60c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_WeaponSpecialist(AchievementState *__this,void *method)

{
  undefined4 uVar1;
  uint uVar2;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *pvVar3;
  int iVar4;
  bool bVar5;
  
  pvVar3 = __this->acheivements;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 7) {
    uVar1 = func_0x00bc04b4(*(uint *)((int)pvVar3 + 0xc),method);
    func_0x00bbf534(uVar1,0);
    method = extraout_r1_00;
  }
  iVar4 = *(int *)((int)pvVar3 + 0x28);
  if (iVar4 == 0) {
    func_0x00bbf674();
    method = extraout_r1_01;
  }
  uVar2 = (uint)*(byte *)(iVar4 + 0xd);
  bVar5 = uVar2 == 0;
  if (bVar5) {
    uVar2 = __this->fullUpgrade;
  }
  if (bVar5 && uVar2 == 5) {
    pvVar3 = __this->acheivements;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
      method = extraout_r1_02;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 7) {
      uVar1 = func_0x00bc04b4(*(uint *)((int)pvVar3 + 0xc),method);
      func_0x00bbf534(uVar1,0);
    }
    iVar4 = *(int *)((int)pvVar3 + 0x28);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar4 + 0xc) = 1;
    pvVar3 = __this->acheivements;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 7) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    iVar4 = *(int *)((int)pvVar3 + 0x28);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar4 + 0xd) = 1;
  }
  return;
}
