// PlayerSpawnResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerSpawnResponse___ctor (PlayerSpawnResponse_o* __this, const MethodInfo* method);
// RVA 0x1b8900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSpawnResponse::_ctor(PlayerSpawnResponse *__this,void *method)

{
  return;
}



// void PlayerSpawnResponse__ReadData (PlayerSpawnResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b8908

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSpawnResponse::ReadData(PlayerSpawnResponse *__this,void *data,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  bool bVar5;
  undefined4 uVar6;
  BytesBuffer *__this_00;
  int iVar7;
  GameApp *pGVar8;
  GameWorld *__this_01;
  LocalPlayer *pLVar9;
  RemotePlayer *__this_02;
  int iVar10;
  int *args;
  undefined4 *puVar11;
  System_String *message;
  GameMode *pGVar12;
  Lobby *pLVar13;
  VSClock *pVVar14;
  undefined4 extraout_r0;
  void *pvVar15;
  NetworkManager *pNVar16;
  undefined4 extraout_r0_00;
  PlayerSpawnResponse *pPVar17;
  byte *unaff_r8;
  PlayerSpawnResponse *unaff_r10;
  undefined *unaff_r11;
  undefined8 uVar18;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  byte *pbStack_44;
  PlayerSpawnResponse *pPStack_40;
  undefined *puStack_3c;
  BytesBuffer *pBStack_38;
  PlayerSpawnResponse *pPStack_34;
  PlayerInfo *pPStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e168 == '\0') {
    uVar6 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar6;
    uVar6 = func_0x00e8e7f8(0x31e);
    *(undefined4 *)PTR_DAT_0127eba0 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    cRam0141e168 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  pPVar17 = __this;
  if (__this_00 != (BytesBuffer *)0x0) {
    iVar7 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->channelID = iVar7;
    uStack_24 = __this_00;
    bVar4 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->seatID = bVar4;
    uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eba0);
    data = (void *)uVar18;
    PlayerInfo::_ctor(data,(void *)((ulonglong)uVar18 >> 0x20));
    __this->playerInfo = data;
    unaff_r11 = PTR_DAT_0127cb44;
    unaff_r8 = (byte *)0x10;
    while( true ) {
      iVar7 = *(int *)unaff_r11;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)unaff_r11;
      }
      pPVar17 = (PlayerSpawnResponse *)(unaff_r8 + -0x10);
      unaff_r10 = __this;
      if (*(int *)(*(int *)(iVar7 + 0x50) + 4) <= (int)pPVar17) {
        pPVar17 = (PlayerSpawnResponse *)0x10;
        goto LAB_001bca32;
      }
      if (__this->playerInfo == (PlayerInfo *)0x0) break;
      __this_00 = __this->playerInfo->bags;
      bVar4 = BytesBuffer::ReadByte(uStack_24,(void *)0x0);
      data = (void *)(uint)bVar4;
      if (__this_00 == (BytesBuffer *)0x0) break;
      if ((PlayerSpawnResponse *)__this_00->offset <= pPVar17) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8[(int)&__this_00->klass] = bVar4;
      unaff_r8 = unaff_r8 + 1;
    }
  }
