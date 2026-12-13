// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__SubmitAllToGameCenter (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cbcf4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::SubmitAllToGameCenter(AchievementState *__this,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  GameApp *pGVar3;
  UserState *pUVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  void *pvVar9;
  int iVar10;
  ScoreInfo *pSVar11;
  int iVar12;
  int *piVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar1 = (uint)bRam00e72c86;
  if (uVar1 == 0) {
    func_0x00b9583c(0x42);
    uVar1 = 0xa96f4e;
    method = (void *)0x1;
    bRam00e72c86 = 1;
  }
  lVar15 = CONCAT44(method,uVar1);
  iVar12 = 4;
  do {
    uVar2 = (undefined4)((ulonglong)lVar15 >> 0x20);
    pvVar9 = __this->acheivements;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674((int)lVar15,uVar2);
      uVar2 = extraout_r1;
    }
    uVar14 = CONCAT44(uVar2,*(uint *)((int)pvVar9 + 0xc));
    if (*(uint *)((int)pvVar9 + 0xc) <= iVar12 - 4U) {
      uVar2 = func_0x00bc04b4();
      uVar14 = func_0x00bbf534(uVar2,0);
    }
    uVar1 = (uint)((ulonglong)uVar14 >> 0x20);
    iVar10 = *(int *)((int)pvVar9 + iVar12 * 4);
    if (iVar10 == 0) {
      func_0x00bbf674((int)uVar14,uVar1);
      uVar1 = extraout_r1_00;
    }
    lVar15 = (ulonglong)uVar1 << 0x20;
    if (*(char *)(iVar10 + 0xc) != '\0') {
      pvVar9 = __this->acheivements;
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
        uVar1 = extraout_r1_01;
      }
      lVar15 = CONCAT44(uVar1,*(uint *)((int)pvVar9 + 0xc));
      if (*(uint *)((int)pvVar9 + 0xc) <= iVar12 - 4U) {
        uVar2 = func_0x00bc04b4();
        lVar15 = func_0x00bbf534(uVar2,0);
      }
      iVar10 = *(int *)((int)pvVar9 + iVar12 * 4);
      if (iVar10 == 0) {
        lVar15 = func_0x00bbf674();
      }
      *(undefined1 *)(iVar10 + 0xc) = 0;
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 != 0x1b);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = UserState::GetBattleStates(pUVar4,(void *)0x0);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar9 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar5 = *(int **)((int)pvVar9 + 0x14);
  piVar13 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    iVar12 = *piVar5;
    if (((uint)*(byte *)(iVar12 + 0xac) < (uint)*(byte *)(_DAT_00e64fc0 + 0xac)) ||
       (piVar13 = piVar5,
       *(int *)(*(int *)(iVar12 + 0x58) + (uint)*(byte *)(_DAT_00e64fc0 + 0xac) * 4 + -4) !=
       _DAT_00e64fc0)) {
      func_0x00bec858(&uStack_30,*(undefined4 *)(iVar12 + 0x18));
      uVar2 = func_0x00bc0478(uStack_30);
      piVar13 = (int *)0x0;
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(&uStack_30);
    }
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = UserState::GetBattleStates(pUVar4,(void *)0x0);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar9 + 0xc) < 3) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar6 = *(int **)((int)pvVar9 + 0x18);
  piVar5 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    iVar12 = *piVar6;
    if (((uint)*(byte *)(iVar12 + 0xac) < (uint)*(byte *)(_DAT_00e64fc4 + 0xac)) ||
       (piVar5 = piVar6,
       *(int *)(*(int *)(iVar12 + 0x58) + (uint)*(byte *)(_DAT_00e64fc4 + 0xac) * 4 + -4) !=
       _DAT_00e64fc4)) {
      func_0x00bec858(&uStack_2c,*(undefined4 *)(iVar12 + 0x18));
      uVar2 = func_0x00bc0478(uStack_2c);
      piVar5 = (int *)0x0;
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(&uStack_2c);
    }
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = UserState::GetBattleStates(pUVar4,(void *)0x0);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar9 + 0xc) < 4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar7 = *(int **)((int)pvVar9 + 0x1c);
  piVar6 = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    iVar12 = *piVar7;
    if (((uint)*(byte *)(iVar12 + 0xac) < (uint)*(byte *)(_DAT_00e64fc8 + 0xac)) ||
       (piVar6 = piVar7,
       *(int *)(*(int *)(iVar12 + 0x58) + (uint)*(byte *)(_DAT_00e64fc8 + 0xac) * 4 + -4) !=
       _DAT_00e64fc8)) {
      func_0x00bec858(&uStack_28,*(undefined4 *)(iVar12 + 0x18));
      uVar2 = func_0x00bc0478(uStack_28);
      piVar6 = (int *)0x0;
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(&uStack_28);
    }
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = UserState::GetBattleStates(pUVar4,(void *)0x0);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar9 + 0xc) < 5) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar8 = *(int **)((int)pvVar9 + 0x20);
  piVar7 = (int *)0x0;
  if (piVar8 != (int *)0x0) {
    iVar12 = *piVar8;
    if (((uint)*(byte *)(iVar12 + 0xac) < (uint)*(byte *)(_DAT_00e64fcc + 0xac)) ||
       (piVar7 = piVar8,
       *(int *)(*(int *)(iVar12 + 0x58) + (uint)*(byte *)(_DAT_00e64fcc + 0xac) * 4 + -4) !=
       _DAT_00e64fcc)) {
      func_0x00bec858(&uStack_24,*(undefined4 *)(iVar12 + 0x18));
      uVar2 = func_0x00bc0478(uStack_24);
      piVar7 = (int *)0x0;
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(&uStack_24);
    }
  }
  if (piVar13 == (int *)0x0) {
    func_0x00bbf674();
  }
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  if (piVar13 == (int *)0x0) {
    func_0x00bbf674();
  }
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  pSVar11 = __this->scoreInfo;
  if (pSVar11 == (ScoreInfo *)0x0) {
    func_0x00bbf674();
  }
  pSVar11->score = 0;
  return;
}
