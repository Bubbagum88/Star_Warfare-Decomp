// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AchievementState___ctor (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14f67c

int AchievementState::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  undefined8 uVar20;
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
    cRam0141d738 = '\x01';
    *(undefined4 *)PTR_DAT_0127e058 = uVar5;
  }
  uVar5 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar5);
  uVar5 = func_0x00e860a0(uVar5,3);
  *(undefined4 *)(param_1 + 0x30) = uVar5;
  uVar5 = *(undefined4 *)PTR_DAT_0127dde0;
  func_0x00e87108(uVar5);
  uVar5 = func_0x00e860a0(uVar5,0x17);
  *(undefined4 *)(param_1 + 0x34) = uVar5;
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df4c);
  ScoreInfo::_ctor();
  *(undefined4 *)(param_1 + 0x38) = uVar5;
  System.Object::_ctor(param_1,0);
  puVar4 = PTR_DAT_0127e058;
  puVar3 = PTR_DAT_0127dde4;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  iVar16 = 4;
  while( true ) {
    piVar13 = *(int **)(param_1 + 0x34);
    puVar6 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar3);
    System.Object::_ctor(puVar6,0);
    if (piVar13 == (int *)0x0) goto LAB_00153870;
    if ((uint)piVar13[3] <= iVar16 - 4U) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar6 != (undefined4 *)0x0) &&
       (iVar7 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar6), iVar7 == 0)) break;
    piVar13[iVar16] = (int)puVar6;
    iVar7 = *(int *)(param_1 + 0x34);
    if (iVar7 == 0) {
LAB_00153870:
      func_0x00e899f0();
      break;
    }
    if (*(uint *)(iVar7 + 0xc) <= iVar16 - 4U) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar14 = iVar16 + -3;
    iStack_24 = iVar14;
    uVar5 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_24);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = System.String::Concat(0,*(undefined4 *)puVar4,uVar5,0);
    iVar7 = *(int *)(iVar7 + iVar16 * 4);
    if (iVar7 == 0) goto LAB_00153870;
    iVar16 = iVar16 + 1;
    *(int *)(iVar7 + 8) = iVar8;
    if (0x16 < iVar14) {
      return iVar8;
    }
  }
  func_0x00e89c8c();
  uVar20 = func_0x0014db34();
  iVar16 = *(int *)((int)uVar20 + 0x38);
  if (iVar16 != 0) {
    *(int *)(iVar16 + 0x14) = (int)((ulonglong)uVar20 >> 0x20);
    return iVar16;
  }
  iVar16 = func_0x00e899f0();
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
  }
  iVar7 = 4;
  do {
    iVar14 = *(int *)(iVar16 + 0x34);
    if (iVar14 == 0) goto LAB_00153b6a;
    uVar17 = iVar7 - 4;
    if (*(uint *)(iVar14 + 0xc) <= uVar17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar14 = *(int *)(iVar14 + iVar7 * 4);
    if (iVar14 == 0) goto LAB_00153b6a;
    if (*(char *)(iVar14 + 0xc) != '\0') {
      iVar14 = *(int *)(iVar16 + 0x34);
      if (iVar14 == 0) goto LAB_00153b6a;
      if (*(uint *)(iVar14 + 0xc) <= uVar17) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar14 = *(int *)(iVar14 + iVar7 * 4);
      if (iVar14 == 0) goto LAB_00153b6a;
      Prime31.GameCenterBinding::reportAchievement(0,*(undefined4 *)(iVar14 + 8),0x42c80000,0);
      iVar14 = *(int *)(iVar16 + 0x34);
      if (iVar14 == 0) goto LAB_00153b6a;
      if (*(uint *)(iVar14 + 0xc) <= uVar17) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar14 = *(int *)(iVar14 + iVar7 * 4);
      if (iVar14 == 0) goto LAB_00153b6a;
      *(undefined1 *)(iVar14 + 0xc) = 0;
    }
    iVar14 = iVar7 + -3;
    iVar7 = iVar7 + 1;
  } while (iVar14 < 0x17);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar14 = GameApp::GetInstance();
  iVar7 = 0;
  if (iVar14 != 0) {
    iVar7 = *(int *)(iVar14 + 0x1c);
  }
  if ((iVar14 != 0 && iVar7 != 0) && (iVar7 = UserState::GetBattleStates(iVar7,0), iVar7 != 0)) {
    if (*(uint *)(iVar7 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar14 = func_0x00151728(*(undefined4 *)(iVar7 + 0x14),*(undefined4 *)PTR_DAT_0127df5c);
    iVar8 = GameApp::GetInstance();
    iVar7 = 0;
    if (iVar8 != 0) {
      iVar7 = *(int *)(iVar8 + 0x1c);
    }
    if ((iVar8 != 0 && iVar7 != 0) && (iVar7 = UserState::GetBattleStates(iVar7,0), iVar7 != 0)) {
      if (*(uint *)(iVar7 + 0xc) < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar8 = func_0x00151728(*(undefined4 *)(iVar7 + 0x18),*(undefined4 *)PTR_DAT_0127de8c);
      iVar9 = GameApp::GetInstance();
      iVar7 = 0;
      if (iVar9 != 0) {
        iVar7 = *(int *)(iVar9 + 0x1c);
      }
      if ((iVar9 != 0 && iVar7 != 0) && (iVar7 = UserState::GetBattleStates(iVar7,0), iVar7 != 0)) {
        if (*(uint *)(iVar7 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = func_0x00151728(*(undefined4 *)(iVar7 + 0x1c),*(undefined4 *)PTR_DAT_0127df94);
        iVar10 = GameApp::GetInstance();
        iVar7 = 0;
        if (iVar10 != 0) {
          iVar7 = *(int *)(iVar10 + 0x1c);
        }
        if ((iVar10 != 0 && iVar7 != 0) && (iVar7 = UserState::GetBattleStates(iVar7,0), iVar7 != 0)
           ) {
          if (*(uint *)(iVar7 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar20 = func_0x00151728(*(undefined4 *)(iVar7 + 0x20),*(undefined4 *)PTR_DAT_0127de04);
          iVar7 = (int)((ulonglong)uVar20 >> 0x20);
          iVar10 = (int)uVar20;
          if ((iVar14 != 0) && (iVar8 != 0 && iVar9 != 0)) {
            if (iVar10 != 0) {
              iVar7 = *(int *)(iVar16 + 0x38);
            }
            if (iVar10 != 0 && iVar7 != 0) {
              iVar15 = *(int *)(iVar10 + 0xc);
              iVar10 = *(int *)(iVar10 + 0x18);
              iVar11 = *(int *)(iVar14 + 0x18);
              iVar12 = *(int *)(iVar8 + 0x18);
              iVar18 = *(int *)(iVar8 + 0xc);
              iVar8 = *(int *)(iVar9 + 0x18);
              iVar19 = *(int *)(iVar14 + 0xc);
              iVar14 = *(int *)(iVar9 + 0xc);
              Prime31.GameCenterBinding::reportScore
                        (0,*(int *)(iVar7 + 0x14),*(int *)(iVar7 + 0x14) >> 0x1f,
                         *(undefined4 *)(iVar7 + 8));
              if (*(int *)(iVar16 + 0x38) != 0) {
                iVar15 = iVar18 + iVar19 + iVar14 + iVar15;
                Prime31.GameCenterBinding::reportScore
                          (0,iVar15,iVar15 >> 0x1f,*(undefined4 *)(*(int *)(iVar16 + 0x38) + 0xc));
                if (*(int *)(iVar16 + 0x38) != 0) {
                  iVar10 = iVar11 + iVar12 + iVar8 + iVar10;
                  Prime31.GameCenterBinding::reportScore
                            (0,iVar10,iVar10 >> 0x1f,*(undefined4 *)(*(int *)(iVar16 + 0x38) + 0x10)
                            );
                  iVar16 = *(int *)(iVar16 + 0x38);
                  if (iVar16 != 0) {
                    *(undefined4 *)(iVar16 + 0x14) = 0;
                    return iVar16;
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
  iVar16 = func_0x00e899f0();
  return *(int *)(iVar16 + 0x1c);
}



// void AchievementState__SubmitScore (AchievementState_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x14f87c

int AchievementState::SubmitScore(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14) = param_2;
    return iVar1;
  }
  iVar1 = func_0x00e899f0();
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
  }
  iVar3 = 4;
  do {
    iVar9 = *(int *)(iVar1 + 0x34);
    if (iVar9 == 0) goto LAB_00153b6a;
    uVar11 = iVar3 - 4;
    if (*(uint *)(iVar9 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)(iVar9 + iVar3 * 4);
    if (iVar9 == 0) goto LAB_00153b6a;
    if (*(char *)(iVar9 + 0xc) != '\0') {
      iVar9 = *(int *)(iVar1 + 0x34);
      if (iVar9 == 0) goto LAB_00153b6a;
      if (*(uint *)(iVar9 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar9 + iVar3 * 4);
      if (iVar9 == 0) goto LAB_00153b6a;
      Prime31.GameCenterBinding::reportAchievement(0,*(undefined4 *)(iVar9 + 8),0x42c80000,0);
      iVar9 = *(int *)(iVar1 + 0x34);
      if (iVar9 == 0) goto LAB_00153b6a;
      if (*(uint *)(iVar9 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar9 + iVar3 * 4);
      if (iVar9 == 0) goto LAB_00153b6a;
      *(undefined1 *)(iVar9 + 0xc) = 0;
    }
    iVar9 = iVar3 + -3;
    iVar3 = iVar3 + 1;
  } while (iVar9 < 0x17);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance();
  iVar3 = 0;
  if (iVar9 != 0) {
    iVar3 = *(int *)(iVar9 + 0x1c);
  }
  if ((iVar9 != 0 && iVar3 != 0) && (iVar3 = UserState::GetBattleStates(iVar3,0), iVar3 != 0)) {
    if (*(uint *)(iVar3 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = func_0x00151728(*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)PTR_DAT_0127df5c);
    iVar4 = GameApp::GetInstance();
    iVar3 = 0;
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0x1c);
    }
    if ((iVar4 != 0 && iVar3 != 0) && (iVar3 = UserState::GetBattleStates(iVar3,0), iVar3 != 0)) {
      if (*(uint *)(iVar3 + 0xc) < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = func_0x00151728(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)PTR_DAT_0127de8c);
      iVar5 = GameApp::GetInstance();
      iVar3 = 0;
      if (iVar5 != 0) {
        iVar3 = *(int *)(iVar5 + 0x1c);
      }
      if ((iVar5 != 0 && iVar3 != 0) && (iVar3 = UserState::GetBattleStates(iVar3,0), iVar3 != 0)) {
        if (*(uint *)(iVar3 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = func_0x00151728(*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)PTR_DAT_0127df94);
        iVar6 = GameApp::GetInstance();
        iVar3 = 0;
        if (iVar6 != 0) {
          iVar3 = *(int *)(iVar6 + 0x1c);
        }
        if ((iVar6 != 0 && iVar3 != 0) && (iVar3 = UserState::GetBattleStates(iVar3,0), iVar3 != 0))
        {
          if (*(uint *)(iVar3 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar14 = func_0x00151728(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)PTR_DAT_0127de04);
          iVar3 = (int)((ulonglong)uVar14 >> 0x20);
          iVar6 = (int)uVar14;
          if ((iVar9 != 0) && (iVar4 != 0 && iVar5 != 0)) {
            if (iVar6 != 0) {
              iVar3 = *(int *)(iVar1 + 0x38);
            }
            if (iVar6 != 0 && iVar3 != 0) {
              iVar10 = *(int *)(iVar6 + 0xc);
              iVar6 = *(int *)(iVar6 + 0x18);
              iVar7 = *(int *)(iVar9 + 0x18);
              iVar8 = *(int *)(iVar4 + 0x18);
              iVar12 = *(int *)(iVar4 + 0xc);
              iVar4 = *(int *)(iVar5 + 0x18);
              iVar13 = *(int *)(iVar9 + 0xc);
              iVar9 = *(int *)(iVar5 + 0xc);
              Prime31.GameCenterBinding::reportScore
                        (0,*(int *)(iVar3 + 0x14),*(int *)(iVar3 + 0x14) >> 0x1f,
                         *(undefined4 *)(iVar3 + 8));
              if (*(int *)(iVar1 + 0x38) != 0) {
                iVar10 = iVar12 + iVar13 + iVar9 + iVar10;
                Prime31.GameCenterBinding::reportScore
                          (0,iVar10,iVar10 >> 0x1f,*(undefined4 *)(*(int *)(iVar1 + 0x38) + 0xc));
                if (*(int *)(iVar1 + 0x38) != 0) {
                  iVar6 = iVar7 + iVar8 + iVar4 + iVar6;
                  Prime31.GameCenterBinding::reportScore
                            (0,iVar6,iVar6 >> 0x1f,*(undefined4 *)(*(int *)(iVar1 + 0x38) + 0x10));
                  iVar1 = *(int *)(iVar1 + 0x38);
                  if (iVar1 != 0) {
                    *(undefined4 *)(iVar1 + 0x14) = 0;
                    return iVar1;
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
  iVar1 = func_0x00e899f0();
  return *(int *)(iVar1 + 0x1c);
}



// void AchievementState__SubmitAllToGameCenter (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14f890

int AchievementState::SubmitAllToGameCenter(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  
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
    *(undefined4 *)PTR_DAT_0127de04 = uVar1;
    cRam0141d73c = '\x01';
  }
  iVar2 = 4;
  do {
    iVar8 = *(int *)(param_1 + 0x34);
    if (iVar8 == 0) goto LAB_00153b6a;
    uVar10 = iVar2 - 4;
    if (*(uint *)(iVar8 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar8 = *(int *)(iVar8 + iVar2 * 4);
    if (iVar8 == 0) goto LAB_00153b6a;
    if (*(char *)(iVar8 + 0xc) != '\0') {
      iVar8 = *(int *)(param_1 + 0x34);
      if (iVar8 == 0) goto LAB_00153b6a;
      if (*(uint *)(iVar8 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar8 = *(int *)(iVar8 + iVar2 * 4);
      if (iVar8 == 0) goto LAB_00153b6a;
      Prime31.GameCenterBinding::reportAchievement(0,*(undefined4 *)(iVar8 + 8),0x42c80000,0);
      iVar8 = *(int *)(param_1 + 0x34);
      if (iVar8 == 0) goto LAB_00153b6a;
      if (*(uint *)(iVar8 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar8 = *(int *)(iVar8 + iVar2 * 4);
      if (iVar8 == 0) goto LAB_00153b6a;
      *(undefined1 *)(iVar8 + 0xc) = 0;
    }
    iVar8 = iVar2 + -3;
    iVar2 = iVar2 + 1;
  } while (iVar8 < 0x17);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance();
  iVar2 = 0;
  if (iVar8 != 0) {
    iVar2 = *(int *)(iVar8 + 0x1c);
  }
  if ((iVar8 != 0 && iVar2 != 0) && (iVar2 = UserState::GetBattleStates(iVar2,0), iVar2 != 0)) {
    if (*(uint *)(iVar2 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar8 = func_0x00151728(*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)PTR_DAT_0127df5c);
    iVar3 = GameApp::GetInstance();
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x1c);
    }
    if ((iVar3 != 0 && iVar2 != 0) && (iVar2 = UserState::GetBattleStates(iVar2,0), iVar2 != 0)) {
      if (*(uint *)(iVar2 + 0xc) < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = func_0x00151728(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)PTR_DAT_0127de8c);
      iVar4 = GameApp::GetInstance();
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = *(int *)(iVar4 + 0x1c);
      }
      if ((iVar4 != 0 && iVar2 != 0) && (iVar2 = UserState::GetBattleStates(iVar2,0), iVar2 != 0)) {
        if (*(uint *)(iVar2 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = func_0x00151728(*(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)PTR_DAT_0127df94);
        iVar5 = GameApp::GetInstance();
        iVar2 = 0;
        if (iVar5 != 0) {
          iVar2 = *(int *)(iVar5 + 0x1c);
        }
        if ((iVar5 != 0 && iVar2 != 0) && (iVar2 = UserState::GetBattleStates(iVar2,0), iVar2 != 0))
        {
          if (*(uint *)(iVar2 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar13 = func_0x00151728(*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)PTR_DAT_0127de04);
          iVar2 = (int)((ulonglong)uVar13 >> 0x20);
          iVar5 = (int)uVar13;
          if ((iVar8 != 0) && (iVar3 != 0 && iVar4 != 0)) {
            if (iVar5 != 0) {
              iVar2 = *(int *)(param_1 + 0x38);
            }
            if (iVar5 != 0 && iVar2 != 0) {
              iVar9 = *(int *)(iVar5 + 0xc);
              iVar5 = *(int *)(iVar5 + 0x18);
              iVar6 = *(int *)(iVar8 + 0x18);
              iVar7 = *(int *)(iVar3 + 0x18);
              iVar11 = *(int *)(iVar3 + 0xc);
              iVar3 = *(int *)(iVar4 + 0x18);
              iVar12 = *(int *)(iVar8 + 0xc);
              iVar8 = *(int *)(iVar4 + 0xc);
              Prime31.GameCenterBinding::reportScore
                        (0,*(int *)(iVar2 + 0x14),*(int *)(iVar2 + 0x14) >> 0x1f,
                         *(undefined4 *)(iVar2 + 8));
              if (*(int *)(param_1 + 0x38) != 0) {
                iVar9 = iVar11 + iVar12 + iVar8 + iVar9;
                Prime31.GameCenterBinding::reportScore
                          (0,iVar9,iVar9 >> 0x1f,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0xc));
                if (*(int *)(param_1 + 0x38) != 0) {
                  iVar5 = iVar6 + iVar7 + iVar3 + iVar5;
                  Prime31.GameCenterBinding::reportScore
                            (0,iVar5,iVar5 >> 0x1f,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x10))
                  ;
                  iVar2 = *(int *)(param_1 + 0x38);
                  if (iVar2 != 0) {
                    *(undefined4 *)(iVar2 + 0x14) = 0;
                    return iVar2;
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
  iVar2 = func_0x00e899f0();
  return *(int *)(iVar2 + 0x1c);
}



// void AchievementState__GotNewAvatar (AchievementState_o* __this, int32_t ownedSuit, const MethodInfo* method);
// RVA 0x14fb74

void AchievementState::GotNewAvatar(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int *piVar7;
  undefined8 uVar8;
  int iStack_b4;
  int iStack_b0;
  undefined4 ****ppppuStack_ac;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined4 ****ppppuStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 ****ppppuStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 ****ppppuStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 ****ppppuStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  *(undefined4 *)(param_1 + 0xc) = param_2;
  CheckAchievement_OneSuit();
  piVar7 = (int *)((int)register0x00000054 + -8);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x30) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x30) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0xc) < 7) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x30);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x30) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x30) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(iVar1 + 0x3c) = 1;
  uStack_14 = 0x153c5b;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_20 = param_1;
  iStack_1c = iVar3;
  piStack_18 = piVar7;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x34) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x34) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x3c) != 1) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x34);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x34) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x34) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x153ccb;
  *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
  iStack_2c = iVar1;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Blacksmith(iVar3);
  iStack_30 = iStack_2c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_2c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x28) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x28) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x14) != 5) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x28);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x28) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x28) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_34 = 0x153db7;
  *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
  iStack_3c = iVar3;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_KillFirstEnemy(iVar4);
  iStack_40 = iStack_3c;
  iVar3 = *(int *)(iVar4 + 0x34);
  iStack_3c = iVar1;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x14) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x10) != 100) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x14);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar1 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x14) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x14) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_44 = 0x153e9b;
  *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
  iStack_4c = iVar4;
  pppiStack_48 = (int ***)&pppiStack_38;
  CheckAchievement_TeamWork(iVar1);
  iStack_50 = iStack_4c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_4c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x3c) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x1c) != 500) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x3c);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x3c) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x3c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_54 = 0x153f89;
  *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
  iStack_5c = iVar1;
  ppppuStack_58 = &pppiStack_48;
  CheckAchievement_Rebirth(iVar3);
  iStack_60 = iStack_5c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_5c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x58) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x20) != 100) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x58);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x58) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x58) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = (int)uVar8;
  uStack_64 = 0x154073;
  if (*(int *)(iVar4 + 0x24) < iVar5) {
    *(int *)(iVar4 + 0x24) = iVar5;
  }
  iStack_6c = iVar3;
  ppppuStack_68 = &ppppuStack_58;
  CheckAchievement_Combo(iVar4);
  CheckAchievement_OverHeated(iVar4);
  iStack_70 = iStack_6c;
  iVar3 = *(int *)(iVar4 + 0x34);
  iStack_6c = iVar1;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x24) != 10) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar1 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x5c) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x5c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar1 = (int)uVar8;
  uStack_74 = 0x1541cf;
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + (int)((ulonglong)uVar8 >> 0x20);
  iStack_7c = iVar4;
  ppppuStack_78 = &ppppuStack_68;
  CheckAchievement_WasteOneMillion(iVar1);
  iStack_80 = iStack_7c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_7c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x18) < 10000000) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x20);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  iStack_84 = 0x1542cb;
  iVar5 = *(int *)(iVar3 + 0x30);
  iStack_94 = iVar1;
  iStack_90 = iVar4;
  ppppuStack_88 = &ppppuStack_78;
  if (iVar5 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_98 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_9c = &ppppuStack_88;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_a4 = uVar8;
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = uStack_a4;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_a4 = uVar8;
            func_0x00e89b48();
            func_0x00e89944();
            uVar8 = uStack_a4;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_a4 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_a4;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_a4 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_a4;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_a4 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_a4;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_a4 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_a4;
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
    uStack_a4 = uVar8;
    iVar4 = func_0x00e899f0();
    uStack_a8 = 0x1543bd;
    piVar7 = &iStack_b4;
    ppppuVar6 = &ppppuStack_ac;
    iVar5 = *(int *)(iVar4 + 0x34);
    iStack_b4 = iVar3;
    iStack_b0 = iVar1;
    ppppuStack_ac = &ppppuStack_9c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar4 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar4 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar4 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar4 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar4 = *(int *)(iVar4 + 0x34);
            }
            if (iVar3 != 0 && iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar4 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar1 = 0x15446d;
    iVar3 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + uVar2 * 4;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar3);
    CheckAchievement_KillBoss10(iVar3);
    piVar7 = &iStack_80;
    iVar4 = iStack_94;
    iVar5 = iStack_90;
    ppppuVar6 = ppppuStack_88;
    iVar1 = iStack_84;
  }
  piVar7[-1] = iVar1;
  piVar7[-2] = (int)ppppuVar6;
  piVar7[-3] = iVar5;
  piVar7[-4] = iVar4;
  iVar1 = *(int *)(iVar3 + 0x34);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x30);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar1 + 0x10) != 100) {
          iVar1 = *(int *)(iVar3 + 0x30);
          if (iVar1 == 0) goto LAB_00154518;
          if (*(uint *)(iVar1 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x14) != 100) {
            iVar1 = *(int *)(iVar3 + 0x30);
            if (iVar1 == 0) goto LAB_00154518;
            if (*(uint *)(iVar1 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar1 + 0x18) != 100) {
              return;
            }
          }
        }
        iVar1 = *(int *)(iVar3 + 0x34);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)(iVar1 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            iVar3 = *(int *)(iVar3 + 0x34);
          }
          if (iVar1 != 0 && iVar3 != 0) {
            if (*(uint *)(iVar3 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar3 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar8 = func_0x00e899f0();
  *(int *)((int)uVar8 + 8) = (int)((ulonglong)uVar8 >> 0x20) + *(int *)((int)uVar8 + 8);
  return;
}



// void AchievementState__CheckAchievement_OneSuit (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fb8c

void AchievementState::CheckAchievement_OneSuit(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int *piVar7;
  undefined8 uVar8;
  int iStack_c4;
  int iStack_c0;
  undefined4 ****ppppuStack_bc;
  undefined4 uStack_b8;
  undefined8 uStack_b4;
  undefined4 ****ppppuStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 ****ppppuStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined4 ****ppppuStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 ****ppppuStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 ****ppppuStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  
  piVar7 = (int *)((int)register0x00000054 + -8);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x2c) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x2c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0xc) < 1) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x2c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x2c) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x2c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x153bf3;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_20 = param_1;
  iStack_1c = iVar3;
  piStack_18 = piVar7;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x30) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x30) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0xc) < 7) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x30);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x30) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x30) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0x3c) = 1;
  uStack_24 = 0x153c5b;
  iVar5 = *(int *)(iVar3 + 0x34);
  iStack_30 = iVar1;
  iStack_2c = iVar4;
  ppiStack_28 = &piStack_18;
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar5 + 0x34) != 0) {
      if (*(char *)(*(int *)(iVar5 + 0x34) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x3c) != 1) {
        return;
      }
      iVar5 = *(int *)(iVar3 + 0x34);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) < 10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar5 + 0x34);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar1 != 0 && iVar3 != 0) {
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
  iVar1 = func_0x00e899f0();
  uStack_34 = 0x153ccb;
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  iStack_3c = iVar3;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_Blacksmith(iVar1);
  iStack_40 = iStack_3c;
  iVar3 = *(int *)(iVar1 + 0x34);
  iStack_3c = iVar5;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x28) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x28) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x14) != 5) {
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar3 + 0x28);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar4 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x28) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_44 = 0x153db7;
  *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
  iStack_4c = iVar1;
  pppiStack_48 = (int ***)&pppiStack_38;
  CheckAchievement_KillFirstEnemy(iVar4);
  iStack_50 = iStack_4c;
  iVar1 = *(int *)(iVar4 + 0x34);
  iStack_4c = iVar3;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x14) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x10) != 100) {
        return;
      }
      iVar1 = *(int *)(iVar4 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar1 + 0x14);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar3 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x14) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x14) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_54 = 0x153e9b;
  *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
  iStack_5c = iVar4;
  ppppuStack_58 = &pppiStack_48;
  CheckAchievement_TeamWork(iVar3);
  iStack_60 = iStack_5c;
  iVar4 = *(int *)(iVar3 + 0x34);
  iStack_5c = iVar1;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x3c) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x1c) != 500) {
        return;
      }
      iVar4 = *(int *)(iVar3 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar4 + 0x3c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar1 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x3c) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x3c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_64 = 0x153f89;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iStack_6c = iVar3;
  ppppuStack_68 = &ppppuStack_58;
  CheckAchievement_Rebirth(iVar1);
  iStack_70 = iStack_6c;
  iVar3 = *(int *)(iVar1 + 0x34);
  iStack_6c = iVar4;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x58) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x20) != 100) {
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar3 + 0x58);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar4 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x58) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x58) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = (int)uVar8;
  uStack_74 = 0x154073;
  if (*(int *)(iVar4 + 0x24) < iVar5) {
    *(int *)(iVar4 + 0x24) = iVar5;
  }
  iStack_7c = iVar1;
  ppppuStack_78 = &ppppuStack_68;
  CheckAchievement_Combo(iVar4);
  CheckAchievement_OverHeated(iVar4);
  iStack_80 = iStack_7c;
  iVar1 = *(int *)(iVar4 + 0x34);
  iStack_7c = iVar3;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x24) != 10) {
        return;
      }
      iVar1 = *(int *)(iVar4 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar1 + 0x5c);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar3 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x5c) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x5c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar3 = (int)uVar8;
  uStack_84 = 0x1541cf;
  *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + (int)((ulonglong)uVar8 >> 0x20);
  iStack_8c = iVar4;
  ppppuStack_88 = &ppppuStack_78;
  CheckAchievement_WasteOneMillion(iVar3);
  iStack_90 = iStack_8c;
  iVar4 = *(int *)(iVar3 + 0x34);
  iStack_8c = iVar1;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x18) < 10000000) {
        return;
      }
      iVar4 = *(int *)(iVar3 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar4 + 0x20);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar1 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  iStack_94 = 0x1542cb;
  iVar5 = *(int *)(iVar1 + 0x30);
  iStack_a4 = iVar3;
  iStack_a0 = iVar4;
  ppppuStack_98 = &ppppuStack_88;
  if (iVar5 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_a8 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_ac = &ppppuStack_98;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_b4 = uVar8;
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = uStack_b4;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_b4 = uVar8;
            func_0x00e89b48();
            func_0x00e89944();
            uVar8 = uStack_b4;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_b4 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_b4;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_b4 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_b4;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_b4 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_b4;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_b4 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_b4;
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
    uStack_b4 = uVar8;
    iVar4 = func_0x00e899f0();
    uStack_b8 = 0x1543bd;
    piVar7 = &iStack_c4;
    ppppuVar6 = &ppppuStack_bc;
    iVar5 = *(int *)(iVar4 + 0x34);
    iStack_c4 = iVar3;
    iStack_c0 = iVar1;
    ppppuStack_bc = &ppppuStack_ac;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar4 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar4 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar4 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar4 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar4 = *(int *)(iVar4 + 0x34);
            }
            if (iVar3 != 0 && iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar4 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar3 = 0x15446d;
    iVar1 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + uVar2 * 4;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar1);
    CheckAchievement_KillBoss10(iVar1);
    piVar7 = &iStack_90;
    iVar4 = iStack_a4;
    iVar5 = iStack_a0;
    ppppuVar6 = ppppuStack_98;
    iVar3 = iStack_94;
  }
  piVar7[-1] = iVar3;
  piVar7[-2] = (int)ppppuVar6;
  piVar7[-3] = iVar5;
  piVar7[-4] = iVar4;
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
  uVar8 = func_0x00e899f0();
  *(int *)((int)uVar8 + 8) = (int)((ulonglong)uVar8 >> 0x20) + *(int *)((int)uVar8 + 8);
  return;
}