LAB_001bca80:
  iVar7 = func_0x00e899f0();
  uStack_28 = 0x1bca85;
  pbStack_44 = unaff_r8;
  pPStack_40 = unaff_r10;
  puStack_3c = unaff_r11;
  pBStack_38 = __this_00;
  pPStack_34 = pPVar17;
  pPStack_30 = data;
  iStack_2c = (int)register0x00000054 + -8;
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
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 != (GameApp *)0x0) {
    __this_01 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      return;
    }
    pLVar9 = GameWorld::GetPlayer(__this_01,(void *)0x0);
    if (pLVar9 == (LocalPlayer *)0x0) {
      return;
    }
    bVar5 = GameWorld::RemotePlayerExists(__this_01,*(int *)(iVar7 + 0xc),(void *)0x0);
    if (bVar5) {
LAB_001bcea6:
      puVar1 = PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar13 != (Lobby *)0x0) {
        bVar5 = Lobby::get_IsMasterPlayer(pLVar13,(void *)0x0);
        if (!bVar5) {
          return;
        }
        iVar10 = *(int *)puVar1;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar13 != (Lobby *)0x0) {
          bVar4 = Lobby::get_WinCondition(pLVar13,(void *)0x0);
          if (bVar4 == 0) {
            iVar10 = *(int *)puVar1;
            uVar6 = *(undefined4 *)(iVar7 + 0xc);
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if ((pLVar13 != (Lobby *)0x0) &&
               (pVVar14 = Lobby::GetVSClock(pLVar13,(void *)0x0), pVVar14 != (VSClock *)0x0)) {
              VSClock::GetCurrentTime(pVVar14,(void *)0x0);
              pvVar15 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ec14);
              System.Object::_ctor(pvVar15,(void *)0x0);
              *(undefined4 *)((int)pvVar15 + 8) = uVar6;
              *(undefined4 *)((int)pvVar15 + 0xc) = extraout_r0;
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar8 != (GameApp *)0x0) &&
                 (pNVar16 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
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
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 != (GameApp *)0x0) &&
               (pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
              bVar5 = GameMode::IsCatchTheFlagMode(pGVar12,(void *)0x0);
              if (!bVar5) {
                return;
              }
              uVar6 = *(undefined4 *)(iVar7 + 0xc);
              pVVar14 = GameWorld::get_FlagClock(__this_01,(void *)0x0);
              if (pVVar14 != (VSClock *)0x0) {
                VSClock::GetCurrentTime(pVVar14,(void *)0x0);
                pvVar15 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebf8);
                System.Object::_ctor(pvVar15,(void *)0x0);
                *(undefined4 *)((int)pvVar15 + 8) = uVar6;
                *(undefined4 *)((int)pvVar15 + 0xc) = extraout_r0_00;
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar8 != (GameApp *)0x0) &&
                   (pNVar16 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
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
      __this_02 = (RemotePlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc78);
      RemotePlayer::_ctor(__this_02,(void *)0x0);
      if (__this_02 != (RemotePlayer *)0x0) {
        Player::SetUserID((Player *)__this_02,*(int *)(iVar7 + 0xc),(void *)0x0);
        Player::SetSeatID((Player *)__this_02,*(byte *)(iVar7 + 0x10),(void *)0x0);
        bVar4 = Player::GetSeatID((Player *)__this_02,(void *)0x0);
        Player::set_Team((Player *)__this_02,(uint)(bVar4 >> 2),(void *)0x0);
        iVar10 = *(int *)(iVar7 + 0x14);
        if (iVar10 != 0) {
          RemotePlayer::CreateUserState
                    (__this_02,*(void **)(iVar10 + 0x10),*(void **)(iVar10 + 0x14),(void *)0x0);
          func_0x00e97d5c(&uStack_4c,6,__this_02);
          (*(code *)*puStack_48)(uStack_4c);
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
            iStack_50 = Player::get_Hp((Player *)__this_02,(void *)0x0);
            puVar1 = PTR_DAT_0127c318;
            puVar11 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_50);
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
            iStack_54 = Player::get_MaxHp((Player *)__this_02,(void *)0x0);
            puVar11 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_54);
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
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 != (GameApp *)0x0) &&
               (pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
              bVar5 = GameMode::IsVSMode(pGVar12,(void *)0x0);
              if (bVar5) {
                Player::DropAtSpawnPositionVS((Player *)__this_02,(void *)0x0);
              }
              else {
                Player::DropAtSpawnPosition((Player *)__this_02,(void *)0x0);
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar8 != (GameApp *)0x0) &&
                 (pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
                bVar5 = GameMode::IsVSMode(pGVar12,(void *)0x0);
                if (bVar5) {
                  Player::CreatePlayerSign((Player *)__this_02,(void *)0x0);
                }
                GameWorld::AddRemotePlayer(__this_01,__this_02,(void *)0x0);
                GameWorld::CreateTeamSkills(__this_01,(void *)0x0);
                GameWorld::VSTimeStopResume(__this_01,(void *)0x0);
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
LAB_001bca32:
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)unaff_r11;
  }
  unaff_r8 = &pPVar17[-1].responseID;
  if (*(int *)(*(int *)(iVar7 + 0x50) + 8) <= (int)unaff_r8) {
    return;
  }
  if (__this->playerInfo == (PlayerInfo *)0x0) goto LAB_001bca80;
  __this_00 = __this->playerInfo->armors;
  bVar4 = BytesBuffer::ReadByte(uStack_24,(void *)0x0);
  data = (void *)(uint)bVar4;
  if (__this_00 == (BytesBuffer *)0x0) goto LAB_001bca80;
  if ((undefined1 *)__this_00->offset <= unaff_r8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(byte *)((int)&pPVar17->klass + (int)&__this_00->klass) = bVar4;
  pPVar17 = (PlayerSpawnResponse *)((int)&pPVar17->klass + 1);
  iVar7 = *(int *)unaff_r11;
  goto LAB_001bca32;
}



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



