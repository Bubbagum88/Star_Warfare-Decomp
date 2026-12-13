// PauseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PauseUI__HandleEvent (PauseUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2f5208

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI::HandleEvent
               (PauseUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  ushort uVar1;
  bool bVar2;
  byte bVar3;
  GameUIBundle *__this_00;
  void *pvVar4;
  CoopState *pCVar5;
  int iVar6;
  uint uVar7;
  TDMState *pTVar8;
  PlayerVSStatistics *pPVar9;
  FFAState *pFVar10;
  VIPState *pVVar11;
  CMIState *pCVar12;
  AchievementState *pAVar13;
  void *__this_01;
  GameUIManager *pGVar14;
  GameApp *pGVar15;
  GameWorld *pGVar16;
  AudioManager *__this_02;
  void *method_00;
  void *method_01;
  void *extraout_r3;
  void *method_02;
  void *extraout_r3_00;
  UIStateManager *pUVar17;
  GameMode *pGVar18;
  UserState *pUVar19;
  CoopState *__this_03;
  TDMState *__this_04;
  FFAState *__this_05;
  VIPState *__this_06;
  CMIState *__this_07;
  LocalPlayer *pLVar20;
  System_String *name;
  MessageBoxUI *pMVar21;
  float value;
  undefined8 uVar22;
  ulonglong uVar23;
  undefined4 uStackY_2c;
  undefined4 uStackY_28;
  undefined4 uStackY_24;
  void *in_stack_ffffffe0;
  undefined4 uVar24;
  undefined4 uVar25;
  
  uVar22 = CONCAT44(lparam,wparam);
  if (cRam00e729ad == '\0') {
    uVar22 = func_0x00b9583c(0x1e86);
    cRam00e729ad = '\x01';
  }
  pMVar21 = __this->msgUI;
  if ((MessageBoxUI *)control == pMVar21) {
    if (pMVar21 == (MessageBoxUI *)0x0) {
      func_0x00bbf674((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
    }
    bVar3 = MessageBoxUI::GetEventID(pMVar21,(void *)0x0);
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (bVar3 == *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 4)) {
      if (command == 9) {
        pMVar21 = __this->msgUI;
        if (pMVar21 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pMVar21->klass + 0x11c))
                  (pMVar21,*(undefined4 *)((int)pMVar21->klass + 0x120));
        __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        name = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0x10);
        if (__this_02 == (AudioManager *)0x0) {
          func_0x00bbf674();
        }
        AudioManager::PlaySound(__this_02,name,(void *)0x0);
        if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar14 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar17 = __this->stateMgr;
        if (pGVar14 == (GameUIManager *)0x0) {
          func_0x00bbf674();
        }
        if (cRam00e63019 == '\0') {
          func_0x00b9583c(0x12f2,pUVar17,__this,0);
          cRam00e63019 = '\x01';
        }
        uVar22 = func_0x00bcd2dc(_DAT_00e65468);
        __this_00 = (GameUIBundle *)uVar22;
        GameUIBundle::_ctor(__this_00,(void *)((ulonglong)uVar22 >> 0x20));
        if (__this_00 == (GameUIBundle *)0x0) {
          func_0x00bbf674();
          bVar2 = GameUIBundle::Add((GameUIBundle *)0x0,_DAT_00e713d8,pUVar17,method_02);
          func_0x00bbf674(bVar2);
          pvVar4 = extraout_r3_00;
        }
        else {
          GameUIBundle::Add(__this_00,_DAT_00e713d8,pUVar17,method_01);
          pvVar4 = extraout_r3;
        }
        GameUIBundle::Add(__this_00,_DAT_00e713dc,__this,pvVar4);
        GameUIManager::LoadUI(pGVar14,2,__this_00,(void *)0x0,in_stack_ffffffe0);
        return;
      }
      if (command == 10) {
        if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar14 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar14 == (GameUIManager *)0x0) {
          func_0x00bbf674();
        }
        GameUIManager::RemoveAll(pGVar14,(void *)0x0);
        pMVar21 = __this->msgUI;
        if (pMVar21 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
        value = (float)(**(code **)((int)pMVar21->klass + 0x11c))
                                 (pMVar21,*(undefined4 *)((int)pMVar21->klass + 0x120));
        UnityEngine.Time::set_timeScale((void *)0x0,value,(void *)0x3f800000);
        pUVar17 = __this->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        uVar24 = 0;
        uVar25 = 0;
        UIStateManager::FrGoToPhase(pUVar17,7,false,false,false,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar15 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar16 = GameApp::GetGameWorld(pGVar15,(void *)0x0);
        if (pGVar16 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        if (cRam00e63040 == '\0') {
          func_0x00b9583c(0x131a,0);
          cRam00e63040 = '\x01';
        }
        uVar23 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
           (uVar23 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
           *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          uVar23 = func_0x00ba83b8();
        }
        pGVar15 = GameApp::GetInstance((void *)uVar23,(void *)(uVar23 >> 0x20));
        if (pGVar15 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar18 = pGVar15->gameMode;
        if (pGVar18 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        if ((pGVar18-><TypeOfNetwork>k__BackingField == 0) ||
           (1 < pGVar18-><ModePlay>k__BackingField - 1U)) {
          uVar23 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
             (uVar23 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
             *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
            uVar23 = func_0x00ba83b8();
          }
          pGVar15 = GameApp::GetInstance((void *)uVar23,(void *)(uVar23 >> 0x20));
          if (pGVar15 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar18 = pGVar15->gameMode;
          if (pGVar18 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          if (((pGVar18-><TypeOfNetwork>k__BackingField != 0) &&
              (uVar7 = pGVar18-><ModePlay>k__BackingField - 3, uVar7 < 7)) &&
             ((0x6fU >> (uVar7 & 0x7f) & 1) != 0)) {
            uVar23 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (uVar23 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
               *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              uVar23 = func_0x00ba83b8();
            }
            pGVar15 = GameApp::GetInstance((void *)uVar23,(void *)(uVar23 >> 0x20));
            if (pGVar15 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pGVar18 = pGVar15->gameMode;
            if (pGVar18 == (GameMode *)0x0) {
              func_0x00bbf674();
            }
            uVar1 = *(ushort *)(_DAT_00e64fbc + 0xb1);
            uVar23 = (ulonglong)CONCAT24(uVar1,_DAT_00e64fbc) & 0x100ffffffff;
            if (pGVar18-><ModePlay>k__BackingField == 4) {
              if (((uVar1 & 0x100) != 0) &&
                 (uVar23 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
                 *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                uVar23 = func_0x00ba83b8();
              }
              pGVar15 = GameApp::GetInstance((void *)uVar23,(void *)(uVar23 >> 0x20));
              if (pGVar15 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pUVar19 = pGVar15->userState;
              if (pUVar19 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              pvVar4 = UserState::GetBattleStates(pUVar19,(void *)0x0);
              if (pvVar4 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(uint *)((int)pvVar4 + 0xc) < 2) {
                uVar24 = func_0x00bc04b4();
                func_0x00bbf534(uVar24,0);
              }
              pTVar8 = *(TDMState **)((int)pvVar4 + 0x14);
              __this_04 = (TDMState *)0x0;
              if (pTVar8 != (TDMState *)0x0) {
                pvVar4 = pTVar8->klass;
                if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e64fc0 + 0xac)) ||
                   (__this_04 = pTVar8,
                   *(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e64fc0 + 0xac) * 4
                           + -4) != _DAT_00e64fc0)) {
                  func_0x00bec858(&uStackY_28,*(undefined4 *)((int)pvVar4 + 0x18));
                  uVar24 = func_0x00bc0478(uStackY_28);
                  __this_04 = (TDMState *)0x0;
                  func_0x00bbf534(uVar24,0);
                  func_0x00bf260c(&uStackY_28);
                }
              }
              pLVar20 = pGVar16->player;
              if (pLVar20 == (LocalPlayer *)0x0) {
                func_0x00bbf674();
              }
              pPVar9 = Player::get_VSStatistics((Player *)pLVar20,(void *)0x0);
              if (pPVar9 == (PlayerVSStatistics *)0x0) {
                func_0x00bbf674();
              }
              iVar6 = PlayerVSStatistics::get_Kills(pPVar9,(void *)0x0);
              if (__this_04 == (TDMState *)0x0) {
                func_0x00bbf674();
              }
              TDMState::SetMaxKills(__this_04,iVar6,(void *)0x0);
              pLVar20 = pGVar16->player;
              if (pLVar20 == (LocalPlayer *)0x0) {
                func_0x00bbf674();
              }
              pPVar9 = Player::get_VSStatistics((Player *)pLVar20,(void *)0x0);
              if (pPVar9 == (PlayerVSStatistics *)0x0) {
                func_0x00bbf674();
              }
              iVar6 = PlayerVSStatistics::get_Kills(pPVar9,(void *)0x0);
              if (__this_04 == (TDMState *)0x0) {
                func_0x00bbf674();
                TDMState::AddTotalKills((TDMState *)0x0,iVar6,(void *)0x0);
                func_0x00bbf674();
              }
              else {
                TDMState::AddTotalKills(__this_04,iVar6,(void *)0x0);
              }
              TDMState::AtomicLoses(__this_04,(void *)0x0);
            }
            else {
              if (((uVar1 & 0x100) != 0) &&
                 (uVar23 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
                 *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                uVar23 = func_0x00ba83b8();
              }
              pGVar15 = GameApp::GetInstance((void *)uVar23,(void *)(uVar23 >> 0x20));
              if (pGVar15 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pGVar18 = pGVar15->gameMode;
              if (pGVar18 == (GameMode *)0x0) {
                func_0x00bbf674();
              }
              uVar1 = *(ushort *)(_DAT_00e64fbc + 0xb1);
              uVar23 = (ulonglong)CONCAT24(uVar1,_DAT_00e64fbc) & 0x100ffffffff;
              if (pGVar18-><ModePlay>k__BackingField == 3) {
                if (((uVar1 & 0x100) != 0) &&
                   (uVar23 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
                   *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                  uVar23 = func_0x00ba83b8();
                }
                pGVar15 = GameApp::GetInstance((void *)uVar23,(void *)(uVar23 >> 0x20));
                if (pGVar15 == (GameApp *)0x0) {
                  func_0x00bbf674();
                }
                pUVar19 = pGVar15->userState;
                if (pUVar19 == (UserState *)0x0) {
                  func_0x00bbf674();
                }
                pvVar4 = UserState::GetBattleStates(pUVar19,(void *)0x0);
                if (pvVar4 == (void *)0x0) {
                  func_0x00bbf674();
                }
                if (*(uint *)((int)pvVar4 + 0xc) < 3) {
                  uVar24 = func_0x00bc04b4();
                  func_0x00bbf534(uVar24,0);
                }
                pFVar10 = *(FFAState **)((int)pvVar4 + 0x18);
                __this_05 = (FFAState *)0x0;
                if (pFVar10 != (FFAState *)0x0) {
                  pvVar4 = pFVar10->klass;
                  if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e64fc4 + 0xac))
                     || (__this_05 = pFVar10,
                        *(int *)(*(int *)((int)pvVar4 + 0x58) +
                                 (uint)*(byte *)(_DAT_00e64fc4 + 0xac) * 4 + -4) != _DAT_00e64fc4))
                  {
                    func_0x00bec858(&uStackY_24,*(undefined4 *)((int)pvVar4 + 0x18));
                    uVar24 = func_0x00bc0478(uStackY_24);
                    __this_05 = (FFAState *)0x0;
                    func_0x00bbf534(uVar24,0);
                    func_0x00bf260c(&uStackY_24);
                  }
                }
                pLVar20 = pGVar16->player;
                if (pLVar20 == (LocalPlayer *)0x0) {
                  func_0x00bbf674();
                }
                pPVar9 = Player::get_VSStatistics((Player *)pLVar20,(void *)0x0);
                if (pPVar9 == (PlayerVSStatistics *)0x0) {
                  func_0x00bbf674();
                }
                iVar6 = PlayerVSStatistics::get_Kills(pPVar9,(void *)0x0);
                if (__this_05 == (FFAState *)0x0) {
                  func_0x00bbf674();
                }
                FFAState::SetMaxKills(__this_05,iVar6,(void *)0x0);
                pLVar20 = pGVar16->player;
                if (pLVar20 == (LocalPlayer *)0x0) {
                  func_0x00bbf674();
                }
                pPVar9 = Player::get_VSStatistics((Player *)pLVar20,(void *)0x0);
                if (pPVar9 == (PlayerVSStatistics *)0x0) {
                  func_0x00bbf674();
                }
                iVar6 = PlayerVSStatistics::get_Kills(pPVar9,(void *)0x0);
                if (__this_05 == (FFAState *)0x0) {
                  func_0x00bbf674();
                  FFAState::AddTotalKills((FFAState *)0x0,iVar6,(void *)0x0);
                  func_0x00bbf674();
                }
                else {
                  FFAState::AddTotalKills(__this_05,iVar6,(void *)0x0);
                }
                FFAState::AtomicLoses(__this_05,(void *)0x0);
              }
              else {
                if (((uVar1 & 0x100) != 0) &&
                   (uVar23 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
                   *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                  uVar23 = func_0x00ba83b8();
                }
                pGVar15 = GameApp::GetInstance((void *)uVar23,(void *)(uVar23 >> 0x20));
                if (pGVar15 == (GameApp *)0x0) {
                  func_0x00bbf674();
                }
                pGVar18 = pGVar15->gameMode;
                if (pGVar18 == (GameMode *)0x0) {
                  func_0x00bbf674();
                }
                uVar1 = *(ushort *)(_DAT_00e64fbc + 0xb1);
                uVar23 = (ulonglong)CONCAT24(uVar1,_DAT_00e64fbc) & 0x100ffffffff;
                if (pGVar18-><ModePlay>k__BackingField == 8) {
                  if (((uVar1 & 0x100) != 0) &&
                     (uVar23 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
                     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                    uVar23 = func_0x00ba83b8();
                  }
                  pGVar15 = GameApp::GetInstance((void *)uVar23,(void *)(uVar23 >> 0x20));
                  if (pGVar15 == (GameApp *)0x0) {
                    func_0x00bbf674();
                  }
                  pUVar19 = pGVar15->userState;
                  if (pUVar19 == (UserState *)0x0) {
                    func_0x00bbf674();
                  }
                  pvVar4 = UserState::GetBattleStates(pUVar19,(void *)0x0);
                  if (pvVar4 == (void *)0x0) {
                    func_0x00bbf674();
                  }
                  if (*(uint *)((int)pvVar4 + 0xc) < 4) {
                    uVar25 = func_0x00bc04b4();
                    func_0x00bbf534(uVar25,0);
                  }
                  pVVar11 = *(VIPState **)((int)pvVar4 + 0x1c);
                  __this_06 = (VIPState *)0x0;
                  if (pVVar11 != (VIPState *)0x0) {
                    pvVar4 = pVVar11->klass;
                    if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e64fc8 + 0xac)
                        ) || (__this_06 = pVVar11,
                             *(int *)(*(int *)((int)pvVar4 + 0x58) +
                                      (uint)*(byte *)(_DAT_00e64fc8 + 0xac) * 4 + -4) !=
                             _DAT_00e64fc8)) {
                      func_0x00bec858((int)register0x00000054 + -0x20,
                                      *(undefined4 *)((int)pvVar4 + 0x18));
                      uVar24 = func_0x00bc0478(uVar24);
                      __this_06 = (VIPState *)0x0;
                      func_0x00bbf534(uVar24,0);
                      func_0x00bf260c((int)register0x00000054 + -0x20);
                    }
                  }
                  pLVar20 = pGVar16->player;
                  if (pLVar20 == (LocalPlayer *)0x0) {
                    func_0x00bbf674();
                  }
                  pPVar9 = Player::get_VSStatistics((Player *)pLVar20,(void *)0x0);
                  if (pPVar9 == (PlayerVSStatistics *)0x0) {
                    func_0x00bbf674();
                  }
                  iVar6 = PlayerVSStatistics::get_Kills(pPVar9,(void *)0x0);
                  if (__this_06 == (VIPState *)0x0) {
                    func_0x00bbf674();
                  }
                  VIPState::SetMaxKills(__this_06,iVar6,(void *)0x0);
                  pLVar20 = pGVar16->player;
                  if (pLVar20 == (LocalPlayer *)0x0) {
                    func_0x00bbf674();
                  }
                  pPVar9 = Player::get_VSStatistics((Player *)pLVar20,(void *)0x0);
                  if (pPVar9 == (PlayerVSStatistics *)0x0) {
                    func_0x00bbf674();
                  }
                  iVar6 = PlayerVSStatistics::get_Kills(pPVar9,(void *)0x0);
                  if (__this_06 == (VIPState *)0x0) {
                    func_0x00bbf674();
                    VIPState::AddTotalKills((VIPState *)0x0,iVar6,(void *)0x0);
                    func_0x00bbf674();
                  }
                  else {
                    VIPState::AddTotalKills(__this_06,iVar6,(void *)0x0);
                  }
                  VIPState::AtomicLoses(__this_06,(void *)0x0);
                }
                else {
                  if (((uVar1 & 0x100) != 0) &&
                     (uVar23 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
                     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                    uVar23 = func_0x00ba83b8();
                  }
                  pGVar15 = GameApp::GetInstance((void *)uVar23,(void *)(uVar23 >> 0x20));
                  if (pGVar15 == (GameApp *)0x0) {
                    func_0x00bbf674();
                  }
                  pGVar18 = pGVar15->gameMode;
                  if (pGVar18 == (GameMode *)0x0) {
                    func_0x00bbf674();
                  }
                  if (pGVar18-><ModePlay>k__BackingField == 9) {
                    uVar23 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
                    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                       (uVar23 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
                       *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                      uVar23 = func_0x00ba83b8();
                    }
                    pGVar15 = GameApp::GetInstance((void *)uVar23,(void *)(uVar23 >> 0x20));
                    if (pGVar15 == (GameApp *)0x0) {
                      func_0x00bbf674();
                    }
                    pUVar19 = pGVar15->userState;
                    if (pUVar19 == (UserState *)0x0) {
                      func_0x00bbf674();
                    }
                    pvVar4 = UserState::GetBattleStates(pUVar19,(void *)0x0);
                    if (pvVar4 == (void *)0x0) {
                      func_0x00bbf674();
                    }
                    if (*(uint *)((int)pvVar4 + 0xc) < 5) {
                      uVar24 = func_0x00bc04b4();
                      func_0x00bbf534(uVar24,0);
                    }
                    pCVar12 = *(CMIState **)((int)pvVar4 + 0x20);
                    __this_07 = (CMIState *)0x0;
                    if (pCVar12 != (CMIState *)0x0) {
                      pvVar4 = pCVar12->klass;
                      if (((uint)*(byte *)((int)pvVar4 + 0xac) <
                           (uint)*(byte *)(_DAT_00e64fcc + 0xac)) ||
                         (__this_07 = pCVar12,
                         *(int *)(*(int *)((int)pvVar4 + 0x58) +
                                  (uint)*(byte *)(_DAT_00e64fcc + 0xac) * 4 + -4) != _DAT_00e64fcc))
                      {
                        func_0x00bec858((int)register0x00000054 + -0x1c,
                                        *(undefined4 *)((int)pvVar4 + 0x18));
                        uVar24 = func_0x00bc0478(uVar25);
                        __this_07 = (CMIState *)0x0;
                        func_0x00bbf534(uVar24,0);
                        func_0x00bf260c((int)register0x00000054 + -0x1c);
                      }
                    }
                    pLVar20 = pGVar16->player;
                    if (pLVar20 == (LocalPlayer *)0x0) {
                      func_0x00bbf674();
                    }
                    pPVar9 = Player::get_VSStatistics((Player *)pLVar20,(void *)0x0);
                    if (pPVar9 == (PlayerVSStatistics *)0x0) {
                      func_0x00bbf674();
                    }
                    iVar6 = PlayerVSStatistics::get_Kills(pPVar9,(void *)0x0);
                    if (__this_07 == (CMIState *)0x0) {
                      func_0x00bbf674();
                    }
                    CMIState::SetMaxKills(__this_07,iVar6,(void *)0x0);
                    pLVar20 = pGVar16->player;
                    if (pLVar20 == (LocalPlayer *)0x0) {
                      func_0x00bbf674();
                    }
                    pPVar9 = Player::get_VSStatistics((Player *)pLVar20,(void *)0x0);
                    if (pPVar9 == (PlayerVSStatistics *)0x0) {
                      func_0x00bbf674();
                    }
                    iVar6 = PlayerVSStatistics::get_Kills(pPVar9,(void *)0x0);
                    if (__this_07 == (CMIState *)0x0) {
                      func_0x00bbf674();
                      CMIState::AddTotalKills((CMIState *)0x0,iVar6,(void *)0x0);
                      func_0x00bbf674();
                    }
                    else {
                      CMIState::AddTotalKills(__this_07,iVar6,(void *)0x0);
                    }
                    CMIState::AtomicLoses(__this_07,(void *)0x0);
                  }
                }
              }
            }
          }
        }
        else {
          uVar23 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
             (uVar23 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
             *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
            uVar23 = func_0x00ba83b8();
          }
          pGVar15 = GameApp::GetInstance((void *)uVar23,(void *)(uVar23 >> 0x20));
          if (pGVar15 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pUVar19 = pGVar15->userState;
          if (pUVar19 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          pvVar4 = UserState::GetBattleStates(pUVar19,(void *)0x0);
          if (pvVar4 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(int *)((int)pvVar4 + 0xc) == 0) {
            uVar24 = func_0x00bc04b4();
            func_0x00bbf534(uVar24,0);
          }
          pCVar5 = *(CoopState **)((int)pvVar4 + 0x10);
          __this_03 = (CoopState *)0x0;
          if (pCVar5 != (CoopState *)0x0) {
            pvVar4 = pCVar5->klass;
            if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e650e8 + 0xac)) ||
               (__this_03 = pCVar5,
               *(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e650e8 + 0xac) * 4 +
                       -4) != _DAT_00e650e8)) {
              func_0x00bec858(&uStackY_2c,*(undefined4 *)((int)pvVar4 + 0x18));
              uVar24 = func_0x00bc0478(uStackY_2c);
              __this_03 = (CoopState *)0x0;
              func_0x00bbf534(uVar24,0);
              func_0x00bf260c(&uStackY_2c);
            }
          }
          pLVar20 = pGVar16->player;
          if (pLVar20 == (LocalPlayer *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = Player::get_Kills((Player *)pLVar20,(void *)0x0);
          if (__this_03 == (CoopState *)0x0) {
            func_0x00bbf674();
          }
          CoopState::SetMaxKills(__this_03,iVar6,(void *)0x0);
          pLVar20 = pGVar16->player;
          if (pLVar20 == (LocalPlayer *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = Player::get_Kills((Player *)pLVar20,(void *)0x0);
          if (__this_03 == (CoopState *)0x0) {
            func_0x00bbf674();
          }
          CoopState::AddTotalKills(__this_03,iVar6,(void *)0x0);
        }
        uVar23 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
           (uVar23 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
           *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          uVar23 = func_0x00ba83b8();
        }
        pGVar15 = GameApp::GetInstance((void *)uVar23,(void *)(uVar23 >> 0x20));
        if (pGVar15 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar19 = pGVar15->userState;
        if (pUVar19 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pAVar13 = UserState::get_Achievement(pUVar19,(void *)0x0);
        pLVar20 = pGVar16->player;
        if (pLVar20 == (LocalPlayer *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = Player::get_Kills((Player *)pLVar20,(void *)0x0);
        if (pAVar13 == (AchievementState *)0x0) {
          func_0x00bbf674();
        }
        AchievementState::SubmitScore(pAVar13,iVar6,(void *)0x0);
        pGVar15 = GameApp::GetInstance(__this_01,method_00);
        if (pGVar15 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar19 = pGVar15->userState;
        if (pUVar19 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pAVar13 = UserState::get_Achievement(pUVar19,(void *)0x0);
        if (pAVar13 == (AchievementState *)0x0) {
          func_0x00bbf674();
        }
        AchievementState::SubmitAllToGameCenter(pAVar13,(void *)0x0);
        return;
      }
    }
  }
  return;
}
