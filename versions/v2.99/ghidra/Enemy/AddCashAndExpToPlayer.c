// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__AddCashAndExpToPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x2216e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::AddCashAndExpToPlayer(Enemy *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  undefined *puVar3;
  int iVar4;
  PlayerSkill *pPVar5;
  float extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar6;
  UserState *pUVar7;
  GameMode *pGVar8;
  int iVar9;
  float fVar10;
  void *pvVar11;
  System_String *pSVar12;
  MithrilDropInfo *pMVar13;
  float extraout_r0_01;
  float extraout_r0_02;
  UploadKillBossStateRequest *__this_00;
  NetworkManager *__this_01;
  AchievementState *pAVar14;
  float *pfVar15;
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
  
  puVar3 = (undefined *)(uint)bRam00e725e3;
  if (puVar3 == (undefined *)0x0) {
    func_0x00b9583c(0xf77);
    puVar3 = &UNK_00c40eaf;
    method = (void *)0x1;
    bRam00e725e3 = 1;
  }
  pPVar16 = __this->player;
  if (pPVar16 == (Player *)0x0) {
    func_0x00bbf674(puVar3,method);
  }
  Player::MakeCombo(pPVar16,(void *)0x0);
  pPVar16 = __this->player;
  if (pPVar16 == (Player *)0x0) {
    func_0x00bbf674();
    iVar4 = Player::get_Kills((Player *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar4 = Player::get_Kills(pPVar16,(void *)0x0);
  }
  Player::set_Kills(pPVar16,iVar4 + 1,(void *)0x0);
  pPVar16 = __this->player;
  if (pPVar16 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pPVar5 = Player::GetSkills(pPVar16,(void *)0x0);
  if (pPVar5 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar5,3,(void *)0x0);
  pPVar16 = __this->player;
  if (pPVar16 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pPVar5 = Player::GetSkills(pPVar16,(void *)0x0);
  if (pPVar5 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar5,4,(void *)0x0);
  pPVar16 = __this->player;
  if (pPVar16 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = Player::GetCombo(pPVar16,(void *)0x0);
  if (iVar4 < 10) {
    pPVar16 = __this->player;
    if (pPVar16 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = Player::GetCombo(pPVar16,(void *)0x0);
    if (iVar4 < 8) {
      pPVar16 = __this->player;
      if (pPVar16 == (Player *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = Player::GetCombo(pPVar16,(void *)0x0);
      if (iVar4 < 5) {
        pPVar16 = __this->player;
        if (pPVar16 == (Player *)0x0) {
          func_0x00bbf674();
        }
        iVar4 = Player::GetCombo(pPVar16,(void *)0x0);
        pfVar15 = (float *)&UNK_00231c64;
        if (iVar4 < 3) {
          pfVar15 = (float *)&UNK_00231c68;
        }
        fVar20 = *pfVar15;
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
  if (__this->enemyType - 8U < 7) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0);
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar8 = GameApp::GetGameMode(pGVar6,(void *)0x0);
    if (pGVar8 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
    if (pUVar7 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (bVar1) {
      bVar2 = UserState::GetNetStage(pUVar7,(void *)0x0);
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar4 = (uint)bVar2 - *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
      if (pUVar7 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = UserState::GetSuccCoopBoss(pUVar7,iVar4,(void *)0x0);
      pGVar17 = __this->gameWorld;
      if (pGVar17 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      GameWorld::GetPlayingPlayerCount(pGVar17,(void *)0x0);
      if (pUVar7 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::AddSuccCoopBossStage(pUVar7,iVar4,(void *)0x0);
    }
    else {
      bVar2 = UserState::GetStage(pUVar7,(void *)0x0);
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar4 = (uint)bVar2 - *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
      if (pUVar7 == (UserState *)0x0) {
        func_0x00bbf674();
        iVar9 = UserState::GetSuccSoloBoss((UserState *)0x0,iVar4,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        iVar9 = UserState::GetSuccSoloBoss(pUVar7,iVar4,(void *)0x0);
      }
      UserState::AddSuccSoloBossStage(pUVar7,iVar4,(void *)0x0);
    }
    iVar4 = __this->lootCash;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar18 = VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = (float)func_0x00111e24(0x3f000000,uVar18);
    fVar19 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    iVar4 = UnityEngine.Mathf::Max
                      ((void *)0x0,(int)((extraout_r0 + 1.0) * fVar19 * fVar10),0,(void *)0x0);
    pPVar16 = __this->player;
    if (pPVar16 == (Player *)0x0) {
      func_0x00bbf674();
    }
    Player::SetBossCash(pPVar16,iVar4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar8 = GameApp::GetGameMode(pGVar6,(void *)0x0);
    if (pGVar8 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
    if (bVar1) {
      if (pUVar7 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = UserState::GetNetStage(pUVar7,(void *)0x0);
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar4 = (uint)bVar2 - *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
      iStack_3c = iVar4;
      pvVar11 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_3c);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar12 = System.String::Concat((void *)0x0,_DAT_00e71208,pvVar11,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,pSVar12,(void *)0x0);
      if (pUVar7 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = UserState::GetSuccCoopBossGetMithril(pUVar7,iVar4,(void *)0x0);
      iStack_40 = iVar9;
      pvVar11 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_40);
      pSVar12 = System.String::Concat((void *)0x0,_DAT_00e7120c,pvVar11,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar12,(void *)0x0);
      pGVar17 = __this->gameWorld;
      if (pGVar17 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      pMVar13 = GameWorld::get_MithrilDrops(pGVar17,(void *)0x0);
      if (pMVar13 == (MithrilDropInfo *)0x0) {
        func_0x00bbf674();
      }
      fVar10 = pMVar13->dropRateAttenuation;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar18 = VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
      fVar10 = (float)func_0x00111e24(fVar10,uVar18);
      pGVar17 = __this->gameWorld;
      if (pGVar17 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      pMVar13 = GameWorld::get_MithrilDrops(pGVar17,(void *)0x0);
      fVar19 = extraout_s1;
      if (pMVar13 == (MithrilDropInfo *)0x0) {
        func_0x00bbf674();
        fVar19 = extraout_s1_00;
      }
      fVar10 = fVar10 * pMVar13->dropRate * 100.0;
      fVar10 = UnityEngine.Mathf::Max((void *)0x0,fVar10,fVar19,(void *)fVar10);
      UnityEngine.Random::Range((void *)0x0,fVar10,max,(void *)0x0);
      in_fpscr = in_fpscr & 0xfffffff;
      if (extraout_r0_02 < extraout_r0_01) {
        pGVar17 = __this->gameWorld;
        if (pGVar17 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pMVar13 = GameWorld::get_MithrilDrops(pGVar17,(void *)0x0);
        if (pMVar13 == (MithrilDropInfo *)0x0) {
          func_0x00bbf674();
        }
        pGVar17 = __this->gameWorld;
        iVar9 = pMVar13->minDrop;
        if (pGVar17 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pMVar13 = GameWorld::get_MithrilDrops(pGVar17,(void *)0x0);
        if (pMVar13 == (MithrilDropInfo *)0x0) {
          func_0x00bbf674();
        }
        iVar9 = UnityEngine.Random::Range((void *)0x0,iVar9,pMVar13->maxDrop + 1,(void *)0x0);
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar9 = UnityEngine.Mathf::Clamp((void *)0x0,iVar9,0,10,(void *)0x0);
        if (pUVar7 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        UserState::AddSuccCoopBossGetMithril(pUVar7,iVar4,(void *)0x0);
        pPVar16 = __this->player;
        if (pPVar16 == (Player *)0x0) {
          func_0x00bbf674();
        }
        Player::SetBossMithril(pPVar16,iVar9,(void *)0x0);
      }
      __this_00 = (UploadKillBossStateRequest *)func_0x00bcd2dc(_DAT_00e6530c);
      UploadKillBossStateRequest::_ctor(__this_00,pUVar7,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar6 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
      if (__this_01 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
    }
  }
  else {
    iVar4 = __this->lootCash;
    pPVar16 = __this->player;
    if (pPVar16 == (Player *)0x0) {
      func_0x00bbf674();
    }
    fVar10 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    Player::AddMonsterCash(pPVar16,(int)((extraout_r0 + 1.0) * fVar10),(void *)0x0);
  }
  pPVar16 = __this->player;
  iVar4 = __this->lootCash;
  if (pPVar16 == (Player *)0x0) {
    func_0x00bbf674();
  }
  fVar10 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  Player::AddBounsCash(pPVar16,(int)(fVar20 * fVar10),(void *)0x0);
  pPVar16 = __this->player;
  iVar4 = __this->exp;
  if (pPVar16 == (Player *)0x0) {
    func_0x00bbf674();
  }
  fVar10 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  Player::AddExp(pPVar16,(int)((extraout_r0_00 + 1.0 + fVar20) * fVar10),(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0);
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pAVar14 = UserState::get_Achievement(pUVar7,(void *)0x0);
  if (pAVar14 == (AchievementState *)0x0) {
    func_0x00bbf674();
  }
  AchievementState::KillEnemy(pAVar14,(void *)0x0);
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar8 = GameApp::GetGameMode(pGVar6,(void *)0x0);
  if (pGVar8 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0);
    if (pUVar7 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pAVar14 = UserState::get_Achievement(pUVar7,(void *)0x0);
    if (pAVar14 == (AchievementState *)0x0) {
      func_0x00bbf674();
    }
    AchievementState::TeamKillEnemy(pAVar14,(void *)0x0);
  }
  return;
}
