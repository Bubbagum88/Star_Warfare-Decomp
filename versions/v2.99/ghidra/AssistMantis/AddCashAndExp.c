// AssistMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantis__AddCashAndExp (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f1d68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::AddCashAndExp(AssistMantis *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  PlayerSkill *pPVar4;
  float extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar5;
  UserState *pUVar6;
  GameMode *pGVar7;
  int iVar8;
  float fVar9;
  void *pvVar10;
  System_String *pSVar11;
  MithrilDropInfo *pMVar12;
  float extraout_r0_01;
  float extraout_r0_02;
  UploadKillBossStateRequest *__this_00;
  NetworkManager *__this_01;
  AchievementState *pAVar13;
  float *pfVar14;
  CoopMantis *pCVar15;
  Player *pPVar16;
  GameWorld *pGVar17;
  uint in_fpscr;
  undefined4 uVar18;
  float extraout_s1;
  float extraout_s1_00;
  float max;
  float fVar19;
  float fVar20;
  int iStack_40;
  int iStack_3c;
  
  pCVar15 = __this->mCoopMantis;
  if (pCVar15 == (CoopMantis *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e725e3 == '\0') {
    func_0x00b9583c(0xf77,0);
    cRam00e725e3 = '\x01';
  }
  pPVar16 = pCVar15->player;
  if (pPVar16 == (Player *)0x0) {
    func_0x00bbf674();
  }
  Player::MakeCombo(pPVar16,(void *)0x0);
  pPVar16 = pCVar15->player;
  if (pPVar16 == (Player *)0x0) {
    func_0x00bbf674();
    iVar3 = Player::get_Kills((Player *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar3 = Player::get_Kills(pPVar16,(void *)0x0);
  }
  Player::set_Kills(pPVar16,iVar3 + 1,(void *)0x0);
  pPVar16 = pCVar15->player;
  if (pPVar16 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pPVar4 = Player::GetSkills(pPVar16,(void *)0x0);
  if (pPVar4 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar4,3,(void *)0x0);
  pPVar16 = pCVar15->player;
  if (pPVar16 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pPVar4 = Player::GetSkills(pPVar16,(void *)0x0);
  if (pPVar4 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar4,4,(void *)0x0);
  pPVar16 = pCVar15->player;
  if (pPVar16 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = Player::GetCombo(pPVar16,(void *)0x0);
  if (iVar3 < 10) {
    pPVar16 = pCVar15->player;
    if (pPVar16 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = Player::GetCombo(pPVar16,(void *)0x0);
    if (iVar3 < 8) {
      pPVar16 = pCVar15->player;
      if (pPVar16 == (Player *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = Player::GetCombo(pPVar16,(void *)0x0);
      if (iVar3 < 5) {
        pPVar16 = pCVar15->player;
        if (pPVar16 == (Player *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = Player::GetCombo(pPVar16,(void *)0x0);
        pfVar14 = (float *)&UNK_00231c64;
        if (iVar3 < 3) {
          pfVar14 = (float *)&UNK_00231c68;
        }
        fVar20 = *pfVar14;
      }
      else {
        fVar20 = 0.2;
      }
    }
    else {
      fVar20 = 0.5;
    }
  }
  else {
    fVar20 = 1.0;
  }
  if (pCVar15->enemyType - 8U < 7) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0);
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar5,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
    if (pUVar6 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (bVar1) {
      bVar2 = UserState::GetNetStage(pUVar6,(void *)0x0);
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar3 = (uint)bVar2 - *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
      if (pUVar6 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = UserState::GetSuccCoopBoss(pUVar6,iVar3,(void *)0x0);
      pGVar17 = pCVar15->gameWorld;
      if (pGVar17 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      GameWorld::GetPlayingPlayerCount(pGVar17,(void *)0x0);
      if (pUVar6 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::AddSuccCoopBossStage(pUVar6,iVar3,(void *)0x0);
    }
    else {
      bVar2 = UserState::GetStage(pUVar6,(void *)0x0);
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar3 = (uint)bVar2 - *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
      if (pUVar6 == (UserState *)0x0) {
        func_0x00bbf674();
        iVar8 = UserState::GetSuccSoloBoss((UserState *)0x0,iVar3,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        iVar8 = UserState::GetSuccSoloBoss(pUVar6,iVar3,(void *)0x0);
      }
      UserState::AddSuccSoloBossStage(pUVar6,iVar3,(void *)0x0);
    }
    iVar3 = pCVar15->lootCash;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar18 = VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = (float)func_0x00111e24(0x3f000000,uVar18);
    fVar19 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    iVar3 = UnityEngine.Mathf::Max
                      ((void *)0x0,(int)((extraout_r0 + 1.0) * fVar19 * fVar9),0,(void *)0x0);
    pPVar16 = pCVar15->player;
    if (pPVar16 == (Player *)0x0) {
      func_0x00bbf674();
    }
    Player::SetBossCash(pPVar16,iVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar5,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
    if (bVar1) {
      if (pUVar6 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = UserState::GetNetStage(pUVar6,(void *)0x0);
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar3 = (uint)bVar2 - *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
      iStack_3c = iVar3;
      pvVar10 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_3c);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar11 = System.String::Concat((void *)0x0,_DAT_00e71208,pvVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,pSVar11,(void *)0x0);
      if (pUVar6 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = UserState::GetSuccCoopBossGetMithril(pUVar6,iVar3,(void *)0x0);
      iStack_40 = iVar8;
      pvVar10 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_40);
      pSVar11 = System.String::Concat((void *)0x0,_DAT_00e7120c,pvVar10,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar11,(void *)0x0);
      pGVar17 = pCVar15->gameWorld;
      if (pGVar17 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      pMVar12 = GameWorld::get_MithrilDrops(pGVar17,(void *)0x0);
      if (pMVar12 == (MithrilDropInfo *)0x0) {
        func_0x00bbf674();
      }
      fVar9 = pMVar12->dropRateAttenuation;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar18 = VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = (float)func_0x00111e24(fVar9,uVar18);
      pGVar17 = pCVar15->gameWorld;
      if (pGVar17 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      pMVar12 = GameWorld::get_MithrilDrops(pGVar17,(void *)0x0);
      fVar19 = extraout_s1;
      if (pMVar12 == (MithrilDropInfo *)0x0) {
        func_0x00bbf674();
        fVar19 = extraout_s1_00;
      }
      fVar9 = fVar9 * pMVar12->dropRate * 100.0;
      fVar9 = UnityEngine.Mathf::Max((void *)0x0,fVar9,fVar19,(void *)fVar9);
      UnityEngine.Random::Range((void *)0x0,fVar9,max,(void *)0x0);
      in_fpscr = in_fpscr & 0xfffffff;
      if (extraout_r0_02 < extraout_r0_01) {
        pGVar17 = pCVar15->gameWorld;
        if (pGVar17 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pMVar12 = GameWorld::get_MithrilDrops(pGVar17,(void *)0x0);
        if (pMVar12 == (MithrilDropInfo *)0x0) {
          func_0x00bbf674();
        }
        pGVar17 = pCVar15->gameWorld;
        iVar8 = pMVar12->minDrop;
        if (pGVar17 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pMVar12 = GameWorld::get_MithrilDrops(pGVar17,(void *)0x0);
        if (pMVar12 == (MithrilDropInfo *)0x0) {
          func_0x00bbf674();
        }
        iVar8 = UnityEngine.Random::Range((void *)0x0,iVar8,pMVar12->maxDrop + 1,(void *)0x0);
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar8 = UnityEngine.Mathf::Clamp((void *)0x0,iVar8,0,10,(void *)0x0);
        if (pUVar6 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        UserState::AddSuccCoopBossGetMithril(pUVar6,iVar3,(void *)0x0);
        pPVar16 = pCVar15->player;
        if (pPVar16 == (Player *)0x0) {
          func_0x00bbf674();
        }
        Player::SetBossMithril(pPVar16,iVar8,(void *)0x0);
      }
      __this_00 = (UploadKillBossStateRequest *)func_0x00bcd2dc(_DAT_00e6530c);
      UploadKillBossStateRequest::_ctor(__this_00,pUVar6,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
      if (__this_01 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
    }
  }
  else {
    iVar3 = pCVar15->lootCash;
    pPVar16 = pCVar15->player;
    if (pPVar16 == (Player *)0x0) {
      func_0x00bbf674();
    }
    fVar9 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    Player::AddMonsterCash(pPVar16,(int)((extraout_r0 + 1.0) * fVar9),(void *)0x0);
  }
  pPVar16 = pCVar15->player;
  iVar3 = pCVar15->lootCash;
  if (pPVar16 == (Player *)0x0) {
    func_0x00bbf674();
  }
  fVar9 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  Player::AddBounsCash(pPVar16,(int)(fVar20 * fVar9),(void *)0x0);
  pPVar16 = pCVar15->player;
  iVar3 = pCVar15->exp;
  if (pPVar16 == (Player *)0x0) {
    func_0x00bbf674();
  }
  fVar9 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  Player::AddExp(pPVar16,(int)((extraout_r0_00 + 1.0 + fVar20) * fVar9),(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0);
  if (pUVar6 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pAVar13 = UserState::get_Achievement(pUVar6,(void *)0x0);
  if (pAVar13 == (AchievementState *)0x0) {
    func_0x00bbf674();
  }
  AchievementState::KillEnemy(pAVar13,(void *)0x0);
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar7 = GameApp::GetGameMode(pGVar5,(void *)0x0);
  if (pGVar7 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0);
    if (pUVar6 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pAVar13 = UserState::get_Achievement(pUVar6,(void *)0x0);
    if (pAVar13 == (AchievementState *)0x0) {
      func_0x00bbf674();
    }
    AchievementState::TeamKillEnemy(pAVar13,(void *)0x0);
  }
  return;
}