// void AchievementState__CheckAchievement_TenSuit (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fbf4

void AchievementState::CheckAchievement_TenSuit(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int *piVar7;
  undefined8 uVar8;
  int iStack_b4;
  int iStack_b0;
  undefined4 ****ppppuStack_ac;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined4 ****ppppuStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 ****ppppuStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 ****ppppuStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 ****ppppuStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  
  piVar7 = (int *)((int)register0x00000054 + -8);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x30) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x30) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0xc) < 7) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x30);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x30) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x30) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(iVar1 + 0x3c) = 1;
  iStack_14 = 0x153c5b;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_20 = param_1;
  iStack_1c = iVar3;
  piStack_18 = piVar7;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x34) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x34) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x3c) != 1) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x34);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x34) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x34) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x153ccb;
  *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
  iStack_2c = iVar1;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Blacksmith(iVar3);
  iStack_30 = iStack_2c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_2c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x28) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x28) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x14) != 5) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x28);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x28) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x28) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_34 = 0x153db7;
  *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
  iStack_3c = iVar3;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_KillFirstEnemy(iVar4);
  iStack_40 = iStack_3c;
  iVar3 = *(int *)(iVar4 + 0x34);
  iStack_3c = iVar1;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x14) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x10) != 100) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x14);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar1 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x14) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x14) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_44 = 0x153e9b;
  *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
  iStack_4c = iVar4;
  pppiStack_48 = (int ***)&pppiStack_38;
  CheckAchievement_TeamWork(iVar1);
  iStack_50 = iStack_4c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_4c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x3c) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x1c) != 500) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x3c);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x3c) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x3c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_54 = 0x153f89;
  *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
  iStack_5c = iVar1;
  ppppuStack_58 = &pppiStack_48;
  CheckAchievement_Rebirth(iVar3);
  iStack_60 = iStack_5c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_5c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x58) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x20) != 100) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x58);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x58) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x58) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = (int)uVar8;
  uStack_64 = 0x154073;
  if (*(int *)(iVar4 + 0x24) < iVar5) {
    *(int *)(iVar4 + 0x24) = iVar5;
  }
  iStack_6c = iVar3;
  ppppuStack_68 = &ppppuStack_58;
  CheckAchievement_Combo(iVar4);
  CheckAchievement_OverHeated(iVar4);
  iStack_70 = iStack_6c;
  iVar3 = *(int *)(iVar4 + 0x34);
  iStack_6c = iVar1;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x24) != 10) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar1 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x5c) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x5c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar1 = (int)uVar8;
  uStack_74 = 0x1541cf;
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + (int)((ulonglong)uVar8 >> 0x20);
  iStack_7c = iVar4;
  ppppuStack_78 = &ppppuStack_68;
  CheckAchievement_WasteOneMillion(iVar1);
  iStack_80 = iStack_7c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_7c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x18) < 10000000) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x20);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  iStack_84 = 0x1542cb;
  iVar5 = *(int *)(iVar3 + 0x30);
  iStack_94 = iVar1;
  iStack_90 = iVar4;
  ppppuStack_88 = &ppppuStack_78;
  if (iVar5 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_98 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_9c = &ppppuStack_88;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_a4 = uVar8;
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = uStack_a4;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_a4 = uVar8;
            func_0x00e89b48();
            func_0x00e89944();
            uVar8 = uStack_a4;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_a4 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_a4;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_a4 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_a4;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_a4 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_a4;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_a4 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_a4;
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
    uStack_a4 = uVar8;
    iVar4 = func_0x00e899f0();
    uStack_a8 = 0x1543bd;
    piVar7 = &iStack_b4;
    ppppuVar6 = &ppppuStack_ac;
    iVar5 = *(int *)(iVar4 + 0x34);
    iStack_b4 = iVar3;
    iStack_b0 = iVar1;
    ppppuStack_ac = &ppppuStack_9c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar4 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar4 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar4 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar4 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar4 = *(int *)(iVar4 + 0x34);
            }
            if (iVar3 != 0 && iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar4 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar1 = 0x15446d;
    iVar3 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + uVar2 * 4;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar3);
    CheckAchievement_KillBoss10(iVar3);
    piVar7 = &iStack_80;
    iVar4 = iStack_94;
    iVar5 = iStack_90;
    ppppuVar6 = ppppuStack_88;
    iVar1 = iStack_84;
  }
  piVar7[-1] = iVar1;
  piVar7[-2] = (int)ppppuVar6;
  piVar7[-3] = iVar5;
  piVar7[-4] = iVar4;
  iVar1 = *(int *)(iVar3 + 0x34);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x30);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar1 + 0x10) != 100) {
          iVar1 = *(int *)(iVar3 + 0x30);
          if (iVar1 == 0) goto LAB_00154518;
          if (*(uint *)(iVar1 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x14) != 100) {
            iVar1 = *(int *)(iVar3 + 0x30);
            if (iVar1 == 0) goto LAB_00154518;
            if (*(uint *)(iVar1 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar1 + 0x18) != 100) {
              return;
            }
          }
        }
        iVar1 = *(int *)(iVar3 + 0x34);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)(iVar1 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            iVar3 = *(int *)(iVar3 + 0x34);
          }
          if (iVar1 != 0 && iVar3 != 0) {
            if (*(uint *)(iVar3 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar3 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar8 = func_0x00e899f0();
  *(int *)((int)uVar8 + 8) = (int)((ulonglong)uVar8 >> 0x20) + *(int *)((int)uVar8 + 8);
  return;
}



// void AchievementState__OnceCoop (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fc5c

void AchievementState::OnceCoop(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int *piVar7;
  undefined8 uVar8;
  int iStack_a4;
  int iStack_a0;
  undefined4 ****ppppuStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 ****ppppuStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 ****ppppuStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 ****ppppuStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  
  *(undefined4 *)(param_1 + 0x3c) = 1;
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x34) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x34) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x3c) != 1) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x34);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x34) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x34) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x153ccb;
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  iStack_1c = param_1;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_Blacksmith(iVar1);
  iStack_20 = iStack_1c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_1c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x28) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x28) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x14) != 5) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x28);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x28) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x153db7;
  *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
  iStack_2c = iVar1;
  ppiStack_28 = &piStack_18;
  CheckAchievement_KillFirstEnemy(iVar3);
  iStack_30 = iStack_2c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_2c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x14) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x10) != 100) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x14);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x14) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x14) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_34 = 0x153e9b;
  *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + 1;
  iStack_3c = iVar3;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_TeamWork(iVar4);
  iStack_40 = iStack_3c;
  iVar3 = *(int *)(iVar4 + 0x34);
  iStack_3c = iVar1;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x3c) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x1c) != 500) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x3c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar1 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x3c) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x3c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_44 = 0x153f89;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iStack_4c = iVar4;
  pppiStack_48 = (int ***)&pppiStack_38;
  CheckAchievement_Rebirth(iVar1);
  iStack_50 = iStack_4c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_4c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x58) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x20) != 100) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x58);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x58) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x58) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  uStack_54 = 0x154073;
  if (*(int *)(iVar3 + 0x24) < iVar5) {
    *(int *)(iVar3 + 0x24) = iVar5;
  }
  iStack_5c = iVar1;
  ppppuStack_58 = &pppiStack_48;
  CheckAchievement_Combo(iVar3);
  CheckAchievement_OverHeated(iVar3);
  iStack_60 = iStack_5c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_5c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x24) != 10) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x5c);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x5c) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar4 = (int)uVar8;
  uStack_64 = 0x1541cf;
  *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + (int)((ulonglong)uVar8 >> 0x20);
  iStack_6c = iVar3;
  ppppuStack_68 = &ppppuStack_58;
  CheckAchievement_WasteOneMillion(iVar4);
  iStack_70 = iStack_6c;
  iVar3 = *(int *)(iVar4 + 0x34);
  iStack_6c = iVar1;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x18) < 10000000) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x20);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar1 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  iStack_74 = 0x1542cb;
  iVar5 = *(int *)(iVar1 + 0x30);
  iStack_84 = iVar4;
  iStack_80 = iVar3;
  ppppuStack_78 = &ppppuStack_68;
  if (iVar5 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_88 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_8c = &ppppuStack_78;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_94 = uVar8;
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = uStack_94;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_94 = uVar8;
            func_0x00e89b48();
            func_0x00e89944();
            uVar8 = uStack_94;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_94 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_94;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_94 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_94;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_94 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_94;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_94 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_94;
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
    uStack_94 = uVar8;
    iVar4 = func_0x00e899f0();
    uStack_98 = 0x1543bd;
    piVar7 = &iStack_a4;
    ppppuVar6 = &ppppuStack_9c;
    iVar5 = *(int *)(iVar4 + 0x34);
    iStack_a4 = iVar3;
    iStack_a0 = iVar1;
    ppppuStack_9c = &ppppuStack_8c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar4 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar4 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar4 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar4 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar4 = *(int *)(iVar4 + 0x34);
            }
            if (iVar3 != 0 && iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar4 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar3 = 0x15446d;
    iVar1 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + uVar2 * 4;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar1);
    CheckAchievement_KillBoss10(iVar1);
    piVar7 = &iStack_70;
    iVar4 = iStack_84;
    iVar5 = iStack_80;
    ppppuVar6 = ppppuStack_78;
    iVar3 = iStack_74;
  }
  piVar7[-1] = iVar3;
  piVar7[-2] = (int)ppppuVar6;
  piVar7[-3] = iVar5;
  piVar7[-4] = iVar4;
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
  uVar8 = func_0x00e899f0();
  *(int *)((int)uVar8 + 8) = (int)((ulonglong)uVar8 >> 0x20) + *(int *)((int)uVar8 + 8);
  return;
}



