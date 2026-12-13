// PlayerSpawnResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerSpawnResponse__ProcessLogic (PlayerSpawnResponse_o* __this, const MethodInfo* method);
// RVA 0x1b8a84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSpawnResponse::ProcessLogic(PlayerSpawnResponse *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  undefined4 uVar6;
  GameApp *pGVar7;
  GameWorld *__this_00;
  LocalPlayer *pLVar8;
  RemotePlayer *__this_01;
  PlayerInfo *pPVar9;
  int *args;
  int iVar10;
  undefined4 *puVar11;
  System_String *message;
  GameMode *pGVar12;
  Lobby *pLVar13;
  VSClock *pVVar14;
  undefined4 extraout_r0;
  void *pvVar15;
  NetworkManager *pNVar16;
  undefined4 extraout_r0_00;
  int iVar17;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e16c == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe0);
    *(undefined4 *)PTR_DAT_0127cc78 = uVar6;
    uVar6 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x327);
    *(undefined4 *)PTR_DAT_0127ec14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x328);
    *(undefined4 *)PTR_DAT_0127ebf8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x476);
    *(undefined4 *)PTR_DAT_0127eca0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x32d);
    *(undefined4 *)PTR_DAT_0127e4c4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x459);
    *(undefined4 *)PTR_DAT_0127ec68 = uVar6;
    uVar6 = func_0x00e8f1d0(0x45a);
    cRam0141e16c = '\x01';
    *(undefined4 *)PTR_DAT_0127ec6c = uVar6;
  }
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127eca0,(void *)0x0);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 != (GameApp *)0x0) {
    __this_00 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (__this_00 == (GameWorld *)0x0) {
      return;
    }
    pLVar8 = GameWorld::GetPlayer(__this_00,(void *)0x0);
    if (pLVar8 == (LocalPlayer *)0x0) {
      return;
    }
    bVar4 = GameWorld::RemotePlayerExists(__this_00,__this->channelID,(void *)0x0);
    if (bVar4) {
LAB_001bcea6:
      puVar1 = PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar13 != (Lobby *)0x0) {
        bVar4 = Lobby::get_IsMasterPlayer(pLVar13,(void *)0x0);
        if (!bVar4) {
          return;
        }
        iVar10 = *(int *)puVar1;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar13 != (Lobby *)0x0) {
          bVar5 = Lobby::get_WinCondition(pLVar13,(void *)0x0);
          if (bVar5 == 0) {
            iVar10 = *(int *)puVar1;
            iVar17 = __this->channelID;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if ((pLVar13 != (Lobby *)0x0) &&
               (pVVar14 = Lobby::GetVSClock(pLVar13,(void *)0x0), pVVar14 != (VSClock *)0x0)) {
              VSClock::GetCurrentTime(pVVar14,(void *)0x0);
              pvVar15 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ec14);
              System.Object::_ctor(pvVar15,(void *)0x0);
              *(int *)((int)pvVar15 + 8) = iVar17;
              *(undefined4 *)((int)pvVar15 + 0xc) = extraout_r0;
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar7 != (GameApp *)0x0) &&
                 (pNVar16 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                 pNVar16 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar16,pvVar15,(void *)0x0);
                goto LAB_001bcfa8;
              }
            }
          }
          else {
LAB_001bcfa8:
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar7 != (GameApp *)0x0) &&
               (pGVar12 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
              bVar4 = GameMode::IsCatchTheFlagMode(pGVar12,(void *)0x0);
              if (!bVar4) {
                return;
              }
              iVar10 = __this->channelID;
              pVVar14 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
              if (pVVar14 != (VSClock *)0x0) {
                VSClock::GetCurrentTime(pVVar14,(void *)0x0);
                pvVar15 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebf8);
                System.Object::_ctor(pvVar15,(void *)0x0);
                *(int *)((int)pvVar15 + 8) = iVar10;
                *(undefined4 *)((int)pvVar15 + 0xc) = extraout_r0_00;
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar7 != (GameApp *)0x0) &&
                   (pNVar16 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                   pNVar16 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar16,pvVar15,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
LAB_001bd050:
      func_0x00e899f0();
    }
    else {
      UnityEngine.GameObject::FindGameObjectWithTag
                ((void *)0x0,*(System_String **)PTR_DAT_0127e4c4,(void *)0x0);
      __this_01 = (RemotePlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc78);
      RemotePlayer::_ctor(__this_01,(void *)0x0);
      if (__this_01 != (RemotePlayer *)0x0) {
        Player::SetUserID((Player *)__this_01,__this->channelID,(void *)0x0);
        Player::SetSeatID((Player *)__this_01,__this->seatID,(void *)0x0);
        bVar5 = Player::GetSeatID((Player *)__this_01,(void *)0x0);
        Player::set_Team((Player *)__this_01,(uint)(bVar5 >> 2),(void *)0x0);
        pPVar9 = __this->playerInfo;
        if (pPVar9 != (PlayerInfo *)0x0) {
          RemotePlayer::CreateUserState(__this_01,pPVar9->bags,pPVar9->armors,(void *)0x0);
          func_0x00e97d5c(&uStack_28,6,__this_01);
          (*(code *)*puStack_24)(uStack_28);
          uVar6 = *(undefined4 *)PTR_DAT_0127c370;
          func_0x00e87108(uVar6);
          args = (int *)func_0x00e860a0(uVar6,4);
          if (args != (int *)0x0) {
            if (args[3] == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar1 = PTR_DAT_0127ec68;
            if (*(undefined4 **)PTR_DAT_0127ec68 == (undefined4 *)0x0) {
              iVar10 = 0;
            }
            else {
              iVar10 = func_0x00e87760(*(undefined4 *)(*args + 0x18),
                                       **(undefined4 **)PTR_DAT_0127ec68);
              if (iVar10 != 1) goto LAB_001bd058;
              iVar10 = *(int *)puVar1;
            }
            args[4] = iVar10;
            iStack_2c = Player::get_Hp((Player *)__this_01,(void *)0x0);
            puVar1 = PTR_DAT_0127c318;
            puVar11 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
            if ((uint)args[3] < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar11 != (undefined4 *)0x0) &&
               (iVar10 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar11), iVar10 == 0))
            goto LAB_001bd058;
            args[5] = (int)puVar11;
            if ((uint)args[3] < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar3 = PTR_DAT_0127ec6c;
            if (*(undefined4 **)PTR_DAT_0127ec6c == (undefined4 *)0x0) {
              iVar10 = 0;
            }
            else {
              iVar10 = func_0x00e87760(*(undefined4 *)(*args + 0x18),
                                       **(undefined4 **)PTR_DAT_0127ec6c);
              if (iVar10 != 1) goto LAB_001bd058;
              iVar10 = *(int *)puVar3;
            }
            args[6] = iVar10;
            iStack_30 = Player::get_MaxHp((Player *)__this_01,(void *)0x0);
            puVar11 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_30);
            if ((uint)args[3] < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar11 != (undefined4 *)0x0) &&
               (iVar10 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar11), iVar10 == 0))
            goto LAB_001bd058;
            args[7] = (int)puVar11;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            message = System.String::Concat((void *)0x0,args,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar7 != (GameApp *)0x0) &&
               (pGVar12 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
              bVar4 = GameMode::IsVSMode(pGVar12,(void *)0x0);
              if (bVar4) {
                Player::DropAtSpawnPositionVS((Player *)__this_01,(void *)0x0);
              }
              else {
                Player::DropAtSpawnPosition((Player *)__this_01,(void *)0x0);
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar7 != (GameApp *)0x0) &&
                 (pGVar12 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
                bVar4 = GameMode::IsVSMode(pGVar12,(void *)0x0);
                if (bVar4) {
                  Player::CreatePlayerSign((Player *)__this_01,(void *)0x0);
                }
                GameWorld::AddRemotePlayer(__this_00,__this_01,(void *)0x0);
                GameWorld::CreateTeamSkills(__this_00,(void *)0x0);
                GameWorld::VSTimeStopResume(__this_00,(void *)0x0);
                goto LAB_001bcea6;
              }
            }
            goto LAB_001bd050;
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001bd058:
  func_0x00e89c8c();
  func_0x001b2208();
  return;
}
