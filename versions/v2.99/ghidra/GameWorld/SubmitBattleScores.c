// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__SubmitBattleScores (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x160bac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::SubmitBattleScores(GameWorld *__this,void *method)

{
  ushort uVar1;
  GameApp *pGVar2;
  void *pvVar3;
  undefined4 uVar4;
  CoopState *pCVar5;
  int iVar6;
  uint uVar7;
  TDMState *pTVar8;
  PlayerVSStatistics *pPVar9;
  FFAState *pFVar10;
  VIPState *pVVar11;
  CMIState *pCVar12;
  AchievementState *pAVar13;
  void *__this_00;
  void *method_00;
  GameMode *pGVar14;
  UserState *pUVar15;
  CoopState *__this_01;
  TDMState *__this_02;
  FFAState *__this_03;
  VIPState *__this_04;
  CMIState *__this_05;
  LocalPlayer *pLVar16;
  ulonglong uVar17;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e63040 == '\0') {
    func_0x00b9583c(0x131a);
    cRam00e63040 = '\x01';
  }
  uVar17 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar17 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar17 = func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)uVar17,(void *)(uVar17 >> 0x20));
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar14 = pGVar2->gameMode;
  if (pGVar14 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  if ((pGVar14-><TypeOfNetwork>k__BackingField == 0) ||
     (1 < pGVar14-><ModePlay>k__BackingField - 1U)) {
    uVar17 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
       (uVar17 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
       *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      uVar17 = func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)uVar17,(void *)(uVar17 >> 0x20));
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar14 = pGVar2->gameMode;
    if (pGVar14 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    if (((pGVar14-><TypeOfNetwork>k__BackingField != 0) &&
        (uVar7 = pGVar14-><ModePlay>k__BackingField - 3, uVar7 < 7)) &&
       ((0x6fU >> (uVar7 & 0x7f) & 1) != 0)) {
      uVar17 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
         (uVar17 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
         *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        uVar17 = func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)uVar17,(void *)(uVar17 >> 0x20));
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar14 = pGVar2->gameMode;
      if (pGVar14 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = *(ushort *)(_DAT_00e64fbc + 0xb1);
      uVar17 = (ulonglong)CONCAT24(uVar1,_DAT_00e64fbc) & 0x100ffffffff;
      if (pGVar14-><ModePlay>k__BackingField == 4) {
        if (((uVar1 & 0x100) != 0) &&
           (uVar17 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
           *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          uVar17 = func_0x00ba83b8();
        }
        pGVar2 = GameApp::GetInstance((void *)uVar17,(void *)(uVar17 >> 0x20));
        if (pGVar2 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar15 = pGVar2->userState;
        if (pUVar15 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pvVar3 = UserState::GetBattleStates(pUVar15,(void *)0x0);
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar3 + 0xc) < 2) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        pTVar8 = *(TDMState **)((int)pvVar3 + 0x14);
        __this_02 = (TDMState *)0x0;
        if (pTVar8 != (TDMState *)0x0) {
          pvVar3 = pTVar8->klass;
          if (((uint)*(byte *)((int)pvVar3 + 0xac) < (uint)*(byte *)(_DAT_00e64fc0 + 0xac)) ||
             (__this_02 = pTVar8,
             *(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e64fc0 + 0xac) * 4 + -4)
             != _DAT_00e64fc0)) {
            func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar3 + 0x18));
            uVar4 = func_0x00bc0478(uStack_28);
            __this_02 = (TDMState *)0x0;
            func_0x00bbf534(uVar4,0);
            func_0x00bf260c(&uStack_28);
          }
        }
        pLVar16 = __this->player;
        if (pLVar16 == (LocalPlayer *)0x0) {
          func_0x00bbf674();
        }
        pPVar9 = Player::get_VSStatistics((Player *)pLVar16,(void *)0x0);
        if (pPVar9 == (PlayerVSStatistics *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = PlayerVSStatistics::get_Kills(pPVar9,(void *)0x0);
        if (__this_02 == (TDMState *)0x0) {
          func_0x00bbf674();
        }
        TDMState::SetMaxKills(__this_02,iVar6,(void *)0x0);
        pLVar16 = __this->player;
        if (pLVar16 == (LocalPlayer *)0x0) {
          func_0x00bbf674();
        }
        pPVar9 = Player::get_VSStatistics((Player *)pLVar16,(void *)0x0);
        if (pPVar9 == (PlayerVSStatistics *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = PlayerVSStatistics::get_Kills(pPVar9,(void *)0x0);
        if (__this_02 == (TDMState *)0x0) {
          func_0x00bbf674();
          TDMState::AddTotalKills((TDMState *)0x0,iVar6,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          TDMState::AddTotalKills(__this_02,iVar6,(void *)0x0);
        }
        TDMState::AtomicLoses(__this_02,(void *)0x0);
      }
      else {
        if (((uVar1 & 0x100) != 0) &&
           (uVar17 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
           *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          uVar17 = func_0x00ba83b8();
        }
        pGVar2 = GameApp::GetInstance((void *)uVar17,(void *)(uVar17 >> 0x20));
        if (pGVar2 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar14 = pGVar2->gameMode;
        if (pGVar14 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        uVar1 = *(ushort *)(_DAT_00e64fbc + 0xb1);
        uVar17 = (ulonglong)CONCAT24(uVar1,_DAT_00e64fbc) & 0x100ffffffff;
        if (pGVar14-><ModePlay>k__BackingField == 3) {
          if (((uVar1 & 0x100) != 0) &&
             (uVar17 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
             *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
            uVar17 = func_0x00ba83b8();
          }
          pGVar2 = GameApp::GetInstance((void *)uVar17,(void *)(uVar17 >> 0x20));
          if (pGVar2 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pUVar15 = pGVar2->userState;
          if (pUVar15 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          pvVar3 = UserState::GetBattleStates(pUVar15,(void *)0x0);
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar3 + 0xc) < 3) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          pFVar10 = *(FFAState **)((int)pvVar3 + 0x18);
          __this_03 = (FFAState *)0x0;
          if (pFVar10 != (FFAState *)0x0) {
            pvVar3 = pFVar10->klass;
            if (((uint)*(byte *)((int)pvVar3 + 0xac) < (uint)*(byte *)(_DAT_00e64fc4 + 0xac)) ||
               (__this_03 = pFVar10,
               *(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e64fc4 + 0xac) * 4 +
                       -4) != _DAT_00e64fc4)) {
              func_0x00bec858(&uStack_24,*(undefined4 *)((int)pvVar3 + 0x18));
              uVar4 = func_0x00bc0478(uStack_24);
              __this_03 = (FFAState *)0x0;
              func_0x00bbf534(uVar4,0);
              func_0x00bf260c(&uStack_24);
            }
          }
          pLVar16 = __this->player;
          if (pLVar16 == (LocalPlayer *)0x0) {
            func_0x00bbf674();
          }
          pPVar9 = Player::get_VSStatistics((Player *)pLVar16,(void *)0x0);
          if (pPVar9 == (PlayerVSStatistics *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = PlayerVSStatistics::get_Kills(pPVar9,(void *)0x0);
          if (__this_03 == (FFAState *)0x0) {
            func_0x00bbf674();
          }
          FFAState::SetMaxKills(__this_03,iVar6,(void *)0x0);
          pLVar16 = __this->player;
          if (pLVar16 == (LocalPlayer *)0x0) {
            func_0x00bbf674();
          }
          pPVar9 = Player::get_VSStatistics((Player *)pLVar16,(void *)0x0);
          if (pPVar9 == (PlayerVSStatistics *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = PlayerVSStatistics::get_Kills(pPVar9,(void *)0x0);
          if (__this_03 == (FFAState *)0x0) {
            func_0x00bbf674();
            FFAState::AddTotalKills((FFAState *)0x0,iVar6,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            FFAState::AddTotalKills(__this_03,iVar6,(void *)0x0);
          }
          FFAState::AtomicLoses(__this_03,(void *)0x0);
        }
        else {
          if (((uVar1 & 0x100) != 0) &&
             (uVar17 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
             *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
            uVar17 = func_0x00ba83b8();
          }
          pGVar2 = GameApp::GetInstance((void *)uVar17,(void *)(uVar17 >> 0x20));
          if (pGVar2 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar14 = pGVar2->gameMode;
          if (pGVar14 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          uVar1 = *(ushort *)(_DAT_00e64fbc + 0xb1);
          uVar17 = (ulonglong)CONCAT24(uVar1,_DAT_00e64fbc) & 0x100ffffffff;
          if (pGVar14-><ModePlay>k__BackingField == 8) {
            if (((uVar1 & 0x100) != 0) &&
               (uVar17 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
               *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              uVar17 = func_0x00ba83b8();
            }
            pGVar2 = GameApp::GetInstance((void *)uVar17,(void *)(uVar17 >> 0x20));
            if (pGVar2 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pUVar15 = pGVar2->userState;
            if (pUVar15 == (UserState *)0x0) {
              func_0x00bbf674();
            }
            pvVar3 = UserState::GetBattleStates(pUVar15,(void *)0x0);
            if (pvVar3 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar3 + 0xc) < 4) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
            }
            pVVar11 = *(VIPState **)((int)pvVar3 + 0x1c);
            __this_04 = (VIPState *)0x0;
            if (pVVar11 != (VIPState *)0x0) {
              pvVar3 = pVVar11->klass;
              if (((uint)*(byte *)((int)pvVar3 + 0xac) < (uint)*(byte *)(_DAT_00e64fc8 + 0xac)) ||
                 (__this_04 = pVVar11,
                 *(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e64fc8 + 0xac) * 4 +
                         -4) != _DAT_00e64fc8)) {
                func_0x00bec858(&uStack_20,*(undefined4 *)((int)pvVar3 + 0x18));
                uVar4 = func_0x00bc0478(uStack_20);
                __this_04 = (VIPState *)0x0;
                func_0x00bbf534(uVar4,0);
                func_0x00bf260c(&uStack_20);
              }
            }
            pLVar16 = __this->player;
            if (pLVar16 == (LocalPlayer *)0x0) {
              func_0x00bbf674();
            }
            pPVar9 = Player::get_VSStatistics((Player *)pLVar16,(void *)0x0);
            if (pPVar9 == (PlayerVSStatistics *)0x0) {
              func_0x00bbf674();
            }
            iVar6 = PlayerVSStatistics::get_Kills(pPVar9,(void *)0x0);
            if (__this_04 == (VIPState *)0x0) {
              func_0x00bbf674();
            }
            VIPState::SetMaxKills(__this_04,iVar6,(void *)0x0);
            pLVar16 = __this->player;
            if (pLVar16 == (LocalPlayer *)0x0) {
              func_0x00bbf674();
            }
            pPVar9 = Player::get_VSStatistics((Player *)pLVar16,(void *)0x0);
            if (pPVar9 == (PlayerVSStatistics *)0x0) {
              func_0x00bbf674();
            }
            iVar6 = PlayerVSStatistics::get_Kills(pPVar9,(void *)0x0);
            if (__this_04 == (VIPState *)0x0) {
              func_0x00bbf674();
              VIPState::AddTotalKills((VIPState *)0x0,iVar6,(void *)0x0);
              func_0x00bbf674();
            }
            else {
              VIPState::AddTotalKills(__this_04,iVar6,(void *)0x0);
            }
            VIPState::AtomicLoses(__this_04,(void *)0x0);
          }
          else {
            if (((uVar1 & 0x100) != 0) &&
               (uVar17 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
               *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              uVar17 = func_0x00ba83b8();
            }
            pGVar2 = GameApp::GetInstance((void *)uVar17,(void *)(uVar17 >> 0x20));
            if (pGVar2 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pGVar14 = pGVar2->gameMode;
            if (pGVar14 == (GameMode *)0x0) {
              func_0x00bbf674();
            }
            if (pGVar14-><ModePlay>k__BackingField == 9) {
              uVar17 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (uVar17 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
                 *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                uVar17 = func_0x00ba83b8();
              }
              pGVar2 = GameApp::GetInstance((void *)uVar17,(void *)(uVar17 >> 0x20));
              if (pGVar2 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pUVar15 = pGVar2->userState;
              if (pUVar15 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              pvVar3 = UserState::GetBattleStates(pUVar15,(void *)0x0);
              if (pvVar3 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(uint *)((int)pvVar3 + 0xc) < 5) {
                uVar4 = func_0x00bc04b4();
                func_0x00bbf534(uVar4,0);
              }
              pCVar12 = *(CMIState **)((int)pvVar3 + 0x20);
              __this_05 = (CMIState *)0x0;
              if (pCVar12 != (CMIState *)0x0) {
                pvVar3 = pCVar12->klass;
                if (((uint)*(byte *)((int)pvVar3 + 0xac) < (uint)*(byte *)(_DAT_00e64fcc + 0xac)) ||
                   (__this_05 = pCVar12,
                   *(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e64fcc + 0xac) * 4
                           + -4) != _DAT_00e64fcc)) {
                  func_0x00bec858(&uStack_1c,*(undefined4 *)((int)pvVar3 + 0x18));
                  uVar4 = func_0x00bc0478(uStack_1c);
                  __this_05 = (CMIState *)0x0;
                  func_0x00bbf534(uVar4,0);
                  func_0x00bf260c(&uStack_1c);
                }
              }
              pLVar16 = __this->player;
              if (pLVar16 == (LocalPlayer *)0x0) {
                func_0x00bbf674();
              }
              pPVar9 = Player::get_VSStatistics((Player *)pLVar16,(void *)0x0);
              if (pPVar9 == (PlayerVSStatistics *)0x0) {
                func_0x00bbf674();
              }
              iVar6 = PlayerVSStatistics::get_Kills(pPVar9,(void *)0x0);
              if (__this_05 == (CMIState *)0x0) {
                func_0x00bbf674();
              }
              CMIState::SetMaxKills(__this_05,iVar6,(void *)0x0);
              pLVar16 = __this->player;
              if (pLVar16 == (LocalPlayer *)0x0) {
                func_0x00bbf674();
              }
              pPVar9 = Player::get_VSStatistics((Player *)pLVar16,(void *)0x0);
              if (pPVar9 == (PlayerVSStatistics *)0x0) {
                func_0x00bbf674();
              }
              iVar6 = PlayerVSStatistics::get_Kills(pPVar9,(void *)0x0);
              if (__this_05 == (CMIState *)0x0) {
                func_0x00bbf674();
                CMIState::AddTotalKills((CMIState *)0x0,iVar6,(void *)0x0);
                func_0x00bbf674();
              }
              else {
                CMIState::AddTotalKills(__this_05,iVar6,(void *)0x0);
              }
              CMIState::AtomicLoses(__this_05,(void *)0x0);
            }
          }
        }
      }
    }
  }
  else {
    uVar17 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
       (uVar17 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
       *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      uVar17 = func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)uVar17,(void *)(uVar17 >> 0x20));
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = pGVar2->userState;
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = UserState::GetBattleStates(pUVar15,(void *)0x0);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pCVar5 = *(CoopState **)((int)pvVar3 + 0x10);
    __this_01 = (CoopState *)0x0;
    if (pCVar5 != (CoopState *)0x0) {
      pvVar3 = pCVar5->klass;
      if (((uint)*(byte *)((int)pvVar3 + 0xac) < (uint)*(byte *)(_DAT_00e650e8 + 0xac)) ||
         (__this_01 = pCVar5,
         *(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e650e8 + 0xac) * 4 + -4) !=
         _DAT_00e650e8)) {
        func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar3 + 0x18));
        uVar4 = func_0x00bc0478(uStack_2c);
        __this_01 = (CoopState *)0x0;
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c(&uStack_2c);
      }
    }
    pLVar16 = __this->player;
    if (pLVar16 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = Player::get_Kills((Player *)pLVar16,(void *)0x0);
    if (__this_01 == (CoopState *)0x0) {
      func_0x00bbf674();
    }
    CoopState::SetMaxKills(__this_01,iVar6,(void *)0x0);
    pLVar16 = __this->player;
    if (pLVar16 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = Player::get_Kills((Player *)pLVar16,(void *)0x0);
    if (__this_01 == (CoopState *)0x0) {
      func_0x00bbf674();
    }
    CoopState::AddTotalKills(__this_01,iVar6,(void *)0x0);
  }
  uVar17 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar17 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar17 = func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)uVar17,(void *)(uVar17 >> 0x20));
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar15 = pGVar2->userState;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pAVar13 = UserState::get_Achievement(pUVar15,(void *)0x0);
  pLVar16 = __this->player;
  if (pLVar16 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = Player::get_Kills((Player *)pLVar16,(void *)0x0);
  if (pAVar13 == (AchievementState *)0x0) {
    func_0x00bbf674();
  }
  AchievementState::SubmitScore(pAVar13,iVar6,(void *)0x0);
  pGVar2 = GameApp::GetInstance(__this_00,method_00);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar15 = pGVar2->userState;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pAVar13 = UserState::get_Achievement(pUVar15,(void *)0x0);
  if (pAVar13 == (AchievementState *)0x0) {
    func_0x00bbf674();
  }
  AchievementState::SubmitAllToGameCenter(pAVar13,(void *)0x0);
  return;
}
