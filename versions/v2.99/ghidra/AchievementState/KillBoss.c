// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__KillBoss (AchievementState_o* __this, int32_t bossType, const MethodInfo* method);
// RVA 0x3cd158

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::KillBoss(AchievementState *__this,int bossType,void *method)

{
  undefined4 uVar1;
  void *method_00;
  void *method_01;
  int iVar2;
  void *pvVar3;
  
  pvVar3 = __this->bossKills;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= (uint)bossType) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  method_00 = (void *)(*(int *)((int)pvVar3 + bossType * 4 + 0x10) + 1);
  *(void **)((int)pvVar3 + bossType * 4 + 0x10) = method_00;
  CheckAchievement_BossKiller(__this,method_00);
  CheckAchievement_KillBoss10(__this,method_01);
  pvVar3 = __this->acheivements;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 0x17) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)((int)pvVar3 + 0x68);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(char *)(iVar2 + 0xd) == '\0') {
    pvVar3 = __this->bossKills;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    if (*(int *)((int)pvVar3 + 0x10) != 100) {
      pvVar3 = __this->bossKills;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar3 + 0xc) < 2) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      if (*(int *)((int)pvVar3 + 0x14) != 100) {
        pvVar3 = __this->bossKills;
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar3 + 0xc) < 3) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
        }
        if (*(int *)((int)pvVar3 + 0x18) != 100) {
          return;
        }
      }
    }
    pvVar3 = __this->acheivements;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 0x17) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    iVar2 = *(int *)((int)pvVar3 + 0x68);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar2 + 0xc) = 1;
    pvVar3 = __this->acheivements;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 0x17) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    iVar2 = *(int *)((int)pvVar3 + 0x68);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar2 + 0xd) = 1;
  }
  return;
}
