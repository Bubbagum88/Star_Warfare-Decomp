// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__Save (AchievementState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x3cd61c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::Save(AchievementState *__this,System_IO_BinaryWriter *bw,void *method)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  
  iVar4 = __this->score;
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar4,*(undefined4 *)((int)bw->klass + 0x120));
  iVar4 = __this->enemyKills;
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar4,*(undefined4 *)((int)bw->klass + 0x120));
  iVar4 = __this->suitCollected;
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar4,*(undefined4 *)((int)bw->klass + 0x120));
  iVar4 = __this->fullUpgrade;
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar4,*(undefined4 *)((int)bw->klass + 0x120));
  uVar3 = 0;
  do {
    pvVar5 = __this->bossKills;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar3) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    uVar2 = *(undefined4 *)((int)pvVar5 + uVar3 * 4 + 0x10);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0x11c))(bw,uVar2,*(undefined4 *)((int)bw->klass + 0x120));
    uVar3 = uVar3 + 1;
  } while (uVar3 != 3);
  iVar4 = 4;
  do {
    pvVar5 = __this->acheivements;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= iVar4 - 4U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar6 = *(int *)((int)pvVar5 + iVar4 * 4);
    if (iVar6 == 0) {
      func_0x00bbf674();
    }
    cVar1 = *(char *)(iVar6 + 0xc);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xf4))(bw,cVar1 != '\0',*(undefined4 *)((int)bw->klass + 0xf8));
    pvVar5 = __this->acheivements;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= iVar4 - 4U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar6 = *(int *)((int)pvVar5 + iVar4 * 4);
    if (iVar6 == 0) {
      func_0x00bbf674();
    }
    cVar1 = *(char *)(iVar6 + 0xd);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xf4))(bw,cVar1 != '\0',*(undefined4 *)((int)bw->klass + 0xf8));
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x1b);
  return;
}
