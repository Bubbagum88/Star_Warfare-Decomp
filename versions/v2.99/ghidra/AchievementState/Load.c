// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__Load (AchievementState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x3cd818

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::Load(AchievementState *__this,System_IO_BinaryReader *br,void *method)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  __this->score = iVar2;
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
    iVar2 = (**(code **)(iRam00000000 + 0x14c))(0,*(undefined4 *)(iRam00000000 + 0x150));
    __this->enemyKills = iVar2;
    func_0x00bbf674();
  }
  else {
    iVar2 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
    __this->enemyKills = iVar2;
  }
  iVar2 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  __this->suitCollected = iVar2;
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  uVar6 = 0;
  __this->fullUpgrade = iVar2;
  do {
    pvVar7 = __this->bossKills;
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    uVar3 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    iVar2 = uVar6 * 4;
    uVar6 = uVar6 + 1;
    *(undefined4 *)((int)pvVar7 + iVar2 + 0x10) = uVar3;
  } while (uVar6 != 3);
  iVar2 = 4;
  do {
    pvVar7 = __this->acheivements;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) <= iVar2 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar5 = *(int *)((int)pvVar7 + iVar2 * 4);
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)((int)br->klass + 0x114))(br,*(undefined4 *)((int)br->klass + 0x118));
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar5 + 0xc) = uVar1;
    pvVar7 = __this->acheivements;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) <= iVar2 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar5 = *(int *)((int)pvVar7 + iVar2 * 4);
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)((int)br->klass + 0x114))(br,*(undefined4 *)((int)br->klass + 0x118));
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    iVar2 = iVar2 + 1;
    *(undefined1 *)(iVar5 + 0xd) = uVar1;
  } while (iVar2 != 0x1b);
  return;
}
