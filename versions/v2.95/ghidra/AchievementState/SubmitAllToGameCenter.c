// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__SubmitAllToGameCenter (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14f890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::SubmitAllToGameCenter(AchievementState *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  GameApp *pGVar4;
  UserState *pUVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  int iVar9;
  undefined *extraout_r1;
  ScoreInfo *pSVar10;
  void *pvVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  ulonglong uVar17;
  undefined8 uVar18;
  
  if (cRam0141d73c == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar1;
    uVar1 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar1;
    uVar1 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar1;
    uVar1 = func_0x00e8e7f8(0x256);
    method = PTR_DAT_0127de04;
    *(undefined4 *)PTR_DAT_0127de04 = uVar1;
    cRam0141d73c = '\x01';
    in_s0 = extraout_s0;
  }
  iVar3 = 4;
  do {
    pvVar11 = __this->acheivements;
    if (pvVar11 == (void *)0x0) goto LAB_00153b6a;
    uVar13 = iVar3 - 4;
    if (*(uint *)((int)pvVar11 + 0xc) <= uVar13) {
      func_0x00e89b48(*(uint *)((int)pvVar11 + 0xc),method);
      in_s0 = (float)func_0x00e89944();
      method = extraout_r1;
    }
    iVar2 = *(int *)((int)pvVar11 + iVar3 * 4);
    if (iVar2 == 0) goto LAB_00153b6a;
    if (*(char *)(iVar2 + 0xc) != '\0') {
      pvVar11 = __this->acheivements;
      if (pvVar11 == (void *)0x0) goto LAB_00153b6a;
      if (*(uint *)((int)pvVar11 + 0xc) <= uVar13) {
        func_0x00e89b48(*(uint *)((int)pvVar11 + 0xc),method);
        in_s0 = (float)func_0x00e89944();
      }
      iVar2 = *(int *)((int)pvVar11 + iVar3 * 4);
      if (iVar2 == 0) goto LAB_00153b6a;
      Prime31.GameCenterBinding::reportAchievement
                ((void *)0x0,*(System_String **)(iVar2 + 8),in_s0,(void *)0x42c80000);
      pvVar11 = __this->acheivements;
      if (pvVar11 == (void *)0x0) goto LAB_00153b6a;
      in_s0 = extraout_s0_00;
      if (*(uint *)((int)pvVar11 + 0xc) <= uVar13) {
        func_0x00e89b48();
        in_s0 = (float)func_0x00e89944();
      }
      iVar2 = *(int *)((int)pvVar11 + iVar3 * 4);
      if (iVar2 == 0) goto LAB_00153b6a;
      *(undefined1 *)(iVar2 + 0xc) = 0;
    }
    method = (void *)(iVar3 + -3);
    iVar3 = iVar3 + 1;
  } while ((int)method < 0x17);
  iVar3 = *(int *)PTR_DAT_0127cb14;
  uVar17 = (ulonglong)CONCAT14(*(byte *)(iVar3 + 0xad),iVar3);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
     (uVar17 = CONCAT44(*(int *)(iVar3 + 0x60),iVar3), *(int *)(iVar3 + 0x60) == 0)) {
    uVar17 = func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)uVar17,(void *)(uVar17 >> 0x20));
  pUVar5 = (UserState *)0x0;
  if (pGVar4 != (GameApp *)0x0) {
    pUVar5 = pGVar4->userState;
  }
  if ((pGVar4 != (GameApp *)0x0 && pUVar5 != (UserState *)0x0) &&
     (pvVar11 = UserState::GetBattleStates(pUVar5,(void *)0x0), pvVar11 != (void *)0x0)) {
    if (*(uint *)((int)pvVar11 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar18 = func_0x00151728(*(undefined4 *)((int)pvVar11 + 0x14),*(undefined4 *)PTR_DAT_0127df5c);
    pvVar11 = (void *)uVar18;
    pGVar4 = GameApp::GetInstance(pvVar11,(void *)((ulonglong)uVar18 >> 0x20));
    pUVar5 = (UserState *)0x0;
    if (pGVar4 != (GameApp *)0x0) {
      pUVar5 = pGVar4->userState;
    }
    if ((pGVar4 != (GameApp *)0x0 && pUVar5 != (UserState *)0x0) &&
       (pvVar6 = UserState::GetBattleStates(pUVar5,(void *)0x0), pvVar6 != (void *)0x0)) {
      if (*(uint *)((int)pvVar6 + 0xc) < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar18 = func_0x00151728(*(undefined4 *)((int)pvVar6 + 0x18),*(undefined4 *)PTR_DAT_0127de8c);
      pvVar6 = (void *)uVar18;
      pGVar4 = GameApp::GetInstance(pvVar6,(void *)((ulonglong)uVar18 >> 0x20));
      pUVar5 = (UserState *)0x0;
      if (pGVar4 != (GameApp *)0x0) {
        pUVar5 = pGVar4->userState;
      }
      if ((pGVar4 != (GameApp *)0x0 && pUVar5 != (UserState *)0x0) &&
         (pvVar7 = UserState::GetBattleStates(pUVar5,(void *)0x0), pvVar7 != (void *)0x0)) {
        if (*(uint *)((int)pvVar7 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar18 = func_0x00151728(*(undefined4 *)((int)pvVar7 + 0x1c),*(undefined4 *)PTR_DAT_0127df94
                                );
        pvVar7 = (void *)uVar18;
        pGVar4 = GameApp::GetInstance(pvVar7,(void *)((ulonglong)uVar18 >> 0x20));
        pUVar5 = (UserState *)0x0;
        if (pGVar4 != (GameApp *)0x0) {
          pUVar5 = pGVar4->userState;
        }
        if ((pGVar4 != (GameApp *)0x0 && pUVar5 != (UserState *)0x0) &&
           (pvVar8 = UserState::GetBattleStates(pUVar5,(void *)0x0), pvVar8 != (void *)0x0)) {
          if (*(uint *)((int)pvVar8 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar18 = func_0x00151728(*(undefined4 *)((int)pvVar8 + 0x20),
                                   *(undefined4 *)PTR_DAT_0127de04);
          pSVar10 = (ScoreInfo *)((ulonglong)uVar18 >> 0x20);
          iVar3 = (int)uVar18;
          if ((pvVar11 != (void *)0x0) && (pvVar6 != (void *)0x0 && pvVar7 != (void *)0x0)) {
            if (iVar3 != 0) {
              pSVar10 = __this->scoreInfo;
            }
            if (iVar3 != 0 && pSVar10 != (ScoreInfo *)0x0) {
              iVar12 = *(int *)(iVar3 + 0xc);
              iVar3 = *(int *)(iVar3 + 0x18);
              iVar2 = *(int *)((int)pvVar11 + 0x18);
              iVar9 = *(int *)((int)pvVar6 + 0x18);
              iVar15 = *(int *)((int)pvVar6 + 0xc);
              pvVar6 = *(void **)((int)pvVar7 + 0x18);
              iVar16 = *(int *)((int)pvVar11 + 0xc);
              iVar14 = *(int *)((int)pvVar7 + 0xc);
              Prime31.GameCenterBinding::reportScore
                        ((void *)0x0,CONCAT44(pSVar10->id,pSVar10->score >> 0x1f),
                         (System_String *)0x0,pvVar6);
              if (__this->scoreInfo != (ScoreInfo *)0x0) {
                Prime31.GameCenterBinding::reportScore
                          ((void *)0x0,
                           CONCAT44(__this->scoreInfo->vskillsID,
                                    iVar15 + iVar16 + iVar14 + iVar12 >> 0x1f),(System_String *)0x0,
                           pvVar6);
                if (__this->scoreInfo != (ScoreInfo *)0x0) {
                  Prime31.GameCenterBinding::reportScore
                            ((void *)0x0,
                             CONCAT44(__this->scoreInfo->vsscoresID,
                                      (int)pvVar6 + iVar3 + iVar2 + iVar9 >> 0x1f),
                             (System_String *)0x0,pvVar6);
                  if (__this->scoreInfo != (ScoreInfo *)0x0) {
                    __this->scoreInfo->score = 0;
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
