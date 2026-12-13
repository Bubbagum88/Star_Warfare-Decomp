// VSScoreResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VSScoreResponse__ProcessLogic (VSScoreResponse_o* __this, const MethodInfo* method);
// RVA 0x1be790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSScoreResponse::ProcessLogic(VSScoreResponse *__this,void *method)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  LocalPlayer *pLVar6;
  Lobby *__this_00;
  GameMode *pGVar7;
  int iVar8;
  VSBattleInformation *pVVar9;
  void *pvVar10;
  TopScore *pTVar11;
  TopScore *pTVar12;
  BytesBuffer *__this_01;
  int iVar13;
  RemotePlayer *__this_02;
  PlayerVSStatistics *pPVar14;
  int *piVar15;
  undefined8 uVar16;
  
  if (cRam0141e218 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    cRam0141e218 = '\x01';
  }
  piVar15 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) goto LAB_001c2a34;
  pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
  if (pGVar5 == (GameWorld *)0x0) {
    return;
  }
  pLVar6 = GameWorld::GetPlayer(pGVar5,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) goto LAB_001c2a34;
  Lobby::GetChannelID(__this_00,(void *)0x0);
  if (pLVar6 == (LocalPlayer *)0x0) {
    return;
  }
  if (((*(byte *)(*piVar15 + 0xad) & 1) != 0) && (*(int *)(*piVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar4 == (GameApp *)0x0) ||
     (pGVar7 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar7 == (GameMode *)0x0))
  goto LAB_001c2a34;
  iVar8 = GameMode::get_ModePlay(pGVar7,(void *)0x0);
  if (iVar8 == 4) {
LAB_001c28ce:
    pVVar9 = GameWorld::get_BattleInfo(pGVar5,(void *)0x0);
    if ((pVVar9 == (VSBattleInformation *)0x0) ||
       (pvVar10 = VSBattleInformation::get_TeamScores(pVVar9,(void *)0x0), pvVar10 == (void *)0x0))
    goto LAB_001c2a34;
    piVar15 = (int *)__this->score;
    bVar1 = __this->id;
    if (*(uint *)((int)pvVar10 + 0xc) <= (uint)bVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(int **)((int)pvVar10 + (uint)bVar1 * 4 + 0x10) = piVar15;
    pVVar9 = GameWorld::get_BattleInfo(pGVar5,(void *)0x0);
    if (pVVar9 == (VSBattleInformation *)0x0) goto LAB_001c2a34;
    pTVar11 = VSBattleInformation::get_TopScore(pVVar9,(void *)0x0);
    pVVar9 = GameWorld::get_BattleInfo(pGVar5,(void *)0x0);
    if ((pVVar9 == (VSBattleInformation *)0x0) ||
       (pTVar12 = VSBattleInformation::get_TopScore(pVVar9,(void *)0x0), pTVar12 == (TopScore *)0x0)
       ) goto LAB_001c2a34;
    iVar8 = __this->score;
    if (iVar8 < pTVar12->score) {
      pVVar9 = GameWorld::get_BattleInfo(pGVar5,(void *)0x0);
      if ((pVVar9 == (VSBattleInformation *)0x0) ||
         (pTVar12 = VSBattleInformation::get_TopScore(pVVar9,(void *)0x0),
         pTVar12 == (TopScore *)0x0)) goto LAB_001c2a34;
      iVar8 = pTVar12->score;
    }
    if (pTVar11 != (TopScore *)0x0) goto LAB_001c2a2c;
    func_0x00e899f0();
  }
  else {
    if (((*(byte *)(*piVar15 + 0xad) & 1) != 0) && (*(int *)(*piVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar4 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar7 == (GameMode *)0x0))
    goto LAB_001c2a34;
    iVar8 = GameMode::get_ModePlay(pGVar7,(void *)0x0);
    if (iVar8 == 5) goto LAB_001c28ce;
  }
  if (((*(byte *)(*piVar15 + 0xad) & 1) != 0) && (*(int *)(*piVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar4 != (GameApp *)0x0) &&
     (pGVar7 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
    iVar8 = GameMode::get_ModePlay(pGVar7,(void *)0x0);
    if (iVar8 != 3) {
      if (((*(byte *)(*piVar15 + 0xad) & 1) != 0) && (*(int *)(*piVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 == (GameApp *)0x0) ||
         (pGVar7 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar7 == (GameMode *)0x0))
      goto LAB_001c2a34;
      iVar8 = GameMode::get_ModePlay(pGVar7,(void *)0x0);
      if (iVar8 != 6) {
        return;
      }
    }
    pVVar9 = GameWorld::get_BattleInfo(pGVar5,(void *)0x0);
    if ((pVVar9 != (VSBattleInformation *)0x0) &&
       (pTVar11 = VSBattleInformation::get_TopScore(pVVar9,(void *)0x0), pTVar11 != (TopScore *)0x0)
       ) {
      pTVar11->seatID = (uint)__this->id;
      pVVar9 = GameWorld::get_BattleInfo(pGVar5,(void *)0x0);
      if (pVVar9 != (VSBattleInformation *)0x0) {
        pTVar11 = VSBattleInformation::get_TopScore(pVVar9,(void *)0x0);
        pVVar9 = GameWorld::get_BattleInfo(pGVar5,(void *)0x0);
        if ((pVVar9 != (VSBattleInformation *)0x0) &&
           (pTVar12 = VSBattleInformation::get_TopScore(pVVar9,(void *)0x0),
           pTVar12 != (TopScore *)0x0)) {
          iVar8 = __this->score;
          if (iVar8 < pTVar12->score) {
            pVVar9 = GameWorld::get_BattleInfo(pGVar5,(void *)0x0);
            if ((pVVar9 == (VSBattleInformation *)0x0) ||
               (pTVar12 = VSBattleInformation::get_TopScore(pVVar9,(void *)0x0),
               pTVar12 == (TopScore *)0x0)) goto LAB_001c2a34;
            iVar8 = pTVar12->score;
          }
          if (pTVar11 != (TopScore *)0x0) {
LAB_001c2a2c:
            pTVar11->score = iVar8;
            return;
          }
        }
      }
    }
  }
LAB_001c2a34:
  uVar16 = func_0x00e899f0();
  iVar8 = (int)uVar16;
  if (cRam0141e21c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141e21c = '\x01';
  }
  __this_01 = (BytesBuffer *)func_0x00e919f4(uVar3);
  BytesBuffer::_ctor(__this_01,(void *)((ulonglong)uVar16 >> 0x20),(void *)0x0);
  if (__this_01 != (BytesBuffer *)0x0) {
    iVar13 = BytesBuffer::ReadInt(__this_01,(void *)0x0);
    *(int *)(iVar8 + 0xc) = iVar13;
    sVar2 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    *(short *)(iVar8 + 0x10) = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    *(short *)(iVar8 + 0x12) = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    *(short *)(iVar8 + 0x14) = sVar2;
    iVar13 = BytesBuffer::ReadInt(__this_01,(void *)0x0);
    *(int *)(iVar8 + 0x18) = iVar13;
    iVar13 = BytesBuffer::ReadInt(__this_01,(void *)0x0);
    *(int *)(iVar8 + 0x1c) = iVar13;
    iVar13 = BytesBuffer::ReadInt(__this_01,(void *)0x0);
    *(int *)(iVar8 + 0x20) = iVar13;
    sVar2 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    *(short *)(iVar8 + 0x24) = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    *(short *)(iVar8 + 0x26) = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    *(short *)(iVar8 + 0x28) = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    *(short *)(iVar8 + 0x2a) = sVar2;
    return;
  }
  iVar8 = func_0x00e899f0();
  if (cRam0141e220 == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar13 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar13;
    cRam0141e220 = '\x01';
  }
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 != (GameApp *)0x0) {
    pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    if (pGVar5 == (GameWorld *)0x0) {
      return;
    }
    __this_02 = GameWorld::GetRemotePlayerByUserID(pGVar5,*(int *)(iVar8 + 0xc),(void *)0x0);
    if (__this_02 == (RemotePlayer *)0x0) {
      return;
    }
    pPVar14 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
    if (pPVar14 != (PlayerVSStatistics *)0x0) {
      PlayerVSStatistics::set_Kills(pPVar14,(int)*(short *)(iVar8 + 0x10),(void *)0x0);
      pPVar14 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
      if (pPVar14 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::set_Death(pPVar14,(int)*(short *)(iVar8 + 0x12),(void *)0x0);
        pPVar14 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
        if (pPVar14 != (PlayerVSStatistics *)0x0) {
          PlayerVSStatistics::set_Assist(pPVar14,(int)*(short *)(iVar8 + 0x14),(void *)0x0);
          pPVar14 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
          if (pPVar14 != (PlayerVSStatistics *)0x0) {
            PlayerVSStatistics::set_Score(pPVar14,*(int *)(iVar8 + 0x18),(void *)0x0);
            pPVar14 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
            if (pPVar14 != (PlayerVSStatistics *)0x0) {
              PlayerVSStatistics::set_Bonus(pPVar14,*(int *)(iVar8 + 0x1c),(void *)0x0);
              pPVar14 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
              if (pPVar14 != (PlayerVSStatistics *)0x0) {
                PlayerVSStatistics::set_CashReward(pPVar14,*(int *)(iVar8 + 0x20),(void *)0x0);
                pPVar14 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
                if (pPVar14 != (PlayerVSStatistics *)0x0) {
                  PlayerVSStatistics::set_SecureFlags
                            (pPVar14,(int)*(short *)(iVar8 + 0x24),(void *)0x0);
                  pPVar14 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
                  if (pPVar14 != (PlayerVSStatistics *)0x0) {
                    PlayerVSStatistics::set_AssistFlags
                              (pPVar14,(int)*(short *)(iVar8 + 0x26),(void *)0x0);
                    pPVar14 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
                    if (pPVar14 != (PlayerVSStatistics *)0x0) {
                      PlayerVSStatistics::set_VIPAssist
                                (pPVar14,(int)*(short *)(iVar8 + 0x28),(void *)0x0);
                      pPVar14 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
                      if (pPVar14 != (PlayerVSStatistics *)0x0) {
                        pPVar14-><CMIGiftHit>k__BackingField = (int)*(short *)(iVar8 + 0x2a);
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
    }
  }
  func_0x00e899f0();
  return;
}
