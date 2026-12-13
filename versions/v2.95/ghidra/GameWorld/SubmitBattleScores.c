// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameWorld__SubmitBattleScores (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15e750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::SubmitBattleScores(GameWorld *__this,void *method)

{
  undefined *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  GameApp *pGVar8;
  GameMode *pGVar9;
  UserState *pUVar10;
  void *pvVar11;
  int iVar12;
  PlayerVSStatistics *pPVar13;
  AchievementState *pAVar14;
  GameMode *extraout_r1;
  GameMode *extraout_r1_00;
  GameMode *extraout_r1_01;
  ScoreInfo *extraout_r1_02;
  ScoreInfo *pSVar15;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  float extraout_s0;
  float percent;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined8 uVar21;
  ulonglong uVar22;
  
  if (cRam0141d838 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x25b);
    *(undefined4 *)PTR_DAT_0127de08 = uVar6;
    uVar6 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar6;
    uVar6 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar6;
    uVar6 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar6;
    uVar6 = func_0x00e8e7f8(0x256);
    *(undefined4 *)PTR_DAT_0127de04 = uVar6;
    cRam0141d838 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  iVar7 = *(int *)PTR_DAT_0127cb14;
  uVar22 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
     (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
    uVar22 = func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
  pGVar9 = (GameMode *)0x0;
  if (pGVar8 != (GameApp *)0x0) {
    pGVar9 = pGVar8->gameMode;
  }
  if (pGVar8 == (GameApp *)0x0 || pGVar9 == (GameMode *)0x0) goto LAB_00162cac;
  if ((pGVar9-><TypeOfNetwork>k__BackingField == 0) || (1 < pGVar9-><ModePlay>k__BackingField - 1U))
  {
    iVar7 = *(int *)puVar1;
    uVar22 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
       (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
      uVar22 = func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
    pGVar9 = (GameMode *)0x0;
    if (pGVar8 != (GameApp *)0x0) {
      pGVar9 = pGVar8->gameMode;
    }
    if (pGVar8 == (GameApp *)0x0 || pGVar9 == (GameMode *)0x0) goto LAB_00162cac;
    if (((pGVar9-><TypeOfNetwork>k__BackingField != 0) &&
        (uVar17 = pGVar9-><ModePlay>k__BackingField - 3, uVar17 < 7)) &&
       ((0x6fU >> (uVar17 & 0x7f) & 1) != 0)) {
      iVar7 = *(int *)puVar1;
      uVar22 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
         (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
        uVar22 = func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
      pGVar9 = extraout_r1;
      if (pGVar8 != (GameApp *)0x0) {
        pGVar9 = pGVar8->gameMode;
      }
      if (pGVar8 == (GameApp *)0x0 || pGVar9 == (GameMode *)0x0) goto LAB_00162cac;
      iVar7 = *(int *)puVar1;
      uVar22 = (ulonglong)CONCAT24(*(ushort *)(iVar7 + 0xac),iVar7) & 0x100ffffffff;
      uVar17 = 0xffff;
      if (pGVar9-><ModePlay>k__BackingField == 4) {
        if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) &&
           (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
          uVar22 = func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
        pUVar10 = (UserState *)0x0;
        if (pGVar8 != (GameApp *)0x0) {
          pUVar10 = pGVar8->userState;
        }
        if ((pGVar8 == (GameApp *)0x0 || pUVar10 == (UserState *)0x0) ||
           (pvVar11 = UserState::GetBattleStates(pUVar10,(void *)0x0), pvVar11 == (void *)0x0))
        goto LAB_00162cac;
        if (*(uint *)((int)pvVar11 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = func_0x00151728(*(undefined4 *)((int)pvVar11 + 0x14),*(undefined4 *)PTR_DAT_0127df5c
                               );
        if (((__this->player == (LocalPlayer *)0x0) ||
            (pPVar13 = Player::get_VSStatistics((Player *)__this->player,(void *)0x0),
            pPVar13 == (PlayerVSStatistics *)0x0)) ||
           (iVar12 = PlayerVSStatistics::get_Kills(pPVar13,(void *)0x0), iVar7 == 0))
        goto LAB_00162cac;
        iVar12 = UnityEngine.Mathf::Max((void *)0x0,*(int *)(iVar7 + 8),iVar12,(void *)0x0);
        *(int *)(iVar7 + 8) = iVar12;
        if (__this->player == (LocalPlayer *)0x0) goto LAB_00162cac;
        pPVar13 = Player::get_VSStatistics((Player *)__this->player,(void *)0x0);
        if (pPVar13 == (PlayerVSStatistics *)0x0) {
          uVar22 = func_0x00e899f0();
          uVar17 = extraout_r2;
          goto LAB_001629fa;
        }
      }
      else {
LAB_001629fa:
        if ((((uint)(uVar22 >> 0x20) & uVar17) != 0) &&
           (iVar7 = *(int *)((int)uVar22 + 0x60), uVar22 = CONCAT44(iVar7,(int)uVar22), iVar7 == 0))
        {
          uVar22 = func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
        pGVar9 = extraout_r1_00;
        if (pGVar8 != (GameApp *)0x0) {
          pGVar9 = pGVar8->gameMode;
        }
        if (pGVar8 == (GameApp *)0x0 || pGVar9 == (GameMode *)0x0) goto LAB_00162cac;
        iVar7 = *(int *)puVar1;
        uVar22 = (ulonglong)CONCAT24(*(ushort *)(iVar7 + 0xac),iVar7) & 0x100ffffffff;
        uVar17 = 0xffff;
        if (pGVar9-><ModePlay>k__BackingField == 3) {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) &&
             (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
            uVar22 = func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
          pUVar10 = (UserState *)0x0;
          if (pGVar8 != (GameApp *)0x0) {
            pUVar10 = pGVar8->userState;
          }
          if ((pGVar8 == (GameApp *)0x0 || pUVar10 == (UserState *)0x0) ||
             (pvVar11 = UserState::GetBattleStates(pUVar10,(void *)0x0), pvVar11 == (void *)0x0))
          goto LAB_00162cac;
          if (*(uint *)((int)pvVar11 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar7 = func_0x00151728(*(undefined4 *)((int)pvVar11 + 0x18),
                                  *(undefined4 *)PTR_DAT_0127de8c);
          if (((__this->player == (LocalPlayer *)0x0) ||
              (pPVar13 = Player::get_VSStatistics((Player *)__this->player,(void *)0x0),
              pPVar13 == (PlayerVSStatistics *)0x0)) ||
             (iVar12 = PlayerVSStatistics::get_Kills(pPVar13,(void *)0x0), iVar7 == 0))
          goto LAB_00162cac;
          iVar12 = UnityEngine.Mathf::Max((void *)0x0,*(int *)(iVar7 + 8),iVar12,(void *)0x0);
          *(int *)(iVar7 + 8) = iVar12;
          if (__this->player == (LocalPlayer *)0x0) goto LAB_00162cac;
          pPVar13 = Player::get_VSStatistics((Player *)__this->player,(void *)0x0);
          if (pPVar13 != (PlayerVSStatistics *)0x0) goto LAB_00162c38;
          uVar22 = func_0x00e899f0();
          uVar17 = extraout_r2_00;
        }
        if ((((uint)(uVar22 >> 0x20) & uVar17) != 0) &&
           (iVar7 = *(int *)((int)uVar22 + 0x60), uVar22 = CONCAT44(iVar7,(int)uVar22), iVar7 == 0))
        {
          uVar22 = func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
        pGVar9 = extraout_r1_01;
        if (pGVar8 != (GameApp *)0x0) {
          pGVar9 = pGVar8->gameMode;
        }
        if (pGVar8 == (GameApp *)0x0 || pGVar9 == (GameMode *)0x0) goto LAB_00162cac;
        iVar7 = *(int *)puVar1;
        uVar22 = (ulonglong)CONCAT24(*(ushort *)(iVar7 + 0xac),iVar7) & 0x100ffffffff;
        uVar17 = 0xffff;
        if (pGVar9-><ModePlay>k__BackingField == 8) {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) &&
             (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
            uVar22 = func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
          pUVar10 = (UserState *)0x0;
          if (pGVar8 != (GameApp *)0x0) {
            pUVar10 = pGVar8->userState;
          }
          if ((pGVar8 == (GameApp *)0x0 || pUVar10 == (UserState *)0x0) ||
             (pvVar11 = UserState::GetBattleStates(pUVar10,(void *)0x0), pvVar11 == (void *)0x0))
          goto LAB_00162cac;
          if (*(uint *)((int)pvVar11 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar7 = func_0x00151728(*(undefined4 *)((int)pvVar11 + 0x1c),
                                  *(undefined4 *)PTR_DAT_0127df94);
          if (((__this->player == (LocalPlayer *)0x0) ||
              (pPVar13 = Player::get_VSStatistics((Player *)__this->player,(void *)0x0),
              pPVar13 == (PlayerVSStatistics *)0x0)) ||
             (iVar12 = PlayerVSStatistics::get_Kills(pPVar13,(void *)0x0), iVar7 == 0))
          goto LAB_00162cac;
          iVar12 = UnityEngine.Mathf::Max((void *)0x0,*(int *)(iVar7 + 8),iVar12,(void *)0x0);
          *(int *)(iVar7 + 8) = iVar12;
          if (__this->player == (LocalPlayer *)0x0) goto LAB_00162cac;
          pPVar13 = Player::get_VSStatistics((Player *)__this->player,(void *)0x0);
          if (pPVar13 != (PlayerVSStatistics *)0x0) goto LAB_00162c38;
          uVar22 = func_0x00e899f0();
          uVar17 = extraout_r2_01;
        }
        if ((((uint)(uVar22 >> 0x20) & uVar17) != 0) &&
           (iVar7 = *(int *)((int)uVar22 + 0x60), uVar22 = CONCAT44(iVar7,(int)uVar22), iVar7 == 0))
        {
          uVar22 = func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
        pGVar9 = (GameMode *)0x0;
        if (pGVar8 != (GameApp *)0x0) {
          pGVar9 = pGVar8->gameMode;
        }
        if (pGVar8 == (GameApp *)0x0 || pGVar9 == (GameMode *)0x0) goto LAB_00162cac;
        if (pGVar9-><ModePlay>k__BackingField != 9) goto LAB_00162c4a;
        iVar7 = *(int *)puVar1;
        uVar22 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
           (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
          uVar22 = func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
        pUVar10 = (UserState *)0x0;
        if (pGVar8 != (GameApp *)0x0) {
          pUVar10 = pGVar8->userState;
        }
        if ((pGVar8 == (GameApp *)0x0 || pUVar10 == (UserState *)0x0) ||
           (pvVar11 = UserState::GetBattleStates(pUVar10,(void *)0x0), pvVar11 == (void *)0x0))
        goto LAB_00162cac;
        if (*(uint *)((int)pvVar11 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = func_0x00151728(*(undefined4 *)((int)pvVar11 + 0x20),*(undefined4 *)PTR_DAT_0127de04
                               );
        if (((__this->player == (LocalPlayer *)0x0) ||
            (pPVar13 = Player::get_VSStatistics((Player *)__this->player,(void *)0x0),
            pPVar13 == (PlayerVSStatistics *)0x0)) ||
           (iVar12 = PlayerVSStatistics::get_Kills(pPVar13,(void *)0x0), iVar7 == 0))
        goto LAB_00162cac;
        iVar12 = UnityEngine.Mathf::Max((void *)0x0,*(int *)(iVar7 + 8),iVar12,(void *)0x0);
        *(int *)(iVar7 + 8) = iVar12;
        if ((__this->player == (LocalPlayer *)0x0) ||
           (pPVar13 = Player::get_VSStatistics((Player *)__this->player,(void *)0x0),
           pPVar13 == (PlayerVSStatistics *)0x0)) goto LAB_00162cac;
      }
LAB_00162c38:
      iVar12 = PlayerVSStatistics::get_Kills(pPVar13,(void *)0x0);
      *(int *)(iVar7 + 0xc) = iVar12 + *(int *)(iVar7 + 0xc);
      *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + 1;
    }
  }
  else {
    iVar7 = *(int *)puVar1;
    uVar22 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
       (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
      uVar22 = func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
    pUVar10 = (UserState *)0x0;
    if (pGVar8 != (GameApp *)0x0) {
      pUVar10 = pGVar8->userState;
    }
    if ((pGVar8 == (GameApp *)0x0 || pUVar10 == (UserState *)0x0) ||
       (pvVar11 = UserState::GetBattleStates(pUVar10,(void *)0x0), pvVar11 == (void *)0x0))
    goto LAB_00162cac;
    if (*(int *)((int)pvVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = func_0x00151728(*(undefined4 *)((int)pvVar11 + 0x10),*(undefined4 *)PTR_DAT_0127de08);
    if ((__this->player == (LocalPlayer *)0x0) ||
       (iVar12 = Player::get_Kills((Player *)__this->player,(void *)0x0), iVar7 == 0))
    goto LAB_00162cac;
    iVar12 = UnityEngine.Mathf::Min((void *)0x0,0x7fffffff,iVar12,(void *)0x0);
    iVar12 = UnityEngine.Mathf::Max((void *)0x0,*(int *)(iVar7 + 0xc),iVar12,(void *)0x0);
    *(int *)(iVar7 + 0xc) = iVar12;
    if (__this->player == (LocalPlayer *)0x0) goto LAB_00162cac;
    iVar12 = Player::get_Kills((Player *)__this->player,(void *)0x0);
    iVar12 = UnityEngine.Mathf::Min((void *)0x0,0x7fffffff,*(int *)(iVar7 + 8) + iVar12,(void *)0x0)
    ;
    iVar12 = UnityEngine.Mathf::Max((void *)0x0,*(int *)(iVar7 + 8),iVar12,(void *)0x0);
    *(int *)(iVar7 + 8) = iVar12;
  }
LAB_00162c4a:
  iVar7 = *(int *)puVar1;
  uVar22 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
     (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
    uVar22 = func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
  pUVar10 = (UserState *)0x0;
  if (pGVar8 != (GameApp *)0x0) {
    pUVar10 = pGVar8->userState;
  }
  if (pGVar8 != (GameApp *)0x0 && pUVar10 != (UserState *)0x0) {
    pAVar14 = UserState::get_Achievement(pUVar10,(void *)0x0);
    if (__this->player != (LocalPlayer *)0x0) {
      pvVar11 = (void *)Player::get_Kills((Player *)__this->player,(void *)0x0);
      pSVar15 = extraout_r1_02;
      if (pAVar14 != (AchievementState *)0x0) {
        pSVar15 = pAVar14->scoreInfo;
      }
      if (pAVar14 != (AchievementState *)0x0 && pSVar15 != (ScoreInfo *)0x0) {
        pSVar15->score = (int)pvVar11;
        pGVar8 = GameApp::GetInstance(pvVar11,pSVar15);
        pUVar10 = (UserState *)0x0;
        if (pGVar8 != (GameApp *)0x0) {
          pUVar10 = pGVar8->userState;
        }
        if ((pGVar8 != (GameApp *)0x0 && pUVar10 != (UserState *)0x0) &&
           (pAVar14 = UserState::get_Achievement(pUVar10,(void *)0x0),
           pAVar14 != (AchievementState *)0x0)) {
          percent = extraout_s0_01;
          if (cRam0141d73c == '\0') {
            uVar6 = func_0x00e8e7f8(0xcd);
            *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
            uVar6 = func_0x00e8e7f8(0x253);
            *(undefined4 *)PTR_DAT_0127df5c = uVar6;
            uVar6 = func_0x00e8e7f8(0x254);
            *(undefined4 *)PTR_DAT_0127de8c = uVar6;
            uVar6 = func_0x00e8e7f8(0x255);
            *(undefined4 *)PTR_DAT_0127df94 = uVar6;
            uVar6 = func_0x00e8e7f8(0x256);
            *(undefined4 *)PTR_DAT_0127de04 = uVar6;
            cRam0141d73c = '\x01';
            percent = extraout_s0;
          }
          iVar7 = 4;
          do {
            pvVar11 = pAVar14->acheivements;
            if (pvVar11 == (void *)0x0) goto LAB_00153b6a;
            uVar17 = iVar7 - 4;
            if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
              func_0x00e89b48();
              percent = (float)func_0x00e89944();
            }
            iVar12 = *(int *)((int)pvVar11 + iVar7 * 4);
            if (iVar12 == 0) goto LAB_00153b6a;
            if (*(char *)(iVar12 + 0xc) != '\0') {
              pvVar11 = pAVar14->acheivements;
              if (pvVar11 == (void *)0x0) goto LAB_00153b6a;
              if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
                func_0x00e89b48();
                percent = (float)func_0x00e89944();
              }
              iVar12 = *(int *)((int)pvVar11 + iVar7 * 4);
              if (iVar12 == 0) goto LAB_00153b6a;
              Prime31.GameCenterBinding::reportAchievement
                        ((void *)0x0,*(System_String **)(iVar12 + 8),percent,(void *)0x42c80000);
              pvVar11 = pAVar14->acheivements;
              if (pvVar11 == (void *)0x0) goto LAB_00153b6a;
              percent = extraout_s0_00;
              if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
                func_0x00e89b48();
                percent = (float)func_0x00e89944();
              }
              iVar12 = *(int *)((int)pvVar11 + iVar7 * 4);
              if (iVar12 == 0) goto LAB_00153b6a;
              *(undefined1 *)(iVar12 + 0xc) = 0;
            }
            iVar12 = iVar7 + -3;
            iVar7 = iVar7 + 1;
          } while (iVar12 < 0x17);
          iVar7 = *(int *)PTR_DAT_0127cb14;
          uVar22 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
             (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
            uVar22 = func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
          pUVar10 = (UserState *)0x0;
          if (pGVar8 != (GameApp *)0x0) {
            pUVar10 = pGVar8->userState;
          }
          if ((pGVar8 != (GameApp *)0x0 && pUVar10 != (UserState *)0x0) &&
             (pvVar11 = UserState::GetBattleStates(pUVar10,(void *)0x0), pvVar11 != (void *)0x0)) {
            if (*(uint *)((int)pvVar11 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar21 = func_0x00151728(*(undefined4 *)((int)pvVar11 + 0x14),
                                     *(undefined4 *)PTR_DAT_0127df5c);
            pvVar11 = (void *)uVar21;
            pGVar8 = GameApp::GetInstance(pvVar11,(void *)((ulonglong)uVar21 >> 0x20));
            pUVar10 = (UserState *)0x0;
            if (pGVar8 != (GameApp *)0x0) {
              pUVar10 = pGVar8->userState;
            }
            if ((pGVar8 != (GameApp *)0x0 && pUVar10 != (UserState *)0x0) &&
               (pvVar2 = UserState::GetBattleStates(pUVar10,(void *)0x0), pvVar2 != (void *)0x0)) {
              if (*(uint *)((int)pvVar2 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar21 = func_0x00151728(*(undefined4 *)((int)pvVar2 + 0x18),
                                       *(undefined4 *)PTR_DAT_0127de8c);
              pvVar2 = (void *)uVar21;
              pGVar8 = GameApp::GetInstance(pvVar2,(void *)((ulonglong)uVar21 >> 0x20));
              pUVar10 = (UserState *)0x0;
              if (pGVar8 != (GameApp *)0x0) {
                pUVar10 = pGVar8->userState;
              }
              if ((pGVar8 != (GameApp *)0x0 && pUVar10 != (UserState *)0x0) &&
                 (pvVar3 = UserState::GetBattleStates(pUVar10,(void *)0x0), pvVar3 != (void *)0x0))
              {
                if (*(uint *)((int)pvVar3 + 0xc) < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uVar21 = func_0x00151728(*(undefined4 *)((int)pvVar3 + 0x1c),
                                         *(undefined4 *)PTR_DAT_0127df94);
                pvVar3 = (void *)uVar21;
                pGVar8 = GameApp::GetInstance(pvVar3,(void *)((ulonglong)uVar21 >> 0x20));
                pUVar10 = (UserState *)0x0;
                if (pGVar8 != (GameApp *)0x0) {
                  pUVar10 = pGVar8->userState;
                }
                if ((pGVar8 != (GameApp *)0x0 && pUVar10 != (UserState *)0x0) &&
                   (pvVar4 = UserState::GetBattleStates(pUVar10,(void *)0x0), pvVar4 != (void *)0x0)
                   ) {
                  if (*(uint *)((int)pvVar4 + 0xc) < 5) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar21 = func_0x00151728(*(undefined4 *)((int)pvVar4 + 0x20),
                                           *(undefined4 *)PTR_DAT_0127de04);
                  pSVar15 = (ScoreInfo *)((ulonglong)uVar21 >> 0x20);
                  iVar7 = (int)uVar21;
                  if ((pvVar11 != (void *)0x0) && (pvVar2 != (void *)0x0 && pvVar3 != (void *)0x0))
                  {
                    if (iVar7 != 0) {
                      pSVar15 = pAVar14->scoreInfo;
                    }
                    if (iVar7 != 0 && pSVar15 != (ScoreInfo *)0x0) {
                      iVar16 = *(int *)(iVar7 + 0xc);
                      iVar7 = *(int *)(iVar7 + 0x18);
                      iVar12 = *(int *)((int)pvVar11 + 0x18);
                      iVar5 = *(int *)((int)pvVar2 + 0x18);
                      iVar19 = *(int *)((int)pvVar2 + 0xc);
                      pvVar2 = *(void **)((int)pvVar3 + 0x18);
                      iVar20 = *(int *)((int)pvVar11 + 0xc);
                      iVar18 = *(int *)((int)pvVar3 + 0xc);
                      Prime31.GameCenterBinding::reportScore
                                ((void *)0x0,CONCAT44(pSVar15->id,pSVar15->score >> 0x1f),
                                 (System_String *)0x0,pvVar2);
                      if (pAVar14->scoreInfo != (ScoreInfo *)0x0) {
                        Prime31.GameCenterBinding::reportScore
                                  ((void *)0x0,
                                   CONCAT44(pAVar14->scoreInfo->vskillsID,
                                            iVar19 + iVar20 + iVar18 + iVar16 >> 0x1f),
                                   (System_String *)0x0,pvVar2);
                        if (pAVar14->scoreInfo != (ScoreInfo *)0x0) {
                          Prime31.GameCenterBinding::reportScore
                                    ((void *)0x0,
                                     CONCAT44(pAVar14->scoreInfo->vsscoresID,
                                              (int)pvVar2 + iVar7 + iVar12 + iVar5 >> 0x1f),
                                     (System_String *)0x0,pvVar2);
                          if (pAVar14->scoreInfo != (ScoreInfo *)0x0) {
                            pAVar14->scoreInfo->score = 0;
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
      }
    }
  }
LAB_00162cac:
  func_0x00e899f0();
  return;
}
