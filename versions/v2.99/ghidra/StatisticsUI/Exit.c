// StatisticsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUI__Exit (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x12b510

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::Exit(StatisticsUI *__this,void *method)

{
  byte flag;
  byte bVar1;
  short sVar2;
  Lobby *__this_00;
  GameApp *pGVar3;
  GameWorld *__this_01;
  uint uVar4;
  AchievementState *pAVar5;
  undefined4 uVar6;
  System_String *pSVar7;
  int stage_Idx;
  int subStage_Idx;
  int stage_Idx_00;
  UIStateManager *pUVar8;
  UserState *pUVar9;
  Player *__this_02;
  int iVar10;
  int iVar11;
  UserState *pUVar12;
  MessageBoxUI *pMVar13;
  int levelId;
  void *unaff_r10;
  float in_s0;
  
  if (cRam00e62f9e == '\0') {
    in_s0 = (float)func_0x00b9583c(0x27a3);
    cRam00e62f9e = '\x01';
  }
  UnityEngine.Time::set_timeScale((void *)0x0,in_s0,(void *)0x3f800000);
  pUVar9 = __this->userState;
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::UnLockEquip(pUVar9,(void *)0x0);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  Lobby::set_IsMasterPlayer(__this_00,false,(void *)0x0);
  pUVar9 = __this->userState;
  iVar10 = __this->totalCash;
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetCash(pUVar9,iVar10,(void *)0x0);
  pUVar9 = __this->userState;
  iVar10 = __this->totalExp;
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetExp(pUVar9,iVar10,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  iVar10 = GameWorld::get_State(__this_01,(void *)0x0);
  if (iVar10 != 2) goto LAB_0013bb30;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetStage(pUVar9,(void *)0x0);
  uVar4 = (uint)bVar1;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50) <= (int)uVar4) goto LAB_0013bb30;
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetSubStage(pUVar9,(void *)0x0);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar10 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54);
  levelId = iVar10 * uVar4 + (uint)bVar1;
  iVar11 = bVar1 + 1;
  if (iVar11 == iVar10 + -1) {
    if (uVar4 == 4) {
      pUVar12 = __this->userState;
      if (pUVar12 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pAVar5 = UserState::get_Achievement(pUVar12,(void *)0x0);
      if (pAVar5 == (AchievementState *)0x0) {
        func_0x00bbf674();
      }
      AchievementState::CheckAchievement_FiveLevels(pAVar5,(void *)0x0);
LAB_0013b87c:
      pUVar12 = __this->userState;
      if (pUVar12 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pAVar5 = UserState::get_Achievement(pUVar12,(void *)0x0);
      if (pAVar5 == (AchievementState *)0x0) {
        func_0x00bbf674();
      }
      AchievementState::SubmitAllToGameCenter(pAVar5,(void *)0x0);
    }
    else {
      if (uVar4 == 2) {
        pUVar12 = __this->userState;
        if (pUVar12 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pAVar5 = UserState::get_Achievement(pUVar12,(void *)0x0);
        if (pAVar5 == (AchievementState *)0x0) {
          func_0x00bbf674();
        }
        AchievementState::CheckAchievement_ThreeLevels(pAVar5,(void *)0x0);
        goto LAB_0013b87c;
      }
      if (uVar4 == 0) {
        pUVar12 = __this->userState;
        if (pUVar12 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pAVar5 = UserState::get_Achievement(pUVar12,(void *)0x0);
        if (pAVar5 == (AchievementState *)0x0) {
          func_0x00bbf674();
        }
        AchievementState::CheckAchievement_FirstLevel(pAVar5,(void *)0x0);
        goto LAB_0013b87c;
      }
    }
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    func_0x00112ae4(uVar4 + 1,*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50));
    if (pUVar9 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    sVar2 = UserState::GetCompletedLevelId(pUVar9,(void *)0x0);
    if (sVar2 < levelId) {
      pUVar12 = __this->userState;
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar10 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2c);
      if (iVar10 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar10 + 0xc) <= uVar4) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      iVar10 = *(int *)(iVar10 + uVar4 * 4 + 0x10);
      if (pUVar12 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::AddCash(pUVar12,iVar10,(void *)0x0);
    }
    if (pUVar9 == (UserState *)0x0) {
      func_0x00bbf674();
      UserState::SetStageState((UserState *)0x0,stage_Idx,0,1,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      UserState::SetStageState(pUVar9,stage_Idx,0,1,(void *)0x0);
    }
    iVar11 = 0;
    UserState::SetStageState(pUVar9,stage_Idx,5,1,(void *)0x0);
    levelId = levelId + 1;
    uVar4 = uVar4 + 1;
  }
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
  func_0x00112ae4(iVar11,*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54));
  func_0x00112ae4(uVar4,uVar6);
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  sVar2 = UserState::GetCompletedLevelId(pUVar9,(void *)0x0);
  if (sVar2 < levelId) {
    if (pUVar9 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetCompletedLevelId(pUVar9,levelId,(void *)0x0);
  }
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
    UserState::SetStage((UserState *)0x0,(byte)stage_Idx_00,(void *)0x0);
    func_0x00bbf674();
    UserState::SetSubStage((UserState *)0x0,(byte)subStage_Idx,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    UserState::SetStage(pUVar9,(byte)stage_Idx_00,(void *)0x0);
    UserState::SetSubStage(pUVar9,(byte)subStage_Idx,(void *)0x0);
  }
  UserState::SetStageState(pUVar9,stage_Idx_00,subStage_Idx,1,(void *)0x0);
LAB_0013bb30:
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::Save(pGVar3,(void *)0x0);
  __this_02 = __this->player;
  if (__this_02 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar10 = Player::get_Hp(__this_02,(void *)0x0);
  if (iVar10 < 1) {
    pUVar9 = __this->userState;
    if (pUVar9 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UserState::AtomicDeadTimer(pUVar9,(void *)0x0);
    pUVar9 = __this->userState;
    if (pUVar9 == (UserState *)0x0) {
      func_0x00bbf674(bVar1);
    }
    bVar1 = UserState::GetDeadTimer(pUVar9,(void *)0x0);
    if (bVar1 == 0) {
      iVar10 = UnityEngine.Random::Range((void *)0x0,0,2,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar7 = UIConstant::GetMessage((void *)0x0,iVar10 + 0x13,(void *)0x0);
      if (pSVar7 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar7 = System.String::Replace(pSVar7,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
      pMVar13 = __this->msgUI;
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 9);
      flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2d);
      if (pMVar13 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      MessageBoxUI::CreateQuery(pMVar13,pSVar7,flag,bVar1,(void *)0x0);
      pMVar13 = __this->msgUI;
      if (pMVar13 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
                    /* WARNING: Could not recover jumptable at 0x0013bd44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)pMVar13->klass + 0x124))
                (pMVar13,*(undefined4 *)((int)pMVar13->klass + 0x128));
      return;
    }
  }
  pUVar8 = __this->stateMgr;
  if (pUVar8 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar8->klass + 0xec))(pUVar8,*(undefined4 *)((int)pUVar8->klass + 0xf0));
  UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
            ((void *)0x0,_DAT_00e716c4,-1,false,true,unaff_r10);
  return;
}
