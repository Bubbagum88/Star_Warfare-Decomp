// PlayerSpawnResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerSpawnResponse__ProcessLogic (PlayerSpawnResponse_o* __this, const MethodInfo* method);
// RVA 0x317e54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSpawnResponse::ProcessLogic(PlayerSpawnResponse *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  GameApp *pGVar3;
  GameWorld *__this_00;
  LocalPlayer *pLVar4;
  RemotePlayer *__this_01;
  PlayerInfo *pPVar5;
  int *args;
  undefined4 uVar6;
  int iVar7;
  System_String *message;
  GameMode *pGVar8;
  Lobby *pLVar9;
  VSClock *pVVar10;
  void *method_00;
  SendVSTimeRequest *__this_02;
  NetworkManager *pNVar11;
  void *method_01;
  SendFlagTimeRequest *__this_03;
  int iVar12;
  void *armorIDs;
  PlayerInfo *pPVar13;
  void *weaponIDs;
  RemotePlayer *__this_04;
  float time;
  float time_00;
  int iStack_28;
  int iStack_24;
  
  if (cRam00e72a41 == '\0') {
    func_0x00b9583c(0x1f7c);
    cRam00e72a41 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e71904,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if ((__this_00 != (GameWorld *)0x0) &&
     (pLVar4 = GameWorld::GetPlayer(__this_00,(void *)0x0), pLVar4 != (LocalPlayer *)0x0)) {
    bVar1 = GameWorld::RemotePlayerExists(__this_00,__this->channelID,(void *)0x0);
    if (!bVar1) {
      __this_04 = (RemotePlayer *)0x0;
      UnityEngine.GameObject::FindGameObjectWithTag((void *)0x0,_DAT_00e71908,(void *)0x0);
      __this_01 = (RemotePlayer *)func_0x00bcd2dc(_DAT_00e654cc);
      RemotePlayer::_ctor(__this_01,(void *)0x0);
      iVar12 = __this->channelID;
      if (__this_01 == (RemotePlayer *)0x0) {
        func_0x00bbf674();
        Player::SetUserID((Player *)0x0,iVar12,(void *)0x0);
        bVar2 = __this->seatID;
        func_0x00bbf674();
        Player::SetSeatID((Player *)0x0,bVar2,(void *)0x0);
        func_0x00bbf674();
        bVar2 = Player::GetSeatID((Player *)0x0,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        Player::SetUserID((Player *)__this_01,iVar12,(void *)0x0);
        Player::SetSeatID((Player *)__this_01,__this->seatID,(void *)0x0);
        bVar2 = Player::GetSeatID((Player *)__this_01,(void *)0x0);
        __this_04 = __this_01;
      }
      Player::set_Team((Player *)__this_04,(uint)(bVar2 >> 2),(void *)0x0);
      pPVar13 = __this->playerInfo;
      pPVar5 = pPVar13;
      if (pPVar13 == (PlayerInfo *)0x0) {
        func_0x00bbf674();
        pPVar5 = __this->playerInfo;
        if (pPVar5 == (PlayerInfo *)0x0) {
          func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      armorIDs = pPVar5->armors;
      weaponIDs = pPVar13->bags;
      if (__this_01 == (RemotePlayer *)0x0) {
        func_0x00bbf674();
        RemotePlayer::CreateUserState((RemotePlayer *)0x0,weaponIDs,armorIDs,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        RemotePlayer::CreateUserState(__this_01,weaponIDs,armorIDs,(void *)0x0);
      }
      (**(code **)((int)__this_01->klass + 0xe4))
                (__this_01,*(undefined4 *)((int)__this_01->klass + 0xe8));
      uVar6 = _DAT_00e63614;
      func_0x00b89484(_DAT_00e63614);
      args = (int *)func_0x00bd28a4(uVar6,4);
      if (args == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((_DAT_00e71488 != 0) &&
         (iVar12 = func_0x00bcd4d4(_DAT_00e71488,*(undefined4 *)(*args + 0x18)), iVar12 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      iVar12 = _DAT_00e71488;
      if (args[3] == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      args[4] = iVar12;
      if (__this_01 == (RemotePlayer *)0x0) {
        func_0x00bbf674();
      }
      iStack_24 = Player::get_Hp((Player *)__this_04,(void *)0x0);
      iVar12 = func_0x00bcd24c(_DAT_00e635dc,&iStack_24);
      if ((iVar12 != 0) &&
         (iVar7 = func_0x00bcd4d4(iVar12,*(undefined4 *)(*args + 0x18)), iVar7 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      if ((uint)args[3] < 2) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      args[5] = iVar12;
      if ((_DAT_00e6c648 != 0) &&
         (iVar12 = func_0x00bcd4d4(_DAT_00e6c648,*(undefined4 *)(*args + 0x18)), iVar12 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      iVar12 = _DAT_00e6c648;
      if ((uint)args[3] < 3) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      args[6] = iVar12;
      if (__this_01 == (RemotePlayer *)0x0) {
        func_0x00bbf674();
      }
      iStack_28 = Player::get_MaxHp((Player *)__this_04,(void *)0x0);
      iVar12 = func_0x00bcd24c(_DAT_00e635dc,&iStack_28);
      if ((iVar12 != 0) &&
         (iVar7 = func_0x00bcd4d4(iVar12,*(undefined4 *)(*args + 0x18)), iVar7 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      if ((uint)args[3] < 4) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      args[7] = iVar12;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      message = System.String::Concat((void *)0x0,args,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar8 = GameApp::GetGameMode(pGVar3,(void *)0x0);
      if (pGVar8 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsVSMode(pGVar8,(void *)0x0);
      if (__this_01 == (RemotePlayer *)0x0) {
        func_0x00bbf674();
      }
      if (bVar1) {
        Player::DropAtSpawnPositionVS((Player *)__this_04,(void *)0x0);
      }
      else {
        Player::DropAtSpawnPosition((Player *)__this_04,(void *)0x0);
      }
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar8 = GameApp::GetGameMode(pGVar3,(void *)0x0);
      if (pGVar8 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsVSMode(pGVar8,(void *)0x0);
      if (bVar1) {
        if (__this_01 == (RemotePlayer *)0x0) {
          func_0x00bbf674();
        }
        Player::CreatePlayerSign((Player *)__this_04,(void *)0x0);
      }
      GameWorld::AddRemotePlayer(__this_00,__this_01,(void *)0x0);
      GameWorld::CreateTeamSkills(__this_00,(void *)0x0);
      GameWorld::VSTimeStopResume(__this_00,(void *)0x0);
    }
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar9 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar9 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Lobby::get_IsMasterPlayer(pLVar9,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pLVar9 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar9 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = Lobby::get_WinCondition(pLVar9,(void *)0x0);
      if (bVar2 == 0) {
        iVar12 = __this->channelID;
        if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pLVar9 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar9 == (Lobby *)0x0) {
          func_0x00bbf674();
        }
        pVVar10 = Lobby::GetVSClock(pLVar9,(void *)0x0);
        if (pVVar10 == (VSClock *)0x0) {
          func_0x00bbf674();
        }
        VSClock::GetCurrentTime(pVVar10,(void *)0x0);
        __this_02 = (SendVSTimeRequest *)func_0x00bcd2dc(_DAT_00e65880);
        SendVSTimeRequest::_ctor(__this_02,iVar12,time,method_00);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pNVar11 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
        if (pNVar11 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(pNVar11,__this_02,(void *)0x0);
      }
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar8 = GameApp::GetGameMode(pGVar3,(void *)0x0);
      if (pGVar8 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsCatchTheFlagMode(pGVar8,(void *)0x0);
      if (bVar1) {
        iVar12 = __this->channelID;
        pVVar10 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
        if (pVVar10 == (VSClock *)0x0) {
          func_0x00bbf674();
        }
        VSClock::GetCurrentTime(pVVar10,(void *)0x0);
        __this_03 = (SendFlagTimeRequest *)func_0x00bcd2dc(_DAT_00e65884);
        SendFlagTimeRequest::_ctor(__this_03,iVar12,time_00,method_01);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pNVar11 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
        if (pNVar11 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(pNVar11,__this_03,(void *)0x0);
      }
    }
  }
  return;
}
