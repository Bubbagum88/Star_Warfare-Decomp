// PlayerKillPlayerResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerKillPlayerResponse__ProcessLogic (PlayerKillPlayerResponse_o* __this, const MethodInfo* method);
// RVA 0x1b7b0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerKillPlayerResponse::ProcessLogic(PlayerKillPlayerResponse *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  bool bVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  GameWorld *__this_00;
  LocalPlayer *__this_01;
  Lobby *__this_02;
  int iVar7;
  int iVar8;
  System_String *pSVar9;
  PlayerVSStatistics *pPVar10;
  GameMode *pGVar11;
  System_String *pSVar12;
  GameWorld *pGVar13;
  RemotePlayer *pRVar14;
  VSBattleInformation *pVVar15;
  UnityEngine_GameObject *x;
  InGameUIScript *__this_03;
  uint uVar16;
  void *pvVar17;
  uint uStack_44;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (cRam0141e144 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar5;
    uVar5 = func_0x00e8f1d0(0x474);
    *(undefined4 *)PTR_DAT_0127ec98 = uVar5;
    uVar5 = func_0x00e8f1d0(0x144);
    cRam0141e144 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar5;
  }
  puVar2 = PTR_DAT_0127cb14;
  iStack_24 = 0;
  iStack_28 = 0;
  iStack_2c = 0;
  iStack_30 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) goto LAB_001bc174;
  __this_00 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    return;
  }
  __this_01 = GameWorld::GetPlayer(__this_00,(void *)0x0);
  if (__this_01 == (LocalPlayer *)0x0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (Lobby *)0x0) goto LAB_001bc174;
  iVar7 = Lobby::GetChannelID(__this_02,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  iVar8 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar1;
  }
  if (__this->killerID == iVar7) {
    bVar3 = Player::GetSeatID((Player *)__this_01,(void *)0x0);
    uStack_44 = (uint)bVar3;
    iStack_24 = uStack_44 + 1;
    pSVar9 = System.Int32::ToString((int)&iStack_24,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127ec98,pSVar9,(void *)0x0);
    pPVar10 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
    if (pPVar10 == (PlayerVSStatistics *)0x0) goto LAB_001bc174;
    iVar8 = PlayerVSStatistics::get_Kills(pPVar10,(void *)0x0);
    PlayerVSStatistics::set_Kills(pPVar10,iVar8 + 1,(void *)0x0);
    pPVar10 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
    if (pPVar10 == (PlayerVSStatistics *)0x0) goto LAB_001bc174;
    PlayerVSStatistics::MakeCombo(pPVar10,(void *)0x0);
    pPVar10 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
    if (pPVar10 == (PlayerVSStatistics *)0x0) goto LAB_001bc174;
    PlayerVSStatistics::AddKillScore(pPVar10,(void *)0x0);
    Player::RecoveryWhenMakeKills((Player *)__this_01,(void *)0x0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar11 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar11 == (GameMode *)0x0))
    goto LAB_001bc174;
    iVar8 = GameMode::get_ModePlay(pGVar11,(void *)0x0);
    if ((iVar8 == 8) &&
       (iVar8 = GameWorld::get_VIPInPlayerID(__this_00,(void *)0x0), iVar8 == __this->killedID)) {
      pPVar10 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
      if (pPVar10 == (PlayerVSStatistics *)0x0) goto LAB_001bc174;
      iVar8 = PlayerVSStatistics::get_VIPAssist(pPVar10,(void *)0x0);
      PlayerVSStatistics::set_VIPAssist(pPVar10,iVar8 + 1,(void *)0x0);
      pPVar10 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
      if (pPVar10 == (PlayerVSStatistics *)0x0) goto LAB_001bc174;
      PlayerVSStatistics::AddKillVIPScore(pPVar10,(void *)0x0);
    }