// void AchievementState__CheckAchievement_OnceCoop (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fc64

void AchievementState::CheckAchievement_OnceCoop(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int *piVar7;
  undefined8 uVar8;
  int iStack_a4;
  int iStack_a0;
  undefined4 ****ppppuStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 ****ppppuStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 ****ppppuStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 ****ppppuStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x34) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x34) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x3c) != 1) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x34);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x34) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x34) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x153ccb;
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  iStack_1c = param_1;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_Blacksmith(iVar1);
  iStack_20 = iStack_1c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_1c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x28) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x28) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x14) != 5) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x28);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x28) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x153db7;
  *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
  iStack_2c = iVar1;
  ppiStack_28 = &piStack_18;
  CheckAchievement_KillFirstEnemy(iVar3);
  iStack_30 = iStack_2c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_2c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x14) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x10) != 100) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x14);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x14) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x14) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_34 = 0x153e9b;
  *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + 1;
  iStack_3c = iVar3;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_TeamWork(iVar4);
  iStack_40 = iStack_3c;
  iVar3 = *(int *)(iVar4 + 0x34);
  iStack_3c = iVar1;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x3c) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x1c) != 500) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x3c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar1 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x3c) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x3c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_44 = 0x153f89;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iStack_4c = iVar4;
  pppiStack_48 = (int ***)&pppiStack_38;
  CheckAchievement_Rebirth(iVar1);
  iStack_50 = iStack_4c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_4c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x58) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x20) != 100) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x58);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x58) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x58) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  uStack_54 = 0x154073;
  if (*(int *)(iVar3 + 0x24) < iVar5) {
    *(int *)(iVar3 + 0x24) = iVar5;
  }
  iStack_5c = iVar1;
  ppppuStack_58 = &pppiStack_48;
  CheckAchievement_Combo(iVar3);
  CheckAchievement_OverHeated(iVar3);
  iStack_60 = iStack_5c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_5c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x24) != 10) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x5c);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x5c) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar4 = (int)uVar8;
  uStack_64 = 0x1541cf;
  *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + (int)((ulonglong)uVar8 >> 0x20);
  iStack_6c = iVar3;
  ppppuStack_68 = &ppppuStack_58;
  CheckAchievement_WasteOneMillion(iVar4);
  iStack_70 = iStack_6c;
  iVar3 = *(int *)(iVar4 + 0x34);
  iStack_6c = iVar1;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x18) < 10000000) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x20);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar1 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  iStack_74 = 0x1542cb;
  iVar5 = *(int *)(iVar1 + 0x30);
  iStack_84 = iVar4;
  iStack_80 = iVar3;
  ppppuStack_78 = &ppppuStack_68;
  if (iVar5 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_88 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_8c = &ppppuStack_78;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_94 = uVar8;
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = uStack_94;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_94 = uVar8;
            func_0x00e89b48();
            func_0x00e89944();
            uVar8 = uStack_94;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_94 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_94;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_94 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_94;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_94 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_94;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_94 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_94;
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
    uStack_94 = uVar8;
    iVar4 = func_0x00e899f0();
    uStack_98 = 0x1543bd;
    piVar7 = &iStack_a4;
    ppppuVar6 = &ppppuStack_9c;
    iVar5 = *(int *)(iVar4 + 0x34);
    iStack_a4 = iVar3;
    iStack_a0 = iVar1;
    ppppuStack_9c = &ppppuStack_8c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar4 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar4 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar4 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar4 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar4 = *(int *)(iVar4 + 0x34);
            }
            if (iVar3 != 0 && iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar4 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar3 = 0x15446d;
    iVar1 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + uVar2 * 4;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar1);
    CheckAchievement_KillBoss10(iVar1);
    piVar7 = &iStack_70;
    iVar4 = iStack_84;
    iVar5 = iStack_80;
    ppppuVar6 = ppppuStack_78;
    iVar3 = iStack_74;
  }
  piVar7[-1] = iVar3;
  piVar7[-2] = (int)ppppuVar6;
  piVar7[-3] = iVar5;
  piVar7[-4] = iVar4;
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
  uVar8 = func_0x00e899f0();
  *(int *)((int)uVar8 + 8) = (int)((ulonglong)uVar8 >> 0x20) + *(int *)((int)uVar8 + 8);
  return;
}



// void AchievementState__FullUpgrades (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fccc

void AchievementState::FullUpgrades(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  int *piVar8;
  undefined8 uVar9;
  int iStack_94;
  int iStack_90;
  undefined4 ****ppppuStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined4 ****ppppuStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 ****ppppuStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  CheckAchievement_Blacksmith(param_1);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x28) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x28) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x14) != 5) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x28);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x28) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x28) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_14 = 0x153db7;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  iStack_1c = param_1;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_KillFirstEnemy(iVar1);
  iStack_20 = iStack_1c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_1c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x14) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x10) != 100) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x14);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x14) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x14) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x153e9b;
  *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
  iStack_2c = iVar1;
  ppiStack_28 = &piStack_18;
  CheckAchievement_TeamWork(iVar3);
  iStack_30 = iStack_2c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_2c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x3c) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x1c) != 500) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x3c);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x3c) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x3c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_34 = 0x153f89;
  *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 1;
  iStack_3c = iVar3;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_Rebirth(iVar4);
  iStack_40 = iStack_3c;
  iVar3 = *(int *)(iVar4 + 0x34);
  iStack_3c = iVar1;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x58) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x20) != 100) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x58);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar1 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x58) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x58) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  uStack_44 = 0x154073;
  if (*(int *)(iVar1 + 0x24) < iVar6) {
    *(int *)(iVar1 + 0x24) = iVar6;
  }
  iStack_4c = iVar4;
  pppiStack_48 = (int ***)&pppiStack_38;
  CheckAchievement_Combo(iVar1);
  CheckAchievement_OverHeated(iVar1);
  iStack_50 = iStack_4c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_4c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x24) != 10) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x5c);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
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
  uVar9 = func_0x00e899f0();
  iVar3 = (int)uVar9;
  uStack_54 = 0x1541cf;
  *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + (int)((ulonglong)uVar9 >> 0x20);
  iStack_5c = iVar1;
  ppppuStack_58 = &pppiStack_48;
  CheckAchievement_WasteOneMillion(iVar3);
  iStack_60 = iStack_5c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_5c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x18) < 10000000) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x20);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar4 = (int)uVar9;
  iStack_64 = 0x1542cb;
  iVar6 = *(int *)(iVar4 + 0x30);
  iStack_74 = iVar3;
  iStack_70 = iVar1;
  ppppuStack_68 = &ppppuStack_58;
  if (iVar6 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_78 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_7c = &ppppuStack_68;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_84 = uVar9;
        func_0x00e89b48();
        func_0x00e89944();
        uVar9 = uStack_84;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_84 = uVar9;
            func_0x00e89b48();
            func_0x00e89944();
            uVar9 = uStack_84;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_84 = uVar9;
              func_0x00e89b48();
              func_0x00e89944();
              uVar9 = uStack_84;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_84 = uVar9;
                func_0x00e89b48();
                func_0x00e89944();
                uVar9 = uStack_84;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_84 = uVar9;
              func_0x00e89b48();
              func_0x00e89944();
              uVar9 = uStack_84;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_84 = uVar9;
                func_0x00e89b48();
                func_0x00e89944();
                uVar9 = uStack_84;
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
    uStack_84 = uVar9;
    iVar6 = func_0x00e899f0();
    uStack_88 = 0x1543bd;
    piVar8 = &iStack_94;
    ppppuVar7 = &ppppuStack_8c;
    iVar5 = *(int *)(iVar6 + 0x34);
    iStack_94 = iVar3;
    iStack_90 = iVar1;
    ppppuStack_8c = &ppppuStack_7c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar6 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar6 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar6 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar6 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar6 = *(int *)(iVar6 + 0x34);
            }
            if (iVar3 != 0 && iVar6 != 0) {
              if (*(uint *)(iVar6 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar6 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar6 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar3 = 0x15446d;
    iVar4 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar6 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = iVar6 + uVar2 * 4;
    *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar4);
    CheckAchievement_KillBoss10(iVar4);
    piVar8 = &iStack_60;
    iVar6 = iStack_74;
    iVar5 = iStack_70;
    ppppuVar7 = ppppuStack_68;
    iVar3 = iStack_64;
  }
  piVar8[-1] = iVar3;
  piVar8[-2] = (int)ppppuVar7;
  piVar8[-3] = iVar5;
  piVar8[-4] = iVar6;
  iVar3 = *(int *)(iVar4 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x30);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar3 + 0x10) != 100) {
          iVar3 = *(int *)(iVar4 + 0x30);
          if (iVar3 == 0) goto LAB_00154518;
          if (*(uint *)(iVar3 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x14) != 100) {
            iVar3 = *(int *)(iVar4 + 0x30);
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
        iVar3 = *(int *)(iVar4 + 0x34);
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + 0x68);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0xc) = 1;
            iVar4 = *(int *)(iVar4 + 0x34);
          }
          if (iVar3 != 0 && iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar4 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar4 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar9 = func_0x00e899f0();
  *(int *)((int)uVar9 + 8) = (int)((ulonglong)uVar9 >> 0x20) + *(int *)((int)uVar9 + 8);
  return;
}



// void AchievementState__CheckAchievement_Blacksmith (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fce8

void AchievementState::CheckAchievement_Blacksmith(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int *piVar7;
  undefined8 uVar8;
  int iStack_a4;
  int iStack_a0;
  undefined4 ****ppppuStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 ****ppppuStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 ****ppppuStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 ****ppppuStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  
  piVar7 = (int *)((int)register0x00000054 + -8);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x24) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x24) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x14) != 1) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x24);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x24) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x153d4f;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_20 = param_1;
  iStack_1c = iVar3;
  piStack_18 = piVar7;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x28) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x28) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x14) != 5) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x28);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x28) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x153db7;
  *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
  iStack_2c = iVar1;
  ppiStack_28 = &piStack_18;
  CheckAchievement_KillFirstEnemy(iVar3);
  iStack_30 = iStack_2c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_2c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x14) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x10) != 100) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x14);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x14) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x14) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_34 = 0x153e9b;
  *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + 1;
  iStack_3c = iVar3;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_TeamWork(iVar4);
  iStack_40 = iStack_3c;
  iVar3 = *(int *)(iVar4 + 0x34);
  iStack_3c = iVar1;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x3c) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x1c) != 500) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x3c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar1 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x3c) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x3c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_44 = 0x153f89;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iStack_4c = iVar4;
  pppiStack_48 = (int ***)&pppiStack_38;
  CheckAchievement_Rebirth(iVar1);
  iStack_50 = iStack_4c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_4c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x58) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x20) != 100) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x58);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x58) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x58) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  uStack_54 = 0x154073;
  if (*(int *)(iVar3 + 0x24) < iVar5) {
    *(int *)(iVar3 + 0x24) = iVar5;
  }
  iStack_5c = iVar1;
  ppppuStack_58 = &pppiStack_48;
  CheckAchievement_Combo(iVar3);
  CheckAchievement_OverHeated(iVar3);
  iStack_60 = iStack_5c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_5c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x24) != 10) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x5c);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x5c) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar4 = (int)uVar8;
  uStack_64 = 0x1541cf;
  *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + (int)((ulonglong)uVar8 >> 0x20);
  iStack_6c = iVar3;
  ppppuStack_68 = &ppppuStack_58;
  CheckAchievement_WasteOneMillion(iVar4);
  iStack_70 = iStack_6c;
  iVar3 = *(int *)(iVar4 + 0x34);
  iStack_6c = iVar1;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x18) < 10000000) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x20);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar1 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  iStack_74 = 0x1542cb;
  iVar5 = *(int *)(iVar1 + 0x30);
  iStack_84 = iVar4;
  iStack_80 = iVar3;
  ppppuStack_78 = &ppppuStack_68;
  if (iVar5 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_88 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_8c = &ppppuStack_78;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_94 = uVar8;
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = uStack_94;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_94 = uVar8;
            func_0x00e89b48();
            func_0x00e89944();
            uVar8 = uStack_94;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_94 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_94;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_94 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_94;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_94 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_94;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_94 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_94;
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
    uStack_94 = uVar8;
    iVar4 = func_0x00e899f0();
    uStack_98 = 0x1543bd;
    piVar7 = &iStack_a4;
    ppppuVar6 = &ppppuStack_9c;
    iVar5 = *(int *)(iVar4 + 0x34);
    iStack_a4 = iVar3;
    iStack_a0 = iVar1;
    ppppuStack_9c = &ppppuStack_8c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar4 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar4 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar4 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar4 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar4 = *(int *)(iVar4 + 0x34);
            }
            if (iVar3 != 0 && iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar4 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar3 = 0x15446d;
    iVar1 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + uVar2 * 4;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar1);
    CheckAchievement_KillBoss10(iVar1);
    piVar7 = &iStack_70;
    iVar4 = iStack_84;
    iVar5 = iStack_80;
    ppppuVar6 = ppppuStack_78;
    iVar3 = iStack_74;
  }
  piVar7[-1] = iVar3;
  piVar7[-2] = (int)ppppuVar6;
  piVar7[-3] = iVar5;
  piVar7[-4] = iVar4;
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
  uVar8 = func_0x00e899f0();
  *(int *)((int)uVar8 + 8) = (int)((ulonglong)uVar8 >> 0x20) + *(int *)((int)uVar8 + 8);
  return;
}



// void AchievementState__CheckAchievement_WeaponSpecialist (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fd50

void AchievementState::CheckAchievement_WeaponSpecialist(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  int *piVar8;
  undefined8 uVar9;
  int iStack_94;
  int iStack_90;
  undefined4 ****ppppuStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined4 ****ppppuStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 ****ppppuStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x28) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x28) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x14) != 5) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x28);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x28) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x28) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x153db7;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  iStack_1c = param_1;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_KillFirstEnemy(iVar1);
  iStack_20 = iStack_1c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_1c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x14) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x10) != 100) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x14);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x14) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x14) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x153e9b;
  *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
  iStack_2c = iVar1;
  ppiStack_28 = &piStack_18;
  CheckAchievement_TeamWork(iVar3);
  iStack_30 = iStack_2c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_2c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x3c) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x1c) != 500) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x3c);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x3c) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x3c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_34 = 0x153f89;
  *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 1;
  iStack_3c = iVar3;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_Rebirth(iVar4);
  iStack_40 = iStack_3c;
  iVar3 = *(int *)(iVar4 + 0x34);
  iStack_3c = iVar1;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x58) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x20) != 100) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x58);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar1 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x58) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x58) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  uStack_44 = 0x154073;
  if (*(int *)(iVar1 + 0x24) < iVar6) {
    *(int *)(iVar1 + 0x24) = iVar6;
  }
  iStack_4c = iVar4;
  pppiStack_48 = (int ***)&pppiStack_38;
  CheckAchievement_Combo(iVar1);
  CheckAchievement_OverHeated(iVar1);
  iStack_50 = iStack_4c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_4c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x24) != 10) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x5c);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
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
  uVar9 = func_0x00e899f0();
  iVar3 = (int)uVar9;
  uStack_54 = 0x1541cf;
  *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + (int)((ulonglong)uVar9 >> 0x20);
  iStack_5c = iVar1;
  ppppuStack_58 = &pppiStack_48;
  CheckAchievement_WasteOneMillion(iVar3);
  iStack_60 = iStack_5c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_5c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x18) < 10000000) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x20);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar4 = (int)uVar9;
  iStack_64 = 0x1542cb;
  iVar6 = *(int *)(iVar4 + 0x30);
  iStack_74 = iVar3;
  iStack_70 = iVar1;
  ppppuStack_68 = &ppppuStack_58;
  if (iVar6 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_78 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_7c = &ppppuStack_68;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_84 = uVar9;
        func_0x00e89b48();
        func_0x00e89944();
        uVar9 = uStack_84;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_84 = uVar9;
            func_0x00e89b48();
            func_0x00e89944();
            uVar9 = uStack_84;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_84 = uVar9;
              func_0x00e89b48();
              func_0x00e89944();
              uVar9 = uStack_84;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_84 = uVar9;
                func_0x00e89b48();
                func_0x00e89944();
                uVar9 = uStack_84;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_84 = uVar9;
              func_0x00e89b48();
              func_0x00e89944();
              uVar9 = uStack_84;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_84 = uVar9;
                func_0x00e89b48();
                func_0x00e89944();
                uVar9 = uStack_84;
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
    uStack_84 = uVar9;
    iVar6 = func_0x00e899f0();
    uStack_88 = 0x1543bd;
    piVar8 = &iStack_94;
    ppppuVar7 = &ppppuStack_8c;
    iVar5 = *(int *)(iVar6 + 0x34);
    iStack_94 = iVar3;
    iStack_90 = iVar1;
    ppppuStack_8c = &ppppuStack_7c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar6 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar6 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar6 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar6 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar6 = *(int *)(iVar6 + 0x34);
            }
            if (iVar3 != 0 && iVar6 != 0) {
              if (*(uint *)(iVar6 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar6 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar6 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar3 = 0x15446d;
    iVar4 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar6 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = iVar6 + uVar2 * 4;
    *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar4);
    CheckAchievement_KillBoss10(iVar4);
    piVar8 = &iStack_60;
    iVar6 = iStack_74;
    iVar5 = iStack_70;
    ppppuVar7 = ppppuStack_68;
    iVar3 = iStack_64;
  }
  piVar8[-1] = iVar3;
  piVar8[-2] = (int)ppppuVar7;
  piVar8[-3] = iVar5;
  piVar8[-4] = iVar6;
  iVar3 = *(int *)(iVar4 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x30);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar3 + 0x10) != 100) {
          iVar3 = *(int *)(iVar4 + 0x30);
          if (iVar3 == 0) goto LAB_00154518;
          if (*(uint *)(iVar3 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x14) != 100) {
            iVar3 = *(int *)(iVar4 + 0x30);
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
        iVar3 = *(int *)(iVar4 + 0x34);
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + 0x68);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0xc) = 1;
            iVar4 = *(int *)(iVar4 + 0x34);
          }
          if (iVar3 != 0 && iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar4 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar4 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar9 = func_0x00e899f0();
  *(int *)((int)uVar9 + 8) = (int)((ulonglong)uVar9 >> 0x20) + *(int *)((int)uVar9 + 8);
  return;
}



