// PlayerKillPlayerResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerKillPlayerResponse__ReadData (PlayerKillPlayerResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b7a04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerKillPlayerResponse::ReadData(PlayerKillPlayerResponse *__this,void *data,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  bool bVar4;
  undefined4 uVar5;
  BytesBuffer *__this_00;
  int iVar6;
  void *pvVar7;
  GameApp *pGVar8;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  Lobby *__this_03;
  int iVar9;
  int iVar10;
  System_String *pSVar11;
  PlayerVSStatistics *pPVar12;
  GameMode *pGVar13;
  System_String *pSVar14;
  GameWorld *pGVar15;
  RemotePlayer *pRVar16;
  VSBattleInformation *pVVar17;
  UnityEngine_GameObject *x;
  InGameUIScript *__this_04;
  uint uVar18;
  uint uStack_60;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  BytesBuffer *pBStack_3c;
  PlayerKillPlayerResponse *pPStack_38;
  
  if (cRam0141e140 == '\0') {
    uVar5 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar5;
    uVar5 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar5;
    cRam0141e140 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    iVar6 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->killerID = iVar6;
    iVar6 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->assistID = iVar6;
    iVar6 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->killedID = iVar6;
    bVar3 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->assisterCount = bVar3;
    if (bVar3 == 0) {
      return;
    }
    uVar5 = *(undefined4 *)PTR_DAT_0127c75c;
    func_0x00e87108(uVar5);
    pvVar7 = (void *)func_0x00e860a0(uVar5,bVar3);
    __this->assisterList = pvVar7;
    if (__this->assisterCount == 0) {
      return;
    }
    uVar18 = 0;
    while (iVar6 = BytesBuffer::ReadInt(__this_00,(void *)0x0), pvVar7 != (void *)0x0) {
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = uVar18 * 4;
      uVar18 = uVar18 + 1;
      *(int *)((int)pvVar7 + iVar9 + 0x10) = iVar6;
      if ((int)(uint)__this->assisterCount <= (int)uVar18) {
        return;
      }
      pvVar7 = __this->assisterList;
    }
  }
  iVar6 = func_0x00e899f0();
  pBStack_3c = __this_00;
  pPStack_38 = __this;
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
  iStack_40 = 0;
  iStack_44 = 0;
  iStack_48 = 0;
  iStack_4c = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) goto LAB_001bc174;
  __this_01 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    return;
  }
  __this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0);
  if (__this_02 == (LocalPlayer *)0x0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (Lobby *)0x0) goto LAB_001bc174;
  iVar9 = Lobby::GetChannelID(__this_03,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  iVar10 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar1;
  }
  if (*(int *)(iVar6 + 0xc) == iVar9) {
    bVar3 = Player::GetSeatID((Player *)__this_02,(void *)0x0);
    uStack_60 = (uint)bVar3;
    iStack_40 = uStack_60 + 1;
    pSVar11 = System.Int32::ToString((int)&iStack_40,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar11 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127ec98,pSVar11,(void *)0x0);
    pPVar12 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
    if (pPVar12 == (PlayerVSStatistics *)0x0) goto LAB_001bc174;
    iVar10 = PlayerVSStatistics::get_Kills(pPVar12,(void *)0x0);
    PlayerVSStatistics::set_Kills(pPVar12,iVar10 + 1,(void *)0x0);
    pPVar12 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
    if (pPVar12 == (PlayerVSStatistics *)0x0) goto LAB_001bc174;
    PlayerVSStatistics::MakeCombo(pPVar12,(void *)0x0);
    pPVar12 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
    if (pPVar12 == (PlayerVSStatistics *)0x0) goto LAB_001bc174;
    PlayerVSStatistics::AddKillScore(pPVar12,(void *)0x0);
    Player::RecoveryWhenMakeKills((Player *)__this_02,(void *)0x0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pGVar13 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar13 == (GameMode *)0x0))
    goto LAB_001bc174;
    iVar10 = GameMode::get_ModePlay(pGVar13,(void *)0x0);
    if ((iVar10 == 8) &&
       (iVar10 = GameWorld::get_VIPInPlayerID(__this_01,(void *)0x0),
       iVar10 == *(int *)(iVar6 + 0x14))) {
      pPVar12 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
      if (pPVar12 == (PlayerVSStatistics *)0x0) goto LAB_001bc174;
      iVar10 = PlayerVSStatistics::get_VIPAssist(pPVar12,(void *)0x0);
      PlayerVSStatistics::set_VIPAssist(pPVar12,iVar10 + 1,(void *)0x0);
      pPVar12 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
      if (pPVar12 == (PlayerVSStatistics *)0x0) goto LAB_001bc174;
      PlayerVSStatistics::AddKillVIPScore(pPVar12,(void *)0x0);
    }
