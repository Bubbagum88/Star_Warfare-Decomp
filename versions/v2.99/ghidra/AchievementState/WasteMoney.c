// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__WasteMoney (AchievementState_o* __this, int32_t cash, const MethodInfo* method);
// RVA 0x3ccf5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::WasteMoney(AchievementState *__this,int cash,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  
  __this->wasteMoney = __this->wasteMoney + cash;
  CheckAchievement_WasteOneMillion(__this,(void *)cash);
  pvVar2 = __this->acheivements;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 5) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar3 = *(int *)((int)pvVar2 + 0x20);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(char *)(iVar3 + 0xd) == '\0') {
    if (__this->wasteMoney < 10000000) {
      return;
    }
    pvVar2 = __this->acheivements;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) < 5) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    iVar3 = *(int *)((int)pvVar2 + 0x20);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar3 + 0xc) = 1;
    pvVar2 = __this->acheivements;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) < 5) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    iVar3 = *(int *)((int)pvVar2 + 0x20);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar3 + 0xd) = 1;
  }
  return;
}