LAB_001bbe1c:
    bVar4 = true;
  }
  else {
    pSVar9 = (System_String *)**(undefined4 **)(iVar8 + 0x50);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar13 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar13 == (GameWorld *)0x0))
    goto LAB_001bc174;
    pRVar14 = GameWorld::GetRemotePlayerByUserID(pGVar13,__this->killerID,(void *)0x0);
    if (pRVar14 != (RemotePlayer *)0x0) {
      bVar3 = Player::GetSeatID((Player *)pRVar14,(void *)0x0);
      uStack_44 = (uint)bVar3;
      iStack_28 = uStack_44 + 1;
      pSVar9 = System.Int32::ToString((int)&iStack_28,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar9 = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127ec98,pSVar9,(void *)0x0);
      goto LAB_001bbe1c;
    }
    uStack_44 = 0;
    bVar4 = false;
  }
  if (__this->assistID != 0) {
    if (__this->assistID == iVar7) {
      pPVar10 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
      if (pPVar10 == (PlayerVSStatistics *)0x0) goto LAB_001bc174;
      iVar8 = PlayerVSStatistics::get_Assist(pPVar10,(void *)0x0);
      PlayerVSStatistics::set_Assist(pPVar10,iVar8 + 1,(void *)0x0);
      pPVar10 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
      if (pPVar10 == (PlayerVSStatistics *)0x0) goto LAB_001bc174;
      iVar8 = PlayerVSStatistics::get_PlayerHit(pPVar10,(void *)0x0);
      PlayerVSStatistics::set_PlayerHit(pPVar10,iVar8 + 1,(void *)0x0);
    }
    else {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (pGVar13 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar13 == (GameWorld *)0x0))
      goto LAB_001bc174;
      pRVar14 = GameWorld::GetRemotePlayerByUserID(pGVar13,__this->assistID,(void *)0x0);
      if (pRVar14 == (RemotePlayer *)0x0) {
        __this->assistID = 0;
      }
    }
  }
  if (__this->assisterCount != 0) {
    uVar16 = 0;
    do {
      pvVar17 = __this->assisterList;
      if (pvVar17 == (void *)0x0) goto LAB_001bc174;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar17 + uVar16 * 4 + 0x10) == iVar7) {
        pPVar10 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
        if (pPVar10 == (PlayerVSStatistics *)0x0) goto LAB_001bc174;
        iVar8 = PlayerVSStatistics::get_PlayerHit(pPVar10,(void *)0x0);
        PlayerVSStatistics::set_PlayerHit(pPVar10,iVar8 + 1,(void *)0x0);
      }
      uVar16 = uVar16 + 1;
    } while ((int)uVar16 < (int)(uint)__this->assisterCount);
  }
  pPVar10 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
  if (pPVar10 == (PlayerVSStatistics *)0x0) {
LAB_001bc174:
    func_0x00e899f0();
    return;
  }
  PlayerVSStatistics::UpdateCashReward(pPVar10,(void *)0x0);
  if (__this->killedID == iVar7) {
    bVar3 = Player::GetSeatID((Player *)__this_01,(void *)0x0);
    uVar16 = (uint)bVar3;
    iStack_2c = uVar16 + 1;
    pSVar12 = System.Int32::ToString((int)&iStack_2c,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar12 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127ec98,pSVar12,(void *)0x0);
    pPVar10 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
    if (pPVar10 == (PlayerVSStatistics *)0x0) goto LAB_001bc174;
    iVar7 = PlayerVSStatistics::get_Death(pPVar10,(void *)0x0);
    PlayerVSStatistics::set_Death(pPVar10,iVar7 + 1,(void *)0x0);
  }
  else {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar13 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar13 == (GameWorld *)0x0))
    goto LAB_001bc174;
    pRVar14 = GameWorld::GetRemotePlayerByUserID(pGVar13,__this->killedID,(void *)0x0);
    if (pRVar14 == (RemotePlayer *)0x0) {
      return;
    }
    bVar3 = Player::GetSeatID((Player *)pRVar14,(void *)0x0);
    uVar16 = (uint)bVar3;
    iStack_30 = uVar16 + 1;
    pSVar12 = System.Int32::ToString((int)&iStack_30,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar12 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127ec98,pSVar12,(void *)0x0);
  }
  if (!bVar4) {
    return;
  }
  pVVar15 = GameWorld::get_BattleInfo(__this_00,(void *)0x0);
  if (pVVar15 == (VSBattleInformation *)0x0) {
    return;
  }
  pVVar15 = GameWorld::get_BattleInfo(__this_00,(void *)0x0);
  if (pVVar15 == (VSBattleInformation *)0x0) goto LAB_001bc174;
  VSBattleInformation::AddWhoKillsWho(pVVar15,pSVar9,pSVar12,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cfd0,(void *)0x0);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar4) {
    return;
  }
  if (x == (UnityEngine_GameObject *)0x0) goto LAB_001bc174;
  __this_03 = (InGameUIScript *)
              UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127cb30);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_03,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar4) {
    return;
  }
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 == (GameApp *)0x0) ||
     (pGVar11 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar11 == (GameMode *)0x0))
  goto LAB_001bc174;
  iVar7 = GameMode::get_ModePlay(pGVar11,(void *)0x0);
  if (iVar7 == 8) {
    iVar7 = GameWorld::get_VIPInPlayerID(__this_00,(void *)0x0);
    if (iVar7 == __this->killedID) {
      if (__this_03 == (InGameUIScript *)0x0) goto LAB_001bc174;
      iVar7 = 4;
      goto LAB_001bc166;
    }
    iVar7 = GameWorld::get_VIPInPlayerID(__this_00,(void *)0x0);
    if (__this_03 == (InGameUIScript *)0x0) goto LAB_001bc174;
    if (iVar7 == __this->killerID) {
      iVar7 = 5;
      goto LAB_001bc166;
    }
  }
  else {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar6 == (GameApp *)0x0) ||
        (pGVar11 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar11 == (GameMode *)0x0)) ||
       (GameMode::get_ModePlay(pGVar11,(void *)0x0), __this_03 == (InGameUIScript *)0x0))
    goto LAB_001bc174;
  }
  iVar7 = 0;
LAB_001bc166:
  InGameUIScript::AddWhoKillsWho(__this_03,uStack_44,iVar7,uVar16,(void *)0x0);
  return;
}