// void AchievementState__KillEnemy (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fdb8

void AchievementState::KillEnemy(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int *piVar7;
  undefined8 uVar8;
  int iStack_84;
  int iStack_80;
  undefined4 ****ppppuStack_7c;
  undefined4 uStack_78;
  undefined8 uStack_74;
  undefined4 ****ppppuStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 ****ppppuStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  CheckAchievement_KillFirstEnemy(param_1);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x14) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x10) != 100) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x14);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x14) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_14 = 0x153e9b;
  *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
  iStack_1c = param_1;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_TeamWork(iVar1);
  iStack_20 = iStack_1c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_1c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x3c) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x1c) != 500) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x3c);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x3c) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x3c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x153f89;
  *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
  iStack_2c = iVar1;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Rebirth(iVar3);
  iStack_30 = iStack_2c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_2c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x58) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x20) != 100) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x58);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x58) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x58) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = (int)uVar8;
  uStack_34 = 0x154073;
  if (*(int *)(iVar4 + 0x24) < iVar5) {
    *(int *)(iVar4 + 0x24) = iVar5;
  }
  iStack_3c = iVar3;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_Combo(iVar4);
  CheckAchievement_OverHeated(iVar4);
  iStack_40 = iStack_3c;
  iVar3 = *(int *)(iVar4 + 0x34);
  iStack_3c = iVar1;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x24) != 10) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar1 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x5c) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x5c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar1 = (int)uVar8;
  uStack_44 = 0x1541cf;
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + (int)((ulonglong)uVar8 >> 0x20);
  iStack_4c = iVar4;
  pppiStack_48 = (int ***)&pppiStack_38;
  CheckAchievement_WasteOneMillion(iVar1);
  iStack_50 = iStack_4c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_4c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x18) < 10000000) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x20);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  iStack_54 = 0x1542cb;
  iVar5 = *(int *)(iVar3 + 0x30);
  iStack_64 = iVar1;
  iStack_60 = iVar4;
  ppppuStack_58 = &pppiStack_48;
  if (iVar5 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_68 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_6c = &ppppuStack_58;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_74 = uVar8;
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = uStack_74;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_74 = uVar8;
            func_0x00e89b48();
            func_0x00e89944();
            uVar8 = uStack_74;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_74 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_74;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_74 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_74;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_74 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_74;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_74 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_74;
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
    uStack_74 = uVar8;
    iVar4 = func_0x00e899f0();
    uStack_78 = 0x1543bd;
    piVar7 = &iStack_84;
    ppppuVar6 = &ppppuStack_7c;
    iVar5 = *(int *)(iVar4 + 0x34);
    iStack_84 = iVar3;
    iStack_80 = iVar1;
    ppppuStack_7c = &ppppuStack_6c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar4 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar4 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar4 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar4 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar4 = *(int *)(iVar4 + 0x34);
            }
            if (iVar3 != 0 && iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar4 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar1 = 0x15446d;
    iVar3 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + uVar2 * 4;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar3);
    CheckAchievement_KillBoss10(iVar3);
    piVar7 = &iStack_50;
    iVar4 = iStack_64;
    iVar5 = iStack_60;
    ppppuVar6 = ppppuStack_58;
    iVar1 = iStack_54;
  }
  piVar7[-1] = iVar1;
  piVar7[-2] = (int)ppppuVar6;
  piVar7[-3] = iVar5;
  piVar7[-4] = iVar4;
  iVar1 = *(int *)(iVar3 + 0x34);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x30);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar1 + 0x10) != 100) {
          iVar1 = *(int *)(iVar3 + 0x30);
          if (iVar1 == 0) goto LAB_00154518;
          if (*(uint *)(iVar1 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x14) != 100) {
            iVar1 = *(int *)(iVar3 + 0x30);
            if (iVar1 == 0) goto LAB_00154518;
            if (*(uint *)(iVar1 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar1 + 0x18) != 100) {
              return;
            }
          }
        }
        iVar1 = *(int *)(iVar3 + 0x34);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)(iVar1 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            iVar3 = *(int *)(iVar3 + 0x34);
          }
          if (iVar1 != 0 && iVar3 != 0) {
            if (*(uint *)(iVar3 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar3 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar8 = func_0x00e899f0();
  *(int *)((int)uVar8 + 8) = (int)((ulonglong)uVar8 >> 0x20) + *(int *)((int)uVar8 + 8);
  return;
}



// void AchievementState__CheckAchievement_KillFirstEnemy (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fdd4

void AchievementState::CheckAchievement_KillFirstEnemy(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  int *piVar8;
  undefined8 uVar9;
  int iStack_94;
  int iStack_90;
  undefined4 ****ppppuStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined4 ****ppppuStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 ****ppppuStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  
  piVar8 = (int *)((int)register0x00000054 + -8);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x10) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x10) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x10) != 1) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x10);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(int *)(param_1 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x10) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x10) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x153e35;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_20 = param_1;
  iStack_1c = iVar3;
  piStack_18 = piVar8;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x14) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x10) != 100) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x14);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x14) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x14) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x153e9b;
  *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
  iStack_2c = iVar1;
  ppiStack_28 = &piStack_18;
  CheckAchievement_TeamWork(iVar3);
  iStack_30 = iStack_2c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_2c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x3c) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x1c) != 500) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x3c);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x3c) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x3c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_34 = 0x153f89;
  *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 1;
  iStack_3c = iVar3;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_Rebirth(iVar4);
  iStack_40 = iStack_3c;
  iVar3 = *(int *)(iVar4 + 0x34);
  iStack_3c = iVar1;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x58) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x20) != 100) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x58);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar1 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x58) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x58) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  uStack_44 = 0x154073;
  if (*(int *)(iVar1 + 0x24) < iVar6) {
    *(int *)(iVar1 + 0x24) = iVar6;
  }
  iStack_4c = iVar4;
  pppiStack_48 = (int ***)&pppiStack_38;
  CheckAchievement_Combo(iVar1);
  CheckAchievement_OverHeated(iVar1);
  iStack_50 = iStack_4c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_4c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x24) != 10) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x5c);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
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
  uVar9 = func_0x00e899f0();
  iVar3 = (int)uVar9;
  uStack_54 = 0x1541cf;
  *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + (int)((ulonglong)uVar9 >> 0x20);
  iStack_5c = iVar1;
  ppppuStack_58 = &pppiStack_48;
  CheckAchievement_WasteOneMillion(iVar3);
  iStack_60 = iStack_5c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_5c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x18) < 10000000) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x20);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar4 = (int)uVar9;
  iStack_64 = 0x1542cb;
  iVar6 = *(int *)(iVar4 + 0x30);
  iStack_74 = iVar3;
  iStack_70 = iVar1;
  ppppuStack_68 = &ppppuStack_58;
  if (iVar6 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_78 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_7c = &ppppuStack_68;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_84 = uVar9;
        func_0x00e89b48();
        func_0x00e89944();
        uVar9 = uStack_84;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_84 = uVar9;
            func_0x00e89b48();
            func_0x00e89944();
            uVar9 = uStack_84;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_84 = uVar9;
              func_0x00e89b48();
              func_0x00e89944();
              uVar9 = uStack_84;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_84 = uVar9;
                func_0x00e89b48();
                func_0x00e89944();
                uVar9 = uStack_84;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_84 = uVar9;
              func_0x00e89b48();
              func_0x00e89944();
              uVar9 = uStack_84;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_84 = uVar9;
                func_0x00e89b48();
                func_0x00e89944();
                uVar9 = uStack_84;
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
    uStack_84 = uVar9;
    iVar6 = func_0x00e899f0();
    uStack_88 = 0x1543bd;
    piVar8 = &iStack_94;
    ppppuVar7 = &ppppuStack_8c;
    iVar5 = *(int *)(iVar6 + 0x34);
    iStack_94 = iVar3;
    iStack_90 = iVar1;
    ppppuStack_8c = &ppppuStack_7c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar6 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar6 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar6 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar6 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar6 = *(int *)(iVar6 + 0x34);
            }
            if (iVar3 != 0 && iVar6 != 0) {
              if (*(uint *)(iVar6 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar6 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar6 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar3 = 0x15446d;
    iVar4 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar6 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = iVar6 + uVar2 * 4;
    *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar4);
    CheckAchievement_KillBoss10(iVar4);
    piVar8 = &iStack_60;
    iVar6 = iStack_74;
    iVar5 = iStack_70;
    ppppuVar7 = ppppuStack_68;
    iVar3 = iStack_64;
  }
  piVar8[-1] = iVar3;
  piVar8[-2] = (int)ppppuVar7;
  piVar8[-3] = iVar5;
  piVar8[-4] = iVar6;
  iVar3 = *(int *)(iVar4 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x30);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar3 + 0x10) != 100) {
          iVar3 = *(int *)(iVar4 + 0x30);
          if (iVar3 == 0) goto LAB_00154518;
          if (*(uint *)(iVar3 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x14) != 100) {
            iVar3 = *(int *)(iVar4 + 0x30);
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
        iVar3 = *(int *)(iVar4 + 0x34);
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + 0x68);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0xc) = 1;
            iVar4 = *(int *)(iVar4 + 0x34);
          }
          if (iVar3 != 0 && iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar4 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar4 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar9 = func_0x00e899f0();
  *(int *)((int)uVar9 + 8) = (int)((ulonglong)uVar9 >> 0x20) + *(int *)((int)uVar9 + 8);
  return;
}



// void AchievementState__CheckAchievement_Debugger (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fe34

void AchievementState::CheckAchievement_Debugger(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int *piVar7;
  undefined8 uVar8;
  int iStack_84;
  int iStack_80;
  undefined4 ****ppppuStack_7c;
  undefined4 uStack_78;
  undefined8 uStack_74;
  undefined4 ****ppppuStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 ****ppppuStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x14) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x10) != 100) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x14);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x14) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x153e9b;
  *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
  iStack_1c = param_1;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_TeamWork(iVar1);
  iStack_20 = iStack_1c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_1c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x3c) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x1c) != 500) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x3c);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x3c) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x3c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x153f89;
  *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
  iStack_2c = iVar1;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Rebirth(iVar3);
  iStack_30 = iStack_2c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_2c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x58) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x20) != 100) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x58);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x58) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x58) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = (int)uVar8;
  uStack_34 = 0x154073;
  if (*(int *)(iVar4 + 0x24) < iVar5) {
    *(int *)(iVar4 + 0x24) = iVar5;
  }
  iStack_3c = iVar3;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_Combo(iVar4);
  CheckAchievement_OverHeated(iVar4);
  iStack_40 = iStack_3c;
  iVar3 = *(int *)(iVar4 + 0x34);
  iStack_3c = iVar1;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x24) != 10) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar1 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x5c) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x5c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar1 = (int)uVar8;
  uStack_44 = 0x1541cf;
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + (int)((ulonglong)uVar8 >> 0x20);
  iStack_4c = iVar4;
  pppiStack_48 = (int ***)&pppiStack_38;
  CheckAchievement_WasteOneMillion(iVar1);
  iStack_50 = iStack_4c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_4c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x18) < 10000000) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x20);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  iStack_54 = 0x1542cb;
  iVar5 = *(int *)(iVar3 + 0x30);
  iStack_64 = iVar1;
  iStack_60 = iVar4;
  ppppuStack_58 = &pppiStack_48;
  if (iVar5 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_68 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_6c = &ppppuStack_58;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_74 = uVar8;
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = uStack_74;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_74 = uVar8;
            func_0x00e89b48();
            func_0x00e89944();
            uVar8 = uStack_74;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_74 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_74;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_74 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_74;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_74 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_74;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_74 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_74;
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
    uStack_74 = uVar8;
    iVar4 = func_0x00e899f0();
    uStack_78 = 0x1543bd;
    piVar7 = &iStack_84;
    ppppuVar6 = &ppppuStack_7c;
    iVar5 = *(int *)(iVar4 + 0x34);
    iStack_84 = iVar3;
    iStack_80 = iVar1;
    ppppuStack_7c = &ppppuStack_6c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar4 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar4 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar4 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar4 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar4 = *(int *)(iVar4 + 0x34);
            }
            if (iVar3 != 0 && iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar4 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar1 = 0x15446d;
    iVar3 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + uVar2 * 4;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar3);
    CheckAchievement_KillBoss10(iVar3);
    piVar7 = &iStack_50;
    iVar4 = iStack_64;
    iVar5 = iStack_60;
    ppppuVar6 = ppppuStack_58;
    iVar1 = iStack_54;
  }
  piVar7[-1] = iVar1;
  piVar7[-2] = (int)ppppuVar6;
  piVar7[-3] = iVar5;
  piVar7[-4] = iVar4;
  iVar1 = *(int *)(iVar3 + 0x34);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x30);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar1 + 0x10) != 100) {
          iVar1 = *(int *)(iVar3 + 0x30);
          if (iVar1 == 0) goto LAB_00154518;
          if (*(uint *)(iVar1 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x14) != 100) {
            iVar1 = *(int *)(iVar3 + 0x30);
            if (iVar1 == 0) goto LAB_00154518;
            if (*(uint *)(iVar1 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar1 + 0x18) != 100) {
              return;
            }
          }
        }
        iVar1 = *(int *)(iVar3 + 0x34);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)(iVar1 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            iVar3 = *(int *)(iVar3 + 0x34);
          }
          if (iVar1 != 0 && iVar3 != 0) {
            if (*(uint *)(iVar3 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar3 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar8 = func_0x00e899f0();
  *(int *)((int)uVar8 + 8) = (int)((ulonglong)uVar8 >> 0x20) + *(int *)((int)uVar8 + 8);
  return;
}



// void AchievementState__TeamKillEnemy (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fe9c

void AchievementState::TeamKillEnemy(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int *piVar7;
  undefined8 uVar8;
  int iStack_74;
  int iStack_70;
  undefined4 ****ppppuStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined4 ****ppppuStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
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
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  CheckAchievement_TeamWork(param_1);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x3c) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x1c) != 500) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x3c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x3c) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x3c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_14 = 0x153f89;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iStack_1c = param_1;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_Rebirth(iVar1);
  iStack_20 = iStack_1c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_1c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x58) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x20) != 100) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x58);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x58) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x58) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  uStack_24 = 0x154073;
  if (*(int *)(iVar3 + 0x24) < iVar5) {
    *(int *)(iVar3 + 0x24) = iVar5;
  }
  iStack_2c = iVar1;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Combo(iVar3);
  CheckAchievement_OverHeated(iVar3);
  iStack_30 = iStack_2c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_2c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x24) != 10) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x5c);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x5c) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar4 = (int)uVar8;
  uStack_34 = 0x1541cf;
  *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + (int)((ulonglong)uVar8 >> 0x20);
  iStack_3c = iVar3;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_WasteOneMillion(iVar4);
  iStack_40 = iStack_3c;
  iVar3 = *(int *)(iVar4 + 0x34);
  iStack_3c = iVar1;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x18) < 10000000) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x20);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar1 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  iStack_44 = 0x1542cb;
  iVar5 = *(int *)(iVar1 + 0x30);
  iStack_54 = iVar4;
  iStack_50 = iVar3;
  ppppuStack_48 = &pppiStack_38;
  if (iVar5 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_58 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_5c = &ppppuStack_48;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_64 = uVar8;
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = uStack_64;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_64 = uVar8;
            func_0x00e89b48();
            func_0x00e89944();
            uVar8 = uStack_64;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_64 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_64;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_64 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_64;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_64 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_64;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_64 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_64;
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
    uStack_64 = uVar8;
    iVar4 = func_0x00e899f0();
    uStack_68 = 0x1543bd;
    piVar7 = &iStack_74;
    ppppuVar6 = &ppppuStack_6c;
    iVar5 = *(int *)(iVar4 + 0x34);
    iStack_74 = iVar3;
    iStack_70 = iVar1;
    ppppuStack_6c = &ppppuStack_5c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar4 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar4 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar4 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar4 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar4 = *(int *)(iVar4 + 0x34);
            }
            if (iVar3 != 0 && iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar4 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar3 = 0x15446d;
    iVar1 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + uVar2 * 4;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar1);
    CheckAchievement_KillBoss10(iVar1);
    piVar7 = &iStack_40;
    iVar4 = iStack_54;
    iVar5 = iStack_50;
    ppppuVar6 = ppppuStack_48;
    iVar3 = iStack_44;
  }
  piVar7[-1] = iVar3;
  piVar7[-2] = (int)ppppuVar6;
  piVar7[-3] = iVar5;
  piVar7[-4] = iVar4;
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
  uVar8 = func_0x00e899f0();
  *(int *)((int)uVar8 + 8) = (int)((ulonglong)uVar8 >> 0x20) + *(int *)((int)uVar8 + 8);
  return;
}



// void AchievementState__CheckAchievement_TeamWork (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14feb8

