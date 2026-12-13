// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState___ctor (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cbaa8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::_ctor(AchievementState *__this,void *method)

{
  void *pvVar1;
  ScoreInfo *__this_00;
  int iVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  int iVar5;
  int *piVar6;
  int iStack_28;
  
  if (cRam00e72c85 == '\0') {
    func_0x00b9583c(0x41);
    method = (void *)0x1;
    cRam00e72c85 = '\x01';
  }
  uVar3 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc,method);
  pvVar1 = (void *)func_0x00bd28a4(uVar3,3);
  __this->bossKills = pvVar1;
  uVar3 = _DAT_00e64fb0;
  func_0x00b89484(_DAT_00e64fb0);
  pvVar1 = (void *)func_0x00bd28a4(uVar3,0x17);
  __this->acheivements = pvVar1;
  __this_00 = (ScoreInfo *)func_0x00bcd2dc(_DAT_00e64fb4);
  ScoreInfo::_ctor(__this_00,(void *)0x0);
  __this->scoreInfo = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  iVar5 = 4;
  do {
    piVar6 = __this->acheivements;
    pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e64fb8);
    System.Object::_ctor(pvVar1,(void *)0x0);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pvVar1 != (void *)0x0) &&
       (iVar2 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar6 + 0x18)), iVar2 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)piVar6[3] <= iVar5 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    piVar6[iVar5] = (int)pvVar1;
    pvVar1 = __this->acheivements;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar1 + 0xc) <= iVar5 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iStack_28 = iVar5 + -3;
    iVar2 = *(int *)((int)pvVar1 + iVar5 * 4);
    pvVar1 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_28);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = System.String::Concat((void *)0x0,_DAT_00e709ec,pvVar1,(void *)0x0);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    iVar5 = iVar5 + 1;
    *(System_String **)(iVar2 + 8) = pSVar4;
  } while (iVar5 != 0x1b);
  return;
}
