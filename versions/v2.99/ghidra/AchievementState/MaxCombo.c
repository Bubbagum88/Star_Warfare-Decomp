// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__MaxCombo (AchievementState_o* __this, int32_t combo, const MethodInfo* method);
// RVA 0x3ccc94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::MaxCombo(AchievementState *__this,int combo,void *method)

{
  undefined4 uVar1;
  uint uVar2;
  void *method_00;
  void *pvVar3;
  int iVar4;
  bool bVar5;
  
  if (__this->combo < combo) {
    __this->combo = combo;
  }
  CheckAchievement_Combo(__this,(void *)combo);
  CheckAchievement_OverHeated(__this,method_00);
  pvVar3 = __this->acheivements;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 0x14) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar4 = *(int *)((int)pvVar3 + 0x5c);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  uVar2 = (uint)*(byte *)(iVar4 + 0xd);
  bVar5 = uVar2 == 0;
  if (bVar5) {
    uVar2 = __this->combo;
  }
  if (bVar5 && uVar2 == 10) {
    pvVar3 = __this->acheivements;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 0x14) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    iVar4 = *(int *)((int)pvVar3 + 0x5c);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar4 + 0xc) = 1;
    pvVar3 = __this->acheivements;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 0x14) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    iVar4 = *(int *)((int)pvVar3 + 0x5c);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar4 + 0xd) = 1;
  }
  return;
}
