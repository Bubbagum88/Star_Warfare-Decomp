// VSScoreResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void VSScoreResponse___ctor (VSScoreResponse_o* __this, const MethodInfo* method);
// RVA 0x1bb5ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSScoreResponse::_ctor(VSScoreResponse *__this,void *method)

{
  return;
}



// void VSScoreResponse__ReadData (VSScoreResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1be724

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSScoreResponse::ReadData(VSScoreResponse *__this,void *data,void *method)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  BytesBuffer *pBVar4;
  int iVar5;
  GameApp *pGVar6;
  GameWorld *pGVar7;
  LocalPlayer *pLVar8;
  Lobby *__this_00;
  GameMode *pGVar9;
  int iVar10;
  VSBattleInformation *pVVar11;
  void *pvVar12;
  TopScore *pTVar13;
  TopScore *pTVar14;
  RemotePlayer *__this_01;
  PlayerVSStatistics *pPVar15;
  int *piVar16;
  undefined8 uVar17;
  
  if (cRam0141e214 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141e214 = '\x01';
  }
  pBVar4 = (BytesBuffer *)func_0x00e919f4(uVar3);
  BytesBuffer::_ctor(pBVar4,data,(void *)0x0);
  if (pBVar4 != (BytesBuffer *)0x0) {
    bVar1 = BytesBuffer::ReadByte(pBVar4,(void *)0x0);
    __this->id = bVar1;
    iVar5 = BytesBuffer::ReadInt(pBVar4,(void *)0x0);
    __this->score = iVar5;
    return;
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141e218 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    cRam0141e218 = '\x01';
  }
  piVar16 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) goto LAB_001c2a34;
  pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
  if (pGVar7 == (GameWorld *)0x0) {
    return;
  }
  pLVar8 = GameWorld::GetPlayer(pGVar7,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) goto LAB_001c2a34;
  Lobby::GetChannelID(__this_00,(void *)0x0);
  if (pLVar8 == (LocalPlayer *)0x0) {
    return;
  }
  if (((*(byte *)(*piVar16 + 0xad) & 1) != 0) && (*(int *)(*piVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 == (GameApp *)0x0) ||
     (pGVar9 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar9 == (GameMode *)0x0))
  goto LAB_001c2a34;
  iVar10 = GameMode::get_ModePlay(pGVar9,(void *)0x0);
  if (iVar10 == 4) {
LAB_001c28ce:
    pVVar11 = GameWorld::get_BattleInfo(pGVar7,(void *)0x0);
    if ((pVVar11 == (VSBattleInformation *)0x0) ||
       (pvVar12 = VSBattleInformation::get_TeamScores(pVVar11,(void *)0x0), pvVar12 == (void *)0x0))
    goto LAB_001c2a34;
    piVar16 = *(int **)(iVar5 + 0xc);
    bVar1 = *(byte *)(iVar5 + 9);
    if (*(uint *)((int)pvVar12 + 0xc) <= (uint)bVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(int **)((int)pvVar12 + (uint)bVar1 * 4 + 0x10) = piVar16;
    pVVar11 = GameWorld::get_BattleInfo(pGVar7,(void *)0x0);
    if (pVVar11 == (VSBattleInformation *)0x0) goto LAB_001c2a34;
    pTVar13 = VSBattleInformation::get_TopScore(pVVar11,(void *)0x0);
    pVVar11 = GameWorld::get_BattleInfo(pGVar7,(void *)0x0);
    if ((pVVar11 == (VSBattleInformation *)0x0) ||
       (pTVar14 = VSBattleInformation::get_TopScore(pVVar11,(void *)0x0), pTVar14 == (TopScore *)0x0
       )) goto LAB_001c2a34;
    iVar10 = *(int *)(iVar5 + 0xc);
    if (iVar10 < pTVar14->score) {
      pVVar11 = GameWorld::get_BattleInfo(pGVar7,(void *)0x0);
      if ((pVVar11 == (VSBattleInformation *)0x0) ||
         (pTVar14 = VSBattleInformation::get_TopScore(pVVar11,(void *)0x0),
         pTVar14 == (TopScore *)0x0)) goto LAB_001c2a34;
      iVar10 = pTVar14->score;
    }
    if (pTVar13 != (TopScore *)0x0) goto LAB_001c2a2c;
    func_0x00e899f0();
  }
  else {
    if (((*(byte *)(*piVar16 + 0xad) & 1) != 0) && (*(int *)(*piVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar9 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar9 == (GameMode *)0x0))
    goto LAB_001c2a34;
    iVar10 = GameMode::get_ModePlay(pGVar9,(void *)0x0);
    if (iVar10 == 5) goto LAB_001c28ce;
  }
  if (((*(byte *)(*piVar16 + 0xad) & 1) != 0) && (*(int *)(*piVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 != (GameApp *)0x0) &&
     (pGVar9 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar9 != (GameMode *)0x0)) {
    iVar10 = GameMode::get_ModePlay(pGVar9,(void *)0x0);
    if (iVar10 != 3) {
      if (((*(byte *)(*piVar16 + 0xad) & 1) != 0) && (*(int *)(*piVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (pGVar9 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar9 == (GameMode *)0x0))
      goto LAB_001c2a34;
      iVar10 = GameMode::get_ModePlay(pGVar9,(void *)0x0);
      if (iVar10 != 6) {
        return;
      }
    }
    pVVar11 = GameWorld::get_BattleInfo(pGVar7,(void *)0x0);
    if ((pVVar11 != (VSBattleInformation *)0x0) &&
       (pTVar13 = VSBattleInformation::get_TopScore(pVVar11,(void *)0x0), pTVar13 != (TopScore *)0x0
       )) {
      pTVar13->seatID = (uint)*(byte *)(iVar5 + 9);
      pVVar11 = GameWorld::get_BattleInfo(pGVar7,(void *)0x0);
      if (pVVar11 != (VSBattleInformation *)0x0) {
        pTVar13 = VSBattleInformation::get_TopScore(pVVar11,(void *)0x0);
        pVVar11 = GameWorld::get_BattleInfo(pGVar7,(void *)0x0);
        if ((pVVar11 != (VSBattleInformation *)0x0) &&
           (pTVar14 = VSBattleInformation::get_TopScore(pVVar11,(void *)0x0),
           pTVar14 != (TopScore *)0x0)) {
          iVar10 = *(int *)(iVar5 + 0xc);
          if (iVar10 < pTVar14->score) {
            pVVar11 = GameWorld::get_BattleInfo(pGVar7,(void *)0x0);
            if ((pVVar11 == (VSBattleInformation *)0x0) ||
               (pTVar14 = VSBattleInformation::get_TopScore(pVVar11,(void *)0x0),
               pTVar14 == (TopScore *)0x0)) goto LAB_001c2a34;
            iVar10 = pTVar14->score;
          }
          if (pTVar13 != (TopScore *)0x0) {
LAB_001c2a2c:
            pTVar13->score = iVar10;
            return;
          }
        }
      }
    }
  }
LAB_001c2a34:
  uVar17 = func_0x00e899f0();
  iVar5 = (int)uVar17;
  if (cRam0141e21c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141e21c = '\x01';
  }
  pBVar4 = (BytesBuffer *)func_0x00e919f4(uVar3);
  BytesBuffer::_ctor(pBVar4,(void *)((ulonglong)uVar17 >> 0x20),(void *)0x0);
  if (pBVar4 != (BytesBuffer *)0x0) {
    iVar10 = BytesBuffer::ReadInt(pBVar4,(void *)0x0);
    *(int *)(iVar5 + 0xc) = iVar10;
    sVar2 = BytesBuffer::ReadShort(pBVar4,(void *)0x0);
    *(short *)(iVar5 + 0x10) = sVar2;
    sVar2 = BytesBuffer::ReadShort(pBVar4,(void *)0x0);
    *(short *)(iVar5 + 0x12) = sVar2;
    sVar2 = BytesBuffer::ReadShort(pBVar4,(void *)0x0);
    *(short *)(iVar5 + 0x14) = sVar2;
    iVar10 = BytesBuffer::ReadInt(pBVar4,(void *)0x0);
    *(int *)(iVar5 + 0x18) = iVar10;
    iVar10 = BytesBuffer::ReadInt(pBVar4,(void *)0x0);
    *(int *)(iVar5 + 0x1c) = iVar10;
    iVar10 = BytesBuffer::ReadInt(pBVar4,(void *)0x0);
    *(int *)(iVar5 + 0x20) = iVar10;
    sVar2 = BytesBuffer::ReadShort(pBVar4,(void *)0x0);
    *(short *)(iVar5 + 0x24) = sVar2;
    sVar2 = BytesBuffer::ReadShort(pBVar4,(void *)0x0);
    *(short *)(iVar5 + 0x26) = sVar2;
    sVar2 = BytesBuffer::ReadShort(pBVar4,(void *)0x0);
    *(short *)(iVar5 + 0x28) = sVar2;
    sVar2 = BytesBuffer::ReadShort(pBVar4,(void *)0x0);
    *(short *)(iVar5 + 0x2a) = sVar2;
    return;
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141e220 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141e220 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 != (GameApp *)0x0) {
    pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    if (pGVar7 == (GameWorld *)0x0) {
      return;
    }
    __this_01 = GameWorld::GetRemotePlayerByUserID(pGVar7,*(int *)(iVar5 + 0xc),(void *)0x0);
    if (__this_01 == (RemotePlayer *)0x0) {
      return;
    }
    pPVar15 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
    if (pPVar15 != (PlayerVSStatistics *)0x0) {
      PlayerVSStatistics::set_Kills(pPVar15,(int)*(short *)(iVar5 + 0x10),(void *)0x0);
      pPVar15 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
      if (pPVar15 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::set_Death(pPVar15,(int)*(short *)(iVar5 + 0x12),(void *)0x0);
        pPVar15 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
        if (pPVar15 != (PlayerVSStatistics *)0x0) {
          PlayerVSStatistics::set_Assist(pPVar15,(int)*(short *)(iVar5 + 0x14),(void *)0x0);
          pPVar15 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
          if (pPVar15 != (PlayerVSStatistics *)0x0) {
            PlayerVSStatistics::set_Score(pPVar15,*(int *)(iVar5 + 0x18),(void *)0x0);
            pPVar15 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
            if (pPVar15 != (PlayerVSStatistics *)0x0) {
              PlayerVSStatistics::set_Bonus(pPVar15,*(int *)(iVar5 + 0x1c),(void *)0x0);
              pPVar15 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
              if (pPVar15 != (PlayerVSStatistics *)0x0) {
                PlayerVSStatistics::set_CashReward(pPVar15,*(int *)(iVar5 + 0x20),(void *)0x0);
                pPVar15 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
                if (pPVar15 != (PlayerVSStatistics *)0x0) {
                  PlayerVSStatistics::set_SecureFlags
                            (pPVar15,(int)*(short *)(iVar5 + 0x24),(void *)0x0);
                  pPVar15 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
                  if (pPVar15 != (PlayerVSStatistics *)0x0) {
                    PlayerVSStatistics::set_AssistFlags
                              (pPVar15,(int)*(short *)(iVar5 + 0x26),(void *)0x0);
                    pPVar15 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
                    if (pPVar15 != (PlayerVSStatistics *)0x0) {
                      PlayerVSStatistics::set_VIPAssist
                                (pPVar15,(int)*(short *)(iVar5 + 0x28),(void *)0x0);
                      pPVar15 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
                      if (pPVar15 != (PlayerVSStatistics *)0x0) {
                        pPVar15-><CMIGiftHit>k__BackingField = (int)*(short *)(iVar5 + 0x2a);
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



