// VSGameEndResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSGameEndResponse__ProcessLogic (VSGameEndResponse_o* __this, const MethodInfo* method);
// RVA 0x2cb4d4

/* WARNING: Removing unreachable block (ram,0x002dcdac) */
/* WARNING: Removing unreachable block (ram,0x002dcdb4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSGameEndResponse::ProcessLogic(VSGameEndResponse *__this,void *method)

{
  byte bVar1;
  byte bVar2;
  GameApp *pGVar3;
  GameWorld *__this_00;
  LocalPlayer *__this_01;
  Lobby *pLVar4;
  VSClock *pVVar5;
  void *pvVar6;
  UserState *pUVar7;
  undefined4 uVar8;
  TDMState *pTVar9;
  FFAState *pFVar10;
  VIPState *pVVar11;
  CMIState *pCVar12;
  GameMode *pGVar13;
  int iVar14;
  uint uVar15;
  PlayerVSStatistics *pPVar16;
  Player *pPVar17;
  int *piVar18;
  System_String *pSVar19;
  undefined4 uVar20;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  code *pcVar21;
  void *pvVar22;
  FFAState *__this_02;
  VIPState *__this_03;
  CMIState *__this_04;
  TDMState *__this_05;
  uint in_fpscr;
  float fVar23;
  uint uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e728eb == '\0') {
    func_0x00b9583c(0x313f);
    cRam00e728eb = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_5c = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_84 = 0;
  iStack_48 = 0;
  iStack_58 = 0;
  iStack_68 = 0;
  iStack_78 = 0;
  iStack_88 = 0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    return;
  }
  __this_01 = GameWorld::GetPlayer(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar4 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  Lobby::GetChannelID(pLVar4,(void *)0x0);
  if (__this_01 == (LocalPlayer *)0x0) {
    return;
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar4 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  pVVar5 = Lobby::GetVSClock(pLVar4,(void *)0x0);
  if (pVVar5 == (VSClock *)0x0) {
    func_0x00bbf674();
  }
  fVar23 = (float)VectorSignedToFloat(pVVar5->totalGameSeconds,(byte)(in_fpscr >> 0x16) & 3);
  pVVar5->currentTime = fVar23;
  pVVar5->clockRunning = false;
  pvVar6 = GameWorld::GetRemotePlayers(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar22 = pUVar7->battleStates;
  if (pvVar22 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar22 + 0xc) < 2) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  pTVar9 = *(TDMState **)((int)pvVar22 + 0x14);
  __this_05 = (TDMState *)0x0;
  if (pTVar9 != (TDMState *)0x0) {
    pvVar22 = pTVar9->klass;
    if (((uint)*(byte *)((int)pvVar22 + 0xac) < (uint)*(byte *)(_DAT_00e64fc0 + 0xac)) ||
       (__this_05 = pTVar9,
       *(int *)(*(int *)((int)pvVar22 + 0x58) + (uint)*(byte *)(_DAT_00e64fc0 + 0xac) * 4 + -4) !=
       _DAT_00e64fc0)) {
      func_0x00bec858(&uStack_34,*(undefined4 *)((int)pvVar22 + 0x18));
      uVar8 = func_0x00bc0478(uStack_34);
      __this_05 = (TDMState *)0x0;
      func_0x00bbf534(uVar8,0);
      func_0x00bf260c(&uStack_34);
    }
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar22 = pUVar7->battleStates;
  if (pvVar22 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar22 + 0xc) < 3) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  pFVar10 = *(FFAState **)((int)pvVar22 + 0x18);
  __this_02 = (FFAState *)0x0;
  if (pFVar10 != (FFAState *)0x0) {
    pvVar22 = pFVar10->klass;
    if (((uint)*(byte *)((int)pvVar22 + 0xac) < (uint)*(byte *)(_DAT_00e64fc4 + 0xac)) ||
       (__this_02 = pFVar10,
       *(int *)(*(int *)((int)pvVar22 + 0x58) + (uint)*(byte *)(_DAT_00e64fc4 + 0xac) * 4 + -4) !=
       _DAT_00e64fc4)) {
      func_0x00bec858(&uStack_30,*(undefined4 *)((int)pvVar22 + 0x18));
      uVar8 = func_0x00bc0478(uStack_30);
      __this_02 = (FFAState *)0x0;
      func_0x00bbf534(uVar8,0);
      func_0x00bf260c(&uStack_30);
    }
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar22 = pUVar7->battleStates;
  if (pvVar22 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar22 + 0xc) < 4) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  pVVar11 = *(VIPState **)((int)pvVar22 + 0x1c);
  __this_03 = (VIPState *)0x0;
  if (pVVar11 != (VIPState *)0x0) {
    pvVar22 = pVVar11->klass;
    if (((uint)*(byte *)((int)pvVar22 + 0xac) < (uint)*(byte *)(_DAT_00e64fc8 + 0xac)) ||
       (__this_03 = pVVar11,
       *(int *)(*(int *)((int)pvVar22 + 0x58) + (uint)*(byte *)(_DAT_00e64fc8 + 0xac) * 4 + -4) !=
       _DAT_00e64fc8)) {
      func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar22 + 0x18));
      uVar8 = func_0x00bc0478(uStack_2c);
      __this_03 = (VIPState *)0x0;
      func_0x00bbf534(uVar8,0);
      func_0x00bf260c(&uStack_2c);
    }
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar22 = pUVar7->battleStates;
  if (pvVar22 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar22 + 0xc) < 5) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  pCVar12 = *(CMIState **)((int)pvVar22 + 0x20);
  __this_04 = (CMIState *)0x0;
  if (pCVar12 != (CMIState *)0x0) {
    pvVar22 = pCVar12->klass;
    if (((uint)*(byte *)((int)pvVar22 + 0xac) < (uint)*(byte *)(_DAT_00e64fcc + 0xac)) ||
       (__this_04 = pCVar12,
       *(int *)(*(int *)((int)pvVar22 + 0x58) + (uint)*(byte *)(_DAT_00e64fcc + 0xac) * 4 + -4) !=
       _DAT_00e64fcc)) {
      func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar22 + 0x18));
      uVar8 = func_0x00bc0478(uStack_28);
      __this_04 = (CMIState *)0x0;
      func_0x00bbf534(uVar8,0);
      func_0x00bf260c(&uStack_28);
    }
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar13 = GameApp::GetGameMode(pGVar3,(void *)0x0);
  if (pGVar13 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  iVar14 = GameMode::get_ModePlay(pGVar13,(void *)0x0);
  if (iVar14 == 4) {
    uVar15 = Player::get_Team((Player *)__this_01,(void *)0x0);
    bVar2 = __this->id;
    pPVar16 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
    if (pPVar16 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    if (uVar15 == bVar2) {
      PlayerVSStatistics::CalculateBonus(pPVar16,4,true,(void *)0x0);
      Player::OnWin((Player *)__this_01,(void *)0x0);
      if (__this_05 == (TDMState *)0x0) {
        func_0x00bbf674();
      }
      TDMState::AtomicWins(__this_05,(void *)0x0);
      pPVar16 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
      if (pPVar16 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar14 = PlayerVSStatistics::get_Kills(pPVar16,(void *)0x0);
      if (__this_05 == (TDMState *)0x0) {
        func_0x00bbf674();
      }
      TDMState::SetMaxKills(__this_05,iVar14,(void *)0x0);
      pPVar16 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
      if (pPVar16 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar14 = PlayerVSStatistics::get_Kills(pPVar16,(void *)0x0);
      if (__this_05 == (TDMState *)0x0) {
        func_0x00bbf674();
      }
      TDMState::AddTotalKills(__this_05,iVar14,(void *)0x0);
      if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pcVar21 = *(code **)((int)__this_01->klass + 0xdc);
      uVar20 = *(undefined4 *)((int)__this_01->klass + 0xe0);
      uVar8 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x1c);
    }
    else {
      PlayerVSStatistics::CalculateBonus(pPVar16,4,false,(void *)0x0);
      Player::OnLose((Player *)__this_01,(void *)0x0);
      if (__this_05 == (TDMState *)0x0) {
        func_0x00bbf674();
      }
      TDMState::AtomicLoses(__this_05,(void *)0x0);
      if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pcVar21 = *(code **)((int)__this_01->klass + 0xdc);
      uVar20 = *(undefined4 *)((int)__this_01->klass + 0xe0);
      uVar8 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x20);
    }
    (*pcVar21)(__this_01,uVar8,uVar20);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&iStack_98,pvVar6);
    iStack_48 = iStack_98;
    uStack_44 = uStack_94;
    uStack_40 = uStack_90;
    uStack_3c = uStack_8c;
    while (iVar14 = func_0x0097fc68(&iStack_48,_DAT_00e68928), iVar14 != 0) {
      pPVar17 = (Player *)func_0x0097fd2c(&iStack_48,_DAT_00e68924);
      if ((pPVar17 != (Player *)0x0) &&
         (uVar15 = Player::get_Team(pPVar17,(void *)0x0), uVar15 == __this->id)) {
        Player::OnWin(pPVar17,(void *)0x0);
        if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)pPVar17->klass + 0xdc))
                  (pPVar17,*(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x1c),
                   *(undefined4 *)((int)pPVar17->klass + 0xe0));
      }
    }
    piVar18 = &iStack_48;
  }
  else {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar13 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (pGVar13 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    iVar14 = GameMode::get_ModePlay(pGVar13,(void *)0x0);
    if (iVar14 == 3) {
      bVar1 = Player::GetSeatID((Player *)__this_01,(void *)0x0);
      bVar2 = __this->id;
      pPVar16 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
      if (pPVar16 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      if (bVar1 == bVar2) {
        PlayerVSStatistics::CalculateBonus(pPVar16,3,true,(void *)0x0);
        Player::OnWin((Player *)__this_01,(void *)0x0);
        if (__this_02 == (FFAState *)0x0) {
          func_0x00bbf674();
        }
        FFAState::AtomicWins(__this_02,(void *)0x0);
        pPVar16 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
        if (pPVar16 == (PlayerVSStatistics *)0x0) {
          func_0x00bbf674();
        }
        iVar14 = PlayerVSStatistics::get_Kills(pPVar16,(void *)0x0);
        if (__this_02 == (FFAState *)0x0) {
          func_0x00bbf674();
        }
        FFAState::SetMaxKills(__this_02,iVar14,(void *)0x0);
        pPVar16 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
        if (pPVar16 == (PlayerVSStatistics *)0x0) {
          func_0x00bbf674();
        }
        iVar14 = PlayerVSStatistics::get_Kills(pPVar16,(void *)0x0);
        if (__this_02 == (FFAState *)0x0) {
          func_0x00bbf674();
        }
        FFAState::AddTotalKills(__this_02,iVar14,(void *)0x0);
        if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pcVar21 = *(code **)((int)__this_01->klass + 0xdc);
        uVar20 = *(undefined4 *)((int)__this_01->klass + 0xe0);
        uVar8 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x1c);
      }
      else {
        PlayerVSStatistics::CalculateBonus(pPVar16,3,false,(void *)0x0);
        Player::OnLose((Player *)__this_01,(void *)0x0);
        if (__this_02 == (FFAState *)0x0) {
          func_0x00bbf674();
        }
        FFAState::AtomicLoses(__this_02,(void *)0x0);
        if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pcVar21 = *(code **)((int)__this_01->klass + 0xdc);
        uVar20 = *(undefined4 *)((int)__this_01->klass + 0xe0);
        uVar8 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x20);
      }
      (*pcVar21)(__this_01,uVar8,uVar20);
      goto LAB_002dcdc0;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar13 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (pGVar13 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    iVar14 = GameMode::get_ModePlay(pGVar13,(void *)0x0);
    if (iVar14 == 5) {
      uVar15 = Player::get_Team((Player *)__this_01,(void *)0x0);
      bVar2 = __this->id;
      pPVar16 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
      if (pPVar16 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      if (uVar15 == bVar2) {
        PlayerVSStatistics::CalculateBonus(pPVar16,5,true,(void *)0x0);
        Player::OnWin((Player *)__this_01,(void *)0x0);
        if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pcVar21 = *(code **)((int)__this_01->klass + 0xdc);
        uVar20 = *(undefined4 *)((int)__this_01->klass + 0xe0);
        uVar8 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x1c);
      }
      else {
        PlayerVSStatistics::CalculateBonus(pPVar16,5,false,(void *)0x0);
        Player::OnLose((Player *)__this_01,(void *)0x0);
        if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pcVar21 = *(code **)((int)__this_01->klass + 0xdc);
        uVar20 = *(undefined4 *)((int)__this_01->klass + 0xe0);
        uVar8 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x20);
      }
      (*pcVar21)(__this_01,uVar8,uVar20);
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&iStack_98,pvVar6);
      iStack_58 = iStack_98;
      uStack_54 = uStack_94;
      uStack_50 = uStack_90;
      uStack_4c = uStack_8c;
      while (iVar14 = func_0x0097fc68(&iStack_58,_DAT_00e68928), iVar14 != 0) {
        pPVar17 = (Player *)func_0x0097fd2c(&iStack_58,_DAT_00e68924);
        if ((pPVar17 != (Player *)0x0) &&
           (uVar15 = Player::get_Team(pPVar17,(void *)0x0), uVar15 == __this->id)) {
          Player::OnWin(pPVar17,(void *)0x0);
          if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)pPVar17->klass + 0xdc))
                    (pPVar17,*(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x1c),
                     *(undefined4 *)((int)pPVar17->klass + 0xe0));
        }
      }
      piVar18 = &iStack_58;
    }
    else {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar13 = GameApp::GetGameMode(pGVar3,(void *)0x0);
      if (pGVar13 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      iVar14 = GameMode::get_ModePlay(pGVar13,(void *)0x0);
      if (iVar14 == 6) {
        bVar1 = Player::GetSeatID((Player *)__this_01,(void *)0x0);
        bVar2 = __this->id;
        pPVar16 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
        if (pPVar16 == (PlayerVSStatistics *)0x0) {
          func_0x00bbf674();
        }
        if (bVar1 == bVar2) {
          PlayerVSStatistics::CalculateBonus(pPVar16,6,true,(void *)0x0);
          Player::OnWin((Player *)__this_01,(void *)0x0);
          if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pcVar21 = *(code **)((int)__this_01->klass + 0xdc);
          uVar20 = *(undefined4 *)((int)__this_01->klass + 0xe0);
          uVar8 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x1c);
        }
        else {
          PlayerVSStatistics::CalculateBonus(pPVar16,6,false,(void *)0x0);
          Player::OnLose((Player *)__this_01,(void *)0x0);
          if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pcVar21 = *(code **)((int)__this_01->klass + 0xdc);
          uVar20 = *(undefined4 *)((int)__this_01->klass + 0xe0);
          uVar8 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x20);
        }
        (*pcVar21)(__this_01,uVar8,uVar20);
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&iStack_98,pvVar6);
        iStack_68 = iStack_98;
        uStack_64 = uStack_94;
        uStack_60 = uStack_90;
        uStack_5c = uStack_8c;
        while (iVar14 = func_0x0097fc68(&iStack_68,_DAT_00e68928), iVar14 != 0) {
          pPVar17 = (Player *)func_0x0097fd2c(&iStack_68,_DAT_00e68924);
          if ((pPVar17 != (Player *)0x0) &&
             (bVar2 = Player::GetSeatID(pPVar17,(void *)0x0), bVar2 == __this->id)) {
            Player::OnWin(pPVar17,(void *)0x0);
            if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            (**(code **)((int)pPVar17->klass + 0xdc))
                      (pPVar17,*(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x1c),
                       *(undefined4 *)((int)pPVar17->klass + 0xe0));
          }
        }
        piVar18 = &iStack_68;
      }
      else {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar13 = GameApp::GetGameMode(pGVar3,(void *)0x0);
        if (pGVar13 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        iVar14 = GameMode::get_ModePlay(pGVar13,(void *)0x0);
        if (iVar14 == 8) {
          iStack_98 = Player::get_Team((Player *)__this_01,(void *)0x0);
          pvVar22 = (void *)func_0x00bcd24c(_DAT_00e65df8,&iStack_98);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar19 = System.String::Concat((void *)0x0,_DAT_00e7218c,pvVar22,(void *)0x0);
          if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
          uStack_9c = (uint)__this->id;
          pvVar22 = (void *)func_0x00bcd24c(_DAT_00e65df8,&uStack_9c);
          pSVar19 = System.String::Concat((void *)0x0,_DAT_00e72190,pvVar22,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
          pVVar5 = GameWorld::get_VIPClock(__this_00,(void *)0x0);
          if (pVVar5 == (VSClock *)0x0) {
            func_0x00bbf674();
          }
          fVar23 = (float)VectorSignedToFloat(pVVar5->totalGameSeconds,(byte)(in_fpscr >> 0x16) & 3)
          ;
          pVVar5->currentTime = fVar23;
          pVVar5->clockRunning = false;
          GameWorld::set_VIPInPlayerID(__this_00,-1,(void *)0x0);
          uVar15 = Player::get_Team((Player *)__this_01,(void *)0x0);
          bVar2 = __this->id;
          pPVar16 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
          if (pPVar16 == (PlayerVSStatistics *)0x0) {
            func_0x00bbf674();
          }
          if (uVar15 == bVar2) {
            PlayerVSStatistics::CalculateBonus(pPVar16,8,true,(void *)0x0);
            Player::OnWin((Player *)__this_01,(void *)0x0);
            if (__this_03 == (VIPState *)0x0) {
              func_0x00bbf674();
            }
            __this_03->wins = __this_03->wins + 1;
            pPVar16 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
            if (pPVar16 == (PlayerVSStatistics *)0x0) {
              func_0x00bbf674();
            }
            iVar14 = PlayerVSStatistics::get_Kills(pPVar16,(void *)0x0);
            VIPState::SetMaxKills(__this_03,iVar14,method_00);
            pPVar16 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
            if (pPVar16 == (PlayerVSStatistics *)0x0) {
              func_0x00bbf674();
            }
            iVar14 = PlayerVSStatistics::get_Kills(pPVar16,(void *)0x0);
            __this_03->maxTotalKills = __this_03->maxTotalKills + iVar14;
            if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pcVar21 = *(code **)((int)__this_01->klass + 0xdc);
            uVar20 = *(undefined4 *)((int)__this_01->klass + 0xe0);
            uVar8 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x1c);
          }
          else {
            PlayerVSStatistics::CalculateBonus(pPVar16,8,false,(void *)0x0);
            Player::OnLose((Player *)__this_01,(void *)0x0);
            if (__this_03 == (VIPState *)0x0) {
              func_0x00bbf674();
            }
            __this_03->loses = __this_03->loses + 1;
            if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pcVar21 = *(code **)((int)__this_01->klass + 0xdc);
            uVar20 = *(undefined4 *)((int)__this_01->klass + 0xe0);
            uVar8 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x20);
          }
          (*pcVar21)(__this_01,uVar8,uVar20);
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&iStack_98,pvVar6);
          iStack_78 = iStack_98;
          uStack_74 = uStack_94;
          uStack_70 = uStack_90;
          uStack_6c = uStack_8c;
          while (iVar14 = func_0x0097fc68(&iStack_78,_DAT_00e68928), iVar14 != 0) {
            pPVar17 = (Player *)func_0x0097fd2c(&iStack_78,_DAT_00e68924);
            if ((pPVar17 != (Player *)0x0) &&
               (uVar15 = Player::get_Team(pPVar17,(void *)0x0), uVar15 == __this->id)) {
              Player::OnWin(pPVar17,(void *)0x0);
              if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              (**(code **)((int)pPVar17->klass + 0xdc))
                        (pPVar17,*(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x1c),
                         *(undefined4 *)((int)pPVar17->klass + 0xe0));
            }
          }
          piVar18 = &iStack_78;
        }
        else {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar3 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar13 = GameApp::GetGameMode(pGVar3,(void *)0x0);
          if (pGVar13 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          iVar14 = GameMode::get_ModePlay(pGVar13,(void *)0x0);
          if (iVar14 != 9) goto LAB_002dcdc0;
          GameWorld::EndVSCMI(__this_00,(void *)0x0);
          uVar15 = Player::get_Team((Player *)__this_01,(void *)0x0);
          bVar2 = __this->id;
          pPVar16 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
          if (pPVar16 == (PlayerVSStatistics *)0x0) {
            func_0x00bbf674();
          }
          if (uVar15 == bVar2) {
            PlayerVSStatistics::CalculateBonus(pPVar16,9,true,(void *)0x0);
            Player::OnWin((Player *)__this_01,(void *)0x0);
            if (__this_04 == (CMIState *)0x0) {
              func_0x00bbf674();
            }
            CMIState::AtomicWins(__this_04,(void *)0x0);
            pPVar16 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
            if (pPVar16 == (PlayerVSStatistics *)0x0) {
              func_0x00bbf674();
            }
            iVar14 = PlayerVSStatistics::get_Kills(pPVar16,(void *)0x0);
            if (__this_04 == (CMIState *)0x0) {
              func_0x00bbf674();
            }
            CMIState::SetMaxKills(__this_04,iVar14,(void *)0x0);
            pPVar16 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
            if (pPVar16 == (PlayerVSStatistics *)0x0) {
              func_0x00bbf674();
            }
            iVar14 = PlayerVSStatistics::get_Kills(pPVar16,(void *)0x0);
            if (__this_04 == (CMIState *)0x0) {
              func_0x00bbf674();
            }
            CMIState::AddTotalKills(__this_04,iVar14,(void *)0x0);
            if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pcVar21 = *(code **)((int)__this_01->klass + 0xdc);
            uVar20 = *(undefined4 *)((int)__this_01->klass + 0xe0);
            uVar8 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x1c);
          }
          else {
            PlayerVSStatistics::CalculateBonus(pPVar16,9,false,(void *)0x0);
            Player::OnLose((Player *)__this_01,(void *)0x0);
            if (__this_04 == (CMIState *)0x0) {
              func_0x00bbf674();
            }
            CMIState::AtomicLoses(__this_04,(void *)0x0);
            if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pcVar21 = *(code **)((int)__this_01->klass + 0xdc);
            uVar20 = *(undefined4 *)((int)__this_01->klass + 0xe0);
            uVar8 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x20);
          }
          (*pcVar21)(__this_01,uVar8,uVar20);
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&iStack_98,pvVar6);
          iStack_88 = iStack_98;
          uStack_84 = uStack_94;
          uStack_80 = uStack_90;
          uStack_7c = uStack_8c;
          while (iVar14 = func_0x0097fc68(&iStack_88,_DAT_00e68928), iVar14 != 0) {
            pPVar17 = (Player *)func_0x0097fd2c(&iStack_88,_DAT_00e68924);
            if ((pPVar17 != (Player *)0x0) &&
               (uVar15 = Player::get_Team(pPVar17,(void *)0x0), uVar15 == __this->id)) {
              Player::OnWin(pPVar17,(void *)0x0);
              if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              (**(code **)((int)pPVar17->klass + 0xdc))
                        (pPVar17,*(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x1c),
                         *(undefined4 *)((int)pPVar17->klass + 0xe0));
            }
          }
          piVar18 = &iStack_88;
        }
      }
    }
  }
  func_0x0097fc48(piVar18,_DAT_00e6892c);
LAB_002dcdc0:
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = GameApp::GetUserState(pGVar3,(void *)0x0);
  pPVar16 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
  if (pPVar16 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
  }
  iVar14 = PlayerVSStatistics::get_CashReward(pPVar16,(void *)0x0);
  pvVar6 = extraout_r2;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar6 = extraout_r2_00;
  }
  UserState::AddCash(pUVar7,iVar14,pvVar6);
  pPVar16 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
  if (pPVar16 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
  }
  iStack_98 = PlayerVSStatistics::get_CashReward(pPVar16,(void *)0x0);
  pvVar6 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_98);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar19 = System.String::Concat((void *)0x0,_DAT_00e72194,pvVar6,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
  return;
}