LAB_001bbe1c:
    bVar4 = true;
  }
  else {
    pSVar11 = (System_String *)**(undefined4 **)(iVar10 + 0x50);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pGVar15 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar15 == (GameWorld *)0x0))
    goto LAB_001bc174;
    pRVar16 = GameWorld::GetRemotePlayerByUserID(pGVar15,*(int *)(iVar6 + 0xc),(void *)0x0);
    if (pRVar16 != (RemotePlayer *)0x0) {
      bVar3 = Player::GetSeatID((Player *)pRVar16,(void *)0x0);
      uStack_60 = (uint)bVar3;
      iStack_44 = uStack_60 + 1;
      pSVar11 = System.Int32::ToString((int)&iStack_44,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar11 = System.String::Concat
                          ((void *)0x0,*(System_String **)PTR_DAT_0127ec98,pSVar11,(void *)0x0);
      goto LAB_001bbe1c;
    }
    uStack_60 = 0;
    bVar4 = false;
  }
  if (*(int *)(iVar6 + 0x10) != 0) {
    if (*(int *)(iVar6 + 0x10) == iVar9) {
      pPVar12 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
      if (pPVar12 == (PlayerVSStatistics *)0x0) goto LAB_001bc174;
      iVar10 = PlayerVSStatistics::get_Assist(pPVar12,(void *)0x0);
      PlayerVSStatistics::set_Assist(pPVar12,iVar10 + 1,(void *)0x0);
      pPVar12 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
      if (pPVar12 == (PlayerVSStatistics *)0x0) goto LAB_001bc174;
      iVar10 = PlayerVSStatistics::get_PlayerHit(pPVar12,(void *)0x0);
      PlayerVSStatistics::set_PlayerHit(pPVar12,iVar10 + 1,(void *)0x0);
    }
    else {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 == (GameApp *)0x0) ||
         (pGVar15 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar15 == (GameWorld *)0x0))
      goto LAB_001bc174;
      pRVar16 = GameWorld::GetRemotePlayerByUserID(pGVar15,*(int *)(iVar6 + 0x10),(void *)0x0);
      if (pRVar16 == (RemotePlayer *)0x0) {
        *(undefined4 *)(iVar6 + 0x10) = 0;
      }
    }
  }
  if (*(char *)(iVar6 + 0x18) != '\0') {
    uVar18 = 0;
    do {
      iVar10 = *(int *)(iVar6 + 0x1c);
      if (iVar10 == 0) goto LAB_001bc174;
      if (*(uint *)(iVar10 + 0xc) <= uVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar10 + uVar18 * 4 + 0x10) == iVar9) {
        pPVar12 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
        if (pPVar12 == (PlayerVSStatistics *)0x0) goto LAB_001bc174;
        iVar10 = PlayerVSStatistics::get_PlayerHit(pPVar12,(void *)0x0);
        PlayerVSStatistics::set_PlayerHit(pPVar12,iVar10 + 1,(void *)0x0);
      }
      uVar18 = uVar18 + 1;
    } while ((int)uVar18 < (int)(uint)*(byte *)(iVar6 + 0x18));
  }
  pPVar12 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
  if (pPVar12 == (PlayerVSStatistics *)0x0) {
LAB_001bc174:
    func_0x00e899f0();
    return;
  }
  PlayerVSStatistics::UpdateCashReward(pPVar12,(void *)0x0);
  if (*(int *)(iVar6 + 0x14) == iVar9) {
    bVar3 = Player::GetSeatID((Player *)__this_02,(void *)0x0);
    uVar18 = (uint)bVar3;
    iStack_48 = uVar18 + 1;
    pSVar14 = System.Int32::ToString((int)&iStack_48,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar14 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127ec98,pSVar14,(void *)0x0);
    pPVar12 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
    if (pPVar12 == (PlayerVSStatistics *)0x0) goto LAB_001bc174;
    iVar9 = PlayerVSStatistics::get_Death(pPVar12,(void *)0x0);
    PlayerVSStatistics::set_Death(pPVar12,iVar9 + 1,(void *)0x0);
  }
  else {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pGVar15 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar15 == (GameWorld *)0x0))
    goto LAB_001bc174;
    pRVar16 = GameWorld::GetRemotePlayerByUserID(pGVar15,*(int *)(iVar6 + 0x14),(void *)0x0);
    if (pRVar16 == (RemotePlayer *)0x0) {
      return;
    }
    bVar3 = Player::GetSeatID((Player *)pRVar16,(void *)0x0);
    uVar18 = (uint)bVar3;
    iStack_4c = uVar18 + 1;
    pSVar14 = System.Int32::ToString((int)&iStack_4c,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar14 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127ec98,pSVar14,(void *)0x0);
  }
  if (!bVar4) {
    return;
  }
  pVVar17 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
  if (pVVar17 == (VSBattleInformation *)0x0) {
    return;
  }
  pVVar17 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
  if (pVVar17 == (VSBattleInformation *)0x0) goto LAB_001bc174;
  VSBattleInformation::AddWhoKillsWho(pVVar17,pSVar11,pSVar14,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cfd0,(void *)0x0);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar4) {
    return;
  }
  if (x == (UnityEngine_GameObject *)0x0) goto LAB_001bc174;
  __this_04 = (InGameUIScript *)
              UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127cb30);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_04,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar4) {
    return;
  }
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (pGVar13 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar13 == (GameMode *)0x0))
  goto LAB_001bc174;
  iVar9 = GameMode::get_ModePlay(pGVar13,(void *)0x0);
  if (iVar9 == 8) {
    iVar9 = GameWorld::get_VIPInPlayerID(__this_01,(void *)0x0);
    if (iVar9 == *(int *)(iVar6 + 0x14)) {
      if (__this_04 == (InGameUIScript *)0x0) goto LAB_001bc174;
      iVar6 = 4;
      goto LAB_001bc166;
    }
    iVar9 = GameWorld::get_VIPInPlayerID(__this_01,(void *)0x0);
    if (__this_04 == (InGameUIScript *)0x0) goto LAB_001bc174;
    if (iVar9 == *(int *)(iVar6 + 0xc)) {
      iVar6 = 5;
      goto LAB_001bc166;
    }
  }
  else {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar8 == (GameApp *)0x0) ||
        (pGVar13 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar13 == (GameMode *)0x0)) ||
       (GameMode::get_ModePlay(pGVar13,(void *)0x0), __this_04 == (InGameUIScript *)0x0))
    goto LAB_001bc174;
  }
  iVar6 = 0;
LAB_001bc166:
  InGameUIScript::AddWhoKillsWho(__this_04,uStack_60,iVar6,uVar18,(void *)0x0);
  return;
}