void AchievementState::CheckAchievement_TeamWork(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int *piVar7;
  undefined8 uVar8;
  int iStack_84;
  int iStack_80;
  undefined4 ****ppppuStack_7c;
  undefined4 uStack_78;
  undefined8 uStack_74;
  undefined4 ****ppppuStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 ****ppppuStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  
  piVar7 = (int *)((int)register0x00000054 + -8);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x38) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x38) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x1c) != 0x32) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0xb) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x38);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 0xb) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x38) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x38) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x153f1f;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_20 = param_1;
  iStack_1c = iVar3;
  piStack_18 = piVar7;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x3c) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x1c) != 500) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x3c);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x3c) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x3c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x153f89;
  *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
  iStack_2c = iVar1;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Rebirth(iVar3);
  iStack_30 = iStack_2c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_2c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x58) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x20) != 100) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x58);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x58) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x58) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = (int)uVar8;
  uStack_34 = 0x154073;
  if (*(int *)(iVar4 + 0x24) < iVar5) {
    *(int *)(iVar4 + 0x24) = iVar5;
  }
  iStack_3c = iVar3;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_Combo(iVar4);
  CheckAchievement_OverHeated(iVar4);
  iStack_40 = iStack_3c;
  iVar3 = *(int *)(iVar4 + 0x34);
  iStack_3c = iVar1;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x24) != 10) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar1 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x5c) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x5c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar1 = (int)uVar8;
  uStack_44 = 0x1541cf;
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + (int)((ulonglong)uVar8 >> 0x20);
  iStack_4c = iVar4;
  pppiStack_48 = (int ***)&pppiStack_38;
  CheckAchievement_WasteOneMillion(iVar1);
  iStack_50 = iStack_4c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_4c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x18) < 10000000) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x20);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  iStack_54 = 0x1542cb;
  iVar5 = *(int *)(iVar3 + 0x30);
  iStack_64 = iVar1;
  iStack_60 = iVar4;
  ppppuStack_58 = &pppiStack_48;
  if (iVar5 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_68 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_6c = &ppppuStack_58;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_74 = uVar8;
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = uStack_74;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_74 = uVar8;
            func_0x00e89b48();
            func_0x00e89944();
            uVar8 = uStack_74;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_74 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_74;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_74 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_74;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_74 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_74;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_74 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_74;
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
    uStack_74 = uVar8;
    iVar4 = func_0x00e899f0();
    uStack_78 = 0x1543bd;
    piVar7 = &iStack_84;
    ppppuVar6 = &ppppuStack_7c;
    iVar5 = *(int *)(iVar4 + 0x34);
    iStack_84 = iVar3;
    iStack_80 = iVar1;
    ppppuStack_7c = &ppppuStack_6c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar4 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar4 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar4 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar4 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar4 = *(int *)(iVar4 + 0x34);
            }
            if (iVar3 != 0 && iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar4 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar1 = 0x15446d;
    iVar3 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + uVar2 * 4;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar3);
    CheckAchievement_KillBoss10(iVar3);
    piVar7 = &iStack_50;
    iVar4 = iStack_64;
    iVar5 = iStack_60;
    ppppuVar6 = ppppuStack_58;
    iVar1 = iStack_54;
  }
  piVar7[-1] = iVar1;
  piVar7[-2] = (int)ppppuVar6;
  piVar7[-3] = iVar5;
  piVar7[-4] = iVar4;
  iVar1 = *(int *)(iVar3 + 0x34);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x30);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar1 + 0x10) != 100) {
          iVar1 = *(int *)(iVar3 + 0x30);
          if (iVar1 == 0) goto LAB_00154518;
          if (*(uint *)(iVar1 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x14) != 100) {
            iVar1 = *(int *)(iVar3 + 0x30);
            if (iVar1 == 0) goto LAB_00154518;
            if (*(uint *)(iVar1 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar1 + 0x18) != 100) {
              return;
            }
          }
        }
        iVar1 = *(int *)(iVar3 + 0x34);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)(iVar1 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            iVar3 = *(int *)(iVar3 + 0x34);
          }
          if (iVar1 != 0 && iVar3 != 0) {
            if (*(uint *)(iVar3 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar3 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar8 = func_0x00e899f0();
  *(int *)((int)uVar8 + 8) = (int)((ulonglong)uVar8 >> 0x20) + *(int *)((int)uVar8 + 8);
  return;
}



// void AchievementState__CheckAchievement_SealTeamVI (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14ff20

void AchievementState::CheckAchievement_SealTeamVI(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int *piVar7;
  undefined8 uVar8;
  int iStack_74;
  int iStack_70;
  undefined4 ****ppppuStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined4 ****ppppuStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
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
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x3c) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x1c) != 500) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x3c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x3c) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x3c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x153f89;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iStack_1c = param_1;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_Rebirth(iVar1);
  iStack_20 = iStack_1c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_1c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x58) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x20) != 100) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x58);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x58) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x58) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  uStack_24 = 0x154073;
  if (*(int *)(iVar3 + 0x24) < iVar5) {
    *(int *)(iVar3 + 0x24) = iVar5;
  }
  iStack_2c = iVar1;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Combo(iVar3);
  CheckAchievement_OverHeated(iVar3);
  iStack_30 = iStack_2c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_2c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x24) != 10) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x5c);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x5c) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar4 = (int)uVar8;
  uStack_34 = 0x1541cf;
  *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + (int)((ulonglong)uVar8 >> 0x20);
  iStack_3c = iVar3;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_WasteOneMillion(iVar4);
  iStack_40 = iStack_3c;
  iVar3 = *(int *)(iVar4 + 0x34);
  iStack_3c = iVar1;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x18) < 10000000) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x20);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar1 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  iStack_44 = 0x1542cb;
  iVar5 = *(int *)(iVar1 + 0x30);
  iStack_54 = iVar4;
  iStack_50 = iVar3;
  ppppuStack_48 = &pppiStack_38;
  if (iVar5 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_58 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_5c = &ppppuStack_48;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_64 = uVar8;
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = uStack_64;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_64 = uVar8;
            func_0x00e89b48();
            func_0x00e89944();
            uVar8 = uStack_64;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_64 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_64;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_64 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_64;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_64 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_64;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_64 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_64;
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
    uStack_64 = uVar8;
    iVar4 = func_0x00e899f0();
    uStack_68 = 0x1543bd;
    piVar7 = &iStack_74;
    ppppuVar6 = &ppppuStack_6c;
    iVar5 = *(int *)(iVar4 + 0x34);
    iStack_74 = iVar3;
    iStack_70 = iVar1;
    ppppuStack_6c = &ppppuStack_5c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar4 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar4 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar4 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar4 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar4 = *(int *)(iVar4 + 0x34);
            }
            if (iVar3 != 0 && iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar4 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar3 = 0x15446d;
    iVar1 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + uVar2 * 4;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar1);
    CheckAchievement_KillBoss10(iVar1);
    piVar7 = &iStack_40;
    iVar4 = iStack_54;
    iVar5 = iStack_50;
    ppppuVar6 = ppppuStack_48;
    iVar3 = iStack_44;
  }
  piVar7[-1] = iVar3;
  piVar7[-2] = (int)ppppuVar6;
  piVar7[-3] = iVar5;
  piVar7[-4] = iVar4;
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
  uVar8 = func_0x00e899f0();
  *(int *)((int)uVar8 + 8) = (int)((ulonglong)uVar8 >> 0x20) + *(int *)((int)uVar8 + 8);
  return;
}



// void AchievementState__Rebirth (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14ff88

void AchievementState::Rebirth(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  int *piVar8;
  undefined8 uVar9;
  int iStack_64;
  int iStack_60;
  undefined4 ****ppppuStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 ****ppppuStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 ****ppppuStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 ***pppuStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 **ppuStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  CheckAchievement_Rebirth(param_1);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x58) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x20) != 100) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x58);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x58) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x58) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  uStack_14 = 0x154073;
  if (*(int *)(iVar1 + 0x24) < iVar4) {
    *(int *)(iVar1 + 0x24) = iVar4;
  }
  iStack_1c = param_1;
  ppuStack_18 = (undefined4 **)((int)register0x00000054 + -8);
  CheckAchievement_Combo(iVar1);
  CheckAchievement_OverHeated(iVar1);
  iStack_20 = iStack_1c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_1c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x24) != 10) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x5c);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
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
  uVar9 = func_0x00e899f0();
  iVar3 = (int)uVar9;
  uStack_24 = 0x1541cf;
  *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + (int)((ulonglong)uVar9 >> 0x20);
  iStack_2c = iVar1;
  pppuStack_28 = &ppuStack_18;
  CheckAchievement_WasteOneMillion(iVar3);
  iStack_30 = iStack_2c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_2c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x18) < 10000000) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x20);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar4 = (int)uVar9;
  iStack_34 = 0x1542cb;
  iVar6 = *(int *)(iVar4 + 0x30);
  iStack_44 = iVar3;
  iStack_40 = iVar1;
  ppppuStack_38 = &pppuStack_28;
  if (iVar6 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_48 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_4c = &ppppuStack_38;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_54 = uVar9;
        func_0x00e89b48();
        func_0x00e89944();
        uVar9 = uStack_54;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_54 = uVar9;
            func_0x00e89b48();
            func_0x00e89944();
            uVar9 = uStack_54;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_54 = uVar9;
              func_0x00e89b48();
              func_0x00e89944();
              uVar9 = uStack_54;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_54 = uVar9;
                func_0x00e89b48();
                func_0x00e89944();
                uVar9 = uStack_54;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_54 = uVar9;
              func_0x00e89b48();
              func_0x00e89944();
              uVar9 = uStack_54;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_54 = uVar9;
                func_0x00e89b48();
                func_0x00e89944();
                uVar9 = uStack_54;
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
    uStack_54 = uVar9;
    iVar6 = func_0x00e899f0();
    uStack_58 = 0x1543bd;
    piVar8 = &iStack_64;
    ppppuVar7 = &ppppuStack_5c;
    iVar5 = *(int *)(iVar6 + 0x34);
    iStack_64 = iVar3;
    iStack_60 = iVar1;
    ppppuStack_5c = &ppppuStack_4c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar6 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar6 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar6 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar6 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar6 = *(int *)(iVar6 + 0x34);
            }
            if (iVar3 != 0 && iVar6 != 0) {
              if (*(uint *)(iVar6 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar6 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar6 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar3 = 0x15446d;
    iVar4 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar6 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = iVar6 + uVar2 * 4;
    *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar4);
    CheckAchievement_KillBoss10(iVar4);
    piVar8 = &iStack_30;
    iVar6 = iStack_44;
    iVar5 = iStack_40;
    ppppuVar7 = ppppuStack_38;
    iVar3 = iStack_34;
  }
  piVar8[-1] = iVar3;
  piVar8[-2] = (int)ppppuVar7;
  piVar8[-3] = iVar5;
  piVar8[-4] = iVar6;
  iVar3 = *(int *)(iVar4 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x30);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar3 + 0x10) != 100) {
          iVar3 = *(int *)(iVar4 + 0x30);
          if (iVar3 == 0) goto LAB_00154518;
          if (*(uint *)(iVar3 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x14) != 100) {
            iVar3 = *(int *)(iVar4 + 0x30);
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
        iVar3 = *(int *)(iVar4 + 0x34);
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + 0x68);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0xc) = 1;
            iVar4 = *(int *)(iVar4 + 0x34);
          }
          if (iVar3 != 0 && iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar4 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar4 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar9 = func_0x00e899f0();
  *(int *)((int)uVar9 + 8) = (int)((ulonglong)uVar9 >> 0x20) + *(int *)((int)uVar9 + 8);
  return;
}



// void AchievementState__CheckAchievement_Rebirth (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14ffa4

void AchievementState::CheckAchievement_Rebirth(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int *piVar7;
  undefined8 uVar8;
  int iStack_74;
  int iStack_70;
  undefined4 ****ppppuStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined4 ****ppppuStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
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
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  
  piVar7 = (int *)((int)register0x00000054 + -8);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x54) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x54) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x20) != 1) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x54);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 0x12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x54) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x54) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x15400b;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_20 = param_1;
  iStack_1c = iVar3;
  piStack_18 = piVar7;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x58) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x20) != 100) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x58);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x58) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x58) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  uStack_24 = 0x154073;
  if (*(int *)(iVar3 + 0x24) < iVar5) {
    *(int *)(iVar3 + 0x24) = iVar5;
  }
  iStack_2c = iVar1;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Combo(iVar3);
  CheckAchievement_OverHeated(iVar3);
  iStack_30 = iStack_2c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_2c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x24) != 10) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x5c);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x5c) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar4 = (int)uVar8;
  uStack_34 = 0x1541cf;
  *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + (int)((ulonglong)uVar8 >> 0x20);
  iStack_3c = iVar3;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_WasteOneMillion(iVar4);
  iStack_40 = iStack_3c;
  iVar3 = *(int *)(iVar4 + 0x34);
  iStack_3c = iVar1;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar4 + 0x18) < 10000000) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x20);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar1 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  iStack_44 = 0x1542cb;
  iVar5 = *(int *)(iVar1 + 0x30);
  iStack_54 = iVar4;
  iStack_50 = iVar3;
  ppppuStack_48 = &pppiStack_38;
  if (iVar5 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_58 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_5c = &ppppuStack_48;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_64 = uVar8;
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = uStack_64;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_64 = uVar8;
            func_0x00e89b48();
            func_0x00e89944();
            uVar8 = uStack_64;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_64 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_64;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_64 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_64;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_64 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_64;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_64 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_64;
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
    uStack_64 = uVar8;
    iVar4 = func_0x00e899f0();
    uStack_68 = 0x1543bd;
    piVar7 = &iStack_74;
    ppppuVar6 = &ppppuStack_6c;
    iVar5 = *(int *)(iVar4 + 0x34);
    iStack_74 = iVar3;
    iStack_70 = iVar1;
    ppppuStack_6c = &ppppuStack_5c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar4 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar4 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar4 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar4 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar4 = *(int *)(iVar4 + 0x34);
            }
            if (iVar3 != 0 && iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar4 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar3 = 0x15446d;
    iVar1 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + uVar2 * 4;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar1);
    CheckAchievement_KillBoss10(iVar1);
    piVar7 = &iStack_40;
    iVar4 = iStack_54;
    iVar5 = iStack_50;
    ppppuVar6 = ppppuStack_48;
    iVar3 = iStack_44;
  }
  piVar7[-1] = iVar3;
  piVar7[-2] = (int)ppppuVar6;
  piVar7[-3] = iVar5;
  piVar7[-4] = iVar4;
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
  uVar8 = func_0x00e899f0();
  *(int *)((int)uVar8 + 8) = (int)((ulonglong)uVar8 >> 0x20) + *(int *)((int)uVar8 + 8);
  return;
}



// void AchievementState__CheckAchievement_Phoenix (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x15000c

void AchievementState::CheckAchievement_Phoenix(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  int *piVar8;
  undefined8 uVar9;
  int iStack_64;
  int iStack_60;
  undefined4 ****ppppuStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 ****ppppuStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 ****ppppuStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 ***pppuStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 **ppuStack_18;
  int iStack_14;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x58) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x20) != 100) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x58);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x58) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x58) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  iStack_14 = 0x154073;
  if (*(int *)(iVar1 + 0x24) < iVar4) {
    *(int *)(iVar1 + 0x24) = iVar4;
  }
  iStack_1c = param_1;
  ppuStack_18 = (undefined4 **)((int)register0x00000054 + -8);
  CheckAchievement_Combo(iVar1);
  CheckAchievement_OverHeated(iVar1);
  iStack_20 = iStack_1c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_1c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x24) != 10) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x5c);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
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
  uVar9 = func_0x00e899f0();
  iVar3 = (int)uVar9;
  uStack_24 = 0x1541cf;
  *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + (int)((ulonglong)uVar9 >> 0x20);
  iStack_2c = iVar1;
  pppuStack_28 = &ppuStack_18;
  CheckAchievement_WasteOneMillion(iVar3);
  iStack_30 = iStack_2c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_2c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x18) < 10000000) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x20);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar4 = (int)uVar9;
  iStack_34 = 0x1542cb;
  iVar6 = *(int *)(iVar4 + 0x30);
  iStack_44 = iVar3;
  iStack_40 = iVar1;
  ppppuStack_38 = &pppuStack_28;
  if (iVar6 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_48 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_4c = &ppppuStack_38;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_54 = uVar9;
        func_0x00e89b48();
        func_0x00e89944();
        uVar9 = uStack_54;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_54 = uVar9;
            func_0x00e89b48();
            func_0x00e89944();
            uVar9 = uStack_54;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_54 = uVar9;
              func_0x00e89b48();
              func_0x00e89944();
              uVar9 = uStack_54;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_54 = uVar9;
                func_0x00e89b48();
                func_0x00e89944();
                uVar9 = uStack_54;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_54 = uVar9;
              func_0x00e89b48();
              func_0x00e89944();
              uVar9 = uStack_54;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_54 = uVar9;
                func_0x00e89b48();
                func_0x00e89944();
                uVar9 = uStack_54;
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
    uStack_54 = uVar9;
    iVar6 = func_0x00e899f0();
    uStack_58 = 0x1543bd;
    piVar8 = &iStack_64;
    ppppuVar7 = &ppppuStack_5c;
    iVar5 = *(int *)(iVar6 + 0x34);
    iStack_64 = iVar3;
    iStack_60 = iVar1;
    ppppuStack_5c = &ppppuStack_4c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar6 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar6 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar6 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar6 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar6 = *(int *)(iVar6 + 0x34);
            }
            if (iVar3 != 0 && iVar6 != 0) {
              if (*(uint *)(iVar6 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar6 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar6 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar3 = 0x15446d;
    iVar4 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar6 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = iVar6 + uVar2 * 4;
    *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar4);
    CheckAchievement_KillBoss10(iVar4);
    piVar8 = &iStack_30;
    iVar6 = iStack_44;
    iVar5 = iStack_40;
    ppppuVar7 = ppppuStack_38;
    iVar3 = iStack_34;
  }
  piVar8[-1] = iVar3;
  piVar8[-2] = (int)ppppuVar7;
  piVar8[-3] = iVar5;
  piVar8[-4] = iVar6;
  iVar3 = *(int *)(iVar4 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x30);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar3 + 0x10) != 100) {
          iVar3 = *(int *)(iVar4 + 0x30);
          if (iVar3 == 0) goto LAB_00154518;
          if (*(uint *)(iVar3 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x14) != 100) {
            iVar3 = *(int *)(iVar4 + 0x30);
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
        iVar3 = *(int *)(iVar4 + 0x34);
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + 0x68);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0xc) = 1;
            iVar4 = *(int *)(iVar4 + 0x34);
          }
          if (iVar3 != 0 && iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar4 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar4 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar9 = func_0x00e899f0();
  *(int *)((int)uVar9 + 8) = (int)((ulonglong)uVar9 >> 0x20) + *(int *)((int)uVar9 + 8);
  return;
}



// void AchievementState__MaxCombo (AchievementState_o* __this, int32_t combo, const MethodInfo* method);
// RVA 0x150074

