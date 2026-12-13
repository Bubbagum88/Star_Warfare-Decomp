// PlayerKillPlayerResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerKillPlayerResponse__ProcessLogic (PlayerKillPlayerResponse_o* __this, const MethodInfo* method);
// RVA 0x312d1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerKillPlayerResponse::ProcessLogic(PlayerKillPlayerResponse *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  GameApp *pGVar3;
  GameWorld *__this_00;
  LocalPlayer *__this_01;
  Lobby *__this_02;
  int iVar4;
  System_String *pSVar5;
  PlayerVSStatistics *pPVar6;
  float extraout_r0;
  GameMode *pGVar7;
  undefined4 uVar8;
  GameWorld *pGVar9;
  RemotePlayer *pRVar10;
  VSBattleInformation *pVVar11;
  UnityEngine_GameObject *x;
  InGameUIScript *__this_03;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *pvVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  uint uStack_44;
  System_String *pSStack_40;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (cRam00e72a24 == '\0') {
    func_0x00b9583c(0x1f5b);
    cRam00e72a24 = '\x01';
  }
  iStack_28 = 0;
  iStack_2c = 0;
  iStack_30 = 0;
  iStack_34 = 0;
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
  if (__this_01 == (LocalPlayer *)0x0) {
    return;
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = Lobby::GetChannelID(__this_02,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (__this->killerID == iVar4) {
    bVar1 = Player::GetSeatID((Player *)__this_01,(void *)0x0);
    uStack_44 = (uint)bVar1;
    iStack_28 = uStack_44 + 1;
    pSVar5 = (System_String *)func_0x00891a7c(&iStack_28,0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSStack_40 = System.String::Concat((void *)0x0,_DAT_00e6d738,pSVar5,(void *)0x0);
    pPVar6 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
    if (pPVar6 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
      iVar14 = iRam00000008;
      piVar13 = (int *)0x8;
      func_0x00bbf674();
    }
    else {
      piVar13 = &pPVar6-><Kills>k__BackingField;
      iVar14 = *piVar13;
    }
    *piVar13 = iVar14 + 1;
    pPVar6 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
    if (pPVar6 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    pPVar6-><Combo>k__BackingField = pPVar6-><Combo>k__BackingField + 1;
    pPVar6-><TotalCombo>k__BackingField = pPVar6-><TotalCombo>k__BackingField + 1;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    pPVar6->lastKillTime = extraout_r0;
    pPVar6 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
    pvVar12 = extraout_r1;
    if (pPVar6 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
      pvVar12 = extraout_r1_00;
    }
    PlayerVSStatistics::AddKillScore(pPVar6,pvVar12);
    Player::RecoveryWhenMakeKills((Player *)__this_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    iVar14 = GameMode::get_ModePlay(pGVar7,(void *)0x0);
    bVar2 = true;
    if ((iVar14 == 8) &&
       (iVar14 = GameWorld::get_VIPInPlayerID(__this_00,(void *)0x0), iVar14 == __this->killedID)) {
      pPVar6 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
      if (pPVar6 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
        iVar14 = iRam00000034;
        piVar13 = (int *)0x34;
        func_0x00bbf674();
      }
      else {
        piVar13 = &pPVar6-><VIPAssist>k__BackingField;
        iVar14 = *piVar13;
      }
      *piVar13 = iVar14 + 1;
      pPVar6 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
      if (pPVar6 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      pPVar6-><Score>k__BackingField = pPVar6-><Score>k__BackingField + 0x96;
LAB_0032318c:
      bVar2 = true;
    }
  }
  else {
    pSStack_40 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    uStack_44 = 0;
    pGVar9 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    iVar14 = __this->killerID;
    if (pGVar9 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pRVar10 = GameWorld::GetRemotePlayerByUserID(pGVar9,iVar14,(void *)0x0);
    bVar2 = false;
    if (pRVar10 != (RemotePlayer *)0x0) {
      bVar1 = Player::GetSeatID((Player *)pRVar10,(void *)0x0);
      uStack_44 = (uint)bVar1;
      iStack_2c = uStack_44 + 1;
      pSVar5 = (System_String *)func_0x00891a7c(&iStack_2c,0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSStack_40 = System.String::Concat((void *)0x0,_DAT_00e6d738,pSVar5,(void *)0x0);
      goto LAB_0032318c;
    }
  }
  if (__this->assistID != 0) {
    if (__this->assistID == iVar4) {
      pPVar6 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
      if (pPVar6 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
        iVar14 = iRam00000010;
        piVar13 = (int *)0x10;
        func_0x00bbf674();
      }
      else {
        piVar13 = &pPVar6-><Assist>k__BackingField;
        iVar14 = *piVar13;
      }
      *piVar13 = iVar14 + 1;
      pPVar6 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
      if (pPVar6 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
        iVar14 = iRam00000024;
        piVar13 = (int *)0x24;
        func_0x00bbf674();
      }
      else {
        piVar13 = &pPVar6-><PlayerHit>k__BackingField;
        iVar14 = *piVar13;
      }
      *piVar13 = iVar14 + 1;
    }
    else {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar9 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
      iVar14 = __this->assistID;
      if (pGVar9 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      pRVar10 = GameWorld::GetRemotePlayerByUserID(pGVar9,iVar14,(void *)0x0);
      if (pRVar10 == (RemotePlayer *)0x0) {
        __this->assistID = 0;
      }
    }
  }
  if (__this->assisterCount != 0) {
    uVar15 = 0;
    do {
      pvVar12 = __this->assisterList;
      if (pvVar12 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar12 + 0xc) <= uVar15) {
        uVar8 = func_0x00bc04b4();
        func_0x00bbf534(uVar8,0);
      }
      if (*(int *)((int)pvVar12 + uVar15 * 4 + 0x10) == iVar4) {
        pPVar6 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
        if (pPVar6 == (PlayerVSStatistics *)0x0) {
          func_0x00bbf674();
          iVar14 = iRam00000024;
          piVar13 = (int *)0x24;
          func_0x00bbf674();
        }
        else {
          piVar13 = &pPVar6-><PlayerHit>k__BackingField;
          iVar14 = *piVar13;
        }
        *piVar13 = iVar14 + 1;
      }
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 < (int)(uint)__this->assisterCount);
  }
  pPVar6 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
  pvVar12 = extraout_r1_01;
  if (pPVar6 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
    pvVar12 = extraout_r1_02;
  }
  PlayerVSStatistics::UpdateCashReward(pPVar6,pvVar12);
  if (__this->killedID == iVar4) {
    bVar1 = Player::GetSeatID((Player *)__this_01,(void *)0x0);
    uVar15 = (uint)bVar1;
    iStack_30 = uVar15 + 1;
    pSVar5 = (System_String *)func_0x00891a7c(&iStack_30,0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = System.String::Concat((void *)0x0,_DAT_00e6d738,pSVar5,(void *)0x0);
    pPVar6 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
    if (pPVar6 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
      iVar4 = iRam0000000c;
      piVar13 = (int *)0xc;
      func_0x00bbf674();
    }
    else {
      piVar13 = &pPVar6-><Death>k__BackingField;
      iVar4 = *piVar13;
    }
    *piVar13 = iVar4 + 1;
  }
  else {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar9 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    iVar4 = __this->killedID;
    if (pGVar9 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pRVar10 = GameWorld::GetRemotePlayerByUserID(pGVar9,iVar4,(void *)0x0);
    if (pRVar10 == (RemotePlayer *)0x0) {
      return;
    }
    bVar1 = Player::GetSeatID((Player *)pRVar10,(void *)0x0);
    uVar15 = (uint)bVar1;
    iStack_34 = uVar15 + 1;
    pSVar5 = (System_String *)func_0x00891a7c(&iStack_34,0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = System.String::Concat((void *)0x0,_DAT_00e6d738,pSVar5,(void *)0x0);
  }
  if (!bVar2) {
    return;
  }
  pVVar11 = GameWorld::get_BattleInfo(__this_00,(void *)0x0);
  if (pVVar11 == (VSBattleInformation *)0x0) {
    return;
  }
  pVVar11 = GameWorld::get_BattleInfo(__this_00,(void *)0x0);
  if (pVVar11 == (VSBattleInformation *)0x0) {
    func_0x00bbf674();
  }
  VSBattleInformation::AddWhoKillsWho(pVVar11,pSStack_40,pSVar5,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f44,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  if (x == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = (InGameUIScript *)
              UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e68a2c);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_03,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar7 = GameApp::GetGameMode(pGVar3,(void *)0x0);
  if (pGVar7 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = GameMode::get_ModePlay(pGVar7,(void *)0x0);
  if (iVar4 == 8) {
    iVar4 = GameWorld::get_VIPInPlayerID(__this_00,(void *)0x0);
    if (iVar4 == __this->killedID) {
      if (__this_03 == (InGameUIScript *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = 4;
      goto LAB_003237a0;
    }
    iVar4 = GameWorld::get_VIPInPlayerID(__this_00,(void *)0x0);
    iVar14 = __this->killerID;
    if (__this_03 == (InGameUIScript *)0x0) {
      func_0x00bbf674();
    }
    if (iVar4 == iVar14) {
      iVar4 = 5;
      goto LAB_003237a0;
    }
  }
  else {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    GameMode::get_ModePlay(pGVar7,(void *)0x0);
    if (__this_03 == (InGameUIScript *)0x0) {
      func_0x00bbf674();
    }
  }
  iVar4 = 0;
LAB_003237a0:
  InGameUIScript::AddWhoKillsWho(__this_03,uStack_44,iVar4,uVar15,(void *)0x0);
  return;
}
