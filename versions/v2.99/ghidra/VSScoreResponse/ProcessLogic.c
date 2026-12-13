// VSScoreResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSScoreResponse__ProcessLogic (VSScoreResponse_o* __this, const MethodInfo* method);
// RVA 0x2cd518

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSScoreResponse::ProcessLogic(VSScoreResponse *__this,void *method)

{
  byte bVar1;
  GameApp *pGVar2;
  GameWorld *__this_00;
  LocalPlayer *pLVar3;
  Lobby *__this_01;
  GameMode *pGVar4;
  int iVar5;
  VSBattleInformation *pVVar6;
  undefined4 uVar7;
  void *pvVar8;
  TopScore *pTVar9;
  TopScore *pTVar10;
  
  if (cRam00e728f0 == '\0') {
    func_0x00b9583c(0x3144);
    cRam00e728f0 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    return;
  }
  pLVar3 = GameWorld::GetPlayer(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  Lobby::GetChannelID(__this_01,(void *)0x0);
  if (pLVar3 == (LocalPlayer *)0x0) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (pGVar4 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
  if (iVar5 != 4) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar4 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (pGVar4 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
    if (iVar5 != 5) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar4 = GameApp::GetGameMode(pGVar2,(void *)0x0);
      if (pGVar4 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
      if (iVar5 != 3) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar2 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar4 = GameApp::GetGameMode(pGVar2,(void *)0x0);
        if (pGVar4 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
        if (iVar5 != 6) {
          return;
        }
      }
      pVVar6 = GameWorld::get_BattleInfo(__this_00,(void *)0x0);
      if (pVVar6 == (VSBattleInformation *)0x0) {
        func_0x00bbf674();
      }
      pTVar10 = pVVar6-><TopScore>k__BackingField;
      bVar1 = __this->id;
      if (pTVar10 == (TopScore *)0x0) {
        func_0x00bbf674();
      }
      pTVar10->seatID = (uint)bVar1;
      goto LAB_002dd874;
    }
  }
  pVVar6 = GameWorld::get_BattleInfo(__this_00,(void *)0x0);
  if (pVVar6 == (VSBattleInformation *)0x0) {
    func_0x00bbf674();
  }
  pvVar8 = pVVar6-><TeamScores>k__BackingField;
  iVar5 = __this->score;
  bVar1 = __this->id;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar8 + 0xc) <= (uint)bVar1) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  *(int *)((int)pvVar8 + (uint)bVar1 * 4 + 0x10) = iVar5;
LAB_002dd874:
  pVVar6 = GameWorld::get_BattleInfo(__this_00,(void *)0x0);
  if (pVVar6 == (VSBattleInformation *)0x0) {
    func_0x00bbf674();
  }
  pTVar10 = pVVar6-><TopScore>k__BackingField;
  pVVar6 = GameWorld::get_BattleInfo(__this_00,(void *)0x0);
  if (pVVar6 == (VSBattleInformation *)0x0) {
    func_0x00bbf674();
  }
  pTVar9 = pVVar6-><TopScore>k__BackingField;
  if (pTVar9 == (TopScore *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = __this->score;
  if (iVar5 < pTVar9->score) {
    pVVar6 = GameWorld::get_BattleInfo(__this_00,(void *)0x0);
    if (pVVar6 == (VSBattleInformation *)0x0) {
      func_0x00bbf674();
    }
    pTVar9 = pVVar6-><TopScore>k__BackingField;
    if (pTVar9 == (TopScore *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = pTVar9->score;
  }
  if (pTVar10 == (TopScore *)0x0) {
    func_0x00bbf674();
  }
  pTVar10->score = iVar5;
  return;
}