void AchievementState::MaxCombo(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int *piVar7;
  undefined8 uVar8;
  int iStack_54;
  int iStack_50;
  undefined4 ****ppppuStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined4 ****ppppuStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 ****ppppuStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 ***pppuStack_18;
  undefined4 uStack_14;
  undefined4 **ppuStack_10;
  
  if (*(int *)(param_1 + 0x24) < param_2) {
    *(int *)(param_1 + 0x24) = param_2;
  }
  CheckAchievement_Combo(param_1);
  CheckAchievement_OverHeated(param_1);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x24) != 10) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x5c) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x5c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar1 = (int)uVar8;
  uStack_14 = 0x1541cf;
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + (int)((ulonglong)uVar8 >> 0x20);
  iStack_1c = param_1;
  pppuStack_18 = (undefined4 ***)((int)register0x00000054 + -8);
  CheckAchievement_WasteOneMillion(iVar1);
  iStack_20 = iStack_1c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_1c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x18) < 10000000) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x20);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  iStack_24 = 0x1542cb;
  iVar5 = *(int *)(iVar3 + 0x30);
  iStack_34 = iVar1;
  iStack_30 = iVar4;
  ppppuStack_28 = &pppuStack_18;
  if (iVar5 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_38 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_3c = &ppppuStack_28;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_44 = uVar8;
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = uStack_44;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_44 = uVar8;
            func_0x00e89b48();
            func_0x00e89944();
            uVar8 = uStack_44;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_44 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_44;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_44 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_44;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_44 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_44;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_44 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_44;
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
    uStack_44 = uVar8;
    iVar4 = func_0x00e899f0();
    uStack_48 = 0x1543bd;
    piVar7 = &iStack_54;
    ppppuVar6 = &ppppuStack_4c;
    iVar5 = *(int *)(iVar4 + 0x34);
    iStack_54 = iVar3;
    iStack_50 = iVar1;
    ppppuStack_4c = &ppppuStack_3c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar4 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar4 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar4 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar4 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar4 = *(int *)(iVar4 + 0x34);
            }
            if (iVar3 != 0 && iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar4 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar1 = 0x15446d;
    iVar3 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + uVar2 * 4;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar3);
    CheckAchievement_KillBoss10(iVar3);
    piVar7 = &iStack_20;
    iVar4 = iStack_34;
    iVar5 = iStack_30;
    ppppuVar6 = ppppuStack_28;
    iVar1 = iStack_24;
  }
  piVar7[-1] = iVar1;
  piVar7[-2] = (int)ppppuVar6;
  piVar7[-3] = iVar5;
  piVar7[-4] = iVar4;
  iVar1 = *(int *)(iVar3 + 0x34);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x30);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar1 + 0x10) != 100) {
          iVar1 = *(int *)(iVar3 + 0x30);
          if (iVar1 == 0) goto LAB_00154518;
          if (*(uint *)(iVar1 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x14) != 100) {
            iVar1 = *(int *)(iVar3 + 0x30);
            if (iVar1 == 0) goto LAB_00154518;
            if (*(uint *)(iVar1 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar1 + 0x18) != 100) {
              return;
            }
          }
        }
        iVar1 = *(int *)(iVar3 + 0x34);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)(iVar1 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            iVar3 = *(int *)(iVar3 + 0x34);
          }
          if (iVar1 != 0 && iVar3 != 0) {
            if (*(uint *)(iVar3 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar3 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar8 = func_0x00e899f0();
  *(int *)((int)uVar8 + 8) = (int)((ulonglong)uVar8 >> 0x20) + *(int *)((int)uVar8 + 8);
  return;
}



// void AchievementState__CheckAchievement_Combo (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x150098

void AchievementState::CheckAchievement_Combo(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  int *piVar8;
  undefined8 uVar9;
  int iStack_74;
  int iStack_70;
  undefined4 ****ppppuStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined4 ****ppppuStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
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
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  
  piVar8 = (int *)((int)register0x00000054 + -8);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0xd) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x40) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x40) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x24) != 1) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0xd) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x40);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 0xd) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x40) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x40) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x1540ff;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_20 = param_1;
  iStack_1c = iVar3;
  piStack_18 = piVar8;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x60) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x60) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x24) != 0x32) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0x15) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x60);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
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
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x154167;
  iVar5 = *(int *)(iVar3 + 0x34);
  iStack_30 = iVar1;
  iStack_2c = iVar4;
  ppiStack_28 = &piStack_18;
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar5 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar5 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x24) != 10) {
        return;
      }
      iVar5 = *(int *)(iVar3 + 0x34);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar5 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar1 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x5c) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  iVar1 = (int)uVar9;
  uStack_34 = 0x1541cf;
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + (int)((ulonglong)uVar9 >> 0x20);
  iStack_3c = iVar3;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_WasteOneMillion(iVar1);
  iStack_40 = iStack_3c;
  iVar3 = *(int *)(iVar1 + 0x34);
  iStack_3c = iVar5;
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x18) < 10000000) {
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar3 + 0x20);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar4 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar4 = (int)uVar9;
  iStack_44 = 0x1542cb;
  iVar5 = *(int *)(iVar4 + 0x30);
  iStack_54 = iVar1;
  iStack_50 = iVar3;
  ppppuStack_48 = &pppiStack_38;
  if (iVar5 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_58 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_5c = &ppppuStack_48;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_64 = uVar9;
        func_0x00e89b48();
        func_0x00e89944();
        uVar9 = uStack_64;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_64 = uVar9;
            func_0x00e89b48();
            func_0x00e89944();
            uVar9 = uStack_64;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_64 = uVar9;
              func_0x00e89b48();
              func_0x00e89944();
              uVar9 = uStack_64;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_64 = uVar9;
                func_0x00e89b48();
                func_0x00e89944();
                uVar9 = uStack_64;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_64 = uVar9;
              func_0x00e89b48();
              func_0x00e89944();
              uVar9 = uStack_64;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_64 = uVar9;
                func_0x00e89b48();
                func_0x00e89944();
                uVar9 = uStack_64;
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
    uStack_64 = uVar9;
    iVar5 = func_0x00e899f0();
    uStack_68 = 0x1543bd;
    piVar8 = &iStack_74;
    ppppuVar7 = &ppppuStack_6c;
    iVar6 = *(int *)(iVar5 + 0x34);
    iStack_74 = iVar3;
    iStack_70 = iVar1;
    ppppuStack_6c = &ppppuStack_5c;
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar6 + 100) != 0) {
        if (*(char *)(*(int *)(iVar6 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar5 + 0x30);
        iVar6 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar5 + 0x30);
            iVar6 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar5 + 0x30);
              iVar6 = 0;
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
          iVar6 = *(int *)(iVar5 + 0x34);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar6 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar5 = *(int *)(iVar5 + 0x34);
            }
            if (iVar3 != 0 && iVar5 != 0) {
              if (*(uint *)(iVar5 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar5 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar5 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar3 = 0x15446d;
    iVar4 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + uVar2 * 4;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar4);
    CheckAchievement_KillBoss10(iVar4);
    piVar8 = &iStack_40;
    iVar5 = iStack_54;
    iVar6 = iStack_50;
    ppppuVar7 = ppppuStack_48;
    iVar3 = iStack_44;
  }
  piVar8[-1] = iVar3;
  piVar8[-2] = (int)ppppuVar7;
  piVar8[-3] = iVar6;
  piVar8[-4] = iVar5;
  iVar3 = *(int *)(iVar4 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x30);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar3 + 0x10) != 100) {
          iVar3 = *(int *)(iVar4 + 0x30);
          if (iVar3 == 0) goto LAB_00154518;
          if (*(uint *)(iVar3 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x14) != 100) {
            iVar3 = *(int *)(iVar4 + 0x30);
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
        iVar3 = *(int *)(iVar4 + 0x34);
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + 0x68);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0xc) = 1;
            iVar4 = *(int *)(iVar4 + 0x34);
          }
          if (iVar3 != 0 && iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar4 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar4 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar9 = func_0x00e899f0();
  *(int *)((int)uVar9 + 8) = (int)((ulonglong)uVar9 >> 0x20) + *(int *)((int)uVar9 + 8);
  return;
}



// void AchievementState__CheckAchievement_OverHeated (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x150100

void AchievementState::CheckAchievement_OverHeated(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  int *piVar8;
  undefined8 uVar9;
  int iStack_64;
  int iStack_60;
  undefined4 ****ppppuStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 ****ppppuStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 ****ppppuStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 ***pppuStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 **ppuStack_18;
  int iStack_14;
  
  piVar8 = (int *)((int)register0x00000054 + -8);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x60) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x60) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x24) != 0x32) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x15) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x60);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 0x15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x60) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x60) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x154167;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_20 = param_1;
  iStack_1c = iVar3;
  ppuStack_18 = (undefined4 **)piVar8;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x24) != 10) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x5c);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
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
  uVar9 = func_0x00e899f0();
  iVar3 = (int)uVar9;
  uStack_24 = 0x1541cf;
  *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + (int)((ulonglong)uVar9 >> 0x20);
  iStack_2c = iVar1;
  pppuStack_28 = &ppuStack_18;
  CheckAchievement_WasteOneMillion(iVar3);
  iStack_30 = iStack_2c;
  iVar1 = *(int *)(iVar3 + 0x34);
  iStack_2c = iVar4;
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x18) < 10000000) {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar1 + 0x20);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar4 = (int)uVar9;
  iStack_34 = 0x1542cb;
  iVar6 = *(int *)(iVar4 + 0x30);
  iStack_44 = iVar3;
  iStack_40 = iVar1;
  ppppuStack_38 = &pppuStack_28;
  if (iVar6 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_48 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_4c = &ppppuStack_38;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_54 = uVar9;
        func_0x00e89b48();
        func_0x00e89944();
        uVar9 = uStack_54;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_54 = uVar9;
            func_0x00e89b48();
            func_0x00e89944();
            uVar9 = uStack_54;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_54 = uVar9;
              func_0x00e89b48();
              func_0x00e89944();
              uVar9 = uStack_54;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_54 = uVar9;
                func_0x00e89b48();
                func_0x00e89944();
                uVar9 = uStack_54;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_54 = uVar9;
              func_0x00e89b48();
              func_0x00e89944();
              uVar9 = uStack_54;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_54 = uVar9;
                func_0x00e89b48();
                func_0x00e89944();
                uVar9 = uStack_54;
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
    uStack_54 = uVar9;
    iVar6 = func_0x00e899f0();
    uStack_58 = 0x1543bd;
    piVar8 = &iStack_64;
    ppppuVar7 = &ppppuStack_5c;
    iVar5 = *(int *)(iVar6 + 0x34);
    iStack_64 = iVar3;
    iStack_60 = iVar1;
    ppppuStack_5c = &ppppuStack_4c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar6 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar6 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar6 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar6 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar6 = *(int *)(iVar6 + 0x34);
            }
            if (iVar3 != 0 && iVar6 != 0) {
              if (*(uint *)(iVar6 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar6 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar6 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar3 = 0x15446d;
    iVar4 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar6 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = iVar6 + uVar2 * 4;
    *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar4);
    CheckAchievement_KillBoss10(iVar4);
    piVar8 = &iStack_30;
    iVar6 = iStack_44;
    iVar5 = iStack_40;
    ppppuVar7 = ppppuStack_38;
    iVar3 = iStack_34;
  }
  piVar8[-1] = iVar3;
  piVar8[-2] = (int)ppppuVar7;
  piVar8[-3] = iVar5;
  piVar8[-4] = iVar6;
  iVar3 = *(int *)(iVar4 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x30);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar3 + 0x10) != 100) {
          iVar3 = *(int *)(iVar4 + 0x30);
          if (iVar3 == 0) goto LAB_00154518;
          if (*(uint *)(iVar3 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x14) != 100) {
            iVar3 = *(int *)(iVar4 + 0x30);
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
        iVar3 = *(int *)(iVar4 + 0x34);
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + 0x68);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0xc) = 1;
            iVar4 = *(int *)(iVar4 + 0x34);
          }
          if (iVar3 != 0 && iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar4 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar4 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar9 = func_0x00e899f0();
  *(int *)((int)uVar9 + 8) = (int)((ulonglong)uVar9 >> 0x20) + *(int *)((int)uVar9 + 8);
  return;
}



// void AchievementState__CheckAchievement_MonsterKiller (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x150168

