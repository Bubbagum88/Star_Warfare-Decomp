// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AchievementState___ctor (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14f67c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::_ctor(AchievementState *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 *__this_00;
  int iVar7;
  void *pvVar8;
  System_String *pSVar9;
  GameApp *pGVar10;
  UserState *pUVar11;
  void *pvVar12;
  void *pvVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  float extraout_s0;
  float extraout_s0_00;
  float percent;
  float extraout_s0_01;
  undefined8 uVar24;
  ulonglong uVar25;
  int iStack_24;
  
  if (cRam0141d738 == '\0') {
    uVar5 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar5;
    uVar5 = func_0x00e8e7f8(0x250);
    *(undefined4 *)PTR_DAT_0127dde0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x252);
    *(undefined4 *)PTR_DAT_0127df4c = uVar5;
    uVar5 = func_0x00e8e7f8(0x251);
    *(undefined4 *)PTR_DAT_0127dde4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x2a1);
    method = PTR_DAT_0127e058;
    cRam0141d738 = '\x01';
    *(undefined4 *)PTR_DAT_0127e058 = uVar5;
  }
  uVar5 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar5,method);
  pvVar6 = (void *)func_0x00e860a0(uVar5,3);
  __this->bossKills = pvVar6;
  uVar5 = *(undefined4 *)PTR_DAT_0127dde0;
  func_0x00e87108(uVar5);
  pvVar6 = (void *)func_0x00e860a0(uVar5,0x17);
  __this->acheivements = pvVar6;
  uVar24 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df4c);
  ScoreInfo::_ctor((ScoreInfo *)uVar24,(void *)((ulonglong)uVar24 >> 0x20));
  __this->scoreInfo = (ScoreInfo *)uVar24;
  System.Object::_ctor(__this,(void *)0x0);
  puVar4 = PTR_DAT_0127e058;
  puVar3 = PTR_DAT_0127dde4;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  iVar19 = 4;
  while( true ) {
    piVar17 = __this->acheivements;
    __this_00 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar3);
    System.Object::_ctor(__this_00,(void *)0x0);
    if (piVar17 == (int *)0x0) goto LAB_00153870;
    if ((uint)piVar17[3] <= iVar19 - 4U) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((__this_00 != (undefined4 *)0x0) &&
       (iVar7 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),*__this_00), iVar7 == 0)) break;
    piVar17[iVar19] = (int)__this_00;
    pvVar6 = __this->acheivements;
    if (pvVar6 == (void *)0x0) {
LAB_00153870:
      func_0x00e899f0();
      break;
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= iVar19 - 4U) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = iVar19 + -3;
    iStack_24 = iVar7;
    pvVar8 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_24);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat((void *)0x0,*(void **)puVar4,pvVar8,(void *)0x0);
    iVar16 = *(int *)((int)pvVar6 + iVar19 * 4);
    if (iVar16 == 0) goto LAB_00153870;
    iVar19 = iVar19 + 1;
    *(System_String **)(iVar16 + 8) = pSVar9;
    if (0x16 < iVar7) {
      return;
    }
  }
  func_0x00e89c8c();
  uVar24 = func_0x0014db34();
  iVar19 = *(int *)((int)uVar24 + 0x38);
  if (iVar19 != 0) {
    *(int *)(iVar19 + 0x14) = (int)((ulonglong)uVar24 >> 0x20);
    return;
  }
  iVar19 = func_0x00e899f0();
  percent = extraout_s0;
  if (cRam0141d73c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar5;
    uVar5 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar5;
    uVar5 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar5;
    uVar5 = func_0x00e8e7f8(0x256);
    *(undefined4 *)PTR_DAT_0127de04 = uVar5;
    cRam0141d73c = '\x01';
    percent = extraout_s0_00;
  }
  iVar7 = 4;
  do {
    iVar16 = *(int *)(iVar19 + 0x34);
    if (iVar16 == 0) goto LAB_00153b6a;
    uVar20 = iVar7 - 4;
    if (*(uint *)(iVar16 + 0xc) <= uVar20) {
      func_0x00e89b48();
      percent = (float)func_0x00e89944();
    }
    iVar16 = *(int *)(iVar16 + iVar7 * 4);
    if (iVar16 == 0) goto LAB_00153b6a;
    if (*(char *)(iVar16 + 0xc) != '\0') {
      iVar16 = *(int *)(iVar19 + 0x34);
      if (iVar16 == 0) goto LAB_00153b6a;
      if (*(uint *)(iVar16 + 0xc) <= uVar20) {
        func_0x00e89b48();
        percent = (float)func_0x00e89944();
      }
      iVar16 = *(int *)(iVar16 + iVar7 * 4);
      if (iVar16 == 0) goto LAB_00153b6a;
      Prime31.GameCenterBinding::reportAchievement
                ((void *)0x0,*(System_String **)(iVar16 + 8),percent,(void *)0x42c80000);
      iVar16 = *(int *)(iVar19 + 0x34);
      if (iVar16 == 0) goto LAB_00153b6a;
      percent = extraout_s0_01;
      if (*(uint *)(iVar16 + 0xc) <= uVar20) {
        func_0x00e89b48();
        percent = (float)func_0x00e89944();
      }
      iVar16 = *(int *)(iVar16 + iVar7 * 4);
      if (iVar16 == 0) goto LAB_00153b6a;
      *(undefined1 *)(iVar16 + 0xc) = 0;
    }
    iVar16 = iVar7 + -3;
    iVar7 = iVar7 + 1;
  } while (iVar16 < 0x17);
  iVar7 = *(int *)PTR_DAT_0127cb14;
  uVar25 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
     (uVar25 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
    uVar25 = func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)uVar25,(void *)(uVar25 >> 0x20));
  pUVar11 = (UserState *)0x0;
  if (pGVar10 != (GameApp *)0x0) {
    pUVar11 = pGVar10->userState;
  }
  if ((pGVar10 != (GameApp *)0x0 && pUVar11 != (UserState *)0x0) &&
     (pvVar6 = UserState::GetBattleStates(pUVar11,(void *)0x0), pvVar6 != (void *)0x0)) {
    if (*(uint *)((int)pvVar6 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar24 = func_0x00151728(*(undefined4 *)((int)pvVar6 + 0x14),*(undefined4 *)PTR_DAT_0127df5c);
    pvVar6 = (void *)uVar24;
    pGVar10 = GameApp::GetInstance(pvVar6,(void *)((ulonglong)uVar24 >> 0x20));
    pUVar11 = (UserState *)0x0;
    if (pGVar10 != (GameApp *)0x0) {
      pUVar11 = pGVar10->userState;
    }
    if ((pGVar10 != (GameApp *)0x0 && pUVar11 != (UserState *)0x0) &&
       (pvVar8 = UserState::GetBattleStates(pUVar11,(void *)0x0), pvVar8 != (void *)0x0)) {
      if (*(uint *)((int)pvVar8 + 0xc) < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar24 = func_0x00151728(*(undefined4 *)((int)pvVar8 + 0x18),*(undefined4 *)PTR_DAT_0127de8c);
      pvVar8 = (void *)uVar24;
      pGVar10 = GameApp::GetInstance(pvVar8,(void *)((ulonglong)uVar24 >> 0x20));
      pUVar11 = (UserState *)0x0;
      if (pGVar10 != (GameApp *)0x0) {
        pUVar11 = pGVar10->userState;
      }
      if ((pGVar10 != (GameApp *)0x0 && pUVar11 != (UserState *)0x0) &&
         (pvVar12 = UserState::GetBattleStates(pUVar11,(void *)0x0), pvVar12 != (void *)0x0)) {
        if (*(uint *)((int)pvVar12 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar24 = func_0x00151728(*(undefined4 *)((int)pvVar12 + 0x1c),
                                 *(undefined4 *)PTR_DAT_0127df94);
        pvVar12 = (void *)uVar24;
        pGVar10 = GameApp::GetInstance(pvVar12,(void *)((ulonglong)uVar24 >> 0x20));
        pUVar11 = (UserState *)0x0;
        if (pGVar10 != (GameApp *)0x0) {
          pUVar11 = pGVar10->userState;
        }
        if ((pGVar10 != (GameApp *)0x0 && pUVar11 != (UserState *)0x0) &&
           (pvVar13 = UserState::GetBattleStates(pUVar11,(void *)0x0), pvVar13 != (void *)0x0)) {
          if (*(uint *)((int)pvVar13 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar24 = func_0x00151728(*(undefined4 *)((int)pvVar13 + 0x20),
                                   *(undefined4 *)PTR_DAT_0127de04);
          iVar7 = (int)((ulonglong)uVar24 >> 0x20);
          iVar16 = (int)uVar24;
          if ((pvVar6 != (void *)0x0) && (pvVar8 != (void *)0x0 && pvVar12 != (void *)0x0)) {
            if (iVar16 != 0) {
              iVar7 = *(int *)(iVar19 + 0x38);
            }
            if (iVar16 != 0 && iVar7 != 0) {
              iVar18 = *(int *)(iVar16 + 0xc);
              iVar16 = *(int *)(iVar16 + 0x18);
              iVar14 = *(int *)((int)pvVar6 + 0x18);
              iVar15 = *(int *)((int)pvVar8 + 0x18);
              iVar22 = *(int *)((int)pvVar8 + 0xc);
              pvVar8 = *(void **)((int)pvVar12 + 0x18);
              iVar23 = *(int *)((int)pvVar6 + 0xc);
              iVar21 = *(int *)((int)pvVar12 + 0xc);
              Prime31.GameCenterBinding::reportScore
                        ((void *)0x0,
                         CONCAT44(*(undefined4 *)(iVar7 + 8),*(int *)(iVar7 + 0x14) >> 0x1f),
                         (System_String *)0x0,pvVar8);
              if (*(int *)(iVar19 + 0x38) != 0) {
                Prime31.GameCenterBinding::reportScore
                          ((void *)0x0,
                           CONCAT44(*(undefined4 *)(*(int *)(iVar19 + 0x38) + 0xc),
                                    iVar22 + iVar23 + iVar21 + iVar18 >> 0x1f),(System_String *)0x0,
                           pvVar8);
                if (*(int *)(iVar19 + 0x38) != 0) {
                  Prime31.GameCenterBinding::reportScore
                            ((void *)0x0,
                             CONCAT44(*(undefined4 *)(*(int *)(iVar19 + 0x38) + 0x10),
                                      (int)pvVar8 + iVar16 + iVar14 + iVar15 >> 0x1f),
                             (System_String *)0x0,pvVar8);
                  if (*(int *)(iVar19 + 0x38) != 0) {
                    *(undefined4 *)(*(int *)(iVar19 + 0x38) + 0x14) = 0;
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



// void AchievementState__GotNewAvatar (AchievementState_o* __this, int32_t ownedSuit, const MethodInfo* method);
// RVA 0x14fb74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::GotNewAvatar(AchievementState *__this,int ownedSuit,void *method)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *method_00;
  uint uVar4;
  void *method_01;
  AchievementState *pAVar5;
  AchievementState *pAVar6;
  AchievementState *__this_00;
  void *pvVar7;
  int iVar8;
  void *pvVar9;
  AchievementState *pAVar10;
  AchievementState **ppAVar11;
  AchievementState *pAVar12;
  undefined8 uVar13;
  int iStack_b4;
  int iStack_b0;
  AchievementState ***pppAStack_ac;
  code *pcStack_a8;
  int iStack_a4;
  int iStack_a0;
  AchievementState **ppAStack_9c;
  int iStack_98;
  AchievementState *pAStack_94;
  AchievementState *pAStack_90;
  AchievementState *pAStack_88;
  AchievementState *pAStack_84;
  AchievementState *pAStack_80;
  AchievementState *pAStack_7c;
  AchievementState AStack_78;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  AchievementState *pAStack_20;
  void *pvStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  __this->suitCollected = ownedSuit;
  CheckAchievement_OneSuit(__this,(void *)ownedSuit);
  piVar1 = (int *)((int)register0x00000054 + -8);
  pvVar7 = __this->acheivements;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x30) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x30) + 0xd) != '\0') {
        return;
      }
      if (__this->suitCollected < 7) {
        return;
      }
      pvVar7 = __this->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x30);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar2 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->bossKills != (void *)0x0) {
            *(undefined1 *)((int)__this->bossKills + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x3c) = 1;
  uStack_14 = 0x153c5b;
  iVar8 = *(int *)(iVar2 + 0x34);
  pAStack_20 = __this;
  pvStack_1c = pvVar7;
  piStack_18 = piVar1;
  if (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar8 + 0x34) != 0) {
      if (*(char *)(*(int *)(iVar8 + 0x34) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar2 + 0x3c) != 1) {
        return;
      }
      iVar8 = *(int *)(iVar2 + 0x34);
      if (iVar8 != 0) {
        if (*(uint *)(iVar8 + 0xc) < 10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar8 + 0x34);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar3 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x34) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x34) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pAVar5 = (AchievementState *)uVar13;
  uStack_24 = 0x153ccb;
  pAVar5->fullUpgrade = pAVar5->fullUpgrade + 1;
  iStack_2c = iVar2;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Blacksmith(pAVar5,(void *)((ulonglong)uVar13 >> 0x20));
  iStack_30 = iStack_2c;
  pvVar7 = pAVar5->acheivements;
  iStack_2c = iVar8;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x28) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x28) + 0xd) != '\0') {
        return;
      }
      if (pAVar5->fullUpgrade != 5) {
        return;
      }
      pvVar7 = pAVar5->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x28);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5->levelComplete != 0) {
            *(undefined1 *)(pAVar5->levelComplete + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pAVar6 = (AchievementState *)uVar13;
  uStack_34 = 0x153db7;
  pAVar6->enemyKills = pAVar6->enemyKills + 1;
  AStack_78.coop = (int)pAVar5;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_KillFirstEnemy(pAVar6,(void *)((ulonglong)uVar13 >> 0x20));
  AStack_78.scoreInfo = (ScoreInfo *)AStack_78.coop;
  pvVar9 = pAVar6->acheivements;
  AStack_78.coop = (int)pvVar7;
  if (pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar9 + 0x14) != 0) {
      if (*(char *)(*(int *)((int)pvVar9 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (pAVar6->enemyKills != 100) {
        return;
      }
      pvVar9 = pAVar6->acheivements;
      if (pvVar9 != (void *)0x0) {
        if (*(uint *)((int)pvVar9 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar9 + 0x14);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6->fullUpgrade != 0) {
            *(undefined1 *)(pAVar6->fullUpgrade + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pAVar5 = (AchievementState *)uVar13;
  AStack_78.acheivements = (void *)0x153e9b;
  pAVar5->teamkill = pAVar5->teamkill + 1;
  AStack_78.neverGotHit = (int)pAVar6;
  AStack_78.bossKills = &pppiStack_38;
  CheckAchievement_TeamWork(pAVar5,(void *)((ulonglong)uVar13 >> 0x20));
  AStack_78.levelComplete = AStack_78.neverGotHit;
  pvVar7 = pAVar5->acheivements;
  AStack_78.neverGotHit = (int)pvVar9;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x3c) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (pAVar5->teamkill != 500) {
        return;
      }
      pvVar7 = pAVar5->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x3c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5->coop != 0) {
            *(undefined1 *)(pAVar5->coop + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pAVar6 = (AchievementState *)uVar13;
  AStack_78.combo = 0x153f89;
  pAVar6->rebirthTimes = pAVar6->rebirthTimes + 1;
  AStack_78.teamkill = (int)pAVar5;
  AStack_78.rebirthTimes = (int)&AStack_78.bossKills;
  CheckAchievement_Rebirth(pAVar6,(void *)((ulonglong)uVar13 >> 0x20));
  AStack_78.wasteMoney = AStack_78.teamkill;
  pvVar9 = pAVar6->acheivements;
  AStack_78.teamkill = (int)pvVar7;
  if (pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar9 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar9 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (pAVar6->rebirthTimes != 100) {
        return;
      }
      pvVar9 = pAVar6->acheivements;
      if (pvVar9 != (void *)0x0) {
        if (*(uint *)((int)pvVar9 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar9 + 0x58);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6[1].wasteMoney != 0) {
            *(undefined1 *)(pAVar6[1].wasteMoney + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pvVar7 = (void *)((ulonglong)uVar13 >> 0x20);
  pAVar5 = (AchievementState *)uVar13;
  AStack_78.fullUpgrade = 0x154073;
  if (pAVar5->combo < (int)pvVar7) {
    pAVar5->combo = (int)pvVar7;
  }
  AStack_78.suitCollected = (int)pAVar6;
  AStack_78.enemyKills = (int)&AStack_78.rebirthTimes;
  CheckAchievement_Combo(pAVar5,pvVar7);
  CheckAchievement_OverHeated(pAVar5,method_00);
  AStack_78.score = AStack_78.suitCollected;
  pvVar7 = pAVar5->acheivements;
  AStack_78.suitCollected = (int)pvVar9;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar5->combo != 10) {
        return;
      }
      pvVar7 = pAVar5->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x5c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5[1].teamkill != 0) {
            *(undefined1 *)(pAVar5[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pvVar9 = (void *)((ulonglong)uVar13 >> 0x20);
  pAVar6 = (AchievementState *)uVar13;
  AStack_78.monitor = (ScoreInfo *)0x1541cf;
  pAVar6->wasteMoney = pAVar6->wasteMoney + (int)pvVar9;
  pAStack_7c = pAVar5;
  AStack_78.klass = &AStack_78.enemyKills;
  CheckAchievement_WasteOneMillion(pAVar6,pvVar9);
  pAStack_80 = pAStack_7c;
  pAVar5 = pAVar6->acheivements;
  pAStack_7c = pvVar7;
  if (pAVar5 != (AchievementState *)0x0) {
    if ((uint)pAVar5->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar5->rebirthTimes != 0) {
      if (*(char *)(pAVar5->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar6->wasteMoney < 10000000) {
        return;
      }
      pAVar5 = pAVar6->acheivements;
      if (pAVar5 != (AchievementState *)0x0) {
        if ((uint)pAVar5->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = pAVar5->rebirthTimes;
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6->rebirthTimes != 0) {
            *(undefined1 *)(pAVar6->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uVar4 = SUB84(uVar13,4);
  __this_00 = (AchievementState *)uVar13;
  pAStack_84 = (AchievementState *)0x1542cb;
  pvVar7 = __this_00->bossKills;
  pAStack_94 = pAVar6;
  pAStack_90 = pAVar5;
  pAStack_88 = &AStack_78;
  if (pvVar7 == (void *)0x0) {
    iVar2 = func_0x00e899f0();
    iStack_98 = 0x15430b;
    iVar8 = *(int *)(iVar2 + 0x34);
    ppAStack_9c = &pAStack_88;
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) < 3) {
        _iStack_a4 = uVar13;
        func_0x00e89b48();
        func_0x00e89944();
        uVar13 = _iStack_a4;
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar2 + 0x30);
        iVar8 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            _iStack_a4 = uVar13;
            func_0x00e89b48();
            func_0x00e89944();
            uVar13 = _iStack_a4;
          }
          if (*(int *)(iVar3 + 0x10) != 1) {
            iVar3 = *(int *)(iVar2 + 0x30);
            iVar8 = 0;
            if (iVar3 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              _iStack_a4 = uVar13;
              func_0x00e89b48();
              func_0x00e89944();
              uVar13 = _iStack_a4;
            }
            if (*(int *)(iVar3 + 0x14) != 1) {
              iVar3 = *(int *)(iVar2 + 0x30);
              iVar8 = 0;
              if (iVar3 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar3 + 0xc) < 3) {
                _iStack_a4 = uVar13;
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = _iStack_a4;
              }
              if (*(int *)(iVar3 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar8 = *(int *)(iVar2 + 0x34);
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) < 3) {
              _iStack_a4 = uVar13;
              func_0x00e89b48();
              func_0x00e89944();
              uVar13 = _iStack_a4;
            }
            iVar3 = *(int *)(iVar8 + 0x18);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar2 = *(int *)(iVar2 + 0x34);
            }
            if (iVar3 != 0 && iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) < 3) {
                _iStack_a4 = uVar13;
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = _iStack_a4;
              }
              if (*(int *)(iVar2 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar2 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_a4 = uVar13;
    pAVar6 = (AchievementState *)func_0x00e899f0();
    pcStack_a8 = CheckAchievement_KillBoss10 + 1;
    ppAVar11 = (AchievementState **)&iStack_b4;
    pAVar5 = (AchievementState *)&pppAStack_ac;
    pAVar10 = pAVar6->acheivements;
    iStack_b4 = iVar2;
    iStack_b0 = iVar8;
    pppAStack_ac = &ppAStack_9c;
    if (pAVar10 != (AchievementState *)0x0) {
      if ((uint)pAVar10->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar10[1].combo != 0) {
        if (*(char *)(pAVar10[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar7 = pAVar6->bossKills;
        pAVar10 = (AchievementState *)0x0;
        if (pvVar7 != (void *)0x0) {
          if (*(int *)((int)pvVar7 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar7 + 0x10) != 10) {
            pvVar7 = pAVar6->bossKills;
            pAVar10 = (AchievementState *)0x0;
            if (pvVar7 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar7 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar7 + 0x14) != 10) {
              pvVar7 = pAVar6->bossKills;
              pAVar10 = (AchievementState *)0x0;
              if (pvVar7 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar7 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar7 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar10 = pAVar6->acheivements;
          if (pAVar10 != (AchievementState *)0x0) {
            if ((uint)pAVar10->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = pAVar10[1].combo;
            if (iVar2 != 0) {
              *(undefined1 *)(iVar2 + 0xc) = 1;
              pAVar6 = pAVar6->acheivements;
            }
            if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
              if ((uint)pAVar6->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar6[1].combo != 0) {
                *(undefined1 *)(pAVar6[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar12 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar9 = (void *)(*(int *)((int)pvVar7 + uVar4 * 4 + 0x10) + 1);
    *(void **)((int)pvVar7 + uVar4 * 4 + 0x10) = pvVar9;
    CheckAchievement_BossKiller(__this_00,pvVar9);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar11 = &pAStack_80;
    pAVar6 = pAStack_94;
    pAVar10 = pAStack_90;
    pAVar5 = pAStack_88;
    pAVar12 = pAStack_84;
  }
  ppAVar11[-1] = pAVar12;
  ppAVar11[-2] = pAVar5;
  ppAVar11[-3] = pAVar10;
  ppAVar11[-4] = pAVar6;
  pvVar7 = __this_00->acheivements;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar7 = __this_00->bossKills;
      if (pvVar7 != (void *)0x0) {
        if (*(int *)((int)pvVar7 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar7 + 0x10) != 100) {
          pvVar7 = __this_00->bossKills;
          if (pvVar7 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar7 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar7 + 0x14) != 100) {
            pvVar7 = __this_00->bossKills;
            if (pvVar7 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar7 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar7 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar7 = __this_00->acheivements;
        if (pvVar7 != (void *)0x0) {
          if (*(uint *)((int)pvVar7 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)((int)pvVar7 + 0x68);
          if (iVar2 != 0) {
            *(undefined1 *)(iVar2 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar2 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar13 = func_0x00e899f0();
  *(int *)((int)uVar13 + 8) = (int)((ulonglong)uVar13 >> 0x20) + *(int *)((int)uVar13 + 8);
  return;
}



// void AchievementState__CheckAchievement_OneSuit (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fb8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_OneSuit(AchievementState *__this,void *method)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *method_00;
  uint uVar4;
  void *method_01;
  AchievementState *pAVar5;
  AchievementState *pAVar6;
  AchievementState *__this_00;
  void *pvVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  AchievementState *pAVar11;
  AchievementState **ppAVar12;
  AchievementState *pAVar13;
  undefined8 uVar14;
  int iStack_c4;
  int iStack_c0;
  AchievementState ***pppAStack_bc;
  code *pcStack_b8;
  int iStack_b4;
  int iStack_b0;
  AchievementState **ppAStack_ac;
  int iStack_a8;
  AchievementState *pAStack_a4;
  AchievementState *pAStack_a0;
  AchievementState *pAStack_98;
  AchievementState *pAStack_94;
  AchievementState *pAStack_90;
  AchievementState *pAStack_8c;
  AchievementState AStack_88;
  int ****ppppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  AchievementState *pAStack_20;
  void *pvStack_1c;
  int *piStack_18;
  int iStack_14;
  
  piVar1 = (int *)((int)register0x00000054 + -8);
  pvVar7 = __this->acheivements;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x2c) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x2c) + 0xd) != '\0') {
        return;
      }
      if (__this->suitCollected < 1) {
        return;
      }
      pvVar7 = __this->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x2c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar2 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->neverGotHit != 0) {
            *(undefined1 *)(__this->neverGotHit + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iStack_14 = 0x153bf3;
  iVar8 = *(int *)(iVar2 + 0x34);
  pAStack_20 = __this;
  pvStack_1c = pvVar7;
  piStack_18 = piVar1;
  if (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) < 9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar8 + 0x30) != 0) {
      if (*(char *)(*(int *)(iVar8 + 0x30) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar2 + 0xc) < 7) {
        return;
      }
      iVar8 = *(int *)(iVar2 + 0x34);
      if (iVar8 != 0) {
        if (*(uint *)(iVar8 + 0xc) < 9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar8 + 0x30);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar3 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x30) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x30) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0x3c) = 1;
  uStack_24 = 0x153c5b;
  iVar9 = *(int *)(iVar3 + 0x34);
  iStack_30 = iVar2;
  iStack_2c = iVar8;
  ppiStack_28 = &piStack_18;
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar9 + 0x34) != 0) {
      if (*(char *)(*(int *)(iVar9 + 0x34) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x3c) != 1) {
        return;
      }
      iVar9 = *(int *)(iVar3 + 0x34);
      if (iVar9 != 0) {
        if (*(uint *)(iVar9 + 0xc) < 10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar9 + 0x34);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar2 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x34) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x34) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pAVar5 = (AchievementState *)uVar14;
  uStack_34 = 0x153ccb;
  pAVar5->fullUpgrade = pAVar5->fullUpgrade + 1;
  iStack_3c = iVar3;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_Blacksmith(pAVar5,(void *)((ulonglong)uVar14 >> 0x20));
  iStack_40 = iStack_3c;
  pvVar7 = pAVar5->acheivements;
  iStack_3c = iVar9;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x28) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x28) + 0xd) != '\0') {
        return;
      }
      if (pAVar5->fullUpgrade != 5) {
        return;
      }
      pvVar7 = pAVar5->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x28);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5->levelComplete != 0) {
            *(undefined1 *)(pAVar5->levelComplete + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pAVar6 = (AchievementState *)uVar14;
  uStack_44 = 0x153db7;
  pAVar6->enemyKills = pAVar6->enemyKills + 1;
  AStack_88.coop = (int)pAVar5;
  ppppiStack_48 = &pppiStack_38;
  CheckAchievement_KillFirstEnemy(pAVar6,(void *)((ulonglong)uVar14 >> 0x20));
  AStack_88.scoreInfo = (ScoreInfo *)AStack_88.coop;
  pvVar10 = pAVar6->acheivements;
  AStack_88.coop = (int)pvVar7;
  if (pvVar10 != (void *)0x0) {
    if (*(uint *)((int)pvVar10 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar10 + 0x14) != 0) {
      if (*(char *)(*(int *)((int)pvVar10 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (pAVar6->enemyKills != 100) {
        return;
      }
      pvVar10 = pAVar6->acheivements;
      if (pvVar10 != (void *)0x0) {
        if (*(uint *)((int)pvVar10 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar10 + 0x14);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6->fullUpgrade != 0) {
            *(undefined1 *)(pAVar6->fullUpgrade + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pAVar5 = (AchievementState *)uVar14;
  AStack_88.acheivements = (void *)0x153e9b;
  pAVar5->teamkill = pAVar5->teamkill + 1;
  AStack_88.neverGotHit = (int)pAVar6;
  AStack_88.bossKills = &ppppiStack_48;
  CheckAchievement_TeamWork(pAVar5,(void *)((ulonglong)uVar14 >> 0x20));
  AStack_88.levelComplete = AStack_88.neverGotHit;
  pvVar7 = pAVar5->acheivements;
  AStack_88.neverGotHit = (int)pvVar10;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x3c) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (pAVar5->teamkill != 500) {
        return;
      }
      pvVar7 = pAVar5->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x3c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5->coop != 0) {
            *(undefined1 *)(pAVar5->coop + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pAVar6 = (AchievementState *)uVar14;
  AStack_88.combo = 0x153f89;
  pAVar6->rebirthTimes = pAVar6->rebirthTimes + 1;
  AStack_88.teamkill = (int)pAVar5;
  AStack_88.rebirthTimes = (int)&AStack_88.bossKills;
  CheckAchievement_Rebirth(pAVar6,(void *)((ulonglong)uVar14 >> 0x20));
  AStack_88.wasteMoney = AStack_88.teamkill;
  pvVar10 = pAVar6->acheivements;
  AStack_88.teamkill = (int)pvVar7;
  if (pvVar10 != (void *)0x0) {
    if (*(uint *)((int)pvVar10 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar10 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar10 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (pAVar6->rebirthTimes != 100) {
        return;
      }
      pvVar10 = pAVar6->acheivements;
      if (pvVar10 != (void *)0x0) {
        if (*(uint *)((int)pvVar10 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar10 + 0x58);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6[1].wasteMoney != 0) {
            *(undefined1 *)(pAVar6[1].wasteMoney + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pvVar7 = (void *)((ulonglong)uVar14 >> 0x20);
  pAVar5 = (AchievementState *)uVar14;
  AStack_88.fullUpgrade = 0x154073;
  if (pAVar5->combo < (int)pvVar7) {
    pAVar5->combo = (int)pvVar7;
  }
  AStack_88.suitCollected = (int)pAVar6;
  AStack_88.enemyKills = (int)&AStack_88.rebirthTimes;
  CheckAchievement_Combo(pAVar5,pvVar7);
  CheckAchievement_OverHeated(pAVar5,method_00);
  AStack_88.score = AStack_88.suitCollected;
  pvVar7 = pAVar5->acheivements;
  AStack_88.suitCollected = (int)pvVar10;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar5->combo != 10) {
        return;
      }
      pvVar7 = pAVar5->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x5c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5[1].teamkill != 0) {
            *(undefined1 *)(pAVar5[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar14 >> 0x20);
  pAVar6 = (AchievementState *)uVar14;
  AStack_88.monitor = (ScoreInfo *)0x1541cf;
  pAVar6->wasteMoney = pAVar6->wasteMoney + (int)pvVar10;
  pAStack_8c = pAVar5;
  AStack_88.klass = &AStack_88.enemyKills;
  CheckAchievement_WasteOneMillion(pAVar6,pvVar10);
  pAStack_90 = pAStack_8c;
  pAVar5 = pAVar6->acheivements;
  pAStack_8c = pvVar7;
  if (pAVar5 != (AchievementState *)0x0) {
    if ((uint)pAVar5->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar5->rebirthTimes != 0) {
      if (*(char *)(pAVar5->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar6->wasteMoney < 10000000) {
        return;
      }
      pAVar5 = pAVar6->acheivements;
      if (pAVar5 != (AchievementState *)0x0) {
        if ((uint)pAVar5->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = pAVar5->rebirthTimes;
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6->rebirthTimes != 0) {
            *(undefined1 *)(pAVar6->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  uVar4 = SUB84(uVar14,4);
  __this_00 = (AchievementState *)uVar14;
  pAStack_94 = (AchievementState *)0x1542cb;
  pvVar7 = __this_00->bossKills;
  pAStack_a4 = pAVar6;
  pAStack_a0 = pAVar5;
  pAStack_98 = &AStack_88;
  if (pvVar7 == (void *)0x0) {
    iVar2 = func_0x00e899f0();
    iStack_a8 = 0x15430b;
    iVar8 = *(int *)(iVar2 + 0x34);
    ppAStack_ac = &pAStack_98;
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) < 3) {
        _iStack_b4 = uVar14;
        func_0x00e89b48();
        func_0x00e89944();
        uVar14 = _iStack_b4;
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar2 + 0x30);
        iVar8 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            _iStack_b4 = uVar14;
            func_0x00e89b48();
            func_0x00e89944();
            uVar14 = _iStack_b4;
          }
          if (*(int *)(iVar3 + 0x10) != 1) {
            iVar3 = *(int *)(iVar2 + 0x30);
            iVar8 = 0;
            if (iVar3 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              _iStack_b4 = uVar14;
              func_0x00e89b48();
              func_0x00e89944();
              uVar14 = _iStack_b4;
            }
            if (*(int *)(iVar3 + 0x14) != 1) {
              iVar3 = *(int *)(iVar2 + 0x30);
              iVar8 = 0;
              if (iVar3 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar3 + 0xc) < 3) {
                _iStack_b4 = uVar14;
                func_0x00e89b48();
                func_0x00e89944();
                uVar14 = _iStack_b4;
              }
              if (*(int *)(iVar3 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar8 = *(int *)(iVar2 + 0x34);
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) < 3) {
              _iStack_b4 = uVar14;
              func_0x00e89b48();
              func_0x00e89944();
              uVar14 = _iStack_b4;
            }
            iVar3 = *(int *)(iVar8 + 0x18);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar2 = *(int *)(iVar2 + 0x34);
            }
            if (iVar3 != 0 && iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) < 3) {
                _iStack_b4 = uVar14;
                func_0x00e89b48();
                func_0x00e89944();
                uVar14 = _iStack_b4;
              }
              if (*(int *)(iVar2 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar2 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_b4 = uVar14;
    pAVar6 = (AchievementState *)func_0x00e899f0();
    pcStack_b8 = CheckAchievement_KillBoss10 + 1;
    ppAVar12 = (AchievementState **)&iStack_c4;
    pAVar5 = (AchievementState *)&pppAStack_bc;
    pAVar11 = pAVar6->acheivements;
    iStack_c4 = iVar2;
    iStack_c0 = iVar8;
    pppAStack_bc = &ppAStack_ac;
    if (pAVar11 != (AchievementState *)0x0) {
      if ((uint)pAVar11->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar11[1].combo != 0) {
        if (*(char *)(pAVar11[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar7 = pAVar6->bossKills;
        pAVar11 = (AchievementState *)0x0;
        if (pvVar7 != (void *)0x0) {
          if (*(int *)((int)pvVar7 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar7 + 0x10) != 10) {
            pvVar7 = pAVar6->bossKills;
            pAVar11 = (AchievementState *)0x0;
            if (pvVar7 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar7 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar7 + 0x14) != 10) {
              pvVar7 = pAVar6->bossKills;
              pAVar11 = (AchievementState *)0x0;
              if (pvVar7 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar7 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar7 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar11 = pAVar6->acheivements;
          if (pAVar11 != (AchievementState *)0x0) {
            if ((uint)pAVar11->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = pAVar11[1].combo;
            if (iVar2 != 0) {
              *(undefined1 *)(iVar2 + 0xc) = 1;
              pAVar6 = pAVar6->acheivements;
            }
            if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
              if ((uint)pAVar6->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar6[1].combo != 0) {
                *(undefined1 *)(pAVar6[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar13 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar10 = (void *)(*(int *)((int)pvVar7 + uVar4 * 4 + 0x10) + 1);
    *(void **)((int)pvVar7 + uVar4 * 4 + 0x10) = pvVar10;
    CheckAchievement_BossKiller(__this_00,pvVar10);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar12 = &pAStack_90;
    pAVar6 = pAStack_a4;
    pAVar11 = pAStack_a0;
    pAVar5 = pAStack_98;
    pAVar13 = pAStack_94;
  }
  ppAVar12[-1] = pAVar13;
  ppAVar12[-2] = pAVar5;
  ppAVar12[-3] = pAVar11;
  ppAVar12[-4] = pAVar6;
  pvVar7 = __this_00->acheivements;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar7 = __this_00->bossKills;
      if (pvVar7 != (void *)0x0) {
        if (*(int *)((int)pvVar7 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar7 + 0x10) != 100) {
          pvVar7 = __this_00->bossKills;
          if (pvVar7 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar7 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar7 + 0x14) != 100) {
            pvVar7 = __this_00->bossKills;
            if (pvVar7 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar7 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar7 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar7 = __this_00->acheivements;
        if (pvVar7 != (void *)0x0) {
          if (*(uint *)((int)pvVar7 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)((int)pvVar7 + 0x68);
          if (iVar2 != 0) {
            *(undefined1 *)(iVar2 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar2 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar14 = func_0x00e899f0();
  *(int *)((int)uVar14 + 8) = (int)((ulonglong)uVar14 >> 0x20) + *(int *)((int)uVar14 + 8);
  return;
}



// void AchievementState__CheckAchievement_TenSuit (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fbf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_TenSuit(AchievementState *__this,void *method)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *method_00;
  uint uVar4;
  void *method_01;
  AchievementState *pAVar5;
  AchievementState *pAVar6;
  AchievementState *__this_00;
  void *pvVar7;
  int iVar8;
  void *pvVar9;
  AchievementState *pAVar10;
  AchievementState **ppAVar11;
  AchievementState *pAVar12;
  undefined8 uVar13;
  int iStack_b4;
  int iStack_b0;
  AchievementState ***pppAStack_ac;
  code *pcStack_a8;
  int iStack_a4;
  int iStack_a0;
  AchievementState **ppAStack_9c;
  int iStack_98;
  AchievementState *pAStack_94;
  AchievementState *pAStack_90;
  AchievementState *pAStack_88;
  AchievementState *pAStack_84;
  AchievementState *pAStack_80;
  AchievementState *pAStack_7c;
  AchievementState AStack_78;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  AchievementState *pAStack_20;
  void *pvStack_1c;
  int *piStack_18;
  int iStack_14;
  
  piVar1 = (int *)((int)register0x00000054 + -8);
  pvVar7 = __this->acheivements;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x30) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x30) + 0xd) != '\0') {
        return;
      }
      if (__this->suitCollected < 7) {
        return;
      }
      pvVar7 = __this->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x30);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar2 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->bossKills != (void *)0x0) {
            *(undefined1 *)((int)__this->bossKills + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x3c) = 1;
  iStack_14 = 0x153c5b;
  iVar8 = *(int *)(iVar2 + 0x34);
  pAStack_20 = __this;
  pvStack_1c = pvVar7;
  piStack_18 = piVar1;
  if (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar8 + 0x34) != 0) {
      if (*(char *)(*(int *)(iVar8 + 0x34) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar2 + 0x3c) != 1) {
        return;
      }
      iVar8 = *(int *)(iVar2 + 0x34);
      if (iVar8 != 0) {
        if (*(uint *)(iVar8 + 0xc) < 10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar8 + 0x34);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar3 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x34) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x34) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pAVar5 = (AchievementState *)uVar13;
  uStack_24 = 0x153ccb;
  pAVar5->fullUpgrade = pAVar5->fullUpgrade + 1;
  iStack_2c = iVar2;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Blacksmith(pAVar5,(void *)((ulonglong)uVar13 >> 0x20));
  iStack_30 = iStack_2c;
  pvVar7 = pAVar5->acheivements;
  iStack_2c = iVar8;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x28) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x28) + 0xd) != '\0') {
        return;
      }
      if (pAVar5->fullUpgrade != 5) {
        return;
      }
      pvVar7 = pAVar5->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x28);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5->levelComplete != 0) {
            *(undefined1 *)(pAVar5->levelComplete + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pAVar6 = (AchievementState *)uVar13;
  uStack_34 = 0x153db7;
  pAVar6->enemyKills = pAVar6->enemyKills + 1;
  AStack_78.coop = (int)pAVar5;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_KillFirstEnemy(pAVar6,(void *)((ulonglong)uVar13 >> 0x20));
  AStack_78.scoreInfo = (ScoreInfo *)AStack_78.coop;
  pvVar9 = pAVar6->acheivements;
  AStack_78.coop = (int)pvVar7;
  if (pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar9 + 0x14) != 0) {
      if (*(char *)(*(int *)((int)pvVar9 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (pAVar6->enemyKills != 100) {
        return;
      }
      pvVar9 = pAVar6->acheivements;
      if (pvVar9 != (void *)0x0) {
        if (*(uint *)((int)pvVar9 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar9 + 0x14);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6->fullUpgrade != 0) {
            *(undefined1 *)(pAVar6->fullUpgrade + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pAVar5 = (AchievementState *)uVar13;
  AStack_78.acheivements = (void *)0x153e9b;
  pAVar5->teamkill = pAVar5->teamkill + 1;
  AStack_78.neverGotHit = (int)pAVar6;
  AStack_78.bossKills = &pppiStack_38;
  CheckAchievement_TeamWork(pAVar5,(void *)((ulonglong)uVar13 >> 0x20));
  AStack_78.levelComplete = AStack_78.neverGotHit;
  pvVar7 = pAVar5->acheivements;
  AStack_78.neverGotHit = (int)pvVar9;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x3c) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (pAVar5->teamkill != 500) {
        return;
      }
      pvVar7 = pAVar5->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x3c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5->coop != 0) {
            *(undefined1 *)(pAVar5->coop + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pAVar6 = (AchievementState *)uVar13;
  AStack_78.combo = 0x153f89;
  pAVar6->rebirthTimes = pAVar6->rebirthTimes + 1;
  AStack_78.teamkill = (int)pAVar5;
  AStack_78.rebirthTimes = (int)&AStack_78.bossKills;
  CheckAchievement_Rebirth(pAVar6,(void *)((ulonglong)uVar13 >> 0x20));
  AStack_78.wasteMoney = AStack_78.teamkill;
  pvVar9 = pAVar6->acheivements;
  AStack_78.teamkill = (int)pvVar7;
  if (pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar9 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar9 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (pAVar6->rebirthTimes != 100) {
        return;
      }
      pvVar9 = pAVar6->acheivements;
      if (pvVar9 != (void *)0x0) {
        if (*(uint *)((int)pvVar9 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar9 + 0x58);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6[1].wasteMoney != 0) {
            *(undefined1 *)(pAVar6[1].wasteMoney + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pvVar7 = (void *)((ulonglong)uVar13 >> 0x20);
  pAVar5 = (AchievementState *)uVar13;
  AStack_78.fullUpgrade = 0x154073;
  if (pAVar5->combo < (int)pvVar7) {
    pAVar5->combo = (int)pvVar7;
  }
  AStack_78.suitCollected = (int)pAVar6;
  AStack_78.enemyKills = (int)&AStack_78.rebirthTimes;
  CheckAchievement_Combo(pAVar5,pvVar7);
  CheckAchievement_OverHeated(pAVar5,method_00);
  AStack_78.score = AStack_78.suitCollected;
  pvVar7 = pAVar5->acheivements;
  AStack_78.suitCollected = (int)pvVar9;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar5->combo != 10) {
        return;
      }
      pvVar7 = pAVar5->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x5c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5[1].teamkill != 0) {
            *(undefined1 *)(pAVar5[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pvVar9 = (void *)((ulonglong)uVar13 >> 0x20);
  pAVar6 = (AchievementState *)uVar13;
  AStack_78.monitor = (ScoreInfo *)0x1541cf;
  pAVar6->wasteMoney = pAVar6->wasteMoney + (int)pvVar9;
  pAStack_7c = pAVar5;
  AStack_78.klass = &AStack_78.enemyKills;
  CheckAchievement_WasteOneMillion(pAVar6,pvVar9);
  pAStack_80 = pAStack_7c;
  pAVar5 = pAVar6->acheivements;
  pAStack_7c = pvVar7;
  if (pAVar5 != (AchievementState *)0x0) {
    if ((uint)pAVar5->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar5->rebirthTimes != 0) {
      if (*(char *)(pAVar5->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar6->wasteMoney < 10000000) {
        return;
      }
      pAVar5 = pAVar6->acheivements;
      if (pAVar5 != (AchievementState *)0x0) {
        if ((uint)pAVar5->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = pAVar5->rebirthTimes;
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6->rebirthTimes != 0) {
            *(undefined1 *)(pAVar6->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uVar4 = SUB84(uVar13,4);
  __this_00 = (AchievementState *)uVar13;
  pAStack_84 = (AchievementState *)0x1542cb;
  pvVar7 = __this_00->bossKills;
  pAStack_94 = pAVar6;
  pAStack_90 = pAVar5;
  pAStack_88 = &AStack_78;
  if (pvVar7 == (void *)0x0) {
    iVar2 = func_0x00e899f0();
    iStack_98 = 0x15430b;
    iVar8 = *(int *)(iVar2 + 0x34);
    ppAStack_9c = &pAStack_88;
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) < 3) {
        _iStack_a4 = uVar13;
        func_0x00e89b48();
        func_0x00e89944();
        uVar13 = _iStack_a4;
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar2 + 0x30);
        iVar8 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            _iStack_a4 = uVar13;
            func_0x00e89b48();
            func_0x00e89944();
            uVar13 = _iStack_a4;
          }
          if (*(int *)(iVar3 + 0x10) != 1) {
            iVar3 = *(int *)(iVar2 + 0x30);
            iVar8 = 0;
            if (iVar3 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              _iStack_a4 = uVar13;
              func_0x00e89b48();
              func_0x00e89944();
              uVar13 = _iStack_a4;
            }
            if (*(int *)(iVar3 + 0x14) != 1) {
              iVar3 = *(int *)(iVar2 + 0x30);
              iVar8 = 0;
              if (iVar3 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar3 + 0xc) < 3) {
                _iStack_a4 = uVar13;
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = _iStack_a4;
              }
              if (*(int *)(iVar3 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar8 = *(int *)(iVar2 + 0x34);
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) < 3) {
              _iStack_a4 = uVar13;
              func_0x00e89b48();
              func_0x00e89944();
              uVar13 = _iStack_a4;
            }
            iVar3 = *(int *)(iVar8 + 0x18);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar2 = *(int *)(iVar2 + 0x34);
            }
            if (iVar3 != 0 && iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) < 3) {
                _iStack_a4 = uVar13;
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = _iStack_a4;
              }
              if (*(int *)(iVar2 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar2 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_a4 = uVar13;
    pAVar6 = (AchievementState *)func_0x00e899f0();
    pcStack_a8 = CheckAchievement_KillBoss10 + 1;
    ppAVar11 = (AchievementState **)&iStack_b4;
    pAVar5 = (AchievementState *)&pppAStack_ac;
    pAVar10 = pAVar6->acheivements;
    iStack_b4 = iVar2;
    iStack_b0 = iVar8;
    pppAStack_ac = &ppAStack_9c;
    if (pAVar10 != (AchievementState *)0x0) {
      if ((uint)pAVar10->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar10[1].combo != 0) {
        if (*(char *)(pAVar10[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar7 = pAVar6->bossKills;
        pAVar10 = (AchievementState *)0x0;
        if (pvVar7 != (void *)0x0) {
          if (*(int *)((int)pvVar7 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar7 + 0x10) != 10) {
            pvVar7 = pAVar6->bossKills;
            pAVar10 = (AchievementState *)0x0;
            if (pvVar7 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar7 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar7 + 0x14) != 10) {
              pvVar7 = pAVar6->bossKills;
              pAVar10 = (AchievementState *)0x0;
              if (pvVar7 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar7 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar7 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar10 = pAVar6->acheivements;
          if (pAVar10 != (AchievementState *)0x0) {
            if ((uint)pAVar10->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = pAVar10[1].combo;
            if (iVar2 != 0) {
              *(undefined1 *)(iVar2 + 0xc) = 1;
              pAVar6 = pAVar6->acheivements;
            }
            if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
              if ((uint)pAVar6->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar6[1].combo != 0) {
                *(undefined1 *)(pAVar6[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar12 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar9 = (void *)(*(int *)((int)pvVar7 + uVar4 * 4 + 0x10) + 1);
    *(void **)((int)pvVar7 + uVar4 * 4 + 0x10) = pvVar9;
    CheckAchievement_BossKiller(__this_00,pvVar9);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar11 = &pAStack_80;
    pAVar6 = pAStack_94;
    pAVar10 = pAStack_90;
    pAVar5 = pAStack_88;
    pAVar12 = pAStack_84;
  }
  ppAVar11[-1] = pAVar12;
  ppAVar11[-2] = pAVar5;
  ppAVar11[-3] = pAVar10;
  ppAVar11[-4] = pAVar6;
  pvVar7 = __this_00->acheivements;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar7 = __this_00->bossKills;
      if (pvVar7 != (void *)0x0) {
        if (*(int *)((int)pvVar7 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar7 + 0x10) != 100) {
          pvVar7 = __this_00->bossKills;
          if (pvVar7 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar7 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar7 + 0x14) != 100) {
            pvVar7 = __this_00->bossKills;
            if (pvVar7 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar7 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar7 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar7 = __this_00->acheivements;
        if (pvVar7 != (void *)0x0) {
          if (*(uint *)((int)pvVar7 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)((int)pvVar7 + 0x68);
          if (iVar2 != 0) {
            *(undefined1 *)(iVar2 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar2 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar13 = func_0x00e899f0();
  *(int *)((int)uVar13 + 8) = (int)((ulonglong)uVar13 >> 0x20) + *(int *)((int)uVar13 + 8);
  return;
}



// void AchievementState__OnceCoop (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fc5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::OnceCoop(AchievementState *__this,void *method)

{
  int iVar1;
  void *method_00;
  uint uVar2;
  void *method_01;
  AchievementState *pAVar3;
  AchievementState *pAVar4;
  AchievementState *__this_00;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  AchievementState *pAVar9;
  AchievementState **ppAVar10;
  AchievementState *pAVar11;
  undefined8 uVar12;
  int iStack_a4;
  int iStack_a0;
  AchievementState ***pppAStack_9c;
  code *pcStack_98;
  int iStack_94;
  int iStack_90;
  AchievementState **ppAStack_8c;
  int iStack_88;
  AchievementState *pAStack_84;
  AchievementState *pAStack_80;
  AchievementState *pAStack_78;
  AchievementState *pAStack_74;
  AchievementState *pAStack_70;
  AchievementState *pAStack_6c;
  AchievementState AStack_68;
  int **ppiStack_28;
  undefined4 uStack_24;
  AchievementState *pAStack_20;
  AchievementState *pAStack_1c;
  int *piStack_18;
  int iStack_14;
  
  __this->coop = 1;
  pvVar5 = __this->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x34) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x34) + 0xd) != '\0') {
        return;
      }
      if (__this->coop != 1) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x34);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->acheivements != (void *)0x0) {
            *(undefined1 *)((int)__this->acheivements + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar3 = (AchievementState *)uVar12;
  iStack_14 = 0x153ccb;
  pAVar3->fullUpgrade = pAVar3->fullUpgrade + 1;
  pAStack_1c = __this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_Blacksmith(pAVar3,(void *)((ulonglong)uVar12 >> 0x20));
  pAStack_20 = pAStack_1c;
  pvVar6 = pAVar3->acheivements;
  pAStack_1c = pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x28) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x28) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->fullUpgrade != 5) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x28);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3->levelComplete != 0) {
            *(undefined1 *)(pAVar3->levelComplete + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar4 = (AchievementState *)uVar12;
  uStack_24 = 0x153db7;
  pAVar4->enemyKills = pAVar4->enemyKills + 1;
  AStack_68.coop = (int)pAVar3;
  ppiStack_28 = &piStack_18;
  CheckAchievement_KillFirstEnemy(pAVar4,(void *)((ulonglong)uVar12 >> 0x20));
  AStack_68.scoreInfo = (ScoreInfo *)AStack_68.coop;
  pvVar5 = pAVar4->acheivements;
  AStack_68.coop = (int)pvVar6;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x14) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (pAVar4->enemyKills != 100) {
        return;
      }
      pvVar5 = pAVar4->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x14);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4->fullUpgrade != 0) {
            *(undefined1 *)(pAVar4->fullUpgrade + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar3 = (AchievementState *)uVar12;
  AStack_68.acheivements = (void *)0x153e9b;
  pAVar3->teamkill = pAVar3->teamkill + 1;
  AStack_68.neverGotHit = (int)pAVar4;
  AStack_68.bossKills = &ppiStack_28;
  CheckAchievement_TeamWork(pAVar3,(void *)((ulonglong)uVar12 >> 0x20));
  AStack_68.levelComplete = AStack_68.neverGotHit;
  pvVar6 = pAVar3->acheivements;
  AStack_68.neverGotHit = (int)pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x3c) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->teamkill != 500) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x3c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3->coop != 0) {
            *(undefined1 *)(pAVar3->coop + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar4 = (AchievementState *)uVar12;
  AStack_68.combo = 0x153f89;
  pAVar4->rebirthTimes = pAVar4->rebirthTimes + 1;
  AStack_68.teamkill = (int)pAVar3;
  AStack_68.rebirthTimes = (int)&AStack_68.bossKills;
  CheckAchievement_Rebirth(pAVar4,(void *)((ulonglong)uVar12 >> 0x20));
  AStack_68.wasteMoney = AStack_68.teamkill;
  pvVar5 = pAVar4->acheivements;
  AStack_68.teamkill = (int)pvVar6;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (pAVar4->rebirthTimes != 100) {
        return;
      }
      pvVar5 = pAVar4->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x58);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4[1].wasteMoney != 0) {
            *(undefined1 *)(pAVar4[1].wasteMoney + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar6 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar3 = (AchievementState *)uVar12;
  AStack_68.fullUpgrade = 0x154073;
  if (pAVar3->combo < (int)pvVar6) {
    pAVar3->combo = (int)pvVar6;
  }
  AStack_68.suitCollected = (int)pAVar4;
  AStack_68.enemyKills = (int)&AStack_68.rebirthTimes;
  CheckAchievement_Combo(pAVar3,pvVar6);
  CheckAchievement_OverHeated(pAVar3,method_00);
  AStack_68.score = AStack_68.suitCollected;
  pvVar6 = pAVar3->acheivements;
  AStack_68.suitCollected = (int)pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->combo != 10) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3[1].teamkill != 0) {
            *(undefined1 *)(pAVar3[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar4 = (AchievementState *)uVar12;
  AStack_68.monitor = (ScoreInfo *)0x1541cf;
  pAVar4->wasteMoney = pAVar4->wasteMoney + (int)pvVar5;
  pAStack_6c = pAVar3;
  AStack_68.klass = &AStack_68.enemyKills;
  CheckAchievement_WasteOneMillion(pAVar4,pvVar5);
  pAStack_70 = pAStack_6c;
  pAVar3 = pAVar4->acheivements;
  pAStack_6c = pvVar6;
  if (pAVar3 != (AchievementState *)0x0) {
    if ((uint)pAVar3->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar3->rebirthTimes != 0) {
      if (*(char *)(pAVar3->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar4->wasteMoney < 10000000) {
        return;
      }
      pAVar3 = pAVar4->acheivements;
      if (pAVar3 != (AchievementState *)0x0) {
        if ((uint)pAVar3->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = pAVar3->rebirthTimes;
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4->rebirthTimes != 0) {
            *(undefined1 *)(pAVar4->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar2 = SUB84(uVar12,4);
  __this_00 = (AchievementState *)uVar12;
  pAStack_74 = (AchievementState *)0x1542cb;
  pvVar5 = __this_00->bossKills;
  pAStack_84 = pAVar4;
  pAStack_80 = pAVar3;
  pAStack_78 = &AStack_68;
  if (pvVar5 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    iStack_88 = 0x15430b;
    iVar7 = *(int *)(iVar1 + 0x34);
    ppAStack_8c = &pAStack_78;
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 3) {
        _iStack_94 = uVar12;
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = _iStack_94;
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar8 = *(int *)(iVar1 + 0x30);
        iVar7 = 0;
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 0xc) == 0) {
            _iStack_94 = uVar12;
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = _iStack_94;
          }
          if (*(int *)(iVar8 + 0x10) != 1) {
            iVar8 = *(int *)(iVar1 + 0x30);
            iVar7 = 0;
            if (iVar8 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar8 + 0xc) < 2) {
              _iStack_94 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_94;
            }
            if (*(int *)(iVar8 + 0x14) != 1) {
              iVar8 = *(int *)(iVar1 + 0x30);
              iVar7 = 0;
              if (iVar8 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar8 + 0xc) < 3) {
                _iStack_94 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_94;
              }
              if (*(int *)(iVar8 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar7 = *(int *)(iVar1 + 0x34);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 3) {
              _iStack_94 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_94;
            }
            iVar8 = *(int *)(iVar7 + 0x18);
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar8 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                _iStack_94 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_94;
              }
              if (*(int *)(iVar1 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_94 = uVar12;
    pAVar4 = (AchievementState *)func_0x00e899f0();
    pcStack_98 = CheckAchievement_KillBoss10 + 1;
    ppAVar10 = (AchievementState **)&iStack_a4;
    pAVar3 = (AchievementState *)&pppAStack_9c;
    pAVar9 = pAVar4->acheivements;
    iStack_a4 = iVar1;
    iStack_a0 = iVar7;
    pppAStack_9c = &ppAStack_8c;
    if (pAVar9 != (AchievementState *)0x0) {
      if ((uint)pAVar9->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar9[1].combo != 0) {
        if (*(char *)(pAVar9[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar5 = pAVar4->bossKills;
        pAVar9 = (AchievementState *)0x0;
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((int)pvVar5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x10) != 10) {
            pvVar5 = pAVar4->bossKills;
            pAVar9 = (AchievementState *)0x0;
            if (pvVar5 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar5 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x14) != 10) {
              pvVar5 = pAVar4->bossKills;
              pAVar9 = (AchievementState *)0x0;
              if (pvVar5 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar5 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar5 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar9 = pAVar4->acheivements;
          if (pAVar9 != (AchievementState *)0x0) {
            if ((uint)pAVar9->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = pAVar9[1].combo;
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              pAVar4 = pAVar4->acheivements;
            }
            if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
              if ((uint)pAVar4->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar4[1].combo != 0) {
                *(undefined1 *)(pAVar4[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar11 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar6 = (void *)(*(int *)((int)pvVar5 + uVar2 * 4 + 0x10) + 1);
    *(void **)((int)pvVar5 + uVar2 * 4 + 0x10) = pvVar6;
    CheckAchievement_BossKiller(__this_00,pvVar6);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar10 = &pAStack_70;
    pAVar4 = pAStack_84;
    pAVar9 = pAStack_80;
    pAVar3 = pAStack_78;
    pAVar11 = pAStack_74;
  }
  ppAVar10[-1] = pAVar11;
  ppAVar10[-2] = pAVar3;
  ppAVar10[-3] = pAVar9;
  ppAVar10[-4] = pAVar4;
  pvVar5 = __this_00->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar5 = __this_00->bossKills;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar5 + 0x10) != 100) {
          pvVar5 = __this_00->bossKills;
          if (pvVar5 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar5 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x14) != 100) {
            pvVar5 = __this_00->bossKills;
            if (pvVar5 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar5 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar5 = __this_00->acheivements;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar5 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar1 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar12 = func_0x00e899f0();
  *(int *)((int)uVar12 + 8) = (int)((ulonglong)uVar12 >> 0x20) + *(int *)((int)uVar12 + 8);
  return;
}



// void AchievementState__CheckAchievement_OnceCoop (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fc64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_OnceCoop(AchievementState *__this,void *method)

{
  int iVar1;
  void *method_00;
  uint uVar2;
  void *method_01;
  AchievementState *pAVar3;
  AchievementState *pAVar4;
  AchievementState *__this_00;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  AchievementState *pAVar9;
  AchievementState **ppAVar10;
  AchievementState *pAVar11;
  undefined8 uVar12;
  int iStack_a4;
  int iStack_a0;
  AchievementState ***pppAStack_9c;
  code *pcStack_98;
  int iStack_94;
  int iStack_90;
  AchievementState **ppAStack_8c;
  int iStack_88;
  AchievementState *pAStack_84;
  AchievementState *pAStack_80;
  AchievementState *pAStack_78;
  AchievementState *pAStack_74;
  AchievementState *pAStack_70;
  AchievementState *pAStack_6c;
  AchievementState AStack_68;
  int **ppiStack_28;
  undefined4 uStack_24;
  AchievementState *pAStack_20;
  AchievementState *pAStack_1c;
  int *piStack_18;
  int iStack_14;
  
  pvVar5 = __this->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x34) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x34) + 0xd) != '\0') {
        return;
      }
      if (__this->coop != 1) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x34);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->acheivements != (void *)0x0) {
            *(undefined1 *)((int)__this->acheivements + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar3 = (AchievementState *)uVar12;
  iStack_14 = 0x153ccb;
  pAVar3->fullUpgrade = pAVar3->fullUpgrade + 1;
  pAStack_1c = __this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_Blacksmith(pAVar3,(void *)((ulonglong)uVar12 >> 0x20));
  pAStack_20 = pAStack_1c;
  pvVar6 = pAVar3->acheivements;
  pAStack_1c = pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x28) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x28) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->fullUpgrade != 5) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x28);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3->levelComplete != 0) {
            *(undefined1 *)(pAVar3->levelComplete + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar4 = (AchievementState *)uVar12;
  uStack_24 = 0x153db7;
  pAVar4->enemyKills = pAVar4->enemyKills + 1;
  AStack_68.coop = (int)pAVar3;
  ppiStack_28 = &piStack_18;
  CheckAchievement_KillFirstEnemy(pAVar4,(void *)((ulonglong)uVar12 >> 0x20));
  AStack_68.scoreInfo = (ScoreInfo *)AStack_68.coop;
  pvVar5 = pAVar4->acheivements;
  AStack_68.coop = (int)pvVar6;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x14) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (pAVar4->enemyKills != 100) {
        return;
      }
      pvVar5 = pAVar4->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x14);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4->fullUpgrade != 0) {
            *(undefined1 *)(pAVar4->fullUpgrade + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar3 = (AchievementState *)uVar12;
  AStack_68.acheivements = (void *)0x153e9b;
  pAVar3->teamkill = pAVar3->teamkill + 1;
  AStack_68.neverGotHit = (int)pAVar4;
  AStack_68.bossKills = &ppiStack_28;
  CheckAchievement_TeamWork(pAVar3,(void *)((ulonglong)uVar12 >> 0x20));
  AStack_68.levelComplete = AStack_68.neverGotHit;
  pvVar6 = pAVar3->acheivements;
  AStack_68.neverGotHit = (int)pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x3c) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->teamkill != 500) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x3c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3->coop != 0) {
            *(undefined1 *)(pAVar3->coop + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar4 = (AchievementState *)uVar12;
  AStack_68.combo = 0x153f89;
  pAVar4->rebirthTimes = pAVar4->rebirthTimes + 1;
  AStack_68.teamkill = (int)pAVar3;
  AStack_68.rebirthTimes = (int)&AStack_68.bossKills;
  CheckAchievement_Rebirth(pAVar4,(void *)((ulonglong)uVar12 >> 0x20));
  AStack_68.wasteMoney = AStack_68.teamkill;
  pvVar5 = pAVar4->acheivements;
  AStack_68.teamkill = (int)pvVar6;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (pAVar4->rebirthTimes != 100) {
        return;
      }
      pvVar5 = pAVar4->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x58);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4[1].wasteMoney != 0) {
            *(undefined1 *)(pAVar4[1].wasteMoney + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar6 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar3 = (AchievementState *)uVar12;
  AStack_68.fullUpgrade = 0x154073;
  if (pAVar3->combo < (int)pvVar6) {
    pAVar3->combo = (int)pvVar6;
  }
  AStack_68.suitCollected = (int)pAVar4;
  AStack_68.enemyKills = (int)&AStack_68.rebirthTimes;
  CheckAchievement_Combo(pAVar3,pvVar6);
  CheckAchievement_OverHeated(pAVar3,method_00);
  AStack_68.score = AStack_68.suitCollected;
  pvVar6 = pAVar3->acheivements;
  AStack_68.suitCollected = (int)pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->combo != 10) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3[1].teamkill != 0) {
            *(undefined1 *)(pAVar3[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar4 = (AchievementState *)uVar12;
  AStack_68.monitor = (ScoreInfo *)0x1541cf;
  pAVar4->wasteMoney = pAVar4->wasteMoney + (int)pvVar5;
  pAStack_6c = pAVar3;
  AStack_68.klass = &AStack_68.enemyKills;
  CheckAchievement_WasteOneMillion(pAVar4,pvVar5);
  pAStack_70 = pAStack_6c;
  pAVar3 = pAVar4->acheivements;
  pAStack_6c = pvVar6;
  if (pAVar3 != (AchievementState *)0x0) {
    if ((uint)pAVar3->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar3->rebirthTimes != 0) {
      if (*(char *)(pAVar3->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar4->wasteMoney < 10000000) {
        return;
      }
      pAVar3 = pAVar4->acheivements;
      if (pAVar3 != (AchievementState *)0x0) {
        if ((uint)pAVar3->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = pAVar3->rebirthTimes;
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4->rebirthTimes != 0) {
            *(undefined1 *)(pAVar4->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar2 = SUB84(uVar12,4);
  __this_00 = (AchievementState *)uVar12;
  pAStack_74 = (AchievementState *)0x1542cb;
  pvVar5 = __this_00->bossKills;
  pAStack_84 = pAVar4;
  pAStack_80 = pAVar3;
  pAStack_78 = &AStack_68;
  if (pvVar5 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    iStack_88 = 0x15430b;
    iVar7 = *(int *)(iVar1 + 0x34);
    ppAStack_8c = &pAStack_78;
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 3) {
        _iStack_94 = uVar12;
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = _iStack_94;
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar8 = *(int *)(iVar1 + 0x30);
        iVar7 = 0;
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 0xc) == 0) {
            _iStack_94 = uVar12;
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = _iStack_94;
          }
          if (*(int *)(iVar8 + 0x10) != 1) {
            iVar8 = *(int *)(iVar1 + 0x30);
            iVar7 = 0;
            if (iVar8 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar8 + 0xc) < 2) {
              _iStack_94 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_94;
            }
            if (*(int *)(iVar8 + 0x14) != 1) {
              iVar8 = *(int *)(iVar1 + 0x30);
              iVar7 = 0;
              if (iVar8 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar8 + 0xc) < 3) {
                _iStack_94 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_94;
              }
              if (*(int *)(iVar8 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar7 = *(int *)(iVar1 + 0x34);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 3) {
              _iStack_94 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_94;
            }
            iVar8 = *(int *)(iVar7 + 0x18);
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar8 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                _iStack_94 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_94;
              }
              if (*(int *)(iVar1 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_94 = uVar12;
    pAVar4 = (AchievementState *)func_0x00e899f0();
    pcStack_98 = CheckAchievement_KillBoss10 + 1;
    ppAVar10 = (AchievementState **)&iStack_a4;
    pAVar3 = (AchievementState *)&pppAStack_9c;
    pAVar9 = pAVar4->acheivements;
    iStack_a4 = iVar1;
    iStack_a0 = iVar7;
    pppAStack_9c = &ppAStack_8c;
    if (pAVar9 != (AchievementState *)0x0) {
      if ((uint)pAVar9->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar9[1].combo != 0) {
        if (*(char *)(pAVar9[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar5 = pAVar4->bossKills;
        pAVar9 = (AchievementState *)0x0;
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((int)pvVar5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x10) != 10) {
            pvVar5 = pAVar4->bossKills;
            pAVar9 = (AchievementState *)0x0;
            if (pvVar5 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar5 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x14) != 10) {
              pvVar5 = pAVar4->bossKills;
              pAVar9 = (AchievementState *)0x0;
              if (pvVar5 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar5 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar5 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar9 = pAVar4->acheivements;
          if (pAVar9 != (AchievementState *)0x0) {
            if ((uint)pAVar9->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = pAVar9[1].combo;
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              pAVar4 = pAVar4->acheivements;
            }
            if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
              if ((uint)pAVar4->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar4[1].combo != 0) {
                *(undefined1 *)(pAVar4[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar11 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar6 = (void *)(*(int *)((int)pvVar5 + uVar2 * 4 + 0x10) + 1);
    *(void **)((int)pvVar5 + uVar2 * 4 + 0x10) = pvVar6;
    CheckAchievement_BossKiller(__this_00,pvVar6);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar10 = &pAStack_70;
    pAVar4 = pAStack_84;
    pAVar9 = pAStack_80;
    pAVar3 = pAStack_78;
    pAVar11 = pAStack_74;
  }
  ppAVar10[-1] = pAVar11;
  ppAVar10[-2] = pAVar3;
  ppAVar10[-3] = pAVar9;
  ppAVar10[-4] = pAVar4;
  pvVar5 = __this_00->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar5 = __this_00->bossKills;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar5 + 0x10) != 100) {
          pvVar5 = __this_00->bossKills;
          if (pvVar5 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar5 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x14) != 100) {
            pvVar5 = __this_00->bossKills;
            if (pvVar5 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar5 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar5 = __this_00->acheivements;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar5 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar1 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar12 = func_0x00e899f0();
  *(int *)((int)uVar12 + 8) = (int)((ulonglong)uVar12 >> 0x20) + *(int *)((int)uVar12 + 8);
  return;
}



// void AchievementState__FullUpgrades (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fccc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::FullUpgrades(AchievementState *__this,void *method)

{
  int iVar1;
  void *method_00;
  uint uVar2;
  void *method_01;
  AchievementState *pAVar3;
  AchievementState *pAVar4;
  AchievementState *__this_00;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  AchievementState *pAVar9;
  AchievementState **ppAVar10;
  AchievementState *pAVar11;
  undefined8 uVar12;
  int iStack_94;
  int iStack_90;
  AchievementState ***pppAStack_8c;
  code *pcStack_88;
  int iStack_84;
  int iStack_80;
  AchievementState **ppAStack_7c;
  int iStack_78;
  AchievementState *pAStack_74;
  AchievementState *pAStack_70;
  AchievementState *pAStack_68;
  AchievementState *pAStack_64;
  AchievementState *pAStack_60;
  AchievementState *pAStack_5c;
  AchievementState AStack_58;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  __this->fullUpgrade = __this->fullUpgrade + 1;
  CheckAchievement_Blacksmith(__this,method);
  pvVar5 = __this->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x28) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x28) + 0xd) != '\0') {
        return;
      }
      if (__this->fullUpgrade != 5) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x28);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->levelComplete != 0) {
            *(undefined1 *)(__this->levelComplete + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar3 = (AchievementState *)uVar12;
  uStack_14 = 0x153db7;
  pAVar3->enemyKills = pAVar3->enemyKills + 1;
  AStack_58.coop = (int)__this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_KillFirstEnemy(pAVar3,(void *)((ulonglong)uVar12 >> 0x20));
  AStack_58.scoreInfo = (ScoreInfo *)AStack_58.coop;
  pvVar6 = pAVar3->acheivements;
  AStack_58.coop = (int)pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x14) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->enemyKills != 100) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x14);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3->fullUpgrade != 0) {
            *(undefined1 *)(pAVar3->fullUpgrade + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar4 = (AchievementState *)uVar12;
  AStack_58.acheivements = (void *)0x153e9b;
  pAVar4->teamkill = pAVar4->teamkill + 1;
  AStack_58.neverGotHit = (int)pAVar3;
  AStack_58.bossKills = &piStack_18;
  CheckAchievement_TeamWork(pAVar4,(void *)((ulonglong)uVar12 >> 0x20));
  AStack_58.levelComplete = AStack_58.neverGotHit;
  pvVar5 = pAVar4->acheivements;
  AStack_58.neverGotHit = (int)pvVar6;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x3c) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (pAVar4->teamkill != 500) {
        return;
      }
      pvVar5 = pAVar4->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x3c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4->coop != 0) {
            *(undefined1 *)(pAVar4->coop + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar3 = (AchievementState *)uVar12;
  AStack_58.combo = 0x153f89;
  pAVar3->rebirthTimes = pAVar3->rebirthTimes + 1;
  AStack_58.teamkill = (int)pAVar4;
  AStack_58.rebirthTimes = (int)&AStack_58.bossKills;
  CheckAchievement_Rebirth(pAVar3,(void *)((ulonglong)uVar12 >> 0x20));
  AStack_58.wasteMoney = AStack_58.teamkill;
  pvVar6 = pAVar3->acheivements;
  AStack_58.teamkill = (int)pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->rebirthTimes != 100) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x58);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3[1].wasteMoney != 0) {
            *(undefined1 *)(pAVar3[1].wasteMoney + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar4 = (AchievementState *)uVar12;
  AStack_58.fullUpgrade = 0x154073;
  if (pAVar4->combo < (int)pvVar5) {
    pAVar4->combo = (int)pvVar5;
  }
  AStack_58.suitCollected = (int)pAVar3;
  AStack_58.enemyKills = (int)&AStack_58.rebirthTimes;
  CheckAchievement_Combo(pAVar4,pvVar5);
  CheckAchievement_OverHeated(pAVar4,method_00);
  AStack_58.score = AStack_58.suitCollected;
  pvVar5 = pAVar4->acheivements;
  AStack_58.suitCollected = (int)pvVar6;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar4->combo != 10) {
        return;
      }
      pvVar5 = pAVar4->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4[1].teamkill != 0) {
            *(undefined1 *)(pAVar4[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar6 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar3 = (AchievementState *)uVar12;
  AStack_58.monitor = (ScoreInfo *)0x1541cf;
  pAVar3->wasteMoney = pAVar3->wasteMoney + (int)pvVar6;
  pAStack_5c = pAVar4;
  AStack_58.klass = &AStack_58.enemyKills;
  CheckAchievement_WasteOneMillion(pAVar3,pvVar6);
  pAStack_60 = pAStack_5c;
  pAVar4 = pAVar3->acheivements;
  pAStack_5c = pvVar5;
  if (pAVar4 != (AchievementState *)0x0) {
    if ((uint)pAVar4->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar4->rebirthTimes != 0) {
      if (*(char *)(pAVar4->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar3->wasteMoney < 10000000) {
        return;
      }
      pAVar4 = pAVar3->acheivements;
      if (pAVar4 != (AchievementState *)0x0) {
        if ((uint)pAVar4->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = pAVar4->rebirthTimes;
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3->rebirthTimes != 0) {
            *(undefined1 *)(pAVar3->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar2 = SUB84(uVar12,4);
  __this_00 = (AchievementState *)uVar12;
  pAStack_64 = (AchievementState *)0x1542cb;
  pvVar5 = __this_00->bossKills;
  pAStack_74 = pAVar3;
  pAStack_70 = pAVar4;
  pAStack_68 = &AStack_58;
  if (pvVar5 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    iStack_78 = 0x15430b;
    iVar7 = *(int *)(iVar1 + 0x34);
    ppAStack_7c = &pAStack_68;
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 3) {
        _iStack_84 = uVar12;
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = _iStack_84;
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar8 = *(int *)(iVar1 + 0x30);
        iVar7 = 0;
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 0xc) == 0) {
            _iStack_84 = uVar12;
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = _iStack_84;
          }
          if (*(int *)(iVar8 + 0x10) != 1) {
            iVar8 = *(int *)(iVar1 + 0x30);
            iVar7 = 0;
            if (iVar8 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar8 + 0xc) < 2) {
              _iStack_84 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_84;
            }
            if (*(int *)(iVar8 + 0x14) != 1) {
              iVar8 = *(int *)(iVar1 + 0x30);
              iVar7 = 0;
              if (iVar8 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar8 + 0xc) < 3) {
                _iStack_84 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_84;
              }
              if (*(int *)(iVar8 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar7 = *(int *)(iVar1 + 0x34);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 3) {
              _iStack_84 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_84;
            }
            iVar8 = *(int *)(iVar7 + 0x18);
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar8 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                _iStack_84 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_84;
              }
              if (*(int *)(iVar1 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_84 = uVar12;
    pAVar4 = (AchievementState *)func_0x00e899f0();
    pcStack_88 = CheckAchievement_KillBoss10 + 1;
    ppAVar10 = (AchievementState **)&iStack_94;
    pAVar3 = (AchievementState *)&pppAStack_8c;
    pAVar9 = pAVar4->acheivements;
    iStack_94 = iVar1;
    iStack_90 = iVar7;
    pppAStack_8c = &ppAStack_7c;
    if (pAVar9 != (AchievementState *)0x0) {
      if ((uint)pAVar9->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar9[1].combo != 0) {
        if (*(char *)(pAVar9[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar5 = pAVar4->bossKills;
        pAVar9 = (AchievementState *)0x0;
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((int)pvVar5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x10) != 10) {
            pvVar5 = pAVar4->bossKills;
            pAVar9 = (AchievementState *)0x0;
            if (pvVar5 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar5 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x14) != 10) {
              pvVar5 = pAVar4->bossKills;
              pAVar9 = (AchievementState *)0x0;
              if (pvVar5 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar5 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar5 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar9 = pAVar4->acheivements;
          if (pAVar9 != (AchievementState *)0x0) {
            if ((uint)pAVar9->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = pAVar9[1].combo;
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              pAVar4 = pAVar4->acheivements;
            }
            if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
              if ((uint)pAVar4->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar4[1].combo != 0) {
                *(undefined1 *)(pAVar4[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar11 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar6 = (void *)(*(int *)((int)pvVar5 + uVar2 * 4 + 0x10) + 1);
    *(void **)((int)pvVar5 + uVar2 * 4 + 0x10) = pvVar6;
    CheckAchievement_BossKiller(__this_00,pvVar6);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar10 = &pAStack_60;
    pAVar4 = pAStack_74;
    pAVar9 = pAStack_70;
    pAVar3 = pAStack_68;
    pAVar11 = pAStack_64;
  }
  ppAVar10[-1] = pAVar11;
  ppAVar10[-2] = pAVar3;
  ppAVar10[-3] = pAVar9;
  ppAVar10[-4] = pAVar4;
  pvVar5 = __this_00->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar5 = __this_00->bossKills;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar5 + 0x10) != 100) {
          pvVar5 = __this_00->bossKills;
          if (pvVar5 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar5 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x14) != 100) {
            pvVar5 = __this_00->bossKills;
            if (pvVar5 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar5 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar5 = __this_00->acheivements;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar5 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar1 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar12 = func_0x00e899f0();
  *(int *)((int)uVar12 + 8) = (int)((ulonglong)uVar12 >> 0x20) + *(int *)((int)uVar12 + 8);
  return;
}



// void AchievementState__CheckAchievement_Blacksmith (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fce8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_Blacksmith(AchievementState *__this,void *method)

{
  int *piVar1;
  int iVar2;
  ScoreInfo *pSVar3;
  void *method_00;
  uint uVar4;
  void *method_01;
  AchievementState *pAVar5;
  AchievementState *pAVar6;
  AchievementState *__this_00;
  void *pvVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  AchievementState *pAVar11;
  AchievementState **ppAVar12;
  AchievementState *pAVar13;
  undefined8 uVar14;
  int iStack_a4;
  int iStack_a0;
  AchievementState ***pppAStack_9c;
  code *pcStack_98;
  int iStack_94;
  int iStack_90;
  AchievementState **ppAStack_8c;
  int iStack_88;
  AchievementState *pAStack_84;
  AchievementState *pAStack_80;
  AchievementState *pAStack_78;
  AchievementState *pAStack_74;
  AchievementState *pAStack_70;
  AchievementState *pAStack_6c;
  AchievementState AStack_68;
  int **ppiStack_28;
  undefined4 uStack_24;
  AchievementState *pAStack_20;
  void *pvStack_1c;
  int *piStack_18;
  int iStack_14;
  
  piVar1 = (int *)((int)register0x00000054 + -8);
  pvVar7 = __this->acheivements;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x24) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x24) + 0xd) != '\0') {
        return;
      }
      if (__this->fullUpgrade != 1) {
        return;
      }
      pvVar7 = __this->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x24);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar2 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->combo != 0) {
            *(undefined1 *)(__this->combo + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  pSVar3 = (ScoreInfo *)func_0x00e899f0();
  iStack_14 = 0x153d4f;
  pvVar8 = pSVar3[2].monitor;
  pAStack_20 = __this;
  pvStack_1c = pvVar7;
  piStack_18 = piVar1;
  if (pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar8 + 0x28) != 0) {
      if (*(char *)(*(int *)((int)pvVar8 + 0x28) + 0xd) != '\0') {
        return;
      }
      if (pSVar3->score != 5) {
        return;
      }
      pvVar8 = pSVar3[2].monitor;
      if (pvVar8 != (void *)0x0) {
        if (*(uint *)((int)pvVar8 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar8 + 0x28);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pSVar3 = pSVar3[2].monitor;
        }
        if (iVar2 != 0 && pSVar3 != (ScoreInfo *)0x0) {
          if (pSVar3->vskillsID < (void *)0x7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pSVar3[1].vsscoresID != (void *)0x0) {
            *(undefined1 *)((int)pSVar3[1].vsscoresID + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pAVar5 = (AchievementState *)uVar14;
  uStack_24 = 0x153db7;
  pAVar5->enemyKills = pAVar5->enemyKills + 1;
  AStack_68.coop = (int)pSVar3;
  ppiStack_28 = &piStack_18;
  CheckAchievement_KillFirstEnemy(pAVar5,(void *)((ulonglong)uVar14 >> 0x20));
  AStack_68.scoreInfo = (ScoreInfo *)AStack_68.coop;
  pvVar7 = pAVar5->acheivements;
  AStack_68.coop = (int)pvVar8;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x14) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (pAVar5->enemyKills != 100) {
        return;
      }
      pvVar7 = pAVar5->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x14);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5->fullUpgrade != 0) {
            *(undefined1 *)(pAVar5->fullUpgrade + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pAVar6 = (AchievementState *)uVar14;
  AStack_68.acheivements = (void *)0x153e9b;
  pAVar6->teamkill = pAVar6->teamkill + 1;
  AStack_68.neverGotHit = (int)pAVar5;
  AStack_68.bossKills = &ppiStack_28;
  CheckAchievement_TeamWork(pAVar6,(void *)((ulonglong)uVar14 >> 0x20));
  AStack_68.levelComplete = AStack_68.neverGotHit;
  pvVar8 = pAVar6->acheivements;
  AStack_68.neverGotHit = (int)pvVar7;
  if (pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar8 + 0x3c) != 0) {
      if (*(char *)(*(int *)((int)pvVar8 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (pAVar6->teamkill != 500) {
        return;
      }
      pvVar8 = pAVar6->acheivements;
      if (pvVar8 != (void *)0x0) {
        if (*(uint *)((int)pvVar8 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar8 + 0x3c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6->coop != 0) {
            *(undefined1 *)(pAVar6->coop + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pAVar5 = (AchievementState *)uVar14;
  AStack_68.combo = 0x153f89;
  pAVar5->rebirthTimes = pAVar5->rebirthTimes + 1;
  AStack_68.teamkill = (int)pAVar6;
  AStack_68.rebirthTimes = (int)&AStack_68.bossKills;
  CheckAchievement_Rebirth(pAVar5,(void *)((ulonglong)uVar14 >> 0x20));
  AStack_68.wasteMoney = AStack_68.teamkill;
  pvVar7 = pAVar5->acheivements;
  AStack_68.teamkill = (int)pvVar8;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (pAVar5->rebirthTimes != 100) {
        return;
      }
      pvVar7 = pAVar5->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x58);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5[1].wasteMoney != 0) {
            *(undefined1 *)(pAVar5[1].wasteMoney + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pvVar8 = (void *)((ulonglong)uVar14 >> 0x20);
  pAVar6 = (AchievementState *)uVar14;
  AStack_68.fullUpgrade = 0x154073;
  if (pAVar6->combo < (int)pvVar8) {
    pAVar6->combo = (int)pvVar8;
  }
  AStack_68.suitCollected = (int)pAVar5;
  AStack_68.enemyKills = (int)&AStack_68.rebirthTimes;
  CheckAchievement_Combo(pAVar6,pvVar8);
  CheckAchievement_OverHeated(pAVar6,method_00);
  AStack_68.score = AStack_68.suitCollected;
  pvVar8 = pAVar6->acheivements;
  AStack_68.suitCollected = (int)pvVar7;
  if (pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar8 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar8 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar6->combo != 10) {
        return;
      }
      pvVar8 = pAVar6->acheivements;
      if (pvVar8 != (void *)0x0) {
        if (*(uint *)((int)pvVar8 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar8 + 0x5c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6[1].teamkill != 0) {
            *(undefined1 *)(pAVar6[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pvVar7 = (void *)((ulonglong)uVar14 >> 0x20);
  pAVar5 = (AchievementState *)uVar14;
  AStack_68.monitor = (ScoreInfo *)0x1541cf;
  pAVar5->wasteMoney = pAVar5->wasteMoney + (int)pvVar7;
  pAStack_6c = pAVar6;
  AStack_68.klass = &AStack_68.enemyKills;
  CheckAchievement_WasteOneMillion(pAVar5,pvVar7);
  pAStack_70 = pAStack_6c;
  pAVar6 = pAVar5->acheivements;
  pAStack_6c = pvVar8;
  if (pAVar6 != (AchievementState *)0x0) {
    if ((uint)pAVar6->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar6->rebirthTimes != 0) {
      if (*(char *)(pAVar6->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar5->wasteMoney < 10000000) {
        return;
      }
      pAVar6 = pAVar5->acheivements;
      if (pAVar6 != (AchievementState *)0x0) {
        if ((uint)pAVar6->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = pAVar6->rebirthTimes;
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5->rebirthTimes != 0) {
            *(undefined1 *)(pAVar5->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  uVar4 = SUB84(uVar14,4);
  __this_00 = (AchievementState *)uVar14;
  pAStack_74 = (AchievementState *)0x1542cb;
  pvVar7 = __this_00->bossKills;
  pAStack_84 = pAVar5;
  pAStack_80 = pAVar6;
  pAStack_78 = &AStack_68;
  if (pvVar7 == (void *)0x0) {
    iVar2 = func_0x00e899f0();
    iStack_88 = 0x15430b;
    iVar9 = *(int *)(iVar2 + 0x34);
    ppAStack_8c = &pAStack_78;
    if (iVar9 != 0) {
      if (*(uint *)(iVar9 + 0xc) < 3) {
        _iStack_94 = uVar14;
        func_0x00e89b48();
        func_0x00e89944();
        uVar14 = _iStack_94;
      }
      if (*(int *)(iVar9 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar9 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar10 = *(int *)(iVar2 + 0x30);
        iVar9 = 0;
        if (iVar10 != 0) {
          if (*(int *)(iVar10 + 0xc) == 0) {
            _iStack_94 = uVar14;
            func_0x00e89b48();
            func_0x00e89944();
            uVar14 = _iStack_94;
          }
          if (*(int *)(iVar10 + 0x10) != 1) {
            iVar10 = *(int *)(iVar2 + 0x30);
            iVar9 = 0;
            if (iVar10 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar10 + 0xc) < 2) {
              _iStack_94 = uVar14;
              func_0x00e89b48();
              func_0x00e89944();
              uVar14 = _iStack_94;
            }
            if (*(int *)(iVar10 + 0x14) != 1) {
              iVar10 = *(int *)(iVar2 + 0x30);
              iVar9 = 0;
              if (iVar10 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar10 + 0xc) < 3) {
                _iStack_94 = uVar14;
                func_0x00e89b48();
                func_0x00e89944();
                uVar14 = _iStack_94;
              }
              if (*(int *)(iVar10 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar9 = *(int *)(iVar2 + 0x34);
          if (iVar9 != 0) {
            if (*(uint *)(iVar9 + 0xc) < 3) {
              _iStack_94 = uVar14;
              func_0x00e89b48();
              func_0x00e89944();
              uVar14 = _iStack_94;
            }
            iVar10 = *(int *)(iVar9 + 0x18);
            if (iVar10 != 0) {
              *(undefined1 *)(iVar10 + 0xc) = 1;
              iVar2 = *(int *)(iVar2 + 0x34);
            }
            if (iVar10 != 0 && iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) < 3) {
                _iStack_94 = uVar14;
                func_0x00e89b48();
                func_0x00e89944();
                uVar14 = _iStack_94;
              }
              if (*(int *)(iVar2 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar2 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_94 = uVar14;
    pAVar6 = (AchievementState *)func_0x00e899f0();
    pcStack_98 = CheckAchievement_KillBoss10 + 1;
    ppAVar12 = (AchievementState **)&iStack_a4;
    pAVar5 = (AchievementState *)&pppAStack_9c;
    pAVar11 = pAVar6->acheivements;
    iStack_a4 = iVar2;
    iStack_a0 = iVar9;
    pppAStack_9c = &ppAStack_8c;
    if (pAVar11 != (AchievementState *)0x0) {
      if ((uint)pAVar11->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar11[1].combo != 0) {
        if (*(char *)(pAVar11[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar7 = pAVar6->bossKills;
        pAVar11 = (AchievementState *)0x0;
        if (pvVar7 != (void *)0x0) {
          if (*(int *)((int)pvVar7 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar7 + 0x10) != 10) {
            pvVar7 = pAVar6->bossKills;
            pAVar11 = (AchievementState *)0x0;
            if (pvVar7 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar7 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar7 + 0x14) != 10) {
              pvVar7 = pAVar6->bossKills;
              pAVar11 = (AchievementState *)0x0;
              if (pvVar7 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar7 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar7 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar11 = pAVar6->acheivements;
          if (pAVar11 != (AchievementState *)0x0) {
            if ((uint)pAVar11->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = pAVar11[1].combo;
            if (iVar2 != 0) {
              *(undefined1 *)(iVar2 + 0xc) = 1;
              pAVar6 = pAVar6->acheivements;
            }
            if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
              if ((uint)pAVar6->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar6[1].combo != 0) {
                *(undefined1 *)(pAVar6[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar13 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar8 = (void *)(*(int *)((int)pvVar7 + uVar4 * 4 + 0x10) + 1);
    *(void **)((int)pvVar7 + uVar4 * 4 + 0x10) = pvVar8;
    CheckAchievement_BossKiller(__this_00,pvVar8);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar12 = &pAStack_70;
    pAVar6 = pAStack_84;
    pAVar11 = pAStack_80;
    pAVar5 = pAStack_78;
    pAVar13 = pAStack_74;
  }
  ppAVar12[-1] = pAVar13;
  ppAVar12[-2] = pAVar5;
  ppAVar12[-3] = pAVar11;
  ppAVar12[-4] = pAVar6;
  pvVar7 = __this_00->acheivements;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar7 = __this_00->bossKills;
      if (pvVar7 != (void *)0x0) {
        if (*(int *)((int)pvVar7 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar7 + 0x10) != 100) {
          pvVar7 = __this_00->bossKills;
          if (pvVar7 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar7 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar7 + 0x14) != 100) {
            pvVar7 = __this_00->bossKills;
            if (pvVar7 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar7 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar7 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar7 = __this_00->acheivements;
        if (pvVar7 != (void *)0x0) {
          if (*(uint *)((int)pvVar7 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)((int)pvVar7 + 0x68);
          if (iVar2 != 0) {
            *(undefined1 *)(iVar2 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar2 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar14 = func_0x00e899f0();
  *(int *)((int)uVar14 + 8) = (int)((ulonglong)uVar14 >> 0x20) + *(int *)((int)uVar14 + 8);
  return;
}



// void AchievementState__CheckAchievement_WeaponSpecialist (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fd50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_WeaponSpecialist(AchievementState *__this,void *method)

{
  int iVar1;
  void *method_00;
  uint uVar2;
  void *method_01;
  AchievementState *pAVar3;
  AchievementState *pAVar4;
  AchievementState *__this_00;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  AchievementState *pAVar9;
  AchievementState **ppAVar10;
  AchievementState *pAVar11;
  undefined8 uVar12;
  int iStack_94;
  int iStack_90;
  AchievementState ***pppAStack_8c;
  code *pcStack_88;
  int iStack_84;
  int iStack_80;
  AchievementState **ppAStack_7c;
  int iStack_78;
  AchievementState *pAStack_74;
  AchievementState *pAStack_70;
  AchievementState *pAStack_68;
  AchievementState *pAStack_64;
  AchievementState *pAStack_60;
  AchievementState *pAStack_5c;
  AchievementState AStack_58;
  int *piStack_18;
  int iStack_14;
  
  pvVar5 = __this->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x28) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x28) + 0xd) != '\0') {
        return;
      }
      if (__this->fullUpgrade != 5) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x28);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->levelComplete != 0) {
            *(undefined1 *)(__this->levelComplete + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar3 = (AchievementState *)uVar12;
  iStack_14 = 0x153db7;
  pAVar3->enemyKills = pAVar3->enemyKills + 1;
  AStack_58.coop = (int)__this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_KillFirstEnemy(pAVar3,(void *)((ulonglong)uVar12 >> 0x20));
  AStack_58.scoreInfo = (ScoreInfo *)AStack_58.coop;
  pvVar6 = pAVar3->acheivements;
  AStack_58.coop = (int)pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x14) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->enemyKills != 100) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x14);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3->fullUpgrade != 0) {
            *(undefined1 *)(pAVar3->fullUpgrade + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar4 = (AchievementState *)uVar12;
  AStack_58.acheivements = (void *)0x153e9b;
  pAVar4->teamkill = pAVar4->teamkill + 1;
  AStack_58.neverGotHit = (int)pAVar3;
  AStack_58.bossKills = &piStack_18;
  CheckAchievement_TeamWork(pAVar4,(void *)((ulonglong)uVar12 >> 0x20));
  AStack_58.levelComplete = AStack_58.neverGotHit;
  pvVar5 = pAVar4->acheivements;
  AStack_58.neverGotHit = (int)pvVar6;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x3c) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (pAVar4->teamkill != 500) {
        return;
      }
      pvVar5 = pAVar4->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x3c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4->coop != 0) {
            *(undefined1 *)(pAVar4->coop + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar3 = (AchievementState *)uVar12;
  AStack_58.combo = 0x153f89;
  pAVar3->rebirthTimes = pAVar3->rebirthTimes + 1;
  AStack_58.teamkill = (int)pAVar4;
  AStack_58.rebirthTimes = (int)&AStack_58.bossKills;
  CheckAchievement_Rebirth(pAVar3,(void *)((ulonglong)uVar12 >> 0x20));
  AStack_58.wasteMoney = AStack_58.teamkill;
  pvVar6 = pAVar3->acheivements;
  AStack_58.teamkill = (int)pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->rebirthTimes != 100) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x58);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3[1].wasteMoney != 0) {
            *(undefined1 *)(pAVar3[1].wasteMoney + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar4 = (AchievementState *)uVar12;
  AStack_58.fullUpgrade = 0x154073;
  if (pAVar4->combo < (int)pvVar5) {
    pAVar4->combo = (int)pvVar5;
  }
  AStack_58.suitCollected = (int)pAVar3;
  AStack_58.enemyKills = (int)&AStack_58.rebirthTimes;
  CheckAchievement_Combo(pAVar4,pvVar5);
  CheckAchievement_OverHeated(pAVar4,method_00);
  AStack_58.score = AStack_58.suitCollected;
  pvVar5 = pAVar4->acheivements;
  AStack_58.suitCollected = (int)pvVar6;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar4->combo != 10) {
        return;
      }
      pvVar5 = pAVar4->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4[1].teamkill != 0) {
            *(undefined1 *)(pAVar4[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar6 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar3 = (AchievementState *)uVar12;
  AStack_58.monitor = (ScoreInfo *)0x1541cf;
  pAVar3->wasteMoney = pAVar3->wasteMoney + (int)pvVar6;
  pAStack_5c = pAVar4;
  AStack_58.klass = &AStack_58.enemyKills;
  CheckAchievement_WasteOneMillion(pAVar3,pvVar6);
  pAStack_60 = pAStack_5c;
  pAVar4 = pAVar3->acheivements;
  pAStack_5c = pvVar5;
  if (pAVar4 != (AchievementState *)0x0) {
    if ((uint)pAVar4->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar4->rebirthTimes != 0) {
      if (*(char *)(pAVar4->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar3->wasteMoney < 10000000) {
        return;
      }
      pAVar4 = pAVar3->acheivements;
      if (pAVar4 != (AchievementState *)0x0) {
        if ((uint)pAVar4->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = pAVar4->rebirthTimes;
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3->rebirthTimes != 0) {
            *(undefined1 *)(pAVar3->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar2 = SUB84(uVar12,4);
  __this_00 = (AchievementState *)uVar12;
  pAStack_64 = (AchievementState *)0x1542cb;
  pvVar5 = __this_00->bossKills;
  pAStack_74 = pAVar3;
  pAStack_70 = pAVar4;
  pAStack_68 = &AStack_58;
  if (pvVar5 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    iStack_78 = 0x15430b;
    iVar7 = *(int *)(iVar1 + 0x34);
    ppAStack_7c = &pAStack_68;
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 3) {
        _iStack_84 = uVar12;
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = _iStack_84;
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar8 = *(int *)(iVar1 + 0x30);
        iVar7 = 0;
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 0xc) == 0) {
            _iStack_84 = uVar12;
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = _iStack_84;
          }
          if (*(int *)(iVar8 + 0x10) != 1) {
            iVar8 = *(int *)(iVar1 + 0x30);
            iVar7 = 0;
            if (iVar8 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar8 + 0xc) < 2) {
              _iStack_84 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_84;
            }
            if (*(int *)(iVar8 + 0x14) != 1) {
              iVar8 = *(int *)(iVar1 + 0x30);
              iVar7 = 0;
              if (iVar8 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar8 + 0xc) < 3) {
                _iStack_84 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_84;
              }
              if (*(int *)(iVar8 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar7 = *(int *)(iVar1 + 0x34);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 3) {
              _iStack_84 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_84;
            }
            iVar8 = *(int *)(iVar7 + 0x18);
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar8 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                _iStack_84 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_84;
              }
              if (*(int *)(iVar1 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_84 = uVar12;
    pAVar4 = (AchievementState *)func_0x00e899f0();
    pcStack_88 = CheckAchievement_KillBoss10 + 1;
    ppAVar10 = (AchievementState **)&iStack_94;
    pAVar3 = (AchievementState *)&pppAStack_8c;
    pAVar9 = pAVar4->acheivements;
    iStack_94 = iVar1;
    iStack_90 = iVar7;
    pppAStack_8c = &ppAStack_7c;
    if (pAVar9 != (AchievementState *)0x0) {
      if ((uint)pAVar9->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar9[1].combo != 0) {
        if (*(char *)(pAVar9[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar5 = pAVar4->bossKills;
        pAVar9 = (AchievementState *)0x0;
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((int)pvVar5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x10) != 10) {
            pvVar5 = pAVar4->bossKills;
            pAVar9 = (AchievementState *)0x0;
            if (pvVar5 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar5 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x14) != 10) {
              pvVar5 = pAVar4->bossKills;
              pAVar9 = (AchievementState *)0x0;
              if (pvVar5 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar5 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar5 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar9 = pAVar4->acheivements;
          if (pAVar9 != (AchievementState *)0x0) {
            if ((uint)pAVar9->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = pAVar9[1].combo;
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              pAVar4 = pAVar4->acheivements;
            }
            if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
              if ((uint)pAVar4->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar4[1].combo != 0) {
                *(undefined1 *)(pAVar4[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar11 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar6 = (void *)(*(int *)((int)pvVar5 + uVar2 * 4 + 0x10) + 1);
    *(void **)((int)pvVar5 + uVar2 * 4 + 0x10) = pvVar6;
    CheckAchievement_BossKiller(__this_00,pvVar6);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar10 = &pAStack_60;
    pAVar4 = pAStack_74;
    pAVar9 = pAStack_70;
    pAVar3 = pAStack_68;
    pAVar11 = pAStack_64;
  }
  ppAVar10[-1] = pAVar11;
  ppAVar10[-2] = pAVar3;
  ppAVar10[-3] = pAVar9;
  ppAVar10[-4] = pAVar4;
  pvVar5 = __this_00->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar5 = __this_00->bossKills;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar5 + 0x10) != 100) {
          pvVar5 = __this_00->bossKills;
          if (pvVar5 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar5 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x14) != 100) {
            pvVar5 = __this_00->bossKills;
            if (pvVar5 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar5 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar5 = __this_00->acheivements;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar5 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar1 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar12 = func_0x00e899f0();
  *(int *)((int)uVar12 + 8) = (int)((ulonglong)uVar12 >> 0x20) + *(int *)((int)uVar12 + 8);
  return;
}



// void AchievementState__KillEnemy (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fdb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::KillEnemy(AchievementState *__this,void *method)

{
  int iVar1;
  void *method_00;
  uint uVar2;
  void *method_01;
  AchievementState *pAVar3;
  AchievementState *pAVar4;
  AchievementState *__this_00;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  AchievementState *pAVar9;
  AchievementState **ppAVar10;
  AchievementState *pAVar11;
  undefined8 uVar12;
  int iStack_84;
  int iStack_80;
  AchievementState ***pppAStack_7c;
  code *pcStack_78;
  int iStack_74;
  int iStack_70;
  AchievementState **ppAStack_6c;
  int iStack_68;
  AchievementState *pAStack_64;
  AchievementState *pAStack_60;
  AchievementState *pAStack_58;
  AchievementState *pAStack_54;
  AchievementState *pAStack_50;
  AchievementState *pAStack_4c;
  int ***pppiStack_48;
  ScoreInfo *pSStack_44;
  AchievementState *pAStack_40;
  AchievementState *pAStack_3c;
  int ***pppiStack_38;
  int iStack_34;
  AchievementState *pAStack_30;
  AchievementState *pAStack_2c;
  int **ppiStack_28;
  int iStack_24;
  AchievementState *pAStack_20;
  AchievementState *pAStack_1c;
  int *piStack_18;
  void *pvStack_14;
  int iStack_10;
  
  __this->enemyKills = __this->enemyKills + 1;
  CheckAchievement_KillFirstEnemy(__this,method);
  pvVar5 = __this->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x14) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (__this->enemyKills != 100) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x14);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->fullUpgrade != 0) {
            *(undefined1 *)(__this->fullUpgrade + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar3 = (AchievementState *)uVar12;
  pvStack_14 = (void *)0x153e9b;
  pAVar3->teamkill = pAVar3->teamkill + 1;
  pAStack_1c = __this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_TeamWork(pAVar3,(void *)((ulonglong)uVar12 >> 0x20));
  pAStack_20 = pAStack_1c;
  pvVar6 = pAVar3->acheivements;
  pAStack_1c = pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x3c) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->teamkill != 500) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x3c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3->coop != 0) {
            *(undefined1 *)(pAVar3->coop + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar4 = (AchievementState *)uVar12;
  iStack_24 = 0x153f89;
  pAVar4->rebirthTimes = pAVar4->rebirthTimes + 1;
  pAStack_2c = pAVar3;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Rebirth(pAVar4,(void *)((ulonglong)uVar12 >> 0x20));
  pAStack_30 = pAStack_2c;
  pvVar5 = pAVar4->acheivements;
  pAStack_2c = pvVar6;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (pAVar4->rebirthTimes != 100) {
        return;
      }
      pvVar5 = pAVar4->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x58);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4[1].wasteMoney != 0) {
            *(undefined1 *)(pAVar4[1].wasteMoney + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar6 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar3 = (AchievementState *)uVar12;
  iStack_34 = 0x154073;
  if (pAVar3->combo < (int)pvVar6) {
    pAVar3->combo = (int)pvVar6;
  }
  pAStack_3c = pAVar4;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_Combo(pAVar3,pvVar6);
  CheckAchievement_OverHeated(pAVar3,method_00);
  pAStack_40 = pAStack_3c;
  pvVar6 = pAVar3->acheivements;
  pAStack_3c = pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->combo != 10) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3[1].teamkill != 0) {
            *(undefined1 *)(pAVar3[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar4 = (AchievementState *)uVar12;
  pSStack_44 = (ScoreInfo *)0x1541cf;
  pAVar4->wasteMoney = pAVar4->wasteMoney + (int)pvVar5;
  pAStack_4c = pAVar3;
  pppiStack_48 = (int ***)&pppiStack_38;
  CheckAchievement_WasteOneMillion(pAVar4,pvVar5);
  pAStack_50 = pAStack_4c;
  pAVar3 = pAVar4->acheivements;
  pAStack_4c = pvVar6;
  if (pAVar3 != (AchievementState *)0x0) {
    if ((uint)pAVar3->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar3->rebirthTimes != 0) {
      if (*(char *)(pAVar3->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar4->wasteMoney < 10000000) {
        return;
      }
      pAVar3 = pAVar4->acheivements;
      if (pAVar3 != (AchievementState *)0x0) {
        if ((uint)pAVar3->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = pAVar3->rebirthTimes;
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4->rebirthTimes != 0) {
            *(undefined1 *)(pAVar4->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar2 = SUB84(uVar12,4);
  __this_00 = (AchievementState *)uVar12;
  pAStack_54 = (AchievementState *)0x1542cb;
  pvVar5 = __this_00->bossKills;
  pAStack_64 = pAVar4;
  pAStack_60 = pAVar3;
  pAStack_58 = (AchievementState *)&pppiStack_48;
  if (pvVar5 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    iStack_68 = 0x15430b;
    iVar7 = *(int *)(iVar1 + 0x34);
    ppAStack_6c = &pAStack_58;
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 3) {
        _iStack_74 = uVar12;
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = _iStack_74;
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar8 = *(int *)(iVar1 + 0x30);
        iVar7 = 0;
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 0xc) == 0) {
            _iStack_74 = uVar12;
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = _iStack_74;
          }
          if (*(int *)(iVar8 + 0x10) != 1) {
            iVar8 = *(int *)(iVar1 + 0x30);
            iVar7 = 0;
            if (iVar8 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar8 + 0xc) < 2) {
              _iStack_74 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_74;
            }
            if (*(int *)(iVar8 + 0x14) != 1) {
              iVar8 = *(int *)(iVar1 + 0x30);
              iVar7 = 0;
              if (iVar8 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar8 + 0xc) < 3) {
                _iStack_74 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_74;
              }
              if (*(int *)(iVar8 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar7 = *(int *)(iVar1 + 0x34);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 3) {
              _iStack_74 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_74;
            }
            iVar8 = *(int *)(iVar7 + 0x18);
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar8 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                _iStack_74 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_74;
              }
              if (*(int *)(iVar1 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_74 = uVar12;
    pAVar4 = (AchievementState *)func_0x00e899f0();
    pcStack_78 = CheckAchievement_KillBoss10 + 1;
    ppAVar10 = (AchievementState **)&iStack_84;
    pAVar3 = (AchievementState *)&pppAStack_7c;
    pAVar9 = pAVar4->acheivements;
    iStack_84 = iVar1;
    iStack_80 = iVar7;
    pppAStack_7c = &ppAStack_6c;
    if (pAVar9 != (AchievementState *)0x0) {
      if ((uint)pAVar9->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar9[1].combo != 0) {
        if (*(char *)(pAVar9[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar5 = pAVar4->bossKills;
        pAVar9 = (AchievementState *)0x0;
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((int)pvVar5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x10) != 10) {
            pvVar5 = pAVar4->bossKills;
            pAVar9 = (AchievementState *)0x0;
            if (pvVar5 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar5 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x14) != 10) {
              pvVar5 = pAVar4->bossKills;
              pAVar9 = (AchievementState *)0x0;
              if (pvVar5 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar5 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar5 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar9 = pAVar4->acheivements;
          if (pAVar9 != (AchievementState *)0x0) {
            if ((uint)pAVar9->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = pAVar9[1].combo;
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              pAVar4 = pAVar4->acheivements;
            }
            if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
              if ((uint)pAVar4->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar4[1].combo != 0) {
                *(undefined1 *)(pAVar4[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar11 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar6 = (void *)(*(int *)((int)pvVar5 + uVar2 * 4 + 0x10) + 1);
    *(void **)((int)pvVar5 + uVar2 * 4 + 0x10) = pvVar6;
    CheckAchievement_BossKiller(__this_00,pvVar6);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar10 = &pAStack_50;
    pAVar4 = pAStack_64;
    pAVar9 = pAStack_60;
    pAVar3 = pAStack_58;
    pAVar11 = pAStack_54;
  }
  ppAVar10[-1] = pAVar11;
  ppAVar10[-2] = pAVar3;
  ppAVar10[-3] = pAVar9;
  ppAVar10[-4] = pAVar4;
  pvVar5 = __this_00->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar5 = __this_00->bossKills;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar5 + 0x10) != 100) {
          pvVar5 = __this_00->bossKills;
          if (pvVar5 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar5 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x14) != 100) {
            pvVar5 = __this_00->bossKills;
            if (pvVar5 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar5 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar5 = __this_00->acheivements;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar5 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar1 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar12 = func_0x00e899f0();
  *(int *)((int)uVar12 + 8) = (int)((ulonglong)uVar12 >> 0x20) + *(int *)((int)uVar12 + 8);
  return;
}



// void AchievementState__CheckAchievement_KillFirstEnemy (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fdd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_KillFirstEnemy(AchievementState *__this,void *method)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *method_00;
  uint uVar4;
  void *method_01;
  AchievementState *pAVar5;
  AchievementState *pAVar6;
  AchievementState *__this_00;
  void *pvVar7;
  int iVar8;
  void *pvVar9;
  AchievementState *pAVar10;
  AchievementState **ppAVar11;
  AchievementState *pAVar12;
  undefined8 uVar13;
  int iStack_94;
  int iStack_90;
  AchievementState ***pppAStack_8c;
  code *pcStack_88;
  int iStack_84;
  int iStack_80;
  AchievementState **ppAStack_7c;
  int iStack_78;
  AchievementState *pAStack_74;
  AchievementState *pAStack_70;
  AchievementState *pAStack_68;
  AchievementState *pAStack_64;
  AchievementState *pAStack_60;
  AchievementState *pAStack_5c;
  AchievementState AStack_58;
  int *piStack_18;
  int iStack_14;
  
  piVar1 = (int *)((int)register0x00000054 + -8);
  pvVar7 = __this->acheivements;
  if (pvVar7 != (void *)0x0) {
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x10) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x10) + 0xd) != '\0') {
        return;
      }
      if (__this->enemyKills != 1) {
        return;
      }
      pvVar7 = __this->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(int *)((int)pvVar7 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x10);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar2 != 0 && __this != (AchievementState *)0x0) {
          if (__this->suitCollected == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->enemyKills != 0) {
            *(undefined1 *)(__this->enemyKills + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iStack_14 = 0x153e35;
  iVar8 = *(int *)(iVar2 + 0x34);
  AStack_58.scoreInfo = (ScoreInfo *)__this;
  AStack_58.coop = (int)pvVar7;
  piStack_18 = piVar1;
  if (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar8 + 0x14) != 0) {
      if (*(char *)(*(int *)(iVar8 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar2 + 0x10) != 100) {
        return;
      }
      iVar8 = *(int *)(iVar2 + 0x34);
      if (iVar8 != 0) {
        if (*(uint *)(iVar8 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar8 + 0x14);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar3 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x14) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x14) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pAVar5 = (AchievementState *)uVar13;
  AStack_58.acheivements = (void *)0x153e9b;
  pAVar5->teamkill = pAVar5->teamkill + 1;
  AStack_58.neverGotHit = iVar2;
  AStack_58.bossKills = &piStack_18;
  CheckAchievement_TeamWork(pAVar5,(void *)((ulonglong)uVar13 >> 0x20));
  AStack_58.levelComplete = AStack_58.neverGotHit;
  pvVar7 = pAVar5->acheivements;
  AStack_58.neverGotHit = iVar8;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x3c) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (pAVar5->teamkill != 500) {
        return;
      }
      pvVar7 = pAVar5->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x3c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5->coop != 0) {
            *(undefined1 *)(pAVar5->coop + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pAVar6 = (AchievementState *)uVar13;
  AStack_58.combo = 0x153f89;
  pAVar6->rebirthTimes = pAVar6->rebirthTimes + 1;
  AStack_58.teamkill = (int)pAVar5;
  AStack_58.rebirthTimes = (int)&AStack_58.bossKills;
  CheckAchievement_Rebirth(pAVar6,(void *)((ulonglong)uVar13 >> 0x20));
  AStack_58.wasteMoney = AStack_58.teamkill;
  pvVar9 = pAVar6->acheivements;
  AStack_58.teamkill = (int)pvVar7;
  if (pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar9 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar9 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (pAVar6->rebirthTimes != 100) {
        return;
      }
      pvVar9 = pAVar6->acheivements;
      if (pvVar9 != (void *)0x0) {
        if (*(uint *)((int)pvVar9 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar9 + 0x58);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6[1].wasteMoney != 0) {
            *(undefined1 *)(pAVar6[1].wasteMoney + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pvVar7 = (void *)((ulonglong)uVar13 >> 0x20);
  pAVar5 = (AchievementState *)uVar13;
  AStack_58.fullUpgrade = 0x154073;
  if (pAVar5->combo < (int)pvVar7) {
    pAVar5->combo = (int)pvVar7;
  }
  AStack_58.suitCollected = (int)pAVar6;
  AStack_58.enemyKills = (int)&AStack_58.rebirthTimes;
  CheckAchievement_Combo(pAVar5,pvVar7);
  CheckAchievement_OverHeated(pAVar5,method_00);
  AStack_58.score = AStack_58.suitCollected;
  pvVar7 = pAVar5->acheivements;
  AStack_58.suitCollected = (int)pvVar9;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar5->combo != 10) {
        return;
      }
      pvVar7 = pAVar5->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x5c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5[1].teamkill != 0) {
            *(undefined1 *)(pAVar5[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pvVar9 = (void *)((ulonglong)uVar13 >> 0x20);
  pAVar6 = (AchievementState *)uVar13;
  AStack_58.monitor = (ScoreInfo *)0x1541cf;
  pAVar6->wasteMoney = pAVar6->wasteMoney + (int)pvVar9;
  pAStack_5c = pAVar5;
  AStack_58.klass = &AStack_58.enemyKills;
  CheckAchievement_WasteOneMillion(pAVar6,pvVar9);
  pAStack_60 = pAStack_5c;
  pAVar5 = pAVar6->acheivements;
  pAStack_5c = pvVar7;
  if (pAVar5 != (AchievementState *)0x0) {
    if ((uint)pAVar5->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar5->rebirthTimes != 0) {
      if (*(char *)(pAVar5->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar6->wasteMoney < 10000000) {
        return;
      }
      pAVar5 = pAVar6->acheivements;
      if (pAVar5 != (AchievementState *)0x0) {
        if ((uint)pAVar5->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = pAVar5->rebirthTimes;
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6->rebirthTimes != 0) {
            *(undefined1 *)(pAVar6->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uVar4 = SUB84(uVar13,4);
  __this_00 = (AchievementState *)uVar13;
  pAStack_64 = (AchievementState *)0x1542cb;
  pvVar7 = __this_00->bossKills;
  pAStack_74 = pAVar6;
  pAStack_70 = pAVar5;
  pAStack_68 = &AStack_58;
  if (pvVar7 == (void *)0x0) {
    iVar2 = func_0x00e899f0();
    iStack_78 = 0x15430b;
    iVar8 = *(int *)(iVar2 + 0x34);
    ppAStack_7c = &pAStack_68;
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) < 3) {
        _iStack_84 = uVar13;
        func_0x00e89b48();
        func_0x00e89944();
        uVar13 = _iStack_84;
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar2 + 0x30);
        iVar8 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            _iStack_84 = uVar13;
            func_0x00e89b48();
            func_0x00e89944();
            uVar13 = _iStack_84;
          }
          if (*(int *)(iVar3 + 0x10) != 1) {
            iVar3 = *(int *)(iVar2 + 0x30);
            iVar8 = 0;
            if (iVar3 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              _iStack_84 = uVar13;
              func_0x00e89b48();
              func_0x00e89944();
              uVar13 = _iStack_84;
            }
            if (*(int *)(iVar3 + 0x14) != 1) {
              iVar3 = *(int *)(iVar2 + 0x30);
              iVar8 = 0;
              if (iVar3 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar3 + 0xc) < 3) {
                _iStack_84 = uVar13;
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = _iStack_84;
              }
              if (*(int *)(iVar3 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar8 = *(int *)(iVar2 + 0x34);
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) < 3) {
              _iStack_84 = uVar13;
              func_0x00e89b48();
              func_0x00e89944();
              uVar13 = _iStack_84;
            }
            iVar3 = *(int *)(iVar8 + 0x18);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar2 = *(int *)(iVar2 + 0x34);
            }
            if (iVar3 != 0 && iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) < 3) {
                _iStack_84 = uVar13;
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = _iStack_84;
              }
              if (*(int *)(iVar2 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar2 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_84 = uVar13;
    pAVar6 = (AchievementState *)func_0x00e899f0();
    pcStack_88 = CheckAchievement_KillBoss10 + 1;
    ppAVar11 = (AchievementState **)&iStack_94;
    pAVar5 = (AchievementState *)&pppAStack_8c;
    pAVar10 = pAVar6->acheivements;
    iStack_94 = iVar2;
    iStack_90 = iVar8;
    pppAStack_8c = &ppAStack_7c;
    if (pAVar10 != (AchievementState *)0x0) {
      if ((uint)pAVar10->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar10[1].combo != 0) {
        if (*(char *)(pAVar10[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar7 = pAVar6->bossKills;
        pAVar10 = (AchievementState *)0x0;
        if (pvVar7 != (void *)0x0) {
          if (*(int *)((int)pvVar7 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar7 + 0x10) != 10) {
            pvVar7 = pAVar6->bossKills;
            pAVar10 = (AchievementState *)0x0;
            if (pvVar7 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar7 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar7 + 0x14) != 10) {
              pvVar7 = pAVar6->bossKills;
              pAVar10 = (AchievementState *)0x0;
              if (pvVar7 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar7 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar7 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar10 = pAVar6->acheivements;
          if (pAVar10 != (AchievementState *)0x0) {
            if ((uint)pAVar10->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = pAVar10[1].combo;
            if (iVar2 != 0) {
              *(undefined1 *)(iVar2 + 0xc) = 1;
              pAVar6 = pAVar6->acheivements;
            }
            if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
              if ((uint)pAVar6->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar6[1].combo != 0) {
                *(undefined1 *)(pAVar6[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar12 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar9 = (void *)(*(int *)((int)pvVar7 + uVar4 * 4 + 0x10) + 1);
    *(void **)((int)pvVar7 + uVar4 * 4 + 0x10) = pvVar9;
    CheckAchievement_BossKiller(__this_00,pvVar9);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar11 = &pAStack_60;
    pAVar6 = pAStack_74;
    pAVar10 = pAStack_70;
    pAVar5 = pAStack_68;
    pAVar12 = pAStack_64;
  }
  ppAVar11[-1] = pAVar12;
  ppAVar11[-2] = pAVar5;
  ppAVar11[-3] = pAVar10;
  ppAVar11[-4] = pAVar6;
  pvVar7 = __this_00->acheivements;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar7 = __this_00->bossKills;
      if (pvVar7 != (void *)0x0) {
        if (*(int *)((int)pvVar7 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar7 + 0x10) != 100) {
          pvVar7 = __this_00->bossKills;
          if (pvVar7 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar7 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar7 + 0x14) != 100) {
            pvVar7 = __this_00->bossKills;
            if (pvVar7 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar7 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar7 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar7 = __this_00->acheivements;
        if (pvVar7 != (void *)0x0) {
          if (*(uint *)((int)pvVar7 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)((int)pvVar7 + 0x68);
          if (iVar2 != 0) {
            *(undefined1 *)(iVar2 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar2 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar13 = func_0x00e899f0();
  *(int *)((int)uVar13 + 8) = (int)((ulonglong)uVar13 >> 0x20) + *(int *)((int)uVar13 + 8);
  return;
}



// void AchievementState__CheckAchievement_Debugger (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fe34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_Debugger(AchievementState *__this,void *method)

{
  int iVar1;
  void *method_00;
  uint uVar2;
  void *method_01;
  AchievementState *pAVar3;
  AchievementState *pAVar4;
  AchievementState *__this_00;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  AchievementState *pAVar9;
  AchievementState **ppAVar10;
  AchievementState *pAVar11;
  undefined8 uVar12;
  int iStack_84;
  int iStack_80;
  AchievementState ***pppAStack_7c;
  code *pcStack_78;
  int iStack_74;
  int iStack_70;
  AchievementState **ppAStack_6c;
  int iStack_68;
  AchievementState *pAStack_64;
  AchievementState *pAStack_60;
  AchievementState *pAStack_58;
  AchievementState *pAStack_54;
  AchievementState *pAStack_50;
  AchievementState *pAStack_4c;
  int ***pppiStack_48;
  ScoreInfo *pSStack_44;
  AchievementState *pAStack_40;
  AchievementState *pAStack_3c;
  int ***pppiStack_38;
  int iStack_34;
  AchievementState *pAStack_30;
  AchievementState *pAStack_2c;
  int **ppiStack_28;
  int iStack_24;
  AchievementState *pAStack_20;
  AchievementState *pAStack_1c;
  int *piStack_18;
  void *pvStack_14;
  
  pvVar5 = __this->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x14) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (__this->enemyKills != 100) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x14);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->fullUpgrade != 0) {
            *(undefined1 *)(__this->fullUpgrade + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar3 = (AchievementState *)uVar12;
  pvStack_14 = (void *)0x153e9b;
  pAVar3->teamkill = pAVar3->teamkill + 1;
  pAStack_1c = __this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_TeamWork(pAVar3,(void *)((ulonglong)uVar12 >> 0x20));
  pAStack_20 = pAStack_1c;
  pvVar6 = pAVar3->acheivements;
  pAStack_1c = pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x3c) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->teamkill != 500) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x3c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3->coop != 0) {
            *(undefined1 *)(pAVar3->coop + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar4 = (AchievementState *)uVar12;
  iStack_24 = 0x153f89;
  pAVar4->rebirthTimes = pAVar4->rebirthTimes + 1;
  pAStack_2c = pAVar3;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Rebirth(pAVar4,(void *)((ulonglong)uVar12 >> 0x20));
  pAStack_30 = pAStack_2c;
  pvVar5 = pAVar4->acheivements;
  pAStack_2c = pvVar6;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (pAVar4->rebirthTimes != 100) {
        return;
      }
      pvVar5 = pAVar4->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x58);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4[1].wasteMoney != 0) {
            *(undefined1 *)(pAVar4[1].wasteMoney + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar6 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar3 = (AchievementState *)uVar12;
  iStack_34 = 0x154073;
  if (pAVar3->combo < (int)pvVar6) {
    pAVar3->combo = (int)pvVar6;
  }
  pAStack_3c = pAVar4;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_Combo(pAVar3,pvVar6);
  CheckAchievement_OverHeated(pAVar3,method_00);
  pAStack_40 = pAStack_3c;
  pvVar6 = pAVar3->acheivements;
  pAStack_3c = pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->combo != 10) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3[1].teamkill != 0) {
            *(undefined1 *)(pAVar3[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar4 = (AchievementState *)uVar12;
  pSStack_44 = (ScoreInfo *)0x1541cf;
  pAVar4->wasteMoney = pAVar4->wasteMoney + (int)pvVar5;
  pAStack_4c = pAVar3;
  pppiStack_48 = (int ***)&pppiStack_38;
  CheckAchievement_WasteOneMillion(pAVar4,pvVar5);
  pAStack_50 = pAStack_4c;
  pAVar3 = pAVar4->acheivements;
  pAStack_4c = pvVar6;
  if (pAVar3 != (AchievementState *)0x0) {
    if ((uint)pAVar3->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar3->rebirthTimes != 0) {
      if (*(char *)(pAVar3->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar4->wasteMoney < 10000000) {
        return;
      }
      pAVar3 = pAVar4->acheivements;
      if (pAVar3 != (AchievementState *)0x0) {
        if ((uint)pAVar3->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = pAVar3->rebirthTimes;
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4->rebirthTimes != 0) {
            *(undefined1 *)(pAVar4->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar2 = SUB84(uVar12,4);
  __this_00 = (AchievementState *)uVar12;
  pAStack_54 = (AchievementState *)0x1542cb;
  pvVar5 = __this_00->bossKills;
  pAStack_64 = pAVar4;
  pAStack_60 = pAVar3;
  pAStack_58 = (AchievementState *)&pppiStack_48;
  if (pvVar5 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    iStack_68 = 0x15430b;
    iVar7 = *(int *)(iVar1 + 0x34);
    ppAStack_6c = &pAStack_58;
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 3) {
        _iStack_74 = uVar12;
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = _iStack_74;
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar8 = *(int *)(iVar1 + 0x30);
        iVar7 = 0;
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 0xc) == 0) {
            _iStack_74 = uVar12;
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = _iStack_74;
          }
          if (*(int *)(iVar8 + 0x10) != 1) {
            iVar8 = *(int *)(iVar1 + 0x30);
            iVar7 = 0;
            if (iVar8 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar8 + 0xc) < 2) {
              _iStack_74 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_74;
            }
            if (*(int *)(iVar8 + 0x14) != 1) {
              iVar8 = *(int *)(iVar1 + 0x30);
              iVar7 = 0;
              if (iVar8 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar8 + 0xc) < 3) {
                _iStack_74 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_74;
              }
              if (*(int *)(iVar8 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar7 = *(int *)(iVar1 + 0x34);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 3) {
              _iStack_74 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_74;
            }
            iVar8 = *(int *)(iVar7 + 0x18);
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar8 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                _iStack_74 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_74;
              }
              if (*(int *)(iVar1 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_74 = uVar12;
    pAVar4 = (AchievementState *)func_0x00e899f0();
    pcStack_78 = CheckAchievement_KillBoss10 + 1;
    ppAVar10 = (AchievementState **)&iStack_84;
    pAVar3 = (AchievementState *)&pppAStack_7c;
    pAVar9 = pAVar4->acheivements;
    iStack_84 = iVar1;
    iStack_80 = iVar7;
    pppAStack_7c = &ppAStack_6c;
    if (pAVar9 != (AchievementState *)0x0) {
      if ((uint)pAVar9->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar9[1].combo != 0) {
        if (*(char *)(pAVar9[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar5 = pAVar4->bossKills;
        pAVar9 = (AchievementState *)0x0;
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((int)pvVar5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x10) != 10) {
            pvVar5 = pAVar4->bossKills;
            pAVar9 = (AchievementState *)0x0;
            if (pvVar5 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar5 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x14) != 10) {
              pvVar5 = pAVar4->bossKills;
              pAVar9 = (AchievementState *)0x0;
              if (pvVar5 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar5 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar5 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar9 = pAVar4->acheivements;
          if (pAVar9 != (AchievementState *)0x0) {
            if ((uint)pAVar9->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = pAVar9[1].combo;
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              pAVar4 = pAVar4->acheivements;
            }
            if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
              if ((uint)pAVar4->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar4[1].combo != 0) {
                *(undefined1 *)(pAVar4[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar11 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar6 = (void *)(*(int *)((int)pvVar5 + uVar2 * 4 + 0x10) + 1);
    *(void **)((int)pvVar5 + uVar2 * 4 + 0x10) = pvVar6;
    CheckAchievement_BossKiller(__this_00,pvVar6);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar10 = &pAStack_50;
    pAVar4 = pAStack_64;
    pAVar9 = pAStack_60;
    pAVar3 = pAStack_58;
    pAVar11 = pAStack_54;
  }
  ppAVar10[-1] = pAVar11;
  ppAVar10[-2] = pAVar3;
  ppAVar10[-3] = pAVar9;
  ppAVar10[-4] = pAVar4;
  pvVar5 = __this_00->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar5 = __this_00->bossKills;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar5 + 0x10) != 100) {
          pvVar5 = __this_00->bossKills;
          if (pvVar5 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar5 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x14) != 100) {
            pvVar5 = __this_00->bossKills;
            if (pvVar5 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar5 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar5 = __this_00->acheivements;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar5 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar1 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar12 = func_0x00e899f0();
  *(int *)((int)uVar12 + 8) = (int)((ulonglong)uVar12 >> 0x20) + *(int *)((int)uVar12 + 8);
  return;
}



// void AchievementState__TeamKillEnemy (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fe9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::TeamKillEnemy(AchievementState *__this,void *method)

{
  int iVar1;
  void *method_00;
  uint uVar2;
  void *method_01;
  AchievementState *pAVar3;
  AchievementState *pAVar4;
  AchievementState *__this_00;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  AchievementState *pAVar9;
  AchievementState **ppAVar10;
  AchievementState *pAVar11;
  undefined8 uVar12;
  int iStack_74;
  int iStack_70;
  AchievementState ***pppAStack_6c;
  code *pcStack_68;
  int iStack_64;
  int iStack_60;
  AchievementState **ppAStack_5c;
  int iStack_58;
  AchievementState *pAStack_54;
  AchievementState *pAStack_50;
  AchievementState *pAStack_48;
  AchievementState *pAStack_44;
  AchievementState *pAStack_40;
  AchievementState *pAStack_3c;
  int ***pppiStack_38;
  ScoreInfo *pSStack_34;
  AchievementState *pAStack_30;
  AchievementState *pAStack_2c;
  int **ppiStack_28;
  int iStack_24;
  AchievementState *pAStack_20;
  AchievementState *pAStack_1c;
  int *piStack_18;
  int iStack_14;
  int iStack_10;
  
  __this->teamkill = __this->teamkill + 1;
  CheckAchievement_TeamWork(__this,method);
  pvVar5 = __this->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x3c) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (__this->teamkill != 500) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x3c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->coop != 0) {
            *(undefined1 *)(__this->coop + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar3 = (AchievementState *)uVar12;
  iStack_14 = 0x153f89;
  pAVar3->rebirthTimes = pAVar3->rebirthTimes + 1;
  pAStack_1c = __this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_Rebirth(pAVar3,(void *)((ulonglong)uVar12 >> 0x20));
  pAStack_20 = pAStack_1c;
  pvVar6 = pAVar3->acheivements;
  pAStack_1c = pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->rebirthTimes != 100) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x58);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3[1].wasteMoney != 0) {
            *(undefined1 *)(pAVar3[1].wasteMoney + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar4 = (AchievementState *)uVar12;
  iStack_24 = 0x154073;
  if (pAVar4->combo < (int)pvVar5) {
    pAVar4->combo = (int)pvVar5;
  }
  pAStack_2c = pAVar3;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Combo(pAVar4,pvVar5);
  CheckAchievement_OverHeated(pAVar4,method_00);
  pAStack_30 = pAStack_2c;
  pvVar5 = pAVar4->acheivements;
  pAStack_2c = pvVar6;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar4->combo != 10) {
        return;
      }
      pvVar5 = pAVar4->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4[1].teamkill != 0) {
            *(undefined1 *)(pAVar4[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar6 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar3 = (AchievementState *)uVar12;
  pSStack_34 = (ScoreInfo *)0x1541cf;
  pAVar3->wasteMoney = pAVar3->wasteMoney + (int)pvVar6;
  pAStack_3c = pAVar4;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_WasteOneMillion(pAVar3,pvVar6);
  pAStack_40 = pAStack_3c;
  pAVar4 = pAVar3->acheivements;
  pAStack_3c = pvVar5;
  if (pAVar4 != (AchievementState *)0x0) {
    if ((uint)pAVar4->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar4->rebirthTimes != 0) {
      if (*(char *)(pAVar4->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar3->wasteMoney < 10000000) {
        return;
      }
      pAVar4 = pAVar3->acheivements;
      if (pAVar4 != (AchievementState *)0x0) {
        if ((uint)pAVar4->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = pAVar4->rebirthTimes;
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3->rebirthTimes != 0) {
            *(undefined1 *)(pAVar3->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar2 = SUB84(uVar12,4);
  __this_00 = (AchievementState *)uVar12;
  pAStack_44 = (AchievementState *)0x1542cb;
  pvVar5 = __this_00->bossKills;
  pAStack_54 = pAVar3;
  pAStack_50 = pAVar4;
  pAStack_48 = (AchievementState *)&pppiStack_38;
  if (pvVar5 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    iStack_58 = 0x15430b;
    iVar7 = *(int *)(iVar1 + 0x34);
    ppAStack_5c = &pAStack_48;
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 3) {
        _iStack_64 = uVar12;
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = _iStack_64;
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar8 = *(int *)(iVar1 + 0x30);
        iVar7 = 0;
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 0xc) == 0) {
            _iStack_64 = uVar12;
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = _iStack_64;
          }
          if (*(int *)(iVar8 + 0x10) != 1) {
            iVar8 = *(int *)(iVar1 + 0x30);
            iVar7 = 0;
            if (iVar8 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar8 + 0xc) < 2) {
              _iStack_64 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_64;
            }
            if (*(int *)(iVar8 + 0x14) != 1) {
              iVar8 = *(int *)(iVar1 + 0x30);
              iVar7 = 0;
              if (iVar8 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar8 + 0xc) < 3) {
                _iStack_64 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_64;
              }
              if (*(int *)(iVar8 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar7 = *(int *)(iVar1 + 0x34);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 3) {
              _iStack_64 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_64;
            }
            iVar8 = *(int *)(iVar7 + 0x18);
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar8 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                _iStack_64 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_64;
              }
              if (*(int *)(iVar1 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_64 = uVar12;
    pAVar4 = (AchievementState *)func_0x00e899f0();
    pcStack_68 = CheckAchievement_KillBoss10 + 1;
    ppAVar10 = (AchievementState **)&iStack_74;
    pAVar3 = (AchievementState *)&pppAStack_6c;
    pAVar9 = pAVar4->acheivements;
    iStack_74 = iVar1;
    iStack_70 = iVar7;
    pppAStack_6c = &ppAStack_5c;
    if (pAVar9 != (AchievementState *)0x0) {
      if ((uint)pAVar9->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar9[1].combo != 0) {
        if (*(char *)(pAVar9[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar5 = pAVar4->bossKills;
        pAVar9 = (AchievementState *)0x0;
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((int)pvVar5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x10) != 10) {
            pvVar5 = pAVar4->bossKills;
            pAVar9 = (AchievementState *)0x0;
            if (pvVar5 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar5 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x14) != 10) {
              pvVar5 = pAVar4->bossKills;
              pAVar9 = (AchievementState *)0x0;
              if (pvVar5 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar5 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar5 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar9 = pAVar4->acheivements;
          if (pAVar9 != (AchievementState *)0x0) {
            if ((uint)pAVar9->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = pAVar9[1].combo;
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              pAVar4 = pAVar4->acheivements;
            }
            if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
              if ((uint)pAVar4->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar4[1].combo != 0) {
                *(undefined1 *)(pAVar4[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar11 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar6 = (void *)(*(int *)((int)pvVar5 + uVar2 * 4 + 0x10) + 1);
    *(void **)((int)pvVar5 + uVar2 * 4 + 0x10) = pvVar6;
    CheckAchievement_BossKiller(__this_00,pvVar6);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar10 = &pAStack_40;
    pAVar4 = pAStack_54;
    pAVar9 = pAStack_50;
    pAVar3 = pAStack_48;
    pAVar11 = pAStack_44;
  }
  ppAVar10[-1] = pAVar11;
  ppAVar10[-2] = pAVar3;
  ppAVar10[-3] = pAVar9;
  ppAVar10[-4] = pAVar4;
  pvVar5 = __this_00->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar5 = __this_00->bossKills;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar5 + 0x10) != 100) {
          pvVar5 = __this_00->bossKills;
          if (pvVar5 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar5 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x14) != 100) {
            pvVar5 = __this_00->bossKills;
            if (pvVar5 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar5 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar5 = __this_00->acheivements;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar5 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar1 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar12 = func_0x00e899f0();
  *(int *)((int)uVar12 + 8) = (int)((ulonglong)uVar12 >> 0x20) + *(int *)((int)uVar12 + 8);
  return;
}



// void AchievementState__CheckAchievement_TeamWork (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14feb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_TeamWork(AchievementState *__this,void *method)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *method_00;
  uint uVar4;
  void *method_01;
  AchievementState *pAVar5;
  AchievementState *pAVar6;
  AchievementState *__this_00;
  void *pvVar7;
  int iVar8;
  void *pvVar9;
  AchievementState *pAVar10;
  AchievementState **ppAVar11;
  AchievementState *pAVar12;
  undefined8 uVar13;
  int iStack_84;
  int iStack_80;
  AchievementState ***pppAStack_7c;
  code *pcStack_78;
  int iStack_74;
  int iStack_70;
  AchievementState **ppAStack_6c;
  int iStack_68;
  AchievementState *pAStack_64;
  AchievementState *pAStack_60;
  AchievementState *pAStack_58;
  AchievementState *pAStack_54;
  AchievementState *pAStack_50;
  AchievementState *pAStack_4c;
  int ***pppiStack_48;
  ScoreInfo *pSStack_44;
  AchievementState *pAStack_40;
  AchievementState *pAStack_3c;
  int ***pppiStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  int iStack_24;
  AchievementState *pAStack_20;
  void *pvStack_1c;
  int *piStack_18;
  void *pvStack_14;
  
  piVar1 = (int *)((int)register0x00000054 + -8);
  pvVar7 = __this->acheivements;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x38) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x38) + 0xd) != '\0') {
        return;
      }
      if (__this->teamkill != 0x32) {
        return;
      }
      pvVar7 = __this->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 0xb) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x38);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar2 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0xb) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->scoreInfo != (ScoreInfo *)0x0) {
            *(undefined1 *)((int)&__this->scoreInfo->vskillsID + 1) = 1;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  pvStack_14 = (void *)0x153f1f;
  iVar8 = *(int *)(iVar2 + 0x34);
  pAStack_20 = __this;
  pvStack_1c = pvVar7;
  piStack_18 = piVar1;
  if (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar8 + 0x3c) != 0) {
      if (*(char *)(*(int *)(iVar8 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar2 + 0x1c) != 500) {
        return;
      }
      iVar8 = *(int *)(iVar2 + 0x34);
      if (iVar8 != 0) {
        if (*(uint *)(iVar8 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar8 + 0x3c);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar3 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x3c) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x3c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pAVar5 = (AchievementState *)uVar13;
  iStack_24 = 0x153f89;
  pAVar5->rebirthTimes = pAVar5->rebirthTimes + 1;
  iStack_2c = iVar2;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Rebirth(pAVar5,(void *)((ulonglong)uVar13 >> 0x20));
  iStack_30 = iStack_2c;
  pvVar7 = pAVar5->acheivements;
  iStack_2c = iVar8;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (pAVar5->rebirthTimes != 100) {
        return;
      }
      pvVar7 = pAVar5->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x58);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5[1].wasteMoney != 0) {
            *(undefined1 *)(pAVar5[1].wasteMoney + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pvVar9 = (void *)((ulonglong)uVar13 >> 0x20);
  pAVar6 = (AchievementState *)uVar13;
  iStack_34 = 0x154073;
  if (pAVar6->combo < (int)pvVar9) {
    pAVar6->combo = (int)pvVar9;
  }
  pAStack_3c = pAVar5;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_Combo(pAVar6,pvVar9);
  CheckAchievement_OverHeated(pAVar6,method_00);
  pAStack_40 = pAStack_3c;
  pvVar9 = pAVar6->acheivements;
  pAStack_3c = pvVar7;
  if (pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar9 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar9 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar6->combo != 10) {
        return;
      }
      pvVar9 = pAVar6->acheivements;
      if (pvVar9 != (void *)0x0) {
        if (*(uint *)((int)pvVar9 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar9 + 0x5c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6[1].teamkill != 0) {
            *(undefined1 *)(pAVar6[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pvVar7 = (void *)((ulonglong)uVar13 >> 0x20);
  pAVar5 = (AchievementState *)uVar13;
  pSStack_44 = (ScoreInfo *)0x1541cf;
  pAVar5->wasteMoney = pAVar5->wasteMoney + (int)pvVar7;
  pAStack_4c = pAVar6;
  pppiStack_48 = (int ***)&pppiStack_38;
  CheckAchievement_WasteOneMillion(pAVar5,pvVar7);
  pAStack_50 = pAStack_4c;
  pAVar6 = pAVar5->acheivements;
  pAStack_4c = pvVar9;
  if (pAVar6 != (AchievementState *)0x0) {
    if ((uint)pAVar6->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar6->rebirthTimes != 0) {
      if (*(char *)(pAVar6->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar5->wasteMoney < 10000000) {
        return;
      }
      pAVar6 = pAVar5->acheivements;
      if (pAVar6 != (AchievementState *)0x0) {
        if ((uint)pAVar6->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = pAVar6->rebirthTimes;
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5->rebirthTimes != 0) {
            *(undefined1 *)(pAVar5->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uVar4 = SUB84(uVar13,4);
  __this_00 = (AchievementState *)uVar13;
  pAStack_54 = (AchievementState *)0x1542cb;
  pvVar7 = __this_00->bossKills;
  pAStack_64 = pAVar5;
  pAStack_60 = pAVar6;
  pAStack_58 = (AchievementState *)&pppiStack_48;
  if (pvVar7 == (void *)0x0) {
    iVar2 = func_0x00e899f0();
    iStack_68 = 0x15430b;
    iVar8 = *(int *)(iVar2 + 0x34);
    ppAStack_6c = &pAStack_58;
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) < 3) {
        _iStack_74 = uVar13;
        func_0x00e89b48();
        func_0x00e89944();
        uVar13 = _iStack_74;
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar2 + 0x30);
        iVar8 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            _iStack_74 = uVar13;
            func_0x00e89b48();
            func_0x00e89944();
            uVar13 = _iStack_74;
          }
          if (*(int *)(iVar3 + 0x10) != 1) {
            iVar3 = *(int *)(iVar2 + 0x30);
            iVar8 = 0;
            if (iVar3 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              _iStack_74 = uVar13;
              func_0x00e89b48();
              func_0x00e89944();
              uVar13 = _iStack_74;
            }
            if (*(int *)(iVar3 + 0x14) != 1) {
              iVar3 = *(int *)(iVar2 + 0x30);
              iVar8 = 0;
              if (iVar3 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar3 + 0xc) < 3) {
                _iStack_74 = uVar13;
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = _iStack_74;
              }
              if (*(int *)(iVar3 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar8 = *(int *)(iVar2 + 0x34);
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) < 3) {
              _iStack_74 = uVar13;
              func_0x00e89b48();
              func_0x00e89944();
              uVar13 = _iStack_74;
            }
            iVar3 = *(int *)(iVar8 + 0x18);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar2 = *(int *)(iVar2 + 0x34);
            }
            if (iVar3 != 0 && iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) < 3) {
                _iStack_74 = uVar13;
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = _iStack_74;
              }
              if (*(int *)(iVar2 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar2 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_74 = uVar13;
    pAVar6 = (AchievementState *)func_0x00e899f0();
    pcStack_78 = CheckAchievement_KillBoss10 + 1;
    ppAVar11 = (AchievementState **)&iStack_84;
    pAVar5 = (AchievementState *)&pppAStack_7c;
    pAVar10 = pAVar6->acheivements;
    iStack_84 = iVar2;
    iStack_80 = iVar8;
    pppAStack_7c = &ppAStack_6c;
    if (pAVar10 != (AchievementState *)0x0) {
      if ((uint)pAVar10->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar10[1].combo != 0) {
        if (*(char *)(pAVar10[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar7 = pAVar6->bossKills;
        pAVar10 = (AchievementState *)0x0;
        if (pvVar7 != (void *)0x0) {
          if (*(int *)((int)pvVar7 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar7 + 0x10) != 10) {
            pvVar7 = pAVar6->bossKills;
            pAVar10 = (AchievementState *)0x0;
            if (pvVar7 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar7 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar7 + 0x14) != 10) {
              pvVar7 = pAVar6->bossKills;
              pAVar10 = (AchievementState *)0x0;
              if (pvVar7 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar7 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar7 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar10 = pAVar6->acheivements;
          if (pAVar10 != (AchievementState *)0x0) {
            if ((uint)pAVar10->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = pAVar10[1].combo;
            if (iVar2 != 0) {
              *(undefined1 *)(iVar2 + 0xc) = 1;
              pAVar6 = pAVar6->acheivements;
            }
            if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
              if ((uint)pAVar6->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar6[1].combo != 0) {
                *(undefined1 *)(pAVar6[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar12 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar9 = (void *)(*(int *)((int)pvVar7 + uVar4 * 4 + 0x10) + 1);
    *(void **)((int)pvVar7 + uVar4 * 4 + 0x10) = pvVar9;
    CheckAchievement_BossKiller(__this_00,pvVar9);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar11 = &pAStack_50;
    pAVar6 = pAStack_64;
    pAVar10 = pAStack_60;
    pAVar5 = pAStack_58;
    pAVar12 = pAStack_54;
  }
  ppAVar11[-1] = pAVar12;
  ppAVar11[-2] = pAVar5;
  ppAVar11[-3] = pAVar10;
  ppAVar11[-4] = pAVar6;
  pvVar7 = __this_00->acheivements;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar7 = __this_00->bossKills;
      if (pvVar7 != (void *)0x0) {
        if (*(int *)((int)pvVar7 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar7 + 0x10) != 100) {
          pvVar7 = __this_00->bossKills;
          if (pvVar7 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar7 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar7 + 0x14) != 100) {
            pvVar7 = __this_00->bossKills;
            if (pvVar7 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar7 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar7 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar7 = __this_00->acheivements;
        if (pvVar7 != (void *)0x0) {
          if (*(uint *)((int)pvVar7 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)((int)pvVar7 + 0x68);
          if (iVar2 != 0) {
            *(undefined1 *)(iVar2 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar2 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar13 = func_0x00e899f0();
  *(int *)((int)uVar13 + 8) = (int)((ulonglong)uVar13 >> 0x20) + *(int *)((int)uVar13 + 8);
  return;
}



// void AchievementState__CheckAchievement_SealTeamVI (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14ff20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_SealTeamVI(AchievementState *__this,void *method)

{
  int iVar1;
  void *method_00;
  uint uVar2;
  void *method_01;
  AchievementState *pAVar3;
  AchievementState *pAVar4;
  AchievementState *__this_00;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  AchievementState *pAVar9;
  AchievementState **ppAVar10;
  AchievementState *pAVar11;
  undefined8 uVar12;
  int iStack_74;
  int iStack_70;
  AchievementState ***pppAStack_6c;
  code *pcStack_68;
  int iStack_64;
  int iStack_60;
  AchievementState **ppAStack_5c;
  int iStack_58;
  AchievementState *pAStack_54;
  AchievementState *pAStack_50;
  AchievementState *pAStack_48;
  AchievementState *pAStack_44;
  AchievementState *pAStack_40;
  AchievementState *pAStack_3c;
  int ***pppiStack_38;
  ScoreInfo *pSStack_34;
  AchievementState *pAStack_30;
  AchievementState *pAStack_2c;
  int **ppiStack_28;
  int iStack_24;
  AchievementState *pAStack_20;
  AchievementState *pAStack_1c;
  int *piStack_18;
  int iStack_14;
  
  pvVar5 = __this->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x3c) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (__this->teamkill != 500) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x3c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->coop != 0) {
            *(undefined1 *)(__this->coop + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar3 = (AchievementState *)uVar12;
  iStack_14 = 0x153f89;
  pAVar3->rebirthTimes = pAVar3->rebirthTimes + 1;
  pAStack_1c = __this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_Rebirth(pAVar3,(void *)((ulonglong)uVar12 >> 0x20));
  pAStack_20 = pAStack_1c;
  pvVar6 = pAVar3->acheivements;
  pAStack_1c = pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->rebirthTimes != 100) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x58);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3[1].wasteMoney != 0) {
            *(undefined1 *)(pAVar3[1].wasteMoney + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar4 = (AchievementState *)uVar12;
  iStack_24 = 0x154073;
  if (pAVar4->combo < (int)pvVar5) {
    pAVar4->combo = (int)pvVar5;
  }
  pAStack_2c = pAVar3;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Combo(pAVar4,pvVar5);
  CheckAchievement_OverHeated(pAVar4,method_00);
  pAStack_30 = pAStack_2c;
  pvVar5 = pAVar4->acheivements;
  pAStack_2c = pvVar6;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar4->combo != 10) {
        return;
      }
      pvVar5 = pAVar4->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4[1].teamkill != 0) {
            *(undefined1 *)(pAVar4[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar6 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar3 = (AchievementState *)uVar12;
  pSStack_34 = (ScoreInfo *)0x1541cf;
  pAVar3->wasteMoney = pAVar3->wasteMoney + (int)pvVar6;
  pAStack_3c = pAVar4;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_WasteOneMillion(pAVar3,pvVar6);
  pAStack_40 = pAStack_3c;
  pAVar4 = pAVar3->acheivements;
  pAStack_3c = pvVar5;
  if (pAVar4 != (AchievementState *)0x0) {
    if ((uint)pAVar4->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar4->rebirthTimes != 0) {
      if (*(char *)(pAVar4->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar3->wasteMoney < 10000000) {
        return;
      }
      pAVar4 = pAVar3->acheivements;
      if (pAVar4 != (AchievementState *)0x0) {
        if ((uint)pAVar4->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = pAVar4->rebirthTimes;
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3->rebirthTimes != 0) {
            *(undefined1 *)(pAVar3->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar2 = SUB84(uVar12,4);
  __this_00 = (AchievementState *)uVar12;
  pAStack_44 = (AchievementState *)0x1542cb;
  pvVar5 = __this_00->bossKills;
  pAStack_54 = pAVar3;
  pAStack_50 = pAVar4;
  pAStack_48 = (AchievementState *)&pppiStack_38;
  if (pvVar5 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    iStack_58 = 0x15430b;
    iVar7 = *(int *)(iVar1 + 0x34);
    ppAStack_5c = &pAStack_48;
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 3) {
        _iStack_64 = uVar12;
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = _iStack_64;
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar8 = *(int *)(iVar1 + 0x30);
        iVar7 = 0;
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 0xc) == 0) {
            _iStack_64 = uVar12;
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = _iStack_64;
          }
          if (*(int *)(iVar8 + 0x10) != 1) {
            iVar8 = *(int *)(iVar1 + 0x30);
            iVar7 = 0;
            if (iVar8 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar8 + 0xc) < 2) {
              _iStack_64 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_64;
            }
            if (*(int *)(iVar8 + 0x14) != 1) {
              iVar8 = *(int *)(iVar1 + 0x30);
              iVar7 = 0;
              if (iVar8 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar8 + 0xc) < 3) {
                _iStack_64 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_64;
              }
              if (*(int *)(iVar8 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar7 = *(int *)(iVar1 + 0x34);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 3) {
              _iStack_64 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_64;
            }
            iVar8 = *(int *)(iVar7 + 0x18);
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar8 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                _iStack_64 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_64;
              }
              if (*(int *)(iVar1 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_64 = uVar12;
    pAVar4 = (AchievementState *)func_0x00e899f0();
    pcStack_68 = CheckAchievement_KillBoss10 + 1;
    ppAVar10 = (AchievementState **)&iStack_74;
    pAVar3 = (AchievementState *)&pppAStack_6c;
    pAVar9 = pAVar4->acheivements;
    iStack_74 = iVar1;
    iStack_70 = iVar7;
    pppAStack_6c = &ppAStack_5c;
    if (pAVar9 != (AchievementState *)0x0) {
      if ((uint)pAVar9->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar9[1].combo != 0) {
        if (*(char *)(pAVar9[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar5 = pAVar4->bossKills;
        pAVar9 = (AchievementState *)0x0;
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((int)pvVar5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x10) != 10) {
            pvVar5 = pAVar4->bossKills;
            pAVar9 = (AchievementState *)0x0;
            if (pvVar5 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar5 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x14) != 10) {
              pvVar5 = pAVar4->bossKills;
              pAVar9 = (AchievementState *)0x0;
              if (pvVar5 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar5 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar5 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar9 = pAVar4->acheivements;
          if (pAVar9 != (AchievementState *)0x0) {
            if ((uint)pAVar9->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = pAVar9[1].combo;
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              pAVar4 = pAVar4->acheivements;
            }
            if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
              if ((uint)pAVar4->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar4[1].combo != 0) {
                *(undefined1 *)(pAVar4[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar11 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar6 = (void *)(*(int *)((int)pvVar5 + uVar2 * 4 + 0x10) + 1);
    *(void **)((int)pvVar5 + uVar2 * 4 + 0x10) = pvVar6;
    CheckAchievement_BossKiller(__this_00,pvVar6);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar10 = &pAStack_40;
    pAVar4 = pAStack_54;
    pAVar9 = pAStack_50;
    pAVar3 = pAStack_48;
    pAVar11 = pAStack_44;
  }
  ppAVar10[-1] = pAVar11;
  ppAVar10[-2] = pAVar3;
  ppAVar10[-3] = pAVar9;
  ppAVar10[-4] = pAVar4;
  pvVar5 = __this_00->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar5 = __this_00->bossKills;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar5 + 0x10) != 100) {
          pvVar5 = __this_00->bossKills;
          if (pvVar5 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar5 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x14) != 100) {
            pvVar5 = __this_00->bossKills;
            if (pvVar5 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar5 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar5 = __this_00->acheivements;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar5 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar1 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar12 = func_0x00e899f0();
  *(int *)((int)uVar12 + 8) = (int)((ulonglong)uVar12 >> 0x20) + *(int *)((int)uVar12 + 8);
  return;
}



// void AchievementState__Rebirth (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14ff88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::Rebirth(AchievementState *__this,void *method)

{
  int iVar1;
  void *method_00;
  uint uVar2;
  void *method_01;
  AchievementState *pAVar3;
  AchievementState *pAVar4;
  AchievementState *__this_00;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  AchievementState *pAVar9;
  AchievementState **ppAVar10;
  AchievementState *pAVar11;
  undefined8 uVar12;
  int iStack_64;
  int iStack_60;
  AchievementState ***pppAStack_5c;
  code *pcStack_58;
  int iStack_54;
  int iStack_50;
  AchievementState **ppAStack_4c;
  int iStack_48;
  AchievementState *pAStack_44;
  AchievementState *pAStack_40;
  AchievementState *pAStack_38;
  AchievementState *pAStack_34;
  AchievementState *pAStack_30;
  AchievementState *pAStack_2c;
  int **ppiStack_28;
  ScoreInfo *pSStack_24;
  AchievementState *pAStack_20;
  AchievementState *pAStack_1c;
  int *piStack_18;
  int iStack_14;
  int iStack_10;
  
  __this->rebirthTimes = __this->rebirthTimes + 1;
  CheckAchievement_Rebirth(__this,method);
  pvVar5 = __this->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (__this->rebirthTimes != 100) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x58);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this[1].wasteMoney != 0) {
            *(undefined1 *)(__this[1].wasteMoney + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar6 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar3 = (AchievementState *)uVar12;
  iStack_14 = 0x154073;
  if (pAVar3->combo < (int)pvVar6) {
    pAVar3->combo = (int)pvVar6;
  }
  pAStack_1c = __this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_Combo(pAVar3,pvVar6);
  CheckAchievement_OverHeated(pAVar3,method_00);
  pAStack_20 = pAStack_1c;
  pvVar6 = pAVar3->acheivements;
  pAStack_1c = pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->combo != 10) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3[1].teamkill != 0) {
            *(undefined1 *)(pAVar3[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar4 = (AchievementState *)uVar12;
  pSStack_24 = (ScoreInfo *)0x1541cf;
  pAVar4->wasteMoney = pAVar4->wasteMoney + (int)pvVar5;
  pAStack_2c = pAVar3;
  ppiStack_28 = &piStack_18;
  CheckAchievement_WasteOneMillion(pAVar4,pvVar5);
  pAStack_30 = pAStack_2c;
  pAVar3 = pAVar4->acheivements;
  pAStack_2c = pvVar6;
  if (pAVar3 != (AchievementState *)0x0) {
    if ((uint)pAVar3->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar3->rebirthTimes != 0) {
      if (*(char *)(pAVar3->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar4->wasteMoney < 10000000) {
        return;
      }
      pAVar3 = pAVar4->acheivements;
      if (pAVar3 != (AchievementState *)0x0) {
        if ((uint)pAVar3->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = pAVar3->rebirthTimes;
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4->rebirthTimes != 0) {
            *(undefined1 *)(pAVar4->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar2 = SUB84(uVar12,4);
  __this_00 = (AchievementState *)uVar12;
  pAStack_34 = (AchievementState *)0x1542cb;
  pvVar5 = __this_00->bossKills;
  pAStack_44 = pAVar4;
  pAStack_40 = pAVar3;
  pAStack_38 = (AchievementState *)&ppiStack_28;
  if (pvVar5 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    iStack_48 = 0x15430b;
    iVar7 = *(int *)(iVar1 + 0x34);
    ppAStack_4c = &pAStack_38;
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 3) {
        _iStack_54 = uVar12;
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = _iStack_54;
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar8 = *(int *)(iVar1 + 0x30);
        iVar7 = 0;
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 0xc) == 0) {
            _iStack_54 = uVar12;
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = _iStack_54;
          }
          if (*(int *)(iVar8 + 0x10) != 1) {
            iVar8 = *(int *)(iVar1 + 0x30);
            iVar7 = 0;
            if (iVar8 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar8 + 0xc) < 2) {
              _iStack_54 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_54;
            }
            if (*(int *)(iVar8 + 0x14) != 1) {
              iVar8 = *(int *)(iVar1 + 0x30);
              iVar7 = 0;
              if (iVar8 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar8 + 0xc) < 3) {
                _iStack_54 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_54;
              }
              if (*(int *)(iVar8 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar7 = *(int *)(iVar1 + 0x34);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 3) {
              _iStack_54 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_54;
            }
            iVar8 = *(int *)(iVar7 + 0x18);
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar8 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                _iStack_54 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_54;
              }
              if (*(int *)(iVar1 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_54 = uVar12;
    pAVar4 = (AchievementState *)func_0x00e899f0();
    pcStack_58 = CheckAchievement_KillBoss10 + 1;
    ppAVar10 = (AchievementState **)&iStack_64;
    pAVar3 = (AchievementState *)&pppAStack_5c;
    pAVar9 = pAVar4->acheivements;
    iStack_64 = iVar1;
    iStack_60 = iVar7;
    pppAStack_5c = &ppAStack_4c;
    if (pAVar9 != (AchievementState *)0x0) {
      if ((uint)pAVar9->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar9[1].combo != 0) {
        if (*(char *)(pAVar9[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar5 = pAVar4->bossKills;
        pAVar9 = (AchievementState *)0x0;
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((int)pvVar5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x10) != 10) {
            pvVar5 = pAVar4->bossKills;
            pAVar9 = (AchievementState *)0x0;
            if (pvVar5 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar5 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x14) != 10) {
              pvVar5 = pAVar4->bossKills;
              pAVar9 = (AchievementState *)0x0;
              if (pvVar5 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar5 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar5 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar9 = pAVar4->acheivements;
          if (pAVar9 != (AchievementState *)0x0) {
            if ((uint)pAVar9->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = pAVar9[1].combo;
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              pAVar4 = pAVar4->acheivements;
            }
            if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
              if ((uint)pAVar4->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar4[1].combo != 0) {
                *(undefined1 *)(pAVar4[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar11 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar6 = (void *)(*(int *)((int)pvVar5 + uVar2 * 4 + 0x10) + 1);
    *(void **)((int)pvVar5 + uVar2 * 4 + 0x10) = pvVar6;
    CheckAchievement_BossKiller(__this_00,pvVar6);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar10 = &pAStack_30;
    pAVar4 = pAStack_44;
    pAVar9 = pAStack_40;
    pAVar3 = pAStack_38;
    pAVar11 = pAStack_34;
  }
  ppAVar10[-1] = pAVar11;
  ppAVar10[-2] = pAVar3;
  ppAVar10[-3] = pAVar9;
  ppAVar10[-4] = pAVar4;
  pvVar5 = __this_00->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar5 = __this_00->bossKills;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar5 + 0x10) != 100) {
          pvVar5 = __this_00->bossKills;
          if (pvVar5 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar5 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x14) != 100) {
            pvVar5 = __this_00->bossKills;
            if (pvVar5 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar5 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar5 = __this_00->acheivements;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar5 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar1 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar12 = func_0x00e899f0();
  *(int *)((int)uVar12 + 8) = (int)((ulonglong)uVar12 >> 0x20) + *(int *)((int)uVar12 + 8);
  return;
}



// void AchievementState__CheckAchievement_Rebirth (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14ffa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_Rebirth(AchievementState *__this,void *method)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *method_00;
  uint uVar4;
  void *pvVar5;
  void *method_01;
  AchievementState *pAVar6;
  AchievementState *pAVar7;
  AchievementState *__this_00;
  void *pvVar8;
  int iVar9;
  AchievementState *pAVar10;
  AchievementState **ppAVar11;
  AchievementState *pAVar12;
  undefined8 uVar13;
  int iStack_74;
  int iStack_70;
  AchievementState ***pppAStack_6c;
  code *pcStack_68;
  int iStack_64;
  int iStack_60;
  AchievementState **ppAStack_5c;
  int iStack_58;
  AchievementState *pAStack_54;
  AchievementState *pAStack_50;
  AchievementState *pAStack_48;
  AchievementState *pAStack_44;
  AchievementState *pAStack_40;
  AchievementState *pAStack_3c;
  int ***pppiStack_38;
  ScoreInfo *pSStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  int iStack_24;
  AchievementState *pAStack_20;
  void *pvStack_1c;
  int *piStack_18;
  int iStack_14;
  
  piVar1 = (int *)((int)register0x00000054 + -8);
  pvVar8 = __this->acheivements;
  if (pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar8 + 0x54) != 0) {
      if (*(char *)(*(int *)((int)pvVar8 + 0x54) + 0xd) != '\0') {
        return;
      }
      if (__this->rebirthTimes != 1) {
        return;
      }
      pvVar8 = __this->acheivements;
      if (pvVar8 != (void *)0x0) {
        if (*(uint *)((int)pvVar8 + 0xc) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar8 + 0x54);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar2 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0x12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this[1].fullUpgrade != 0) {
            *(undefined1 *)(__this[1].fullUpgrade + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iStack_14 = 0x15400b;
  iVar9 = *(int *)(iVar2 + 0x34);
  pAStack_20 = __this;
  pvStack_1c = pvVar8;
  piStack_18 = piVar1;
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar9 + 0x58) != 0) {
      if (*(char *)(*(int *)(iVar9 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar2 + 0x20) != 100) {
        return;
      }
      iVar9 = *(int *)(iVar2 + 0x34);
      if (iVar9 != 0) {
        if (*(uint *)(iVar9 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar9 + 0x58);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar3 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x58) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x58) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pvVar8 = (void *)((ulonglong)uVar13 >> 0x20);
  pAVar6 = (AchievementState *)uVar13;
  iStack_24 = 0x154073;
  if (pAVar6->combo < (int)pvVar8) {
    pAVar6->combo = (int)pvVar8;
  }
  iStack_2c = iVar2;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Combo(pAVar6,pvVar8);
  CheckAchievement_OverHeated(pAVar6,method_00);
  iStack_30 = iStack_2c;
  pvVar8 = pAVar6->acheivements;
  iStack_2c = iVar9;
  if (pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar8 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar8 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar6->combo != 10) {
        return;
      }
      pvVar8 = pAVar6->acheivements;
      if (pvVar8 != (void *)0x0) {
        if (*(uint *)((int)pvVar8 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar8 + 0x5c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6[1].teamkill != 0) {
            *(undefined1 *)(pAVar6[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar13 >> 0x20);
  pAVar7 = (AchievementState *)uVar13;
  pSStack_34 = (ScoreInfo *)0x1541cf;
  pAVar7->wasteMoney = pAVar7->wasteMoney + (int)pvVar5;
  pAStack_3c = pAVar6;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_WasteOneMillion(pAVar7,pvVar5);
  pAStack_40 = pAStack_3c;
  pAVar6 = pAVar7->acheivements;
  pAStack_3c = pvVar8;
  if (pAVar6 != (AchievementState *)0x0) {
    if ((uint)pAVar6->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar6->rebirthTimes != 0) {
      if (*(char *)(pAVar6->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar7->wasteMoney < 10000000) {
        return;
      }
      pAVar6 = pAVar7->acheivements;
      if (pAVar6 != (AchievementState *)0x0) {
        if ((uint)pAVar6->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = pAVar6->rebirthTimes;
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar7 = pAVar7->acheivements;
        }
        if (iVar2 != 0 && pAVar7 != (AchievementState *)0x0) {
          if ((uint)pAVar7->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar7->rebirthTimes != 0) {
            *(undefined1 *)(pAVar7->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uVar4 = SUB84(uVar13,4);
  __this_00 = (AchievementState *)uVar13;
  pAStack_44 = (AchievementState *)0x1542cb;
  pvVar8 = __this_00->bossKills;
  pAStack_54 = pAVar7;
  pAStack_50 = pAVar6;
  pAStack_48 = (AchievementState *)&pppiStack_38;
  if (pvVar8 == (void *)0x0) {
    iVar2 = func_0x00e899f0();
    iStack_58 = 0x15430b;
    iVar9 = *(int *)(iVar2 + 0x34);
    ppAStack_5c = &pAStack_48;
    if (iVar9 != 0) {
      if (*(uint *)(iVar9 + 0xc) < 3) {
        _iStack_64 = uVar13;
        func_0x00e89b48();
        func_0x00e89944();
        uVar13 = _iStack_64;
      }
      if (*(int *)(iVar9 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar9 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar2 + 0x30);
        iVar9 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            _iStack_64 = uVar13;
            func_0x00e89b48();
            func_0x00e89944();
            uVar13 = _iStack_64;
          }
          if (*(int *)(iVar3 + 0x10) != 1) {
            iVar3 = *(int *)(iVar2 + 0x30);
            iVar9 = 0;
            if (iVar3 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              _iStack_64 = uVar13;
              func_0x00e89b48();
              func_0x00e89944();
              uVar13 = _iStack_64;
            }
            if (*(int *)(iVar3 + 0x14) != 1) {
              iVar3 = *(int *)(iVar2 + 0x30);
              iVar9 = 0;
              if (iVar3 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar3 + 0xc) < 3) {
                _iStack_64 = uVar13;
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = _iStack_64;
              }
              if (*(int *)(iVar3 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar9 = *(int *)(iVar2 + 0x34);
          if (iVar9 != 0) {
            if (*(uint *)(iVar9 + 0xc) < 3) {
              _iStack_64 = uVar13;
              func_0x00e89b48();
              func_0x00e89944();
              uVar13 = _iStack_64;
            }
            iVar3 = *(int *)(iVar9 + 0x18);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar2 = *(int *)(iVar2 + 0x34);
            }
            if (iVar3 != 0 && iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) < 3) {
                _iStack_64 = uVar13;
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = _iStack_64;
              }
              if (*(int *)(iVar2 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar2 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_64 = uVar13;
    pAVar7 = (AchievementState *)func_0x00e899f0();
    pcStack_68 = CheckAchievement_KillBoss10 + 1;
    ppAVar11 = (AchievementState **)&iStack_74;
    pAVar6 = (AchievementState *)&pppAStack_6c;
    pAVar10 = pAVar7->acheivements;
    iStack_74 = iVar2;
    iStack_70 = iVar9;
    pppAStack_6c = &ppAStack_5c;
    if (pAVar10 != (AchievementState *)0x0) {
      if ((uint)pAVar10->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar10[1].combo != 0) {
        if (*(char *)(pAVar10[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar8 = pAVar7->bossKills;
        pAVar10 = (AchievementState *)0x0;
        if (pvVar8 != (void *)0x0) {
          if (*(int *)((int)pvVar8 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar8 + 0x10) != 10) {
            pvVar8 = pAVar7->bossKills;
            pAVar10 = (AchievementState *)0x0;
            if (pvVar8 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar8 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar8 + 0x14) != 10) {
              pvVar8 = pAVar7->bossKills;
              pAVar10 = (AchievementState *)0x0;
              if (pvVar8 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar8 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar8 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar10 = pAVar7->acheivements;
          if (pAVar10 != (AchievementState *)0x0) {
            if ((uint)pAVar10->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = pAVar10[1].combo;
            if (iVar2 != 0) {
              *(undefined1 *)(iVar2 + 0xc) = 1;
              pAVar7 = pAVar7->acheivements;
            }
            if (iVar2 != 0 && pAVar7 != (AchievementState *)0x0) {
              if ((uint)pAVar7->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar7[1].combo != 0) {
                *(undefined1 *)(pAVar7[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar12 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = (void *)(*(int *)((int)pvVar8 + uVar4 * 4 + 0x10) + 1);
    *(void **)((int)pvVar8 + uVar4 * 4 + 0x10) = pvVar5;
    CheckAchievement_BossKiller(__this_00,pvVar5);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar11 = &pAStack_40;
    pAVar7 = pAStack_54;
    pAVar10 = pAStack_50;
    pAVar6 = pAStack_48;
    pAVar12 = pAStack_44;
  }
  ppAVar11[-1] = pAVar12;
  ppAVar11[-2] = pAVar6;
  ppAVar11[-3] = pAVar10;
  ppAVar11[-4] = pAVar7;
  pvVar8 = __this_00->acheivements;
  if (pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar8 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar8 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar8 = __this_00->bossKills;
      if (pvVar8 != (void *)0x0) {
        if (*(int *)((int)pvVar8 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar8 + 0x10) != 100) {
          pvVar8 = __this_00->bossKills;
          if (pvVar8 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar8 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar8 + 0x14) != 100) {
            pvVar8 = __this_00->bossKills;
            if (pvVar8 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar8 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar8 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar8 = __this_00->acheivements;
        if (pvVar8 != (void *)0x0) {
          if (*(uint *)((int)pvVar8 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)((int)pvVar8 + 0x68);
          if (iVar2 != 0) {
            *(undefined1 *)(iVar2 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar2 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar13 = func_0x00e899f0();
  *(int *)((int)uVar13 + 8) = (int)((ulonglong)uVar13 >> 0x20) + *(int *)((int)uVar13 + 8);
  return;
}



// void AchievementState__CheckAchievement_Phoenix (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x15000c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_Phoenix(AchievementState *__this,void *method)

{
  int iVar1;
  void *method_00;
  uint uVar2;
  void *method_01;
  AchievementState *pAVar3;
  AchievementState *pAVar4;
  AchievementState *__this_00;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  AchievementState *pAVar9;
  AchievementState **ppAVar10;
  AchievementState *pAVar11;
  undefined8 uVar12;
  int iStack_64;
  int iStack_60;
  AchievementState ***pppAStack_5c;
  code *pcStack_58;
  int iStack_54;
  int iStack_50;
  AchievementState **ppAStack_4c;
  int iStack_48;
  AchievementState *pAStack_44;
  AchievementState *pAStack_40;
  AchievementState *pAStack_38;
  AchievementState *pAStack_34;
  AchievementState *pAStack_30;
  AchievementState *pAStack_2c;
  int **ppiStack_28;
  ScoreInfo *pSStack_24;
  AchievementState *pAStack_20;
  AchievementState *pAStack_1c;
  int *piStack_18;
  int iStack_14;
  
  pvVar5 = __this->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (__this->rebirthTimes != 100) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x58);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this[1].wasteMoney != 0) {
            *(undefined1 *)(__this[1].wasteMoney + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar6 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar3 = (AchievementState *)uVar12;
  iStack_14 = 0x154073;
  if (pAVar3->combo < (int)pvVar6) {
    pAVar3->combo = (int)pvVar6;
  }
  pAStack_1c = __this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_Combo(pAVar3,pvVar6);
  CheckAchievement_OverHeated(pAVar3,method_00);
  pAStack_20 = pAStack_1c;
  pvVar6 = pAVar3->acheivements;
  pAStack_1c = pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->combo != 10) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3[1].teamkill != 0) {
            *(undefined1 *)(pAVar3[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar4 = (AchievementState *)uVar12;
  pSStack_24 = (ScoreInfo *)0x1541cf;
  pAVar4->wasteMoney = pAVar4->wasteMoney + (int)pvVar5;
  pAStack_2c = pAVar3;
  ppiStack_28 = &piStack_18;
  CheckAchievement_WasteOneMillion(pAVar4,pvVar5);
  pAStack_30 = pAStack_2c;
  pAVar3 = pAVar4->acheivements;
  pAStack_2c = pvVar6;
  if (pAVar3 != (AchievementState *)0x0) {
    if ((uint)pAVar3->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar3->rebirthTimes != 0) {
      if (*(char *)(pAVar3->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar4->wasteMoney < 10000000) {
        return;
      }
      pAVar3 = pAVar4->acheivements;
      if (pAVar3 != (AchievementState *)0x0) {
        if ((uint)pAVar3->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = pAVar3->rebirthTimes;
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4->rebirthTimes != 0) {
            *(undefined1 *)(pAVar4->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar2 = SUB84(uVar12,4);
  __this_00 = (AchievementState *)uVar12;
  pAStack_34 = (AchievementState *)0x1542cb;
  pvVar5 = __this_00->bossKills;
  pAStack_44 = pAVar4;
  pAStack_40 = pAVar3;
  pAStack_38 = (AchievementState *)&ppiStack_28;
  if (pvVar5 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    iStack_48 = 0x15430b;
    iVar7 = *(int *)(iVar1 + 0x34);
    ppAStack_4c = &pAStack_38;
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 3) {
        _iStack_54 = uVar12;
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = _iStack_54;
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar8 = *(int *)(iVar1 + 0x30);
        iVar7 = 0;
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 0xc) == 0) {
            _iStack_54 = uVar12;
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = _iStack_54;
          }
          if (*(int *)(iVar8 + 0x10) != 1) {
            iVar8 = *(int *)(iVar1 + 0x30);
            iVar7 = 0;
            if (iVar8 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar8 + 0xc) < 2) {
              _iStack_54 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_54;
            }
            if (*(int *)(iVar8 + 0x14) != 1) {
              iVar8 = *(int *)(iVar1 + 0x30);
              iVar7 = 0;
              if (iVar8 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar8 + 0xc) < 3) {
                _iStack_54 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_54;
              }
              if (*(int *)(iVar8 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar7 = *(int *)(iVar1 + 0x34);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 3) {
              _iStack_54 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_54;
            }
            iVar8 = *(int *)(iVar7 + 0x18);
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar8 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                _iStack_54 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_54;
              }
              if (*(int *)(iVar1 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_54 = uVar12;
    pAVar4 = (AchievementState *)func_0x00e899f0();
    pcStack_58 = CheckAchievement_KillBoss10 + 1;
    ppAVar10 = (AchievementState **)&iStack_64;
    pAVar3 = (AchievementState *)&pppAStack_5c;
    pAVar9 = pAVar4->acheivements;
    iStack_64 = iVar1;
    iStack_60 = iVar7;
    pppAStack_5c = &ppAStack_4c;
    if (pAVar9 != (AchievementState *)0x0) {
      if ((uint)pAVar9->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar9[1].combo != 0) {
        if (*(char *)(pAVar9[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar5 = pAVar4->bossKills;
        pAVar9 = (AchievementState *)0x0;
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((int)pvVar5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x10) != 10) {
            pvVar5 = pAVar4->bossKills;
            pAVar9 = (AchievementState *)0x0;
            if (pvVar5 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar5 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x14) != 10) {
              pvVar5 = pAVar4->bossKills;
              pAVar9 = (AchievementState *)0x0;
              if (pvVar5 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar5 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar5 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar9 = pAVar4->acheivements;
          if (pAVar9 != (AchievementState *)0x0) {
            if ((uint)pAVar9->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = pAVar9[1].combo;
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              pAVar4 = pAVar4->acheivements;
            }
            if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
              if ((uint)pAVar4->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar4[1].combo != 0) {
                *(undefined1 *)(pAVar4[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar11 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar6 = (void *)(*(int *)((int)pvVar5 + uVar2 * 4 + 0x10) + 1);
    *(void **)((int)pvVar5 + uVar2 * 4 + 0x10) = pvVar6;
    CheckAchievement_BossKiller(__this_00,pvVar6);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar10 = &pAStack_30;
    pAVar4 = pAStack_44;
    pAVar9 = pAStack_40;
    pAVar3 = pAStack_38;
    pAVar11 = pAStack_34;
  }
  ppAVar10[-1] = pAVar11;
  ppAVar10[-2] = pAVar3;
  ppAVar10[-3] = pAVar9;
  ppAVar10[-4] = pAVar4;
  pvVar5 = __this_00->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar5 = __this_00->bossKills;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar5 + 0x10) != 100) {
          pvVar5 = __this_00->bossKills;
          if (pvVar5 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar5 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x14) != 100) {
            pvVar5 = __this_00->bossKills;
            if (pvVar5 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar5 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar5 = __this_00->acheivements;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar5 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar1 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar12 = func_0x00e899f0();
  *(int *)((int)uVar12 + 8) = (int)((ulonglong)uVar12 >> 0x20) + *(int *)((int)uVar12 + 8);
  return;
}



// void AchievementState__MaxCombo (AchievementState_o* __this, int32_t combo, const MethodInfo* method);
// RVA 0x150074

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::MaxCombo(AchievementState *__this,int combo,void *method)

{
  int iVar1;
  void *method_00;
  uint uVar2;
  void *pvVar3;
  void *method_01;
  AchievementState *pAVar4;
  AchievementState *__this_00;
  void *pvVar5;
  AchievementState *pAVar6;
  int iVar7;
  int iVar8;
  AchievementState *pAVar9;
  AchievementState **ppAVar10;
  AchievementState *pAVar11;
  undefined8 uVar12;
  int iStack_54;
  int iStack_50;
  AchievementState ***pppAStack_4c;
  code *pcStack_48;
  int iStack_44;
  int iStack_40;
  AchievementState **ppAStack_3c;
  int iStack_38;
  AchievementState *pAStack_34;
  AchievementState *pAStack_30;
  AchievementState *pAStack_28;
  AchievementState *pAStack_24;
  AchievementState *pAStack_20;
  AchievementState *pAStack_1c;
  undefined1 *puStack_18;
  ScoreInfo *pSStack_14;
  undefined1 auStack_10 [4];
  
  if (__this->combo < combo) {
    __this->combo = combo;
  }
  CheckAchievement_Combo(__this,(void *)combo);
  CheckAchievement_OverHeated(__this,method_00);
  pvVar5 = __this->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (__this->combo != 10) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this[1].teamkill != 0) {
            *(undefined1 *)(__this[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar3 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar4 = (AchievementState *)uVar12;
  pSStack_14 = (ScoreInfo *)0x1541cf;
  pAVar4->wasteMoney = pAVar4->wasteMoney + (int)pvVar3;
  pAStack_1c = __this;
  puStack_18 = auStack_10 + 8;
  CheckAchievement_WasteOneMillion(pAVar4,pvVar3);
  pAStack_20 = pAStack_1c;
  pAVar6 = pAVar4->acheivements;
  pAStack_1c = pvVar5;
  if (pAVar6 != (AchievementState *)0x0) {
    if ((uint)pAVar6->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar6->rebirthTimes != 0) {
      if (*(char *)(pAVar6->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar4->wasteMoney < 10000000) {
        return;
      }
      pAVar6 = pAVar4->acheivements;
      if (pAVar6 != (AchievementState *)0x0) {
        if ((uint)pAVar6->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = pAVar6->rebirthTimes;
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4->rebirthTimes != 0) {
            *(undefined1 *)(pAVar4->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar2 = SUB84(uVar12,4);
  __this_00 = (AchievementState *)uVar12;
  pAStack_24 = (AchievementState *)0x1542cb;
  pvVar5 = __this_00->bossKills;
  pAStack_34 = pAVar4;
  pAStack_30 = pAVar6;
  pAStack_28 = (AchievementState *)&puStack_18;
  if (pvVar5 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    iStack_38 = 0x15430b;
    iVar7 = *(int *)(iVar1 + 0x34);
    ppAStack_3c = &pAStack_28;
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 3) {
        _iStack_44 = uVar12;
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = _iStack_44;
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar8 = *(int *)(iVar1 + 0x30);
        iVar7 = 0;
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 0xc) == 0) {
            _iStack_44 = uVar12;
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = _iStack_44;
          }
          if (*(int *)(iVar8 + 0x10) != 1) {
            iVar8 = *(int *)(iVar1 + 0x30);
            iVar7 = 0;
            if (iVar8 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar8 + 0xc) < 2) {
              _iStack_44 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_44;
            }
            if (*(int *)(iVar8 + 0x14) != 1) {
              iVar8 = *(int *)(iVar1 + 0x30);
              iVar7 = 0;
              if (iVar8 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar8 + 0xc) < 3) {
                _iStack_44 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_44;
              }
              if (*(int *)(iVar8 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar7 = *(int *)(iVar1 + 0x34);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 3) {
              _iStack_44 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_44;
            }
            iVar8 = *(int *)(iVar7 + 0x18);
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar8 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                _iStack_44 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_44;
              }
              if (*(int *)(iVar1 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_44 = uVar12;
    pAVar6 = (AchievementState *)func_0x00e899f0();
    pcStack_48 = CheckAchievement_KillBoss10 + 1;
    ppAVar10 = (AchievementState **)&iStack_54;
    pAVar4 = (AchievementState *)&pppAStack_4c;
    pAVar9 = pAVar6->acheivements;
    iStack_54 = iVar1;
    iStack_50 = iVar7;
    pppAStack_4c = &ppAStack_3c;
    if (pAVar9 != (AchievementState *)0x0) {
      if ((uint)pAVar9->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar9[1].combo != 0) {
        if (*(char *)(pAVar9[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar5 = pAVar6->bossKills;
        pAVar9 = (AchievementState *)0x0;
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((int)pvVar5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x10) != 10) {
            pvVar5 = pAVar6->bossKills;
            pAVar9 = (AchievementState *)0x0;
            if (pvVar5 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar5 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x14) != 10) {
              pvVar5 = pAVar6->bossKills;
              pAVar9 = (AchievementState *)0x0;
              if (pvVar5 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar5 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar5 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar9 = pAVar6->acheivements;
          if (pAVar9 != (AchievementState *)0x0) {
            if ((uint)pAVar9->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = pAVar9[1].combo;
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              pAVar6 = pAVar6->acheivements;
            }
            if (iVar1 != 0 && pAVar6 != (AchievementState *)0x0) {
              if ((uint)pAVar6->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar6[1].combo != 0) {
                *(undefined1 *)(pAVar6[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar11 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar3 = (void *)(*(int *)((int)pvVar5 + uVar2 * 4 + 0x10) + 1);
    *(void **)((int)pvVar5 + uVar2 * 4 + 0x10) = pvVar3;
    CheckAchievement_BossKiller(__this_00,pvVar3);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar10 = &pAStack_20;
    pAVar6 = pAStack_34;
    pAVar9 = pAStack_30;
    pAVar4 = pAStack_28;
    pAVar11 = pAStack_24;
  }
  ppAVar10[-1] = pAVar11;
  ppAVar10[-2] = pAVar4;
  ppAVar10[-3] = pAVar9;
  ppAVar10[-4] = pAVar6;
  pvVar5 = __this_00->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar5 = __this_00->bossKills;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar5 + 0x10) != 100) {
          pvVar5 = __this_00->bossKills;
          if (pvVar5 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar5 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x14) != 100) {
            pvVar5 = __this_00->bossKills;
            if (pvVar5 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar5 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar5 = __this_00->acheivements;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar5 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar1 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar12 = func_0x00e899f0();
  *(int *)((int)uVar12 + 8) = (int)((ulonglong)uVar12 >> 0x20) + *(int *)((int)uVar12 + 8);
  return;
}



// void AchievementState__CheckAchievement_Combo (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x150098

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_Combo(AchievementState *__this,void *method)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *method_00;
  AchievementState *pAVar4;
  AchievementState *__this_00;
  void *pvVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  undefined4 ****ppppuVar9;
  int *piVar10;
  undefined8 uVar11;
  int iStack_74;
  int iStack_70;
  undefined4 ****ppppuStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined4 ****ppppuStack_5c;
  undefined4 uStack_58;
  AchievementState *pAStack_54;
  void *pvStack_50;
  undefined4 ****ppppuStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  AchievementState *pAStack_20;
  void *pvStack_1c;
  int *piStack_18;
  int iStack_14;
  
  piVar10 = (int *)((int)register0x00000054 + -8);
  pvVar5 = __this->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0xd) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x40) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x40) + 0xd) != '\0') {
        return;
      }
      if (__this->combo != 1) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0xd) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x40);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0xd) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this[1].klass != (void *)0x0) {
            *(undefined1 *)((int)__this[1].klass + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x1540ff;
  iVar6 = *(int *)(iVar1 + 0x34);
  pAStack_20 = __this;
  pvStack_1c = pvVar5;
  piStack_18 = piVar10;
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0x60) != 0) {
      if (*(char *)(*(int *)(iVar6 + 0x60) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x24) != 0x32) {
        return;
      }
      iVar6 = *(int *)(iVar1 + 0x34);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 0x15) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar6 + 0x60);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar2 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x60) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x60) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_24 = 0x154167;
  iVar7 = *(int *)(iVar2 + 0x34);
  iStack_30 = iVar1;
  iStack_2c = iVar6;
  ppiStack_28 = &piStack_18;
  if (iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar7 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar7 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar2 + 0x24) != 10) {
        return;
      }
      iVar7 = *(int *)(iVar2 + 0x34);
      if (iVar7 != 0) {
        if (*(uint *)(iVar7 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar7 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar1 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x5c) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x5c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar11 >> 0x20);
  pAVar4 = (AchievementState *)uVar11;
  uStack_34 = 0x1541cf;
  pAVar4->wasteMoney = pAVar4->wasteMoney + (int)pvVar5;
  iStack_3c = iVar2;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_WasteOneMillion(pAVar4,pvVar5);
  iStack_40 = iStack_3c;
  pvVar5 = pAVar4->acheivements;
  iStack_3c = iVar7;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x20) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (pAVar4->wasteMoney < 10000000) {
        return;
      }
      pvVar5 = pAVar4->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x20);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4->rebirthTimes != 0) {
            *(undefined1 *)(pAVar4->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar11 >> 0x20);
  __this_00 = (AchievementState *)uVar11;
  iStack_44 = 0x1542cb;
  pvVar8 = __this_00->bossKills;
  pAStack_54 = pAVar4;
  pvStack_50 = pvVar5;
  ppppuStack_48 = &pppiStack_38;
  if (pvVar8 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    uStack_58 = 0x15430b;
    iVar6 = *(int *)(iVar1 + 0x34);
    ppppuStack_5c = &ppppuStack_48;
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 3) {
        uStack_64 = uVar11;
        func_0x00e89b48();
        func_0x00e89944();
        uVar11 = uStack_64;
      }
      if (*(int *)(iVar6 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar6 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar2 = *(int *)(iVar1 + 0x30);
        iVar6 = 0;
        if (iVar2 != 0) {
          if (*(int *)(iVar2 + 0xc) == 0) {
            uStack_64 = uVar11;
            func_0x00e89b48();
            func_0x00e89944();
            uVar11 = uStack_64;
          }
          if (*(int *)(iVar2 + 0x10) != 1) {
            iVar2 = *(int *)(iVar1 + 0x30);
            iVar6 = 0;
            if (iVar2 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar2 + 0xc) < 2) {
              uStack_64 = uVar11;
              func_0x00e89b48();
              func_0x00e89944();
              uVar11 = uStack_64;
            }
            if (*(int *)(iVar2 + 0x14) != 1) {
              iVar2 = *(int *)(iVar1 + 0x30);
              iVar6 = 0;
              if (iVar2 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar2 + 0xc) < 3) {
                uStack_64 = uVar11;
                func_0x00e89b48();
                func_0x00e89944();
                uVar11 = uStack_64;
              }
              if (*(int *)(iVar2 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar6 = *(int *)(iVar1 + 0x34);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 3) {
              uStack_64 = uVar11;
              func_0x00e89b48();
              func_0x00e89944();
              uVar11 = uStack_64;
            }
            iVar2 = *(int *)(iVar6 + 0x18);
            if (iVar2 != 0) {
              *(undefined1 *)(iVar2 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar2 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                uStack_64 = uVar11;
                func_0x00e89b48();
                func_0x00e89944();
                uVar11 = uStack_64;
              }
              if (*(int *)(iVar1 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    uStack_64 = uVar11;
    pAVar4 = (AchievementState *)func_0x00e899f0();
    uStack_68 = 0x1543bd;
    piVar10 = &iStack_74;
    ppppuVar9 = &ppppuStack_6c;
    pvVar5 = pAVar4->acheivements;
    iStack_74 = iVar1;
    iStack_70 = iVar6;
    ppppuStack_6c = &ppppuStack_5c;
    if (pvVar5 != (void *)0x0) {
      if (*(uint *)((int)pvVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar5 + 100) != 0) {
        if (*(char *)(*(int *)((int)pvVar5 + 100) + 0xd) != '\0') {
          return;
        }
        pvVar8 = pAVar4->bossKills;
        pvVar5 = (void *)0x0;
        if (pvVar8 != (void *)0x0) {
          if (*(int *)((int)pvVar8 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar8 + 0x10) != 10) {
            pvVar8 = pAVar4->bossKills;
            pvVar5 = (void *)0x0;
            if (pvVar8 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar8 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar8 + 0x14) != 10) {
              pvVar8 = pAVar4->bossKills;
              pvVar5 = (void *)0x0;
              if (pvVar8 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar8 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar8 + 0x18) != 10) {
                return;
              }
            }
          }
          pvVar5 = pAVar4->acheivements;
          if (pvVar5 != (void *)0x0) {
            if (*(uint *)((int)pvVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = *(int *)((int)pvVar5 + 100);
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              pAVar4 = pAVar4->acheivements;
            }
            if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
              if ((uint)pAVar4->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar4[1].combo != 0) {
                *(undefined1 *)(pAVar4[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar1 = 0x15446d;
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = (void *)(*(int *)((int)pvVar8 + uVar3 * 4 + 0x10) + 1);
    *(void **)((int)pvVar8 + uVar3 * 4 + 0x10) = pvVar5;
    CheckAchievement_BossKiller(__this_00,pvVar5);
    CheckAchievement_KillBoss10(__this_00,method_00);
    piVar10 = &iStack_40;
    pAVar4 = pAStack_54;
    pvVar5 = pvStack_50;
    ppppuVar9 = ppppuStack_48;
    iVar1 = iStack_44;
  }
  piVar10[-1] = iVar1;
  piVar10[-2] = (int)ppppuVar9;
  piVar10[-3] = (int)pvVar5;
  piVar10[-4] = (int)pAVar4;
  pvVar5 = __this_00->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar5 = __this_00->bossKills;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar5 + 0x10) != 100) {
          pvVar5 = __this_00->bossKills;
          if (pvVar5 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar5 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x14) != 100) {
            pvVar5 = __this_00->bossKills;
            if (pvVar5 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar5 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar5 = __this_00->acheivements;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar5 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar1 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar11 = func_0x00e899f0();
  *(int *)((int)uVar11 + 8) = (int)((ulonglong)uVar11 >> 0x20) + *(int *)((int)uVar11 + 8);
  return;
}



// void AchievementState__CheckAchievement_OverHeated (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x150100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_OverHeated(AchievementState *__this,void *method)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *method_00;
  AchievementState *pAVar4;
  AchievementState *__this_00;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  undefined4 ****ppppuVar8;
  int *piVar9;
  undefined8 uVar10;
  int iStack_64;
  int iStack_60;
  undefined4 ****ppppuStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 ****ppppuStack_4c;
  undefined4 uStack_48;
  AchievementState *pAStack_44;
  void *pvStack_40;
  undefined4 ****ppppuStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 ***pppuStack_28;
  undefined4 uStack_24;
  AchievementState *pAStack_20;
  void *pvStack_1c;
  undefined4 **ppuStack_18;
  int iStack_14;
  
  piVar9 = (int *)((int)register0x00000054 + -8);
  pvVar5 = __this->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x60) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x60) + 0xd) != '\0') {
        return;
      }
      if (__this->combo != 0x32) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0x15) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x60);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0x15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this[1].rebirthTimes != 0) {
            *(undefined1 *)(__this[1].rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x154167;
  iVar6 = *(int *)(iVar1 + 0x34);
  pAStack_20 = __this;
  pvStack_1c = pvVar5;
  ppuStack_18 = (undefined4 **)piVar9;
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar6 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x24) != 10) {
        return;
      }
      iVar6 = *(int *)(iVar1 + 0x34);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar6 + 0x5c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar2 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x5c) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x5c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar10 >> 0x20);
  pAVar4 = (AchievementState *)uVar10;
  uStack_24 = 0x1541cf;
  pAVar4->wasteMoney = pAVar4->wasteMoney + (int)pvVar5;
  iStack_2c = iVar1;
  pppuStack_28 = &ppuStack_18;
  CheckAchievement_WasteOneMillion(pAVar4,pvVar5);
  iStack_30 = iStack_2c;
  pvVar5 = pAVar4->acheivements;
  iStack_2c = iVar6;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x20) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (pAVar4->wasteMoney < 10000000) {
        return;
      }
      pvVar5 = pAVar4->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x20);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4->rebirthTimes != 0) {
            *(undefined1 *)(pAVar4->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar10 >> 0x20);
  __this_00 = (AchievementState *)uVar10;
  iStack_34 = 0x1542cb;
  pvVar7 = __this_00->bossKills;
  pAStack_44 = pAVar4;
  pvStack_40 = pvVar5;
  ppppuStack_38 = &pppuStack_28;
  if (pvVar7 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    uStack_48 = 0x15430b;
    iVar6 = *(int *)(iVar1 + 0x34);
    ppppuStack_4c = &ppppuStack_38;
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 3) {
        uStack_54 = uVar10;
        func_0x00e89b48();
        func_0x00e89944();
        uVar10 = uStack_54;
      }
      if (*(int *)(iVar6 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar6 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar2 = *(int *)(iVar1 + 0x30);
        iVar6 = 0;
        if (iVar2 != 0) {
          if (*(int *)(iVar2 + 0xc) == 0) {
            uStack_54 = uVar10;
            func_0x00e89b48();
            func_0x00e89944();
            uVar10 = uStack_54;
          }
          if (*(int *)(iVar2 + 0x10) != 1) {
            iVar2 = *(int *)(iVar1 + 0x30);
            iVar6 = 0;
            if (iVar2 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar2 + 0xc) < 2) {
              uStack_54 = uVar10;
              func_0x00e89b48();
              func_0x00e89944();
              uVar10 = uStack_54;
            }
            if (*(int *)(iVar2 + 0x14) != 1) {
              iVar2 = *(int *)(iVar1 + 0x30);
              iVar6 = 0;
              if (iVar2 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar2 + 0xc) < 3) {
                uStack_54 = uVar10;
                func_0x00e89b48();
                func_0x00e89944();
                uVar10 = uStack_54;
              }
              if (*(int *)(iVar2 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar6 = *(int *)(iVar1 + 0x34);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 3) {
              uStack_54 = uVar10;
              func_0x00e89b48();
              func_0x00e89944();
              uVar10 = uStack_54;
            }
            iVar2 = *(int *)(iVar6 + 0x18);
            if (iVar2 != 0) {
              *(undefined1 *)(iVar2 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar2 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                uStack_54 = uVar10;
                func_0x00e89b48();
                func_0x00e89944();
                uVar10 = uStack_54;
              }
              if (*(int *)(iVar1 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    uStack_54 = uVar10;
    pAVar4 = (AchievementState *)func_0x00e899f0();
    uStack_58 = 0x1543bd;
    piVar9 = &iStack_64;
    ppppuVar8 = &ppppuStack_5c;
    pvVar5 = pAVar4->acheivements;
    iStack_64 = iVar1;
    iStack_60 = iVar6;
    ppppuStack_5c = &ppppuStack_4c;
    if (pvVar5 != (void *)0x0) {
      if (*(uint *)((int)pvVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar5 + 100) != 0) {
        if (*(char *)(*(int *)((int)pvVar5 + 100) + 0xd) != '\0') {
          return;
        }
        pvVar7 = pAVar4->bossKills;
        pvVar5 = (void *)0x0;
        if (pvVar7 != (void *)0x0) {
          if (*(int *)((int)pvVar7 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar7 + 0x10) != 10) {
            pvVar7 = pAVar4->bossKills;
            pvVar5 = (void *)0x0;
            if (pvVar7 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar7 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar7 + 0x14) != 10) {
              pvVar7 = pAVar4->bossKills;
              pvVar5 = (void *)0x0;
              if (pvVar7 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar7 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar7 + 0x18) != 10) {
                return;
              }
            }
          }
          pvVar5 = pAVar4->acheivements;
          if (pvVar5 != (void *)0x0) {
            if (*(uint *)((int)pvVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = *(int *)((int)pvVar5 + 100);
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              pAVar4 = pAVar4->acheivements;
            }
            if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
              if ((uint)pAVar4->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar4[1].combo != 0) {
                *(undefined1 *)(pAVar4[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar1 = 0x15446d;
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = (void *)(*(int *)((int)pvVar7 + uVar3 * 4 + 0x10) + 1);
    *(void **)((int)pvVar7 + uVar3 * 4 + 0x10) = pvVar5;
    CheckAchievement_BossKiller(__this_00,pvVar5);
    CheckAchievement_KillBoss10(__this_00,method_00);
    piVar9 = &iStack_30;
    pAVar4 = pAStack_44;
    pvVar5 = pvStack_40;
    ppppuVar8 = ppppuStack_38;
    iVar1 = iStack_34;
  }
  piVar9[-1] = iVar1;
  piVar9[-2] = (int)ppppuVar8;
  piVar9[-3] = (int)pvVar5;
  piVar9[-4] = (int)pAVar4;
  pvVar5 = __this_00->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar5 = __this_00->bossKills;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar5 + 0x10) != 100) {
          pvVar5 = __this_00->bossKills;
          if (pvVar5 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar5 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x14) != 100) {
            pvVar5 = __this_00->bossKills;
            if (pvVar5 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar5 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar5 = __this_00->acheivements;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar5 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar1 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar10 = func_0x00e899f0();
  *(int *)((int)uVar10 + 8) = (int)((ulonglong)uVar10 >> 0x20) + *(int *)((int)uVar10 + 8);
  return;
}



// void AchievementState__CheckAchievement_MonsterKiller (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x150168

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_MonsterKiller(AchievementState *__this,void *method)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  void *method_00;
  AchievementState *pAVar4;
  AchievementState *__this_00;
  void *pvVar5;
  AchievementState *pAVar6;
  int iVar7;
  int iVar8;
  AchievementState *pAVar9;
  AchievementState **ppAVar10;
  AchievementState *pAVar11;
  undefined8 uVar12;
  int iStack_54;
  int iStack_50;
  AchievementState ***pppAStack_4c;
  code *pcStack_48;
  int iStack_44;
  int iStack_40;
  AchievementState **ppAStack_3c;
  int iStack_38;
  AchievementState *pAStack_34;
  AchievementState *pAStack_30;
  AchievementState *pAStack_28;
  AchievementState *pAStack_24;
  AchievementState *pAStack_20;
  AchievementState *pAStack_1c;
  void *pvStack_18;
  undefined4 uStack_14;
  
  pvVar5 = __this->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (__this->combo != 10) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this[1].teamkill != 0) {
            *(undefined1 *)(__this[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar3 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar4 = (AchievementState *)uVar12;
  uStack_14 = (ScoreInfo *)0x1541cf;
  pAVar4->wasteMoney = pAVar4->wasteMoney + (int)pvVar3;
  pAStack_1c = __this;
  pvStack_18 = (void *)((int)register0x00000054 + -8);
  CheckAchievement_WasteOneMillion(pAVar4,pvVar3);
  pAStack_20 = pAStack_1c;
  pAVar6 = pAVar4->acheivements;
  pAStack_1c = pvVar5;
  if (pAVar6 != (AchievementState *)0x0) {
    if ((uint)pAVar6->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar6->rebirthTimes != 0) {
      if (*(char *)(pAVar6->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar4->wasteMoney < 10000000) {
        return;
      }
      pAVar6 = pAVar4->acheivements;
      if (pAVar6 != (AchievementState *)0x0) {
        if ((uint)pAVar6->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = pAVar6->rebirthTimes;
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4->rebirthTimes != 0) {
            *(undefined1 *)(pAVar4->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar2 = SUB84(uVar12,4);
  __this_00 = (AchievementState *)uVar12;
  pAStack_24 = (AchievementState *)0x1542cb;
  pvVar5 = __this_00->bossKills;
  pAStack_34 = pAVar4;
  pAStack_30 = pAVar6;
  pAStack_28 = (AchievementState *)&pvStack_18;
  if (pvVar5 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    iStack_38 = 0x15430b;
    iVar7 = *(int *)(iVar1 + 0x34);
    ppAStack_3c = &pAStack_28;
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 3) {
        _iStack_44 = uVar12;
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = _iStack_44;
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar8 = *(int *)(iVar1 + 0x30);
        iVar7 = 0;
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 0xc) == 0) {
            _iStack_44 = uVar12;
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = _iStack_44;
          }
          if (*(int *)(iVar8 + 0x10) != 1) {
            iVar8 = *(int *)(iVar1 + 0x30);
            iVar7 = 0;
            if (iVar8 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar8 + 0xc) < 2) {
              _iStack_44 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_44;
            }
            if (*(int *)(iVar8 + 0x14) != 1) {
              iVar8 = *(int *)(iVar1 + 0x30);
              iVar7 = 0;
              if (iVar8 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar8 + 0xc) < 3) {
                _iStack_44 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_44;
              }
              if (*(int *)(iVar8 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar7 = *(int *)(iVar1 + 0x34);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 3) {
              _iStack_44 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_44;
            }
            iVar8 = *(int *)(iVar7 + 0x18);
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar8 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                _iStack_44 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_44;
              }
              if (*(int *)(iVar1 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_44 = uVar12;
    pAVar6 = (AchievementState *)func_0x00e899f0();
    pcStack_48 = CheckAchievement_KillBoss10 + 1;
    ppAVar10 = (AchievementState **)&iStack_54;
    pAVar4 = (AchievementState *)&pppAStack_4c;
    pAVar9 = pAVar6->acheivements;
    iStack_54 = iVar1;
    iStack_50 = iVar7;
    pppAStack_4c = &ppAStack_3c;
    if (pAVar9 != (AchievementState *)0x0) {
      if ((uint)pAVar9->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar9[1].combo != 0) {
        if (*(char *)(pAVar9[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar5 = pAVar6->bossKills;
        pAVar9 = (AchievementState *)0x0;
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((int)pvVar5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x10) != 10) {
            pvVar5 = pAVar6->bossKills;
            pAVar9 = (AchievementState *)0x0;
            if (pvVar5 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar5 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x14) != 10) {
              pvVar5 = pAVar6->bossKills;
              pAVar9 = (AchievementState *)0x0;
              if (pvVar5 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar5 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar5 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar9 = pAVar6->acheivements;
          if (pAVar9 != (AchievementState *)0x0) {
            if ((uint)pAVar9->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = pAVar9[1].combo;
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              pAVar6 = pAVar6->acheivements;
            }
            if (iVar1 != 0 && pAVar6 != (AchievementState *)0x0) {
              if ((uint)pAVar6->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar6[1].combo != 0) {
                *(undefined1 *)(pAVar6[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar11 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar3 = (void *)(*(int *)((int)pvVar5 + uVar2 * 4 + 0x10) + 1);
    *(void **)((int)pvVar5 + uVar2 * 4 + 0x10) = pvVar3;
    CheckAchievement_BossKiller(__this_00,pvVar3);
    CheckAchievement_KillBoss10(__this_00,method_00);
    ppAVar10 = &pAStack_20;
    pAVar6 = pAStack_34;
    pAVar9 = pAStack_30;
    pAVar4 = pAStack_28;
    pAVar11 = pAStack_24;
  }
  ppAVar10[-1] = pAVar11;
  ppAVar10[-2] = pAVar4;
  ppAVar10[-3] = pAVar9;
  ppAVar10[-4] = pAVar6;
  pvVar5 = __this_00->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar5 = __this_00->bossKills;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar5 + 0x10) != 100) {
          pvVar5 = __this_00->bossKills;
          if (pvVar5 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar5 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x14) != 100) {
            pvVar5 = __this_00->bossKills;
            if (pvVar5 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar5 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar5 = __this_00->acheivements;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar5 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar1 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar12 = func_0x00e899f0();
  *(int *)((int)uVar12 + 8) = (int)((ulonglong)uVar12 >> 0x20) + *(int *)((int)uVar12 + 8);
  return;
}



// void AchievementState__WasteMoney (AchievementState_o* __this, int32_t cash, const MethodInfo* method);
// RVA 0x1501d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::WasteMoney(AchievementState *__this,int cash,void *method)

{
  undefined4 ***pppuVar1;
  AchievementState *pAVar2;
  int iVar3;
  uint uVar4;
  void *method_00;
  void *method_01;
  AchievementState *__this_00;
  undefined4 ****ppppuVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  undefined4 ******ppppppuVar9;
  undefined4 *****pppppuVar10;
  undefined4 ****ppppuVar11;
  undefined8 uVar12;
  int iStack_44;
  int iStack_40;
  undefined4 ******ppppppuStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 ******ppppppuStack_2c;
  undefined4 uStack_28;
  AchievementState *pAStack_24;
  undefined4 ****ppppuStack_20;
  undefined4 ******ppppppuStack_18;
  undefined4 ****ppppuStack_14;
  undefined4 *****pppppuStack_10;
  
  __this->wasteMoney = __this->wasteMoney + cash;
  CheckAchievement_WasteOneMillion(__this,(void *)cash);
  ppppppuVar9 = (undefined4 ******)((int)register0x00000054 + -8);
  ppppuVar5 = __this->acheivements;
  if (ppppuVar5 != (undefined4 ****)0x0) {
    if (ppppuVar5[3] < (undefined4 ***)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (ppppuVar5[8] != (undefined4 ***)0x0) {
      if (*(char *)((int)ppppuVar5[8] + 0xd) != '\0') {
        return;
      }
      if (__this->wasteMoney < 10000000) {
        return;
      }
      ppppuVar5 = __this->acheivements;
      if (ppppuVar5 != (undefined4 ****)0x0) {
        if (ppppuVar5[3] < (undefined4 ***)0x5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pppuVar1 = ppppuVar5[8];
        if (pppuVar1 != (undefined4 ***)0x0) {
          *(undefined1 *)(pppuVar1 + 3) = 1;
          __this = __this->acheivements;
        }
        if (pppuVar1 != (undefined4 ***)0x0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->rebirthTimes != 0) {
            *(undefined1 *)(__this->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
  __this_00 = (AchievementState *)uVar12;
  ppppuStack_14 = (undefined4 ****)0x1542cb;
  pvVar8 = __this_00->bossKills;
  pAStack_24 = __this;
  ppppuStack_20 = ppppuVar5;
  ppppppuStack_18 = ppppppuVar9;
  if (pvVar8 == (void *)0x0) {
    iVar3 = func_0x00e899f0();
    uStack_28 = 0x15430b;
    iVar6 = *(int *)(iVar3 + 0x34);
    ppppppuStack_2c = &ppppppuStack_18;
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 3) {
        uStack_34 = uVar12;
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = uStack_34;
      }
      if (*(int *)(iVar6 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar6 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar7 = *(int *)(iVar3 + 0x30);
        iVar6 = 0;
        if (iVar7 != 0) {
          if (*(int *)(iVar7 + 0xc) == 0) {
            uStack_34 = uVar12;
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = uStack_34;
          }
          if (*(int *)(iVar7 + 0x10) != 1) {
            iVar7 = *(int *)(iVar3 + 0x30);
            iVar6 = 0;
            if (iVar7 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar7 + 0xc) < 2) {
              uStack_34 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = uStack_34;
            }
            if (*(int *)(iVar7 + 0x14) != 1) {
              iVar7 = *(int *)(iVar3 + 0x30);
              iVar6 = 0;
              if (iVar7 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar7 + 0xc) < 3) {
                uStack_34 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = uStack_34;
              }
              if (*(int *)(iVar7 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar6 = *(int *)(iVar3 + 0x34);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 3) {
              uStack_34 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = uStack_34;
            }
            iVar7 = *(int *)(iVar6 + 0x18);
            if (iVar7 != 0) {
              *(undefined1 *)(iVar7 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar7 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_34 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = uStack_34;
              }
              if (*(int *)(iVar3 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar3 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    uStack_34 = uVar12;
    pAVar2 = (AchievementState *)func_0x00e899f0();
    uStack_38 = 0x1543bd;
    pppppuVar10 = (undefined4 *****)&iStack_44;
    ppppppuVar9 = &ppppppuStack_3c;
    ppppuVar5 = pAVar2->acheivements;
    iStack_44 = iVar3;
    iStack_40 = iVar6;
    ppppppuStack_3c = &ppppppuStack_2c;
    if (ppppuVar5 != (undefined4 ****)0x0) {
      if (ppppuVar5[3] < (undefined4 ***)0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (ppppuVar5[0x19] != (undefined4 ***)0x0) {
        if (*(char *)((int)ppppuVar5[0x19] + 0xd) != '\0') {
          return;
        }
        pvVar8 = pAVar2->bossKills;
        ppppuVar5 = (undefined4 ****)0x0;
        if (pvVar8 != (void *)0x0) {
          if (*(int *)((int)pvVar8 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar8 + 0x10) != 10) {
            pvVar8 = pAVar2->bossKills;
            ppppuVar5 = (undefined4 ****)0x0;
            if (pvVar8 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar8 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar8 + 0x14) != 10) {
              pvVar8 = pAVar2->bossKills;
              ppppuVar5 = (undefined4 ****)0x0;
              if (pvVar8 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar8 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar8 + 0x18) != 10) {
                return;
              }
            }
          }
          ppppuVar5 = pAVar2->acheivements;
          if (ppppuVar5 != (undefined4 ****)0x0) {
            if (ppppuVar5[3] < (undefined4 ***)0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pppuVar1 = ppppuVar5[0x19];
            if (pppuVar1 != (undefined4 ***)0x0) {
              *(undefined1 *)(pppuVar1 + 3) = 1;
              pAVar2 = pAVar2->acheivements;
            }
            if (pppuVar1 != (undefined4 ***)0x0 && pAVar2 != (AchievementState *)0x0) {
              if ((uint)pAVar2->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar2[1].combo != 0) {
                *(undefined1 *)(pAVar2[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    ppppuVar11 = (undefined4 ****)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    method_00 = (void *)(*(int *)((int)pvVar8 + uVar4 * 4 + 0x10) + 1);
    *(void **)((int)pvVar8 + uVar4 * 4 + 0x10) = method_00;
    CheckAchievement_BossKiller(__this_00,method_00);
    CheckAchievement_KillBoss10(__this_00,method_01);
    pppppuVar10 = &pppppuStack_10;
    pAVar2 = pAStack_24;
    ppppuVar5 = ppppuStack_20;
    ppppppuVar9 = ppppppuStack_18;
    ppppuVar11 = ppppuStack_14;
  }
  pppppuVar10[-1] = ppppuVar11;
  pppppuVar10[-2] = ppppppuVar9;
  pppppuVar10[-3] = ppppuVar5;
  pppppuVar10[-4] = &pAVar2->klass;
  pvVar8 = __this_00->acheivements;
  if (pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar8 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar8 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar8 = __this_00->bossKills;
      if (pvVar8 != (void *)0x0) {
        if (*(int *)((int)pvVar8 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar8 + 0x10) != 100) {
          pvVar8 = __this_00->bossKills;
          if (pvVar8 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar8 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar8 + 0x14) != 100) {
            pvVar8 = __this_00->bossKills;
            if (pvVar8 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar8 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar8 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar8 = __this_00->acheivements;
        if (pvVar8 != (void *)0x0) {
          if (*(uint *)((int)pvVar8 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)((int)pvVar8 + 0x68);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar3 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar12 = func_0x00e899f0();
  *(int *)((int)uVar12 + 8) = (int)((ulonglong)uVar12 >> 0x20) + *(int *)((int)uVar12 + 8);
  return;
}



// void AchievementState__CheckAchievement_WasteOneMillion (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x1501ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_WasteOneMillion(AchievementState *__this,void *method)

{
  AchievementState *pAVar1;
  int iVar2;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  uint uVar3;
  void *method_00;
  AchievementState *__this_00;
  void *pvVar4;
  AchievementState *pAVar5;
  int iVar6;
  int iVar7;
  AchievementState *pAVar8;
  void *pvVar9;
  AchievementState **ppAVar10;
  AchievementState *pAVar11;
  undefined8 uVar12;
  int iStack_54;
  int iStack_50;
  AchievementState ***pppAStack_4c;
  code *pcStack_48;
  int iStack_44;
  int iStack_40;
  AchievementState **ppAStack_3c;
  int iStack_38;
  AchievementState *pAStack_34;
  AchievementState *pAStack_30;
  AchievementState *pAStack_28;
  AchievementState *pAStack_24;
  AchievementState *pAStack_20;
  void *pvStack_1c;
  void *pvStack_18;
  undefined4 uStack_14;
  
  pvVar9 = (void *)((int)register0x00000054 + -8);
  pvVar4 = __this->acheivements;
  pAVar1 = __this;
  if (pvVar4 != (void *)0x0) {
    if (*(uint *)((int)pvVar4 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r1;
    }
    pAVar1 = (AchievementState *)0x0;
    if (*(int *)((int)pvVar4 + 0x1c) != 0) {
      if (*(char *)(*(int *)((int)pvVar4 + 0x1c) + 0xd) != '\0') {
        return;
      }
      pAVar1 = (AchievementState *)__this->wasteMoney;
      method = (void *)0xf4240;
      if ((int)pAVar1 < 1000000) {
        return;
      }
      pvVar4 = __this->acheivements;
      if (pvVar4 != (void *)0x0) {
        if (*(uint *)((int)pvVar4 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
          method = extraout_r1_00;
        }
        pAVar1 = *(AchievementState **)((int)pvVar4 + 0x1c);
        if (pAVar1 != (AchievementState *)0x0) {
          method = (void *)0x1;
          *(undefined1 *)&pAVar1->suitCollected = 1;
          __this = __this->acheivements;
        }
        if (pAVar1 != (AchievementState *)0x0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 4) {
            func_0x00e89b48();
            func_0x00e89944();
            method = extraout_r1_01;
          }
          pAVar1 = (AchievementState *)0x0;
          if (__this->teamkill != 0) {
            *(undefined1 *)(__this->teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  pAVar1 = (AchievementState *)func_0x00e899f0(pAVar1,method);
  uStack_14 = (ScoreInfo *)0x15425b;
  pAVar5 = pAVar1->acheivements;
  pAStack_20 = __this;
  pvStack_1c = pvVar4;
  pvStack_18 = pvVar9;
  if (pAVar5 != (AchievementState *)0x0) {
    if ((uint)pAVar5->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar5->rebirthTimes != 0) {
      if (*(char *)(pAVar5->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar1->wasteMoney < 10000000) {
        return;
      }
      pAVar5 = pAVar1->acheivements;
      if (pAVar5 != (AchievementState *)0x0) {
        if ((uint)pAVar5->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = pAVar5->rebirthTimes;
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar1 = pAVar1->acheivements;
        }
        if (iVar2 != 0 && pAVar1 != (AchievementState *)0x0) {
          if ((uint)pAVar1->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar1->rebirthTimes != 0) {
            *(undefined1 *)(pAVar1->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar3 = SUB84(uVar12,4);
  __this_00 = (AchievementState *)uVar12;
  pAStack_24 = (AchievementState *)0x1542cb;
  pvVar9 = __this_00->bossKills;
  pAStack_34 = pAVar1;
  pAStack_30 = pAVar5;
  pAStack_28 = (AchievementState *)&pvStack_18;
  if (pvVar9 == (void *)0x0) {
    iVar2 = func_0x00e899f0();
    iStack_38 = 0x15430b;
    iVar6 = *(int *)(iVar2 + 0x34);
    ppAStack_3c = &pAStack_28;
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 3) {
        _iStack_44 = uVar12;
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = _iStack_44;
      }
      if (*(int *)(iVar6 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar6 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar7 = *(int *)(iVar2 + 0x30);
        iVar6 = 0;
        if (iVar7 != 0) {
          if (*(int *)(iVar7 + 0xc) == 0) {
            _iStack_44 = uVar12;
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = _iStack_44;
          }
          if (*(int *)(iVar7 + 0x10) != 1) {
            iVar7 = *(int *)(iVar2 + 0x30);
            iVar6 = 0;
            if (iVar7 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar7 + 0xc) < 2) {
              _iStack_44 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_44;
            }
            if (*(int *)(iVar7 + 0x14) != 1) {
              iVar7 = *(int *)(iVar2 + 0x30);
              iVar6 = 0;
              if (iVar7 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar7 + 0xc) < 3) {
                _iStack_44 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_44;
              }
              if (*(int *)(iVar7 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar6 = *(int *)(iVar2 + 0x34);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 3) {
              _iStack_44 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_44;
            }
            iVar7 = *(int *)(iVar6 + 0x18);
            if (iVar7 != 0) {
              *(undefined1 *)(iVar7 + 0xc) = 1;
              iVar2 = *(int *)(iVar2 + 0x34);
            }
            if (iVar7 != 0 && iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) < 3) {
                _iStack_44 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_44;
              }
              if (*(int *)(iVar2 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar2 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_44 = uVar12;
    pAVar5 = (AchievementState *)func_0x00e899f0();
    pcStack_48 = CheckAchievement_KillBoss10 + 1;
    ppAVar10 = (AchievementState **)&iStack_54;
    pAVar1 = (AchievementState *)&pppAStack_4c;
    pAVar8 = pAVar5->acheivements;
    iStack_54 = iVar2;
    iStack_50 = iVar6;
    pppAStack_4c = &ppAStack_3c;
    if (pAVar8 != (AchievementState *)0x0) {
      if ((uint)pAVar8->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar8[1].combo != 0) {
        if (*(char *)(pAVar8[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar9 = pAVar5->bossKills;
        pAVar8 = (AchievementState *)0x0;
        if (pvVar9 != (void *)0x0) {
          if (*(int *)((int)pvVar9 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar9 + 0x10) != 10) {
            pvVar9 = pAVar5->bossKills;
            pAVar8 = (AchievementState *)0x0;
            if (pvVar9 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar9 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar9 + 0x14) != 10) {
              pvVar9 = pAVar5->bossKills;
              pAVar8 = (AchievementState *)0x0;
              if (pvVar9 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar9 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar9 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar8 = pAVar5->acheivements;
          if (pAVar8 != (AchievementState *)0x0) {
            if ((uint)pAVar8->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = pAVar8[1].combo;
            if (iVar2 != 0) {
              *(undefined1 *)(iVar2 + 0xc) = 1;
              pAVar5 = pAVar5->acheivements;
            }
            if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
              if ((uint)pAVar5->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar5[1].combo != 0) {
                *(undefined1 *)(pAVar5[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar11 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar4 = (void *)(*(int *)((int)pvVar9 + uVar3 * 4 + 0x10) + 1);
    *(void **)((int)pvVar9 + uVar3 * 4 + 0x10) = pvVar4;
    CheckAchievement_BossKiller(__this_00,pvVar4);
    CheckAchievement_KillBoss10(__this_00,method_00);
    ppAVar10 = &pAStack_20;
    pAVar5 = pAStack_34;
    pAVar8 = pAStack_30;
    pAVar1 = pAStack_28;
    pAVar11 = pAStack_24;
  }
  ppAVar10[-1] = pAVar11;
  ppAVar10[-2] = pAVar1;
  ppAVar10[-3] = pAVar8;
  ppAVar10[-4] = pAVar5;
  pvVar9 = __this_00->acheivements;
  if (pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar9 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar9 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar9 = __this_00->bossKills;
      if (pvVar9 != (void *)0x0) {
        if (*(int *)((int)pvVar9 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar9 + 0x10) != 100) {
          pvVar9 = __this_00->bossKills;
          if (pvVar9 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar9 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar9 + 0x14) != 100) {
            pvVar9 = __this_00->bossKills;
            if (pvVar9 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar9 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar9 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar9 = __this_00->acheivements;
        if (pvVar9 != (void *)0x0) {
          if (*(uint *)((int)pvVar9 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)((int)pvVar9 + 0x68);
          if (iVar2 != 0) {
            *(undefined1 *)(iVar2 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar2 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar12 = func_0x00e899f0();
  *(int *)((int)uVar12 + 8) = (int)((ulonglong)uVar12 >> 0x20) + *(int *)((int)uVar12 + 8);
  return;
}



// void AchievementState__CheckAchievement_WasteTenMillion (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x15025c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_WasteTenMillion(AchievementState *__this,void *method)

{
  AchievementState *pAVar1;
  AchievementState *pAVar2;
  int iVar3;
  undefined *extraout_r1;
  undefined *extraout_r1_00;
  undefined *extraout_r1_01;
  uint uVar4;
  void *method_00;
  void *pvVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  undefined4 ****ppppuVar9;
  int *piVar10;
  undefined8 uVar11;
  int iStack_44;
  int iStack_40;
  undefined4 ****ppppuStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 ****ppppuStack_2c;
  undefined4 uStack_28;
  AchievementState *pAStack_24;
  void *pvStack_20;
  undefined4 ****ppppuStack_18;
  undefined4 uStack_14;
  
  ppppuVar9 = (undefined4 ****)((int)register0x00000054 + -8);
  pvVar5 = __this->acheivements;
  pAVar1 = __this;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r1;
    }
    pAVar1 = (AchievementState *)0x0;
    if (*(int *)((int)pvVar5 + 0x20) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x20) + 0xd) != '\0') {
        return;
      }
      pAVar1 = (AchievementState *)__this->wasteMoney;
      method = &UNK_00989680;
      if ((int)pAVar1 < 10000000) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
          method = extraout_r1_00;
        }
        pAVar1 = *(AchievementState **)((int)pvVar5 + 0x20);
        if (pAVar1 != (AchievementState *)0x0) {
          method = (undefined *)0x1;
          *(undefined1 *)&pAVar1->suitCollected = 1;
          __this = __this->acheivements;
        }
        if (pAVar1 != (AchievementState *)0x0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
            method = extraout_r1_01;
          }
          pAVar1 = (AchievementState *)0x0;
          if (__this->rebirthTimes != 0) {
            *(undefined1 *)(__this->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0(pAVar1,method);
  uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
  pAVar1 = (AchievementState *)uVar11;
  uStack_14 = 0x1542cb;
  pvVar8 = pAVar1->bossKills;
  pAStack_24 = __this;
  pvStack_20 = pvVar5;
  ppppuStack_18 = ppppuVar9;
  if (pvVar8 == (void *)0x0) {
    iVar3 = func_0x00e899f0();
    uStack_28 = 0x15430b;
    iVar6 = *(int *)(iVar3 + 0x34);
    ppppuStack_2c = &ppppuStack_18;
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 3) {
        uStack_34 = uVar11;
        func_0x00e89b48();
        func_0x00e89944();
        uVar11 = uStack_34;
      }
      if (*(int *)(iVar6 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar6 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar7 = *(int *)(iVar3 + 0x30);
        iVar6 = 0;
        if (iVar7 != 0) {
          if (*(int *)(iVar7 + 0xc) == 0) {
            uStack_34 = uVar11;
            func_0x00e89b48();
            func_0x00e89944();
            uVar11 = uStack_34;
          }
          if (*(int *)(iVar7 + 0x10) != 1) {
            iVar7 = *(int *)(iVar3 + 0x30);
            iVar6 = 0;
            if (iVar7 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar7 + 0xc) < 2) {
              uStack_34 = uVar11;
              func_0x00e89b48();
              func_0x00e89944();
              uVar11 = uStack_34;
            }
            if (*(int *)(iVar7 + 0x14) != 1) {
              iVar7 = *(int *)(iVar3 + 0x30);
              iVar6 = 0;
              if (iVar7 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar7 + 0xc) < 3) {
                uStack_34 = uVar11;
                func_0x00e89b48();
                func_0x00e89944();
                uVar11 = uStack_34;
              }
              if (*(int *)(iVar7 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar6 = *(int *)(iVar3 + 0x34);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 3) {
              uStack_34 = uVar11;
              func_0x00e89b48();
              func_0x00e89944();
              uVar11 = uStack_34;
            }
            iVar7 = *(int *)(iVar6 + 0x18);
            if (iVar7 != 0) {
              *(undefined1 *)(iVar7 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar7 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_34 = uVar11;
                func_0x00e89b48();
                func_0x00e89944();
                uVar11 = uStack_34;
              }
              if (*(int *)(iVar3 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar3 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    uStack_34 = uVar11;
    pAVar2 = (AchievementState *)func_0x00e899f0();
    uStack_38 = 0x1543bd;
    piVar10 = &iStack_44;
    ppppuVar9 = &ppppuStack_3c;
    pvVar5 = pAVar2->acheivements;
    iStack_44 = iVar3;
    iStack_40 = iVar6;
    ppppuStack_3c = &ppppuStack_2c;
    if (pvVar5 != (void *)0x0) {
      if (*(uint *)((int)pvVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar5 + 100) != 0) {
        if (*(char *)(*(int *)((int)pvVar5 + 100) + 0xd) != '\0') {
          return;
        }
        pvVar8 = pAVar2->bossKills;
        pvVar5 = (void *)0x0;
        if (pvVar8 != (void *)0x0) {
          if (*(int *)((int)pvVar8 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar8 + 0x10) != 10) {
            pvVar8 = pAVar2->bossKills;
            pvVar5 = (void *)0x0;
            if (pvVar8 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar8 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar8 + 0x14) != 10) {
              pvVar8 = pAVar2->bossKills;
              pvVar5 = (void *)0x0;
              if (pvVar8 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar8 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar8 + 0x18) != 10) {
                return;
              }
            }
          }
          pvVar5 = pAVar2->acheivements;
          if (pvVar5 != (void *)0x0) {
            if (*(uint *)((int)pvVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)((int)pvVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              pAVar2 = pAVar2->acheivements;
            }
            if (iVar3 != 0 && pAVar2 != (AchievementState *)0x0) {
              if ((uint)pAVar2->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar2[1].combo != 0) {
                *(undefined1 *)(pAVar2[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar3 = 0x15446d;
    pAVar1 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = (void *)(*(int *)((int)pvVar8 + uVar4 * 4 + 0x10) + 1);
    *(void **)((int)pvVar8 + uVar4 * 4 + 0x10) = pvVar5;
    CheckAchievement_BossKiller(pAVar1,pvVar5);
    CheckAchievement_KillBoss10(pAVar1,method_00);
    piVar10 = (int *)((int)register0x00000054 + -0x10);
    pAVar2 = pAStack_24;
    pvVar5 = pvStack_20;
    ppppuVar9 = ppppuStack_18;
    iVar3 = uStack_14;
  }
  piVar10[-1] = iVar3;
  piVar10[-2] = (int)ppppuVar9;
  piVar10[-3] = (int)pvVar5;
  piVar10[-4] = (int)pAVar2;
  pvVar5 = pAVar1->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar5 = pAVar1->bossKills;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar5 + 0x10) != 100) {
          pvVar5 = pAVar1->bossKills;
          if (pvVar5 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar5 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x14) != 100) {
            pvVar5 = pAVar1->bossKills;
            if (pvVar5 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar5 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar5 = pAVar1->acheivements;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)((int)pvVar5 + 0x68);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0xc) = 1;
            pAVar1 = pAVar1->acheivements;
          }
          if (iVar3 != 0 && pAVar1 != (AchievementState *)0x0) {
            if ((uint)pAVar1->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pAVar1[1].levelComplete != 0) {
              *(undefined1 *)(pAVar1[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar11 = func_0x00e899f0();
  *(int *)((int)uVar11 + 8) = (int)((ulonglong)uVar11 >> 0x20) + *(int *)((int)uVar11 + 8);
  return;
}



// void AchievementState__KillBoss (AchievementState_o* __this, int32_t bossType, const MethodInfo* method);
// RVA 0x1502cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::KillBoss(AchievementState *__this,int bossType,void *method)

{
  int iVar1;
  void *method_00;
  void *method_01;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int ***unaff_r7;
  int *piVar5;
  int unaff_lr;
  undefined8 uVar6;
  int iStack_34;
  int iStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  AchievementState *pAStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  
  piVar5 = (int *)((int)register0x00000054 + -8);
  pvVar4 = __this->bossKills;
  if (pvVar4 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    iStack_18 = 0x15430b;
    iVar2 = *(int *)(iVar1 + 0x34);
    pAStack_24 = __this;
    iStack_20 = bossType;
    piStack_1c = piVar5;
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar2 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar2 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar1 + 0x30);
        iVar2 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 1) {
            iVar3 = *(int *)(iVar1 + 0x30);
            iVar2 = 0;
            if (iVar3 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 1) {
              iVar3 = *(int *)(iVar1 + 0x30);
              iVar2 = 0;
              if (iVar3 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar3 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar3 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar2 = *(int *)(iVar1 + 0x34);
          if (iVar2 != 0) {
            if (*(uint *)(iVar2 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar2 + 0x18);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar3 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar1 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    unaff_r4 = func_0x00e899f0();
    uStack_28 = 0x1543bd;
    piVar5 = &iStack_34;
    unaff_r7 = &ppiStack_2c;
    unaff_r5 = *(int *)(unaff_r4 + 0x34);
    iStack_34 = iVar1;
    iStack_30 = iVar2;
    ppiStack_2c = &piStack_1c;
    if (unaff_r5 != 0) {
      if (*(uint *)(unaff_r5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(unaff_r5 + 100) != 0) {
        if (*(char *)(*(int *)(unaff_r5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar1 = *(int *)(unaff_r4 + 0x30);
        unaff_r5 = 0;
        if (iVar1 != 0) {
          if (*(int *)(iVar1 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x10) != 10) {
            iVar1 = *(int *)(unaff_r4 + 0x30);
            unaff_r5 = 0;
            if (iVar1 == 0) goto LAB_00154468;
            if (*(uint *)(iVar1 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar1 + 0x14) != 10) {
              iVar1 = *(int *)(unaff_r4 + 0x30);
              unaff_r5 = 0;
              if (iVar1 == 0) goto LAB_00154468;
              if (*(uint *)(iVar1 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar1 + 0x18) != 10) {
                return;
              }
            }
          }
          unaff_r5 = *(int *)(unaff_r4 + 0x34);
          if (unaff_r5 != 0) {
            if (*(uint *)(unaff_r5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = *(int *)(unaff_r5 + 100);
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              unaff_r4 = *(int *)(unaff_r4 + 0x34);
            }
            if (iVar1 != 0 && unaff_r4 != 0) {
              if (*(uint *)(unaff_r4 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(unaff_r4 + 100) != 0) {
                *(undefined1 *)(*(int *)(unaff_r4 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    unaff_lr = 0x15446d;
    __this = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar4 + 0xc) <= (uint)bossType) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    method_00 = (void *)(*(int *)((int)pvVar4 + bossType * 4 + 0x10) + 1);
    *(void **)((int)pvVar4 + bossType * 4 + 0x10) = method_00;
    CheckAchievement_BossKiller(__this,method_00);
    CheckAchievement_KillBoss10(__this,method_01);
    piVar5 = (int *)register0x00000054;
  }
  piVar5[-1] = unaff_lr;
  piVar5[-2] = (int)unaff_r7;
  piVar5[-3] = unaff_r5;
  piVar5[-4] = unaff_r4;
  pvVar4 = __this->acheivements;
  if (pvVar4 != (void *)0x0) {
    if (*(uint *)((int)pvVar4 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar4 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar4 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar4 = __this->bossKills;
      if (pvVar4 != (void *)0x0) {
        if (*(int *)((int)pvVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar4 + 0x10) != 100) {
          pvVar4 = __this->bossKills;
          if (pvVar4 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar4 + 0x14) != 100) {
            pvVar4 = __this->bossKills;
            if (pvVar4 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar4 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar4 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar4 = __this->acheivements;
        if (pvVar4 != (void *)0x0) {
          if (*(uint *)((int)pvVar4 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar4 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this = __this->acheivements;
          }
          if (iVar1 != 0 && __this != (AchievementState *)0x0) {
            if ((uint)__this->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this[1].levelComplete != 0) {
              *(undefined1 *)(__this[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar6 = func_0x00e899f0();
  *(int *)((int)uVar6 + 8) = (int)((ulonglong)uVar6 >> 0x20) + *(int *)((int)uVar6 + 8);
  return;
}



// void AchievementState__CheckAchievement_BossKiller (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x15030c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_BossKiller(AchievementState *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined8 uVar4;
  
  pvVar2 = __this->acheivements;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar2 + 0x18) != 0) {
      if (*(char *)(*(int *)((int)pvVar2 + 0x18) + 0xd) != '\0') {
        return;
      }
      pvVar2 = __this->bossKills;
      if (pvVar2 != (void *)0x0) {
        if (*(int *)((int)pvVar2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar2 + 0x10) != 1) {
          pvVar2 = __this->bossKills;
          if (pvVar2 == (void *)0x0) goto LAB_001543b8;
          if (*(uint *)((int)pvVar2 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar2 + 0x14) != 1) {
            pvVar2 = __this->bossKills;
            if (pvVar2 == (void *)0x0) goto LAB_001543b8;
            if (*(uint *)((int)pvVar2 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar2 + 0x18) != 1) {
              return;
            }
          }
        }
        pvVar2 = __this->acheivements;
        if (pvVar2 != (void *)0x0) {
          if (*(uint *)((int)pvVar2 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar2 + 0x18);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this = __this->acheivements;
          }
          if (iVar1 != 0 && __this != (AchievementState *)0x0) {
            if ((uint)__this->suitCollected < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this->wasteMoney != 0) {
              *(undefined1 *)(__this->wasteMoney + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_001543b8:
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 100) != 0) {
      if (*(char *)(*(int *)(iVar3 + 100) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x30);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar3 + 0x10) != 10) {
          iVar3 = *(int *)(iVar1 + 0x30);
          if (iVar3 == 0) goto LAB_00154468;
          if (*(uint *)(iVar3 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x14) != 10) {
            iVar3 = *(int *)(iVar1 + 0x30);
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x18) != 10) {
              return;
            }
          }
        }
        iVar3 = *(int *)(iVar1 + 0x34);
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + 100);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0xc) = 1;
            iVar1 = *(int *)(iVar1 + 0x34);
          }
          if (iVar3 != 0 && iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar1 + 100) != 0) {
              *(undefined1 *)(*(int *)(iVar1 + 100) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154468:
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x30);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar3 + 0x10) != 100) {
          iVar3 = *(int *)(iVar1 + 0x30);
          if (iVar3 == 0) goto LAB_00154518;
          if (*(uint *)(iVar3 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x14) != 100) {
            iVar3 = *(int *)(iVar1 + 0x30);
            if (iVar3 == 0) goto LAB_00154518;
            if (*(uint *)(iVar3 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x18) != 100) {
              return;
            }
          }
        }
        iVar3 = *(int *)(iVar1 + 0x34);
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + 0x68);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0xc) = 1;
            iVar1 = *(int *)(iVar1 + 0x34);
          }
          if (iVar3 != 0 && iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar1 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar1 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar4 = func_0x00e899f0();
  *(int *)((int)uVar4 + 8) = (int)((ulonglong)uVar4 >> 0x20) + *(int *)((int)uVar4 + 8);
  return;
}



// void AchievementState__CheckAchievement_KillBoss10 (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x1503bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_KillBoss10(AchievementState *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined8 uVar4;
  
  pvVar2 = __this->acheivements;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) < 0x16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar2 + 100) != 0) {
      if (*(char *)(*(int *)((int)pvVar2 + 100) + 0xd) != '\0') {
        return;
      }
      pvVar2 = __this->bossKills;
      if (pvVar2 != (void *)0x0) {
        if (*(int *)((int)pvVar2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar2 + 0x10) != 10) {
          pvVar2 = __this->bossKills;
          if (pvVar2 == (void *)0x0) goto LAB_00154468;
          if (*(uint *)((int)pvVar2 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar2 + 0x14) != 10) {
            pvVar2 = __this->bossKills;
            if (pvVar2 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar2 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar2 + 0x18) != 10) {
              return;
            }
          }
        }
        pvVar2 = __this->acheivements;
        if (pvVar2 != (void *)0x0) {
          if (*(uint *)((int)pvVar2 + 0xc) < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar2 + 100);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this = __this->acheivements;
          }
          if (iVar1 != 0 && __this != (AchievementState *)0x0) {
            if ((uint)__this->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this[1].combo != 0) {
              *(undefined1 *)(__this[1].combo + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154468:
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x30);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar3 + 0x10) != 100) {
          iVar3 = *(int *)(iVar1 + 0x30);
          if (iVar3 == 0) goto LAB_00154518;
          if (*(uint *)(iVar3 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x14) != 100) {
            iVar3 = *(int *)(iVar1 + 0x30);
            if (iVar3 == 0) goto LAB_00154518;
            if (*(uint *)(iVar3 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x18) != 100) {
              return;
            }
          }
        }
        iVar3 = *(int *)(iVar1 + 0x34);
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + 0x68);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0xc) = 1;
            iVar1 = *(int *)(iVar1 + 0x34);
          }
          if (iVar3 != 0 && iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar1 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar1 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar4 = func_0x00e899f0();
  *(int *)((int)uVar4 + 8) = (int)((ulonglong)uVar4 >> 0x20) + *(int *)((int)uVar4 + 8);
  return;
}



// void AchievementState__CheckAchievement_KillBoss100 (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x15046c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_KillBoss100(AchievementState *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  pvVar2 = __this->acheivements;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar2 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar2 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar2 = __this->bossKills;
      if (pvVar2 != (void *)0x0) {
        if (*(int *)((int)pvVar2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar2 + 0x10) != 100) {
          pvVar2 = __this->bossKills;
          if (pvVar2 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar2 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar2 + 0x14) != 100) {
            pvVar2 = __this->bossKills;
            if (pvVar2 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar2 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar2 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar2 = __this->acheivements;
        if (pvVar2 != (void *)0x0) {
          if (*(uint *)((int)pvVar2 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar2 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this = __this->acheivements;
          }
          if (iVar1 != 0 && __this != (AchievementState *)0x0) {
            if ((uint)__this->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this[1].levelComplete != 0) {
              *(undefined1 *)(__this[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar3 = func_0x00e899f0();
  *(int *)((int)uVar3 + 8) = (int)((ulonglong)uVar3 >> 0x20) + *(int *)((int)uVar3 + 8);
  return;
}



// void AchievementState__AddScore (AchievementState_o* __this, int32_t scoreAdd, const MethodInfo* method);
// RVA 0x15051c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::AddScore(AchievementState *__this,int scoreAdd,void *method)

{
  __this->score = scoreAdd + __this->score;
  return;
}



// void AchievementState__Save (AchievementState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x150524

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::Save(AchievementState *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int iVar3;
  int iVar4;
  uint unaff_r5;
  uint uVar5;
  int iVar6;
  void *unaff_r6;
  void *pvVar7;
  undefined4 uVar8;
  undefined4 *unaff_r8;
  int iVar9;
  undefined8 uVar10;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined1 *puStack_48;
  System_IO_BinaryWriter *pSStack_44;
  AchievementState *pAStack_40;
  undefined1 *puStack_3c;
  uint uStack_38;
  void *pvStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (bw != (System_IO_BinaryWriter *)0x0) {
    iVar9 = __this->score;
    func_0x00e97d5c(&uStack_28,0xd,bw);
    (*(code *)*uStack_24)(uStack_28,iVar9);
    iVar9 = __this->enemyKills;
    func_0x00e97d5c(&uStack_28,0xd,bw);
    (*(code *)*uStack_24)(uStack_28,iVar9);
    iVar9 = __this->suitCollected;
    func_0x00e97d5c(&uStack_28,0xd,bw);
    (*(code *)*uStack_24)(uStack_28,iVar9);
    unaff_r8 = (undefined4 *)__this->fullUpgrade;
    func_0x00e97d5c(&uStack_28,0xd,bw);
    (*(code *)*uStack_24)(uStack_28,unaff_r8);
    unaff_r5 = 0;
    do {
      pvVar7 = __this->bossKills;
      unaff_r6 = (void *)0x0;
      unaff_r4 = &uStack_28;
      if (pvVar7 == (void *)0x0) goto LAB_0015464e;
      if (*(uint *)((int)pvVar7 + 0xc) <= unaff_r5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar8 = *(undefined4 *)((int)pvVar7 + unaff_r5 * 4 + 0x10);
      func_0x00e97d5c(&uStack_28,0xd,bw);
      (*(code *)*uStack_24)(uStack_28,uVar8);
      unaff_r5 = unaff_r5 + 1;
    } while ((int)unaff_r5 < 3);
    unaff_r4 = &uStack_28;
    unaff_r5 = 4;
    while (unaff_r6 = __this->acheivements, unaff_r8 = &uStack_28, unaff_r6 != (void *)0x0) {
      unaff_r4 = (undefined4 *)(unaff_r5 - 4);
      if (*(uint *)((int)unaff_r6 + 0xc) <= unaff_r4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)((int)unaff_r6 + unaff_r5 * 4);
      unaff_r8 = &uStack_28;
      if (iVar9 == 0) break;
      uVar1 = *(undefined1 *)(iVar9 + 0xc);
      func_0x00e97d5c(&uStack_28,8,bw);
      (*(code *)*uStack_24)(uStack_28,uVar1);
      unaff_r6 = __this->acheivements;
      unaff_r8 = &uStack_28;
      if (unaff_r6 == (void *)0x0) break;
      if (*(undefined1 **)((int)unaff_r6 + 0xc) <= unaff_r4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)((int)unaff_r6 + unaff_r5 * 4);
      unaff_r8 = &uStack_28;
      if (iVar9 == 0) break;
      uVar1 = *(undefined1 *)(iVar9 + 0xd);
      func_0x00e97d5c(&uStack_28,8,bw);
      (*(code *)*uStack_24)(uStack_28,uVar1);
      iVar9 = unaff_r5 - 3;
      unaff_r5 = unaff_r5 + 1;
      if (0x16 < iVar9) {
        return;
      }
    }
  }
LAB_0015464e:
  uVar10 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar10 >> 0x20);
  iVar9 = (int)uVar10;
  uStack_2c = 0x154653;
  puStack_48 = (undefined1 *)unaff_r8;
  pSStack_44 = bw;
  pAStack_40 = __this;
  puStack_3c = (undefined1 *)unaff_r4;
  uStack_38 = unaff_r5;
  pvStack_34 = unaff_r6;
  iStack_30 = (int)register0x00000054 + -8;
  if (iVar6 != 0) {
    func_0x00e97d5c(&uStack_50,0x13,iVar6);
    uVar8 = (*(code *)*puStack_4c)(uStack_50);
    *(undefined4 *)(iVar9 + 8) = uVar8;
    func_0x00e97d5c(&uStack_50,0x13,iVar6);
    uVar8 = (*(code *)*puStack_4c)(uStack_50);
    *(undefined4 *)(iVar9 + 0x10) = uVar8;
    func_0x00e97d5c(&uStack_50,0x13,iVar6);
    uVar8 = (*(code *)*puStack_4c)(uStack_50);
    *(undefined4 *)(iVar9 + 0xc) = uVar8;
    func_0x00e97d5c(&uStack_50,0x13,iVar6);
    uVar8 = (*(code *)*puStack_4c)(uStack_50);
    uVar5 = 0;
    *(undefined4 *)(iVar9 + 0x14) = uVar8;
    do {
      iVar3 = *(int *)(iVar9 + 0x30);
      func_0x00e97d5c(&uStack_50,0x13,iVar6);
      uVar8 = (*(code *)*puStack_4c)(uStack_50);
      if (iVar3 == 0) goto LAB_00154774;
      if (*(uint *)(iVar3 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      *(undefined4 *)(iVar3 + iVar4 + 0x10) = uVar8;
    } while ((int)uVar5 < 3);
    iVar3 = 4;
    while (iVar4 = *(int *)(iVar9 + 0x34), iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) <= iVar3 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      func_0x00e97d5c(&uStack_50,0xc,iVar6);
      uVar1 = (*(code *)*puStack_4c)(uStack_50);
      iVar2 = *(int *)(iVar4 + iVar3 * 4);
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0xc) = uVar1;
        iVar4 = *(int *)(iVar9 + 0x34);
      }
      if (iVar2 == 0 || iVar4 == 0) break;
      if (*(uint *)(iVar4 + 0xc) <= iVar3 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      func_0x00e97d5c(&uStack_50,0xc,iVar6);
      uVar1 = (*(code *)*puStack_4c)(uStack_50);
      iVar4 = *(int *)(iVar4 + iVar3 * 4);
      if (iVar4 == 0) break;
      *(undefined1 *)(iVar4 + 0xd) = uVar1;
      iVar4 = iVar3 + -3;
      iVar3 = iVar3 + 1;
      if (0x16 < iVar4) {
        return;
      }
    }
  }
LAB_00154774:
  iVar9 = func_0x00e899f0();
  iVar6 = *(int *)(iVar9 + 0x34);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0xe) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0x44) != 0) {
      if (*(char *)(*(int *)(iVar6 + 0x44) + 0xd) != '\0') {
        return;
      }
      iVar6 = *(int *)(iVar9 + 0x34);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 0xe) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + 0x44);
        if (iVar6 != 0) {
          *(undefined1 *)(iVar6 + 0xc) = 1;
          iVar9 = *(int *)(iVar9 + 0x34);
        }
        if (iVar6 != 0 && iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) < 0xe) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar9 + 0x44) != 0) {
            *(undefined1 *)(*(int *)(iVar9 + 0x44) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  iVar6 = *(int *)(iVar9 + 0x34);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0x48) != 0) {
      if (*(char *)(*(int *)(iVar6 + 0x48) + 0xd) != '\0') {
        return;
      }
      iVar6 = *(int *)(iVar9 + 0x34);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 0xf) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + 0x48);
        if (iVar6 != 0) {
          *(undefined1 *)(iVar6 + 0xc) = 1;
          iVar9 = *(int *)(iVar9 + 0x34);
        }
        if (iVar6 != 0 && iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) < 0xf) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar9 + 0x48) != 0) {
            *(undefined1 *)(*(int *)(iVar9 + 0x48) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  iVar6 = *(int *)(iVar9 + 0x34);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0x4c) != 0) {
      if (*(char *)(*(int *)(iVar6 + 0x4c) + 0xd) != '\0') {
        return;
      }
      iVar6 = *(int *)(iVar9 + 0x34);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + 0x4c);
        if (iVar6 != 0) {
          *(undefined1 *)(iVar6 + 0xc) = 1;
          iVar9 = *(int *)(iVar9 + 0x34);
        }
        if (iVar6 != 0 && iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) < 0x10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar9 + 0x4c) != 0) {
            *(undefined1 *)(*(int *)(iVar9 + 0x4c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  iVar6 = *(int *)(iVar9 + 0x34);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0x11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0x50) != 0) {
      if (*(char *)(*(int *)(iVar6 + 0x50) + 0xd) != '\0') {
        return;
      }
      iVar6 = *(int *)(iVar9 + 0x34);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 0x11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + 0x50);
        if (iVar6 != 0) {
          *(undefined1 *)(iVar6 + 0xc) = 1;
          iVar9 = *(int *)(iVar9 + 0x34);
        }
        if (iVar6 != 0 && iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) < 0x11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar9 + 0x50) != 0) {
            *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void AchievementState__Load (AchievementState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x150654

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::Load(AchievementState *__this,System_IO_BinaryReader *br,void *method)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_28,0x13,br);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    __this->score = iVar2;
    func_0x00e97d5c(&uStack_28,0x13,br);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    __this->enemyKills = iVar2;
    func_0x00e97d5c(&uStack_28,0x13,br);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    __this->suitCollected = iVar2;
    func_0x00e97d5c(&uStack_28,0x13,br);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    uVar6 = 0;
    __this->fullUpgrade = iVar2;
    do {
      pvVar5 = __this->bossKills;
      func_0x00e97d5c(&uStack_28,0x13,br);
      uVar3 = (*(code *)*puStack_24)(uStack_28);
      if (pvVar5 == (void *)0x0) goto LAB_00154774;
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      *(undefined4 *)((int)pvVar5 + iVar2 + 0x10) = uVar3;
    } while ((int)uVar6 < 3);
    iVar2 = 4;
    while (pvVar5 = __this->acheivements, pvVar5 != (void *)0x0) {
      if (*(uint *)((int)pvVar5 + 0xc) <= iVar2 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      func_0x00e97d5c(&uStack_28,0xc,br);
      uVar1 = (*(code *)*puStack_24)(uStack_28);
      iVar4 = *(int *)((int)pvVar5 + iVar2 * 4);
      if (iVar4 != 0) {
        *(undefined1 *)(iVar4 + 0xc) = uVar1;
        pvVar5 = __this->acheivements;
      }
      if (iVar4 == 0 || pvVar5 == (void *)0x0) break;
      if (*(uint *)((int)pvVar5 + 0xc) <= iVar2 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      func_0x00e97d5c(&uStack_28,0xc,br);
      uVar1 = (*(code *)*puStack_24)(uStack_28);
      iVar4 = *(int *)((int)pvVar5 + iVar2 * 4);
      if (iVar4 == 0) break;
      *(undefined1 *)(iVar4 + 0xd) = uVar1;
      iVar4 = iVar2 + -3;
      iVar2 = iVar2 + 1;
      if (0x16 < iVar4) {
        return;
      }
    }
  }
LAB_00154774:
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0x34);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0xe) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x44) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x44) + 0xd) != '\0') {
        return;
      }
      iVar4 = *(int *)(iVar2 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0xe) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar4 + 0x44);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar4 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0xe) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x44) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x44) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0x34);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x48) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x48) + 0xd) != '\0') {
        return;
      }
      iVar4 = *(int *)(iVar2 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0xf) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar4 + 0x48);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar4 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0xf) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x48) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x48) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0x34);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x4c) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x4c) + 0xd) != '\0') {
        return;
      }
      iVar4 = *(int *)(iVar2 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar4 + 0x4c);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar4 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0x10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x4c) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x4c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0x34);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x50) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x50) + 0xd) != '\0') {
        return;
      }
      iVar4 = *(int *)(iVar2 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0x11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar4 + 0x50);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar4 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0x11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x50) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x50) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void AchievementState__CheckAchievement_FirstLevel (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x150778

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_FirstLevel(AchievementState *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = __this->acheivements;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) < 0xe) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar2 + 0x44) != 0) {
      if (*(char *)(*(int *)((int)pvVar2 + 0x44) + 0xd) != '\0') {
        return;
      }
      pvVar2 = __this->acheivements;
      if (pvVar2 != (void *)0x0) {
        if (*(uint *)((int)pvVar2 + 0xc) < 0xe) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar2 + 0x44);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0xe) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this[1].monitor != (void *)0x0) {
            *(undefined1 *)((int)__this[1].monitor + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x48) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x48) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0xf) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar3 + 0x48);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0xf) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x48) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x48) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x4c) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x4c) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar3 + 0x4c);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x4c) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x4c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x50) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x50) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar3 + 0x50);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x50) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x50) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void AchievementState__CheckAchievement_ThreeLevels (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x1507dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_ThreeLevels(AchievementState *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = __this->acheivements;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) < 0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar2 + 0x48) != 0) {
      if (*(char *)(*(int *)((int)pvVar2 + 0x48) + 0xd) != '\0') {
        return;
      }
      pvVar2 = __this->acheivements;
      if (pvVar2 != (void *)0x0) {
        if (*(uint *)((int)pvVar2 + 0xc) < 0xf) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar2 + 0x48);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0xf) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this[1].score != 0) {
            *(undefined1 *)(__this[1].score + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x4c) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x4c) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar3 + 0x4c);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x4c) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x4c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x50) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x50) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar3 + 0x50);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x50) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x50) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void AchievementState__CheckAchievement_FiveLevels (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x150840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_FiveLevels(AchievementState *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = __this->acheivements;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar2 + 0x4c) != 0) {
      if (*(char *)(*(int *)((int)pvVar2 + 0x4c) + 0xd) != '\0') {
        return;
      }
      pvVar2 = __this->acheivements;
      if (pvVar2 != (void *)0x0) {
        if (*(uint *)((int)pvVar2 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar2 + 0x4c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0x10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this[1].suitCollected != 0) {
            *(undefined1 *)(__this[1].suitCollected + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x50) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x50) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar3 + 0x50);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x50) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x50) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void AchievementState__CheckAchievement_Ghost (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x1508a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_Ghost(AchievementState *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = __this->acheivements;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) < 0x11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar2 + 0x50) != 0) {
      if (*(char *)(*(int *)((int)pvVar2 + 0x50) + 0xd) != '\0') {
        return;
      }
      pvVar2 = __this->acheivements;
      if (pvVar2 != (void *)0x0) {
        if (*(uint *)((int)pvVar2 + 0xc) < 0x11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar2 + 0x50);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0x11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this[1].enemyKills != 0) {
            *(undefined1 *)(__this[1].enemyKills + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



