// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__SubmitScore (AchievementState_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x14f87c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::SubmitScore(AchievementState *__this,int score,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  GameApp *pGVar4;
  UserState *pUVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  float extraout_s0;
  float extraout_s0_00;
  float percent;
  float extraout_s0_01;
  ulonglong uVar18;
  undefined8 uVar19;
  
  if (__this->scoreInfo != (ScoreInfo *)0x0) {
    __this->scoreInfo->score = score;
    return;
  }
  iVar1 = func_0x00e899f0();
  percent = extraout_s0;
  if (cRam0141d73c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar2;
    uVar2 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar2;
    uVar2 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar2;
    uVar2 = func_0x00e8e7f8(0x256);
    *(undefined4 *)PTR_DAT_0127de04 = uVar2;
    cRam0141d73c = '\x01';
    percent = extraout_s0_00;
  }
  iVar3 = 4;
  do {
    iVar12 = *(int *)(iVar1 + 0x34);
    if (iVar12 == 0) goto LAB_00153b6a;
    uVar14 = iVar3 - 4;
    if (*(uint *)(iVar12 + 0xc) <= uVar14) {
      func_0x00e89b48();
      percent = (float)func_0x00e89944();
    }
    iVar12 = *(int *)(iVar12 + iVar3 * 4);
    if (iVar12 == 0) goto LAB_00153b6a;
    if (*(char *)(iVar12 + 0xc) != '\0') {
      iVar12 = *(int *)(iVar1 + 0x34);
      if (iVar12 == 0) goto LAB_00153b6a;
      if (*(uint *)(iVar12 + 0xc) <= uVar14) {
        func_0x00e89b48();
        percent = (float)func_0x00e89944();
      }
      iVar12 = *(int *)(iVar12 + iVar3 * 4);
      if (iVar12 == 0) goto LAB_00153b6a;
      Prime31.GameCenterBinding::reportAchievement
                ((void *)0x0,*(System_String **)(iVar12 + 8),percent,(void *)0x42c80000);
      iVar12 = *(int *)(iVar1 + 0x34);
      if (iVar12 == 0) goto LAB_00153b6a;
      percent = extraout_s0_01;
      if (*(uint *)(iVar12 + 0xc) <= uVar14) {
        func_0x00e89b48();
        percent = (float)func_0x00e89944();
      }
      iVar12 = *(int *)(iVar12 + iVar3 * 4);
      if (iVar12 == 0) goto LAB_00153b6a;
      *(undefined1 *)(iVar12 + 0xc) = 0;
    }
    iVar12 = iVar3 + -3;
    iVar3 = iVar3 + 1;
  } while (iVar12 < 0x17);
  iVar3 = *(int *)PTR_DAT_0127cb14;
  uVar18 = (ulonglong)CONCAT14(*(byte *)(iVar3 + 0xad),iVar3);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
     (uVar18 = CONCAT44(*(int *)(iVar3 + 0x60),iVar3), *(int *)(iVar3 + 0x60) == 0)) {
    uVar18 = func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)uVar18,(void *)(uVar18 >> 0x20));
  pUVar5 = (UserState *)0x0;
  if (pGVar4 != (GameApp *)0x0) {
    pUVar5 = pGVar4->userState;
  }
  if ((pGVar4 != (GameApp *)0x0 && pUVar5 != (UserState *)0x0) &&
     (pvVar6 = UserState::GetBattleStates(pUVar5,(void *)0x0), pvVar6 != (void *)0x0)) {
    if (*(uint *)((int)pvVar6 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar19 = func_0x00151728(*(undefined4 *)((int)pvVar6 + 0x14),*(undefined4 *)PTR_DAT_0127df5c);
    pvVar6 = (void *)uVar19;
    pGVar4 = GameApp::GetInstance(pvVar6,(void *)((ulonglong)uVar19 >> 0x20));
    pUVar5 = (UserState *)0x0;
    if (pGVar4 != (GameApp *)0x0) {
      pUVar5 = pGVar4->userState;
    }
    if ((pGVar4 != (GameApp *)0x0 && pUVar5 != (UserState *)0x0) &&
       (pvVar7 = UserState::GetBattleStates(pUVar5,(void *)0x0), pvVar7 != (void *)0x0)) {
      if (*(uint *)((int)pvVar7 + 0xc) < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar19 = func_0x00151728(*(undefined4 *)((int)pvVar7 + 0x18),*(undefined4 *)PTR_DAT_0127de8c);
      pvVar7 = (void *)uVar19;
      pGVar4 = GameApp::GetInstance(pvVar7,(void *)((ulonglong)uVar19 >> 0x20));
      pUVar5 = (UserState *)0x0;
      if (pGVar4 != (GameApp *)0x0) {
        pUVar5 = pGVar4->userState;
      }
      if ((pGVar4 != (GameApp *)0x0 && pUVar5 != (UserState *)0x0) &&
         (pvVar8 = UserState::GetBattleStates(pUVar5,(void *)0x0), pvVar8 != (void *)0x0)) {
        if (*(uint *)((int)pvVar8 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar19 = func_0x00151728(*(undefined4 *)((int)pvVar8 + 0x1c),*(undefined4 *)PTR_DAT_0127df94
                                );
        pvVar8 = (void *)uVar19;
        pGVar4 = GameApp::GetInstance(pvVar8,(void *)((ulonglong)uVar19 >> 0x20));
        pUVar5 = (UserState *)0x0;
        if (pGVar4 != (GameApp *)0x0) {
          pUVar5 = pGVar4->userState;
        }
        if ((pGVar4 != (GameApp *)0x0 && pUVar5 != (UserState *)0x0) &&
           (pvVar9 = UserState::GetBattleStates(pUVar5,(void *)0x0), pvVar9 != (void *)0x0)) {
          if (*(uint *)((int)pvVar9 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar19 = func_0x00151728(*(undefined4 *)((int)pvVar9 + 0x20),
                                   *(undefined4 *)PTR_DAT_0127de04);
          iVar3 = (int)((ulonglong)uVar19 >> 0x20);
          iVar12 = (int)uVar19;
          if ((pvVar6 != (void *)0x0) && (pvVar7 != (void *)0x0 && pvVar8 != (void *)0x0)) {
            if (iVar12 != 0) {
              iVar3 = *(int *)(iVar1 + 0x38);
            }
            if (iVar12 != 0 && iVar3 != 0) {
              iVar13 = *(int *)(iVar12 + 0xc);
              iVar12 = *(int *)(iVar12 + 0x18);
              iVar10 = *(int *)((int)pvVar6 + 0x18);
              iVar11 = *(int *)((int)pvVar7 + 0x18);
              iVar16 = *(int *)((int)pvVar7 + 0xc);
              pvVar7 = *(void **)((int)pvVar8 + 0x18);
              iVar17 = *(int *)((int)pvVar6 + 0xc);
              iVar15 = *(int *)((int)pvVar8 + 0xc);
              Prime31.GameCenterBinding::reportScore
                        ((void *)0x0,
                         CONCAT44(*(undefined4 *)(iVar3 + 8),*(int *)(iVar3 + 0x14) >> 0x1f),
                         (System_String *)0x0,pvVar7);
              if (*(int *)(iVar1 + 0x38) != 0) {
                Prime31.GameCenterBinding::reportScore
                          ((void *)0x0,
                           CONCAT44(*(undefined4 *)(*(int *)(iVar1 + 0x38) + 0xc),
                                    iVar16 + iVar17 + iVar15 + iVar13 >> 0x1f),(System_String *)0x0,
                           pvVar7);
                if (*(int *)(iVar1 + 0x38) != 0) {
                  Prime31.GameCenterBinding::reportScore
                            ((void *)0x0,
                             CONCAT44(*(undefined4 *)(*(int *)(iVar1 + 0x38) + 0x10),
                                      (int)pvVar7 + iVar12 + iVar10 + iVar11 >> 0x1f),
                             (System_String *)0x0,pvVar7);
                  if (*(int *)(iVar1 + 0x38) != 0) {
                    *(undefined4 *)(*(int *)(iVar1 + 0x38) + 0x14) = 0;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00153b6a:
  func_0x00e899f0();
  return;
}