void AchievementState::CheckAchievement_MonsterKiller(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int *piVar7;
  undefined8 uVar8;
  int iStack_54;
  int iStack_50;
  undefined4 ****ppppuStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined4 ****ppppuStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 ****ppppuStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 ***pppuStack_18;
  undefined4 **ppuStack_14;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x24) != 10) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x5c) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x5c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar1 = (int)uVar8;
  ppuStack_14 = (undefined4 **)0x1541cf;
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + (int)((ulonglong)uVar8 >> 0x20);
  iStack_1c = param_1;
  pppuStack_18 = (undefined4 ***)((int)register0x00000054 + -8);
  CheckAchievement_WasteOneMillion(iVar1);
  iStack_20 = iStack_1c;
  iVar4 = *(int *)(iVar1 + 0x34);
  iStack_1c = iVar3;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x18) < 10000000) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar4 + 0x20);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  iStack_24 = 0x1542cb;
  iVar5 = *(int *)(iVar3 + 0x30);
  iStack_34 = iVar1;
  iStack_30 = iVar4;
  ppppuStack_28 = &pppuStack_18;
  if (iVar5 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_38 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    ppppuStack_3c = &ppppuStack_28;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_44 = uVar8;
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = uStack_44;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_44 = uVar8;
            func_0x00e89b48();
            func_0x00e89944();
            uVar8 = uStack_44;
          }
          if (*(int *)(iVar4 + 0x10) != 1) {
            iVar4 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar4 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              uStack_44 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_44;
            }
            if (*(int *)(iVar4 + 0x14) != 1) {
              iVar4 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_44 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_44;
              }
              if (*(int *)(iVar4 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_44 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_44;
            }
            iVar4 = *(int *)(iVar1 + 0x18);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_44 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_44;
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
    uStack_44 = uVar8;
    iVar4 = func_0x00e899f0();
    uStack_48 = 0x1543bd;
    piVar7 = &iStack_54;
    ppppuVar6 = &ppppuStack_4c;
    iVar5 = *(int *)(iVar4 + 0x34);
    iStack_54 = iVar3;
    iStack_50 = iVar1;
    ppppuStack_4c = &ppppuStack_3c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar4 + 0x30);
        iVar5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar4 + 0x30);
            iVar5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar4 + 0x30);
              iVar5 = 0;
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
          iVar5 = *(int *)(iVar4 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar4 = *(int *)(iVar4 + 0x34);
            }
            if (iVar3 != 0 && iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar4 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar1 = 0x15446d;
    iVar3 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + uVar2 * 4;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar3);
    CheckAchievement_KillBoss10(iVar3);
    piVar7 = &iStack_20;
    iVar4 = iStack_34;
    iVar5 = iStack_30;
    ppppuVar6 = ppppuStack_28;
    iVar1 = iStack_24;
  }
  piVar7[-1] = iVar1;
  piVar7[-2] = (int)ppppuVar6;
  piVar7[-3] = iVar5;
  piVar7[-4] = iVar4;
  iVar1 = *(int *)(iVar3 + 0x34);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x30);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar1 + 0x10) != 100) {
          iVar1 = *(int *)(iVar3 + 0x30);
          if (iVar1 == 0) goto LAB_00154518;
          if (*(uint *)(iVar1 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x14) != 100) {
            iVar1 = *(int *)(iVar3 + 0x30);
            if (iVar1 == 0) goto LAB_00154518;
            if (*(uint *)(iVar1 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar1 + 0x18) != 100) {
              return;
            }
          }
        }
        iVar1 = *(int *)(iVar3 + 0x34);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)(iVar1 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            iVar3 = *(int *)(iVar3 + 0x34);
          }
          if (iVar1 != 0 && iVar3 != 0) {
            if (*(uint *)(iVar3 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar3 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar8 = func_0x00e899f0();
  *(int *)((int)uVar8 + 8) = (int)((ulonglong)uVar8 >> 0x20) + *(int *)((int)uVar8 + 8);
  return;
}



// void AchievementState__WasteMoney (AchievementState_o* __this, int32_t cash, const MethodInfo* method);
// RVA 0x1501d0

void AchievementState::WasteMoney(undefined4 ****param_1,int param_2)

{
  undefined4 ***pppuVar1;
  uint uVar2;
  int iVar3;
  undefined4 ****ppppuVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int iVar7;
  undefined4 ******ppppppuVar8;
  undefined4 *****pppppuVar9;
  undefined4 ****ppppuVar10;
  undefined8 uVar11;
  int iStack_44;
  int iStack_40;
  undefined4 ******ppppppuStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 ******ppppppuStack_2c;
  undefined4 uStack_28;
  undefined4 ****ppppuStack_24;
  undefined4 ****ppppuStack_20;
  undefined4 ******ppppppuStack_18;
  undefined4 ****ppppuStack_14;
  undefined4 *****pppppuStack_10;
  
  param_1[6] = (undefined4 ***)((int)param_1[6] + param_2);
  CheckAchievement_WasteOneMillion(param_1);
  ppppppuVar8 = (undefined4 ******)((int)register0x00000054 + -8);
  ppppuVar4 = (undefined4 ****)param_1[0xd];
  if (ppppuVar4 != (undefined4 ****)0x0) {
    if (ppppuVar4[3] < (undefined4 ***)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (ppppuVar4[8] != (undefined4 ***)0x0) {
      if (*(char *)((int)ppppuVar4[8] + 0xd) != '\0') {
        return;
      }
      if ((int)param_1[6] < 10000000) {
        return;
      }
      ppppuVar4 = (undefined4 ****)param_1[0xd];
      if (ppppuVar4 != (undefined4 ****)0x0) {
        if (ppppuVar4[3] < (undefined4 ***)0x5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pppuVar1 = ppppuVar4[8];
        if (pppuVar1 != (undefined4 ***)0x0) {
          *(undefined1 *)(pppuVar1 + 3) = 1;
          param_1 = (undefined4 ****)param_1[0xd];
        }
        if (pppuVar1 != (undefined4 ***)0x0 && param_1 != (undefined4 ****)0x0) {
          if (param_1[3] < (undefined4 ***)0x5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (param_1[8] != (undefined4 ***)0x0) {
            *(undefined1 *)((int)param_1[8] + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar3 = (int)uVar11;
  ppppuStack_14 = (undefined4 ****)0x1542cb;
  iVar7 = *(int *)(iVar3 + 0x30);
  ppppuStack_24 = param_1;
  ppppuStack_20 = ppppuVar4;
  ppppppuStack_18 = ppppppuVar8;
  if (iVar7 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_28 = 0x15430b;
    iVar7 = *(int *)(iVar3 + 0x34);
    ppppppuStack_2c = &ppppppuStack_18;
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 3) {
        uStack_34 = uVar11;
        func_0x00e89b48();
        func_0x00e89944();
        uVar11 = uStack_34;
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar5 = *(int *)(iVar3 + 0x30);
        iVar7 = 0;
        if (iVar5 != 0) {
          if (*(int *)(iVar5 + 0xc) == 0) {
            uStack_34 = uVar11;
            func_0x00e89b48();
            func_0x00e89944();
            uVar11 = uStack_34;
          }
          if (*(int *)(iVar5 + 0x10) != 1) {
            iVar5 = *(int *)(iVar3 + 0x30);
            iVar7 = 0;
            if (iVar5 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar5 + 0xc) < 2) {
              uStack_34 = uVar11;
              func_0x00e89b48();
              func_0x00e89944();
              uVar11 = uStack_34;
            }
            if (*(int *)(iVar5 + 0x14) != 1) {
              iVar5 = *(int *)(iVar3 + 0x30);
              iVar7 = 0;
              if (iVar5 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar5 + 0xc) < 3) {
                uStack_34 = uVar11;
                func_0x00e89b48();
                func_0x00e89944();
                uVar11 = uStack_34;
              }
              if (*(int *)(iVar5 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar7 = *(int *)(iVar3 + 0x34);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 3) {
              uStack_34 = uVar11;
              func_0x00e89b48();
              func_0x00e89944();
              uVar11 = uStack_34;
            }
            iVar5 = *(int *)(iVar7 + 0x18);
            if (iVar5 != 0) {
              *(undefined1 *)(iVar5 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar5 != 0 && iVar3 != 0) {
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
    ppppuVar4 = (undefined4 ****)func_0x00e899f0();
    uStack_38 = 0x1543bd;
    pppppuVar9 = (undefined4 *****)&iStack_44;
    ppppppuVar8 = &ppppppuStack_3c;
    ppppuVar6 = (undefined4 ****)ppppuVar4[0xd];
    iStack_44 = iVar3;
    iStack_40 = iVar7;
    ppppppuStack_3c = &ppppppuStack_2c;
    if (ppppuVar6 != (undefined4 ****)0x0) {
      if (ppppuVar6[3] < (undefined4 ***)0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (ppppuVar6[0x19] != (undefined4 ***)0x0) {
        if (*(char *)((int)ppppuVar6[0x19] + 0xd) != '\0') {
          return;
        }
        pppuVar1 = ppppuVar4[0xc];
        ppppuVar6 = (undefined4 ****)0x0;
        if (pppuVar1 != (undefined4 ***)0x0) {
          if (pppuVar1[3] == (undefined4 **)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pppuVar1[4] != (undefined4 **)0xa) {
            pppuVar1 = ppppuVar4[0xc];
            ppppuVar6 = (undefined4 ****)0x0;
            if (pppuVar1 == (undefined4 ***)0x0) goto LAB_00154468;
            if (pppuVar1[3] < (undefined4 **)0x2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pppuVar1[5] != (undefined4 **)0xa) {
              pppuVar1 = ppppuVar4[0xc];
              ppppuVar6 = (undefined4 ****)0x0;
              if (pppuVar1 == (undefined4 ***)0x0) goto LAB_00154468;
              if (pppuVar1[3] < (undefined4 **)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pppuVar1[6] != (undefined4 **)0xa) {
                return;
              }
            }
          }
          ppppuVar6 = (undefined4 ****)ppppuVar4[0xd];
          if (ppppuVar6 != (undefined4 ****)0x0) {
            if (ppppuVar6[3] < (undefined4 ***)0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pppuVar1 = ppppuVar6[0x19];
            if (pppuVar1 != (undefined4 ***)0x0) {
              *(undefined1 *)(pppuVar1 + 3) = 1;
              ppppuVar4 = (undefined4 ****)ppppuVar4[0xd];
            }
            if (pppuVar1 != (undefined4 ***)0x0 && ppppuVar4 != (undefined4 ****)0x0) {
              if (ppppuVar4[3] < (undefined4 ***)0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (ppppuVar4[0x19] != (undefined4 ***)0x0) {
                *(undefined1 *)((int)ppppuVar4[0x19] + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    ppppuVar10 = (undefined4 ****)(CheckAchievement_KillBoss100 + 1);
    iVar3 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar7 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = iVar7 + uVar2 * 4;
    *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar3);
    CheckAchievement_KillBoss10(iVar3);
    pppppuVar9 = &pppppuStack_10;
    ppppuVar4 = ppppuStack_24;
    ppppuVar6 = ppppuStack_20;
    ppppppuVar8 = ppppppuStack_18;
    ppppuVar10 = ppppuStack_14;
  }
  pppppuVar9[-1] = ppppuVar10;
  pppppuVar9[-2] = ppppppuVar8;
  pppppuVar9[-3] = ppppuVar6;
  pppppuVar9[-4] = ppppuVar4;
  iVar7 = *(int *)(iVar3 + 0x34);
  if (iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar7 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar7 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar7 = *(int *)(iVar3 + 0x30);
      if (iVar7 != 0) {
        if (*(int *)(iVar7 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar7 + 0x10) != 100) {
          iVar7 = *(int *)(iVar3 + 0x30);
          if (iVar7 == 0) goto LAB_00154518;
          if (*(uint *)(iVar7 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar7 + 0x14) != 100) {
            iVar7 = *(int *)(iVar3 + 0x30);
            if (iVar7 == 0) goto LAB_00154518;
            if (*(uint *)(iVar7 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar7 + 0x18) != 100) {
              return;
            }
          }
        }
        iVar7 = *(int *)(iVar3 + 0x34);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar7 = *(int *)(iVar7 + 0x68);
          if (iVar7 != 0) {
            *(undefined1 *)(iVar7 + 0xc) = 1;
            iVar3 = *(int *)(iVar3 + 0x34);
          }
          if (iVar7 != 0 && iVar3 != 0) {
            if (*(uint *)(iVar3 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar3 + 0x68) + 0xd) = 1;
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



// void AchievementState__CheckAchievement_WasteOneMillion (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x1501ec

void AchievementState::CheckAchievement_WasteOneMillion(int param_1)

{
  undefined4 ***pppuVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  int *piVar8;
  undefined8 uVar9;
  int iStack_54;
  int iStack_50;
  undefined4 ****ppppuStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined4 ****ppppuStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 ****ppppuStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 ***pppuStack_18;
  undefined4 **ppuStack_14;
  
  pppuVar1 = (undefined4 ***)((int)register0x00000054 + -8);
  iVar4 = *(int *)(param_1 + 0x34);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x1c) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x1c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x18) < 1000000) {
        return;
      }
      iVar4 = *(int *)(param_1 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar4 + 0x1c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar2 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x1c) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  ppuStack_14 = (undefined4 **)0x15425b;
  iVar5 = *(int *)(iVar2 + 0x34);
  iStack_20 = param_1;
  iStack_1c = iVar4;
  pppuStack_18 = pppuVar1;
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar5 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar5 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar2 + 0x18) < 10000000) {
        return;
      }
      iVar5 = *(int *)(iVar2 + 0x34);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar5 + 0x20);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar4 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar4 = (int)uVar9;
  iStack_24 = 0x1542cb;
  iVar6 = *(int *)(iVar4 + 0x30);
  iStack_34 = iVar2;
  iStack_30 = iVar5;
  ppppuStack_28 = &pppuStack_18;
  if (iVar6 == 0) {
    iVar4 = func_0x00e899f0();
    uStack_38 = 0x15430b;
    iVar2 = *(int *)(iVar4 + 0x34);
    ppppuStack_3c = &ppppuStack_28;
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) < 3) {
        uStack_44 = uVar9;
        func_0x00e89b48();
        func_0x00e89944();
        uVar9 = uStack_44;
      }
      if (*(int *)(iVar2 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar2 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar5 = *(int *)(iVar4 + 0x30);
        iVar2 = 0;
        if (iVar5 != 0) {
          if (*(int *)(iVar5 + 0xc) == 0) {
            uStack_44 = uVar9;
            func_0x00e89b48();
            func_0x00e89944();
            uVar9 = uStack_44;
          }
          if (*(int *)(iVar5 + 0x10) != 1) {
            iVar5 = *(int *)(iVar4 + 0x30);
            iVar2 = 0;
            if (iVar5 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar5 + 0xc) < 2) {
              uStack_44 = uVar9;
              func_0x00e89b48();
              func_0x00e89944();
              uVar9 = uStack_44;
            }
            if (*(int *)(iVar5 + 0x14) != 1) {
              iVar5 = *(int *)(iVar4 + 0x30);
              iVar2 = 0;
              if (iVar5 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar5 + 0xc) < 3) {
                uStack_44 = uVar9;
                func_0x00e89b48();
                func_0x00e89944();
                uVar9 = uStack_44;
              }
              if (*(int *)(iVar5 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar2 = *(int *)(iVar4 + 0x34);
          if (iVar2 != 0) {
            if (*(uint *)(iVar2 + 0xc) < 3) {
              uStack_44 = uVar9;
              func_0x00e89b48();
              func_0x00e89944();
              uVar9 = uStack_44;
            }
            iVar5 = *(int *)(iVar2 + 0x18);
            if (iVar5 != 0) {
              *(undefined1 *)(iVar5 + 0xc) = 1;
              iVar4 = *(int *)(iVar4 + 0x34);
            }
            if (iVar5 != 0 && iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) < 3) {
                uStack_44 = uVar9;
                func_0x00e89b48();
                func_0x00e89944();
                uVar9 = uStack_44;
              }
              if (*(int *)(iVar4 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar4 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    uStack_44 = uVar9;
    iVar5 = func_0x00e899f0();
    uStack_48 = 0x1543bd;
    piVar8 = &iStack_54;
    ppppuVar7 = &ppppuStack_4c;
    iVar6 = *(int *)(iVar5 + 0x34);
    iStack_54 = iVar4;
    iStack_50 = iVar2;
    ppppuStack_4c = &ppppuStack_3c;
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar6 + 100) != 0) {
        if (*(char *)(*(int *)(iVar6 + 100) + 0xd) != '\0') {
          return;
        }
        iVar4 = *(int *)(iVar5 + 0x30);
        iVar6 = 0;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x10) != 10) {
            iVar4 = *(int *)(iVar5 + 0x30);
            iVar6 = 0;
            if (iVar4 == 0) goto LAB_00154468;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar4 + 0x14) != 10) {
              iVar4 = *(int *)(iVar5 + 0x30);
              iVar6 = 0;
              if (iVar4 == 0) goto LAB_00154468;
              if (*(uint *)(iVar4 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + 0x18) != 10) {
                return;
              }
            }
          }
          iVar6 = *(int *)(iVar5 + 0x34);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)(iVar6 + 100);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              iVar5 = *(int *)(iVar5 + 0x34);
            }
            if (iVar4 != 0 && iVar5 != 0) {
              if (*(uint *)(iVar5 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar5 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar5 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar2 = 0x15446d;
    iVar4 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar6 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = iVar6 + uVar3 * 4;
    *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar4);
    CheckAchievement_KillBoss10(iVar4);
    piVar8 = &iStack_20;
    iVar5 = iStack_34;
    iVar6 = iStack_30;
    ppppuVar7 = ppppuStack_28;
    iVar2 = iStack_24;
  }
  piVar8[-1] = iVar2;
  piVar8[-2] = (int)ppppuVar7;
  piVar8[-3] = iVar6;
  piVar8[-4] = iVar5;
  iVar2 = *(int *)(iVar4 + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar2 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar2 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar2 = *(int *)(iVar4 + 0x30);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar2 + 0x10) != 100) {
          iVar2 = *(int *)(iVar4 + 0x30);
          if (iVar2 == 0) goto LAB_00154518;
          if (*(uint *)(iVar2 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x14) != 100) {
            iVar2 = *(int *)(iVar4 + 0x30);
            if (iVar2 == 0) goto LAB_00154518;
            if (*(uint *)(iVar2 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar2 + 0x18) != 100) {
              return;
            }
          }
        }
        iVar2 = *(int *)(iVar4 + 0x34);
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)(iVar2 + 0x68);
          if (iVar2 != 0) {
            *(undefined1 *)(iVar2 + 0xc) = 1;
            iVar4 = *(int *)(iVar4 + 0x34);
          }
          if (iVar2 != 0 && iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar4 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar4 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar9 = func_0x00e899f0();
  *(int *)((int)uVar9 + 8) = (int)((ulonglong)uVar9 >> 0x20) + *(int *)((int)uVar9 + 8);
  return;
}



// void AchievementState__CheckAchievement_WasteTenMillion (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x15025c

void AchievementState::CheckAchievement_WasteTenMillion(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 ***pppuVar6;
  int *piVar7;
  undefined8 uVar8;
  int iStack_44;
  int iStack_40;
  undefined4 ***pppuStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 ***pppuStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 ***pppuStack_18;
  undefined4 uStack_14;
  
  pppuVar6 = (undefined4 ***)((int)register0x00000054 + -8);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(param_1 + 0x18) < 10000000) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x20);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  uStack_14 = 0x1542cb;
  iVar5 = *(int *)(iVar1 + 0x30);
  iStack_24 = param_1;
  iStack_20 = iVar3;
  pppuStack_18 = pppuVar6;
  if (iVar5 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_28 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    pppuStack_2c = &pppuStack_18;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        uStack_34 = uVar8;
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = uStack_34;
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar5 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar5 != 0) {
          if (*(int *)(iVar5 + 0xc) == 0) {
            uStack_34 = uVar8;
            func_0x00e89b48();
            func_0x00e89944();
            uVar8 = uStack_34;
          }
          if (*(int *)(iVar5 + 0x10) != 1) {
            iVar5 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar5 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar5 + 0xc) < 2) {
              uStack_34 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_34;
            }
            if (*(int *)(iVar5 + 0x14) != 1) {
              iVar5 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar5 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar5 + 0xc) < 3) {
                uStack_34 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_34;
              }
              if (*(int *)(iVar5 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              uStack_34 = uVar8;
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = uStack_34;
            }
            iVar5 = *(int *)(iVar1 + 0x18);
            if (iVar5 != 0) {
              *(undefined1 *)(iVar5 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar5 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_34 = uVar8;
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = uStack_34;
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
    uStack_34 = uVar8;
    iVar5 = func_0x00e899f0();
    uStack_38 = 0x1543bd;
    piVar7 = &iStack_44;
    pppuVar6 = &pppuStack_3c;
    iVar4 = *(int *)(iVar5 + 0x34);
    iStack_44 = iVar3;
    iStack_40 = iVar1;
    pppuStack_3c = &pppuStack_2c;
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar4 + 100) != 0) {
        if (*(char *)(*(int *)(iVar4 + 100) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar5 + 0x30);
        iVar4 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(iVar5 + 0x30);
            iVar4 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(iVar5 + 0x30);
              iVar4 = 0;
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
          iVar4 = *(int *)(iVar5 + 0x34);
          if (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar4 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar5 = *(int *)(iVar5 + 0x34);
            }
            if (iVar3 != 0 && iVar5 != 0) {
              if (*(uint *)(iVar5 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar5 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar5 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar3 = 0x15446d;
    iVar1 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + uVar2 * 4;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
    CheckAchievement_BossKiller(iVar1);
    CheckAchievement_KillBoss10(iVar1);
    piVar7 = (int *)((int)register0x00000054 + -0x10);
    iVar5 = iStack_24;
    iVar4 = iStack_20;
    pppuVar6 = pppuStack_18;
    iVar3 = uStack_14;
  }
  piVar7[-1] = iVar3;
  piVar7[-2] = (int)pppuVar6;
  piVar7[-3] = iVar4;
  piVar7[-4] = iVar5;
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
  uVar8 = func_0x00e899f0();
  *(int *)((int)uVar8 + 8) = (int)((ulonglong)uVar8 >> 0x20) + *(int *)((int)uVar8 + 8);
  return;
}



// void AchievementState__KillBoss (AchievementState_o* __this, int32_t bossType, const MethodInfo* method);
// RVA 0x1502cc

void AchievementState::KillBoss(int param_1,uint param_2)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  int iVar2;
  int iVar3;
  int ***unaff_r7;
  int *piVar4;
  int unaff_lr;
  undefined8 uVar5;
  int iStack_34;
  int iStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  
  piVar4 = (int *)((int)register0x00000054 + -8);
  iVar3 = *(int *)(param_1 + 0x30);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
    iStack_18 = 0x15430b;
    iVar1 = *(int *)(iVar3 + 0x34);
    iStack_24 = param_1;
    uStack_20 = param_2;
    piStack_1c = piVar4;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar2 = *(int *)(iVar3 + 0x30);
        iVar1 = 0;
        if (iVar2 != 0) {
          if (*(int *)(iVar2 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x10) != 1) {
            iVar2 = *(int *)(iVar3 + 0x30);
            iVar1 = 0;
            if (iVar2 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar2 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar2 + 0x14) != 1) {
              iVar2 = *(int *)(iVar3 + 0x30);
              iVar1 = 0;
              if (iVar2 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar2 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar2 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar1 = *(int *)(iVar3 + 0x34);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = *(int *)(iVar1 + 0x18);
            if (iVar2 != 0) {
              *(undefined1 *)(iVar2 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar2 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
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
    unaff_r4 = func_0x00e899f0();
    uStack_28 = 0x1543bd;
    piVar4 = &iStack_34;
    unaff_r7 = &ppiStack_2c;
    unaff_r5 = *(int *)(unaff_r4 + 0x34);
    iStack_34 = iVar3;
    iStack_30 = iVar1;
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
        iVar3 = *(int *)(unaff_r4 + 0x30);
        unaff_r5 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 10) {
            iVar3 = *(int *)(unaff_r4 + 0x30);
            unaff_r5 = 0;
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 10) {
              iVar3 = *(int *)(unaff_r4 + 0x30);
              unaff_r5 = 0;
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
          unaff_r5 = *(int *)(unaff_r4 + 0x34);
          if (unaff_r5 != 0) {
            if (*(uint *)(unaff_r5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(unaff_r5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              unaff_r4 = *(int *)(unaff_r4 + 0x34);
            }
            if (iVar3 != 0 && unaff_r4 != 0) {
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
    param_1 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar3 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = iVar3 + param_2 * 4;
    *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
    CheckAchievement_BossKiller(param_1);
    CheckAchievement_KillBoss10(param_1);
    piVar4 = (int *)register0x00000054;
  }
  piVar4[-1] = unaff_lr;
  piVar4[-2] = (int)unaff_r7;
  piVar4[-3] = unaff_r5;
  piVar4[-4] = unaff_r4;
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x30);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar3 + 0x10) != 100) {
          iVar3 = *(int *)(param_1 + 0x30);
          if (iVar3 == 0) goto LAB_00154518;
          if (*(uint *)(iVar3 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x14) != 100) {
            iVar3 = *(int *)(param_1 + 0x30);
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
        iVar3 = *(int *)(param_1 + 0x34);
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + 0x68);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0xc) = 1;
            param_1 = *(int *)(param_1 + 0x34);
          }
          if (iVar3 != 0 && param_1 != 0) {
            if (*(uint *)(param_1 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(param_1 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(param_1 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar5 = func_0x00e899f0();
  *(int *)((int)uVar5 + 8) = (int)((ulonglong)uVar5 >> 0x20) + *(int *)((int)uVar5 + 8);
  return;
}



// void AchievementState__CheckAchievement_BossKiller (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x15030c

void AchievementState::CheckAchievement_BossKiller(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x18) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x18) + 0xd) != '\0') {
        return;
      }
      iVar1 = *(int *)(param_1 + 0x30);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar1 + 0x10) != 1) {
          iVar1 = *(int *)(param_1 + 0x30);
          if (iVar1 == 0) goto LAB_001543b8;
          if (*(uint *)(iVar1 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x14) != 1) {
            iVar1 = *(int *)(param_1 + 0x30);
            if (iVar1 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar1 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar1 + 0x18) != 1) {
              return;
            }
          }
        }
        iVar1 = *(int *)(param_1 + 0x34);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)(iVar1 + 0x18);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            param_1 = *(int *)(param_1 + 0x34);
          }
          if (iVar1 != 0 && param_1 != 0) {
            if (*(uint *)(param_1 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(param_1 + 0x18) != 0) {
              *(undefined1 *)(*(int *)(param_1 + 0x18) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_001543b8:
  iVar1 = func_0x00e899f0();
  iVar2 = *(int *)(iVar1 + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) < 0x16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar2 + 100) != 0) {
      if (*(char *)(*(int *)(iVar2 + 100) + 0xd) != '\0') {
        return;
      }
      iVar2 = *(int *)(iVar1 + 0x30);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar2 + 0x10) != 10) {
          iVar2 = *(int *)(iVar1 + 0x30);
          if (iVar2 == 0) goto LAB_00154468;
          if (*(uint *)(iVar2 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x14) != 10) {
            iVar2 = *(int *)(iVar1 + 0x30);
            if (iVar2 == 0) goto LAB_00154468;
            if (*(uint *)(iVar2 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar2 + 0x18) != 10) {
              return;
            }
          }
        }
        iVar2 = *(int *)(iVar1 + 0x34);
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)(iVar2 + 100);
          if (iVar2 != 0) {
            *(undefined1 *)(iVar2 + 0xc) = 1;
            iVar1 = *(int *)(iVar1 + 0x34);
          }
          if (iVar2 != 0 && iVar1 != 0) {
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
  iVar2 = *(int *)(iVar1 + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar2 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar2 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar2 = *(int *)(iVar1 + 0x30);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar2 + 0x10) != 100) {
          iVar2 = *(int *)(iVar1 + 0x30);
          if (iVar2 == 0) goto LAB_00154518;
          if (*(uint *)(iVar2 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x14) != 100) {
            iVar2 = *(int *)(iVar1 + 0x30);
            if (iVar2 == 0) goto LAB_00154518;
            if (*(uint *)(iVar2 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar2 + 0x18) != 100) {
              return;
            }
          }
        }
        iVar2 = *(int *)(iVar1 + 0x34);
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)(iVar2 + 0x68);
          if (iVar2 != 0) {
            *(undefined1 *)(iVar2 + 0xc) = 1;
            iVar1 = *(int *)(iVar1 + 0x34);
          }
          if (iVar2 != 0 && iVar1 != 0) {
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
  uVar3 = func_0x00e899f0();
  *(int *)((int)uVar3 + 8) = (int)((ulonglong)uVar3 >> 0x20) + *(int *)((int)uVar3 + 8);
  return;
}



// void AchievementState__CheckAchievement_KillBoss10 (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x1503bc

void AchievementState::CheckAchievement_KillBoss10(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 100) != 0) {
      if (*(char *)(*(int *)(iVar1 + 100) + 0xd) != '\0') {
        return;
      }
      iVar1 = *(int *)(param_1 + 0x30);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar1 + 0x10) != 10) {
          iVar1 = *(int *)(param_1 + 0x30);
          if (iVar1 == 0) goto LAB_00154468;
          if (*(uint *)(iVar1 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x14) != 10) {
            iVar1 = *(int *)(param_1 + 0x30);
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
        iVar1 = *(int *)(param_1 + 0x34);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)(iVar1 + 100);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            param_1 = *(int *)(param_1 + 0x34);
          }
          if (iVar1 != 0 && param_1 != 0) {
            if (*(uint *)(param_1 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(param_1 + 100) != 0) {
              *(undefined1 *)(*(int *)(param_1 + 100) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154468:
  iVar1 = func_0x00e899f0();
  iVar2 = *(int *)(iVar1 + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar2 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar2 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar2 = *(int *)(iVar1 + 0x30);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar2 + 0x10) != 100) {
          iVar2 = *(int *)(iVar1 + 0x30);
          if (iVar2 == 0) goto LAB_00154518;
          if (*(uint *)(iVar2 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x14) != 100) {
            iVar2 = *(int *)(iVar1 + 0x30);
            if (iVar2 == 0) goto LAB_00154518;
            if (*(uint *)(iVar2 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar2 + 0x18) != 100) {
              return;
            }
          }
        }
        iVar2 = *(int *)(iVar1 + 0x34);
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)(iVar2 + 0x68);
          if (iVar2 != 0) {
            *(undefined1 *)(iVar2 + 0xc) = 1;
            iVar1 = *(int *)(iVar1 + 0x34);
          }
          if (iVar2 != 0 && iVar1 != 0) {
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
  uVar3 = func_0x00e899f0();
  *(int *)((int)uVar3 + 8) = (int)((ulonglong)uVar3 >> 0x20) + *(int *)((int)uVar3 + 8);
  return;
}



// void AchievementState__CheckAchievement_KillBoss100 (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x15046c

void AchievementState::CheckAchievement_KillBoss100(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar1 = *(int *)(param_1 + 0x30);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar1 + 0x10) != 100) {
          iVar1 = *(int *)(param_1 + 0x30);
          if (iVar1 == 0) goto LAB_00154518;
          if (*(uint *)(iVar1 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x14) != 100) {
            iVar1 = *(int *)(param_1 + 0x30);
            if (iVar1 == 0) goto LAB_00154518;
            if (*(uint *)(iVar1 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar1 + 0x18) != 100) {
              return;
            }
          }
        }
        iVar1 = *(int *)(param_1 + 0x34);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)(iVar1 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            param_1 = *(int *)(param_1 + 0x34);
          }
          if (iVar1 != 0 && param_1 != 0) {
            if (*(uint *)(param_1 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(param_1 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(param_1 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar2 = func_0x00e899f0();
  *(int *)((int)uVar2 + 8) = (int)((ulonglong)uVar2 >> 0x20) + *(int *)((int)uVar2 + 8);
  return;
}



// void AchievementState__AddScore (AchievementState_o* __this, int32_t scoreAdd, const MethodInfo* method);
// RVA 0x15051c

void AchievementState::AddScore(int param_1,int param_2)

{
  *(int *)(param_1 + 8) = param_2 + *(int *)(param_1 + 8);
  return;
}



// void AchievementState__Save (AchievementState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x150524

void AchievementState::Save(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int iVar3;
  int iVar4;
  uint unaff_r5;
  uint uVar5;
  int iVar6;
  int unaff_r6;
  int iVar7;
  undefined4 *unaff_r8;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined1 *puStack_48;
  int iStack_44;
  int iStack_40;
  undefined1 *puStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_2 != 0) {
    uVar8 = *(undefined4 *)(param_1 + 8);
    func_0x00e97d5c(&uStack_28,0xd,param_2);
    (*(code *)*uStack_24)(uStack_28,uVar8);
    uVar8 = *(undefined4 *)(param_1 + 0x10);
    func_0x00e97d5c(&uStack_28,0xd,param_2);
    (*(code *)*uStack_24)(uStack_28,uVar8);
    uVar8 = *(undefined4 *)(param_1 + 0xc);
    func_0x00e97d5c(&uStack_28,0xd,param_2);
    (*(code *)*uStack_24)(uStack_28,uVar8);
    unaff_r8 = *(undefined4 **)(param_1 + 0x14);
    func_0x00e97d5c(&uStack_28,0xd,param_2);
    (*(code *)*uStack_24)(uStack_28,unaff_r8);
    unaff_r5 = 0;
    do {
      iVar7 = *(int *)(param_1 + 0x30);
      unaff_r6 = 0;
      unaff_r4 = &uStack_28;
      if (iVar7 == 0) goto LAB_0015464e;
      if (*(uint *)(iVar7 + 0xc) <= unaff_r5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar8 = *(undefined4 *)(iVar7 + unaff_r5 * 4 + 0x10);
      func_0x00e97d5c(&uStack_28,0xd,param_2);
      (*(code *)*uStack_24)(uStack_28,uVar8);
      unaff_r5 = unaff_r5 + 1;
    } while ((int)unaff_r5 < 3);
    unaff_r4 = &uStack_28;
    unaff_r5 = 4;
    while (unaff_r6 = *(int *)(param_1 + 0x34), unaff_r8 = &uStack_28, unaff_r6 != 0) {
      unaff_r4 = (undefined4 *)(unaff_r5 - 4);
      if (*(uint *)(unaff_r6 + 0xc) <= unaff_r4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(unaff_r6 + unaff_r5 * 4);
      unaff_r8 = &uStack_28;
      if (iVar7 == 0) break;
      uVar1 = *(undefined1 *)(iVar7 + 0xc);
      func_0x00e97d5c(&uStack_28,8,param_2);
      (*(code *)*uStack_24)(uStack_28,uVar1);
      unaff_r6 = *(int *)(param_1 + 0x34);
      unaff_r8 = &uStack_28;
      if (unaff_r6 == 0) break;
      if (*(undefined1 **)(unaff_r6 + 0xc) <= unaff_r4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(unaff_r6 + unaff_r5 * 4);
      unaff_r8 = &uStack_28;
      if (iVar7 == 0) break;
      uVar1 = *(undefined1 *)(iVar7 + 0xd);
      func_0x00e97d5c(&uStack_28,8,param_2);
      (*(code *)*uStack_24)(uStack_28,uVar1);
      iVar7 = unaff_r5 - 3;
      unaff_r5 = unaff_r5 + 1;
      if (0x16 < iVar7) {
        return;
      }
    }
  }
LAB_0015464e:
  uVar9 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar9 >> 0x20);
  iVar7 = (int)uVar9;
  uStack_2c = 0x154653;
  puStack_48 = (undefined1 *)unaff_r8;
  iStack_44 = param_2;
  iStack_40 = param_1;
  puStack_3c = (undefined1 *)unaff_r4;
  uStack_38 = unaff_r5;
  iStack_34 = unaff_r6;
  iStack_30 = (int)register0x00000054 + -8;
  if (iVar6 != 0) {
    func_0x00e97d5c(&uStack_50,0x13,iVar6);
    uVar8 = (*(code *)*puStack_4c)(uStack_50);
    *(undefined4 *)(iVar7 + 8) = uVar8;
    func_0x00e97d5c(&uStack_50,0x13,iVar6);
    uVar8 = (*(code *)*puStack_4c)(uStack_50);
    *(undefined4 *)(iVar7 + 0x10) = uVar8;
    func_0x00e97d5c(&uStack_50,0x13,iVar6);
    uVar8 = (*(code *)*puStack_4c)(uStack_50);
    *(undefined4 *)(iVar7 + 0xc) = uVar8;
    func_0x00e97d5c(&uStack_50,0x13,iVar6);
    uVar8 = (*(code *)*puStack_4c)(uStack_50);
    uVar5 = 0;
    *(undefined4 *)(iVar7 + 0x14) = uVar8;
    do {
      iVar3 = *(int *)(iVar7 + 0x30);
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
    while (iVar4 = *(int *)(iVar7 + 0x34), iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) <= iVar3 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      func_0x00e97d5c(&uStack_50,0xc,iVar6);
      uVar1 = (*(code *)*puStack_4c)(uStack_50);
      iVar2 = *(int *)(iVar4 + iVar3 * 4);
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0xc) = uVar1;
        iVar4 = *(int *)(iVar7 + 0x34);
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
  iVar7 = func_0x00e899f0();
  iVar6 = *(int *)(iVar7 + 0x34);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0xe) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0x44) != 0) {
      if (*(char *)(*(int *)(iVar6 + 0x44) + 0xd) != '\0') {
        return;
      }
      iVar6 = *(int *)(iVar7 + 0x34);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 0xe) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + 0x44);
        if (iVar6 != 0) {
          *(undefined1 *)(iVar6 + 0xc) = 1;
          iVar7 = *(int *)(iVar7 + 0x34);
        }
        if (iVar6 != 0 && iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 0xe) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar7 + 0x44) != 0) {
            *(undefined1 *)(*(int *)(iVar7 + 0x44) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  iVar6 = *(int *)(iVar7 + 0x34);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0x48) != 0) {
      if (*(char *)(*(int *)(iVar6 + 0x48) + 0xd) != '\0') {
        return;
      }
      iVar6 = *(int *)(iVar7 + 0x34);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 0xf) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + 0x48);
        if (iVar6 != 0) {
          *(undefined1 *)(iVar6 + 0xc) = 1;
          iVar7 = *(int *)(iVar7 + 0x34);
        }
        if (iVar6 != 0 && iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 0xf) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar7 + 0x48) != 0) {
            *(undefined1 *)(*(int *)(iVar7 + 0x48) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  iVar6 = *(int *)(iVar7 + 0x34);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0x4c) != 0) {
      if (*(char *)(*(int *)(iVar6 + 0x4c) + 0xd) != '\0') {
        return;
      }
      iVar6 = *(int *)(iVar7 + 0x34);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + 0x4c);
        if (iVar6 != 0) {
          *(undefined1 *)(iVar6 + 0xc) = 1;
          iVar7 = *(int *)(iVar7 + 0x34);
        }
        if (iVar6 != 0 && iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 0x10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar7 + 0x4c) != 0) {
            *(undefined1 *)(*(int *)(iVar7 + 0x4c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  iVar6 = *(int *)(iVar7 + 0x34);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0x11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0x50) != 0) {
      if (*(char *)(*(int *)(iVar6 + 0x50) + 0xd) != '\0') {
        return;
      }
      iVar6 = *(int *)(iVar7 + 0x34);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 0x11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + 0x50);
        if (iVar6 != 0) {
          *(undefined1 *)(iVar6 + 0xc) = 1;
          iVar7 = *(int *)(iVar7 + 0x34);
        }
        if (iVar6 != 0 && iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 0x11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar7 + 0x50) != 0) {
            *(undefined1 *)(*(int *)(iVar7 + 0x50) + 0xd) = 1;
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

void AchievementState::Load(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (param_2 != 0) {
    func_0x00e97d5c(&uStack_28,0x13,param_2);
    uVar2 = (*(code *)*puStack_24)(uStack_28);
    *(undefined4 *)(param_1 + 8) = uVar2;
    func_0x00e97d5c(&uStack_28,0x13,param_2);
    uVar2 = (*(code *)*puStack_24)(uStack_28);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    func_0x00e97d5c(&uStack_28,0x13,param_2);
    uVar2 = (*(code *)*puStack_24)(uStack_28);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    func_0x00e97d5c(&uStack_28,0x13,param_2);
    uVar2 = (*(code *)*puStack_24)(uStack_28);
    uVar6 = 0;
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    do {
      iVar4 = *(int *)(param_1 + 0x30);
      func_0x00e97d5c(&uStack_28,0x13,param_2);
      uVar2 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 == 0) goto LAB_00154774;
      if (*(uint *)(iVar4 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      *(undefined4 *)(iVar4 + iVar5 + 0x10) = uVar2;
    } while ((int)uVar6 < 3);
    iVar4 = 4;
    while (iVar5 = *(int *)(param_1 + 0x34), iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) <= iVar4 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      func_0x00e97d5c(&uStack_28,0xc,param_2);
      uVar1 = (*(code *)*puStack_24)(uStack_28);
      iVar3 = *(int *)(iVar5 + iVar4 * 4);
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 0xc) = uVar1;
        iVar5 = *(int *)(param_1 + 0x34);
      }
      if (iVar3 == 0 || iVar5 == 0) break;
      if (*(uint *)(iVar5 + 0xc) <= iVar4 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      func_0x00e97d5c(&uStack_28,0xc,param_2);
      uVar1 = (*(code *)*puStack_24)(uStack_28);
      iVar5 = *(int *)(iVar5 + iVar4 * 4);
      if (iVar5 == 0) break;
      *(undefined1 *)(iVar5 + 0xd) = uVar1;
      iVar5 = iVar4 + -3;
      iVar4 = iVar4 + 1;
      if (0x16 < iVar5) {
        return;
      }
    }
  }
LAB_00154774:
  iVar4 = func_0x00e899f0();
  iVar5 = *(int *)(iVar4 + 0x34);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) < 0xe) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar5 + 0x44) != 0) {
      if (*(char *)(*(int *)(iVar5 + 0x44) + 0xd) != '\0') {
        return;
      }
      iVar5 = *(int *)(iVar4 + 0x34);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) < 0xe) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)(iVar5 + 0x44);
        if (iVar5 != 0) {
          *(undefined1 *)(iVar5 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar5 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0xe) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x44) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x44) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  iVar5 = *(int *)(iVar4 + 0x34);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) < 0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar5 + 0x48) != 0) {
      if (*(char *)(*(int *)(iVar5 + 0x48) + 0xd) != '\0') {
        return;
      }
      iVar5 = *(int *)(iVar4 + 0x34);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) < 0xf) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)(iVar5 + 0x48);
        if (iVar5 != 0) {
          *(undefined1 *)(iVar5 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar5 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0xf) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x48) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x48) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  iVar5 = *(int *)(iVar4 + 0x34);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar5 + 0x4c) != 0) {
      if (*(char *)(*(int *)(iVar5 + 0x4c) + 0xd) != '\0') {
        return;
      }
      iVar5 = *(int *)(iVar4 + 0x34);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)(iVar5 + 0x4c);
        if (iVar5 != 0) {
          *(undefined1 *)(iVar5 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar5 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0x10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x4c) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x4c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  iVar5 = *(int *)(iVar4 + 0x34);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) < 0x11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar5 + 0x50) != 0) {
      if (*(char *)(*(int *)(iVar5 + 0x50) + 0xd) != '\0') {
        return;
      }
      iVar5 = *(int *)(iVar4 + 0x34);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) < 0x11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)(iVar5 + 0x50);
        if (iVar5 != 0) {
          *(undefined1 *)(iVar5 + 0xc) = 1;
          iVar4 = *(int *)(iVar4 + 0x34);
        }
        if (iVar5 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0x11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x50) != 0) {
            *(undefined1 *)(*(int *)(iVar4 + 0x50) + 0xd) = 1;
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

void AchievementState::CheckAchievement_FirstLevel(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0xe) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x44) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x44) + 0xd) != '\0') {
        return;
      }
      iVar1 = *(int *)(param_1 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 0xe) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar1 + 0x44);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 0xe) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x44) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x44) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar2 = *(int *)(iVar1 + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) < 0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar2 + 0x48) != 0) {
      if (*(char *)(*(int *)(iVar2 + 0x48) + 0xd) != '\0') {
        return;
      }
      iVar2 = *(int *)(iVar1 + 0x34);
      if (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0xc) < 0xf) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar2 + 0x48);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar2 != 0 && iVar1 != 0) {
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
  iVar2 = *(int *)(iVar1 + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar2 + 0x4c) != 0) {
      if (*(char *)(*(int *)(iVar2 + 0x4c) + 0xd) != '\0') {
        return;
      }
      iVar2 = *(int *)(iVar1 + 0x34);
      if (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar2 + 0x4c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar2 != 0 && iVar1 != 0) {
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
  iVar2 = *(int *)(iVar1 + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) < 0x11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar2 + 0x50) != 0) {
      if (*(char *)(*(int *)(iVar2 + 0x50) + 0xd) != '\0') {
        return;
      }
      iVar2 = *(int *)(iVar1 + 0x34);
      if (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0xc) < 0x11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar2 + 0x50);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar2 != 0 && iVar1 != 0) {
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

void AchievementState::CheckAchievement_ThreeLevels(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x48) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x48) + 0xd) != '\0') {
        return;
      }
      iVar1 = *(int *)(param_1 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 0xf) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar1 + 0x48);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 0xf) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x48) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x48) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar2 = *(int *)(iVar1 + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar2 + 0x4c) != 0) {
      if (*(char *)(*(int *)(iVar2 + 0x4c) + 0xd) != '\0') {
        return;
      }
      iVar2 = *(int *)(iVar1 + 0x34);
      if (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar2 + 0x4c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar2 != 0 && iVar1 != 0) {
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
  iVar2 = *(int *)(iVar1 + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) < 0x11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar2 + 0x50) != 0) {
      if (*(char *)(*(int *)(iVar2 + 0x50) + 0xd) != '\0') {
        return;
      }
      iVar2 = *(int *)(iVar1 + 0x34);
      if (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0xc) < 0x11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar2 + 0x50);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar2 != 0 && iVar1 != 0) {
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

void AchievementState::CheckAchievement_FiveLevels(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x4c) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x4c) + 0xd) != '\0') {
        return;
      }
      iVar1 = *(int *)(param_1 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar1 + 0x4c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 0x10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x4c) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x4c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar2 = *(int *)(iVar1 + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) < 0x11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar2 + 0x50) != 0) {
      if (*(char *)(*(int *)(iVar2 + 0x50) + 0xd) != '\0') {
        return;
      }
      iVar2 = *(int *)(iVar1 + 0x34);
      if (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0xc) < 0x11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar2 + 0x50);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar2 != 0 && iVar1 != 0) {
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

void AchievementState::CheckAchievement_Ghost(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < 0x11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x50) != 0) {
      if (*(char *)(*(int *)(iVar1 + 0x50) + 0xd) != '\0') {
        return;
      }
      iVar1 = *(int *)(param_1 + 0x34);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 0x11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar1 + 0x50);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          param_1 = *(int *)(param_1 + 0x34);
        }
        if (iVar1 != 0 && param_1 != 0) {
          if (*(uint *)(param_1 + 0xc) < 0x11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x50) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x50) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



