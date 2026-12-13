// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__CheckAchievement_OneSuit (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc25c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_OneSuit(AchievementState *__this,void *method)

{
  undefined4 uVar1;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = __this->acheivements;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 8) {
    uVar1 = func_0x00bc04b4(*(uint *)((int)pvVar2 + 0xc),method);
    func_0x00bbf534(uVar1,0);
    method = extraout_r1_00;
  }
  iVar3 = *(int *)((int)pvVar2 + 0x2c);
  if (iVar3 == 0) {
    func_0x00bbf674();
    method = extraout_r1_01;
  }
  if (*(char *)(iVar3 + 0xd) == '\0') {
    if (__this->suitCollected < 1) {
      return;
    }
    pvVar2 = __this->acheivements;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
      method = extraout_r1_02;
    }
    if (*(uint *)((int)pvVar2 + 0xc) < 8) {
      uVar1 = func_0x00bc04b4(*(uint *)((int)pvVar2 + 0xc),method);
      func_0x00bbf534(uVar1,0);
    }
    iVar3 = *(int *)((int)pvVar2 + 0x2c);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar3 + 0xc) = 1;
    pvVar2 = __this->acheivements;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) < 8) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    iVar3 = *(int *)((int)pvVar2 + 0x2c);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar3 + 0xd) = 1;
  }
  return;
}
