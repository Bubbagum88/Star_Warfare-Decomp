// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
