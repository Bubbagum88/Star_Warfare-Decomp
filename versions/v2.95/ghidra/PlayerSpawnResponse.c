// PlayerSpawnResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerSpawnResponse___ctor (PlayerSpawnResponse_o* __this, const MethodInfo* method);
// RVA 0x1b8900

void PlayerSpawnResponse::_ctor(void)

{
  return;
}



// void PlayerSpawnResponse__ReadData (PlayerSpawnResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b8908

void PlayerSpawnResponse::ReadData(uint param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  uint unaff_r8;
  uint unaff_r10;
  undefined *unaff_r11;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined *puStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e168 == '\0') {
    uVar5 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar5;
    uVar5 = func_0x00e8e7f8(0x31e);
    *(undefined4 *)PTR_DAT_0127eba0 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    cRam0141e168 = '\x01';
  }
  iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(iVar6,param_2,0);
  uVar13 = param_1;
  if (iVar6 != 0) {
    uVar5 = BytesBuffer::ReadInt(iVar6,0);
    *(undefined4 *)(param_1 + 0xc) = uVar5;
    uStack_24 = iVar6;
    uVar4 = BytesBuffer::ReadByte(iVar6,0);
    *(undefined1 *)(param_1 + 0x10) = uVar4;
    param_2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eba0);
    PlayerInfo::_ctor();
    *(undefined4 *)(param_1 + 0x14) = param_2;
    unaff_r11 = PTR_DAT_0127cb44;
    unaff_r8 = 0x10;
    while( true ) {
      iVar7 = *(int *)unaff_r11;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)unaff_r11;
      }
      uVar13 = unaff_r8 - 0x10;
      unaff_r10 = param_1;
      if (*(int *)(*(int *)(iVar7 + 0x50) + 4) <= (int)uVar13) {
        uVar13 = 0x10;
        goto LAB_001bca32;
      }
      if (*(int *)(param_1 + 0x14) == 0) break;
      iVar6 = *(int *)(*(int *)(param_1 + 0x14) + 0x10);
      param_2 = BytesBuffer::ReadByte(uStack_24,0);
      if (iVar6 == 0) break;
      if (*(uint *)(iVar6 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)(iVar6 + unaff_r8) = (char)param_2;
      unaff_r8 = unaff_r8 + 1;
    }
  }
LAB_001bca80:
  iVar7 = func_0x00e899f0();
  uStack_28 = 0x1bca85;
  uStack_44 = unaff_r8;
  uStack_40 = unaff_r10;
  puStack_3c = unaff_r11;
  iStack_38 = iVar6;
  uStack_34 = uVar13;
  uStack_30 = param_2;
  iStack_2c = (int)register0x00000054 + -8;
  if (cRam0141e16c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe0);
    *(undefined4 *)PTR_DAT_0127cc78 = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x327);
    *(undefined4 *)PTR_DAT_0127ec14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x328);
    *(undefined4 *)PTR_DAT_0127ebf8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x476);
    *(undefined4 *)PTR_DAT_0127eca0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x32d);
    *(undefined4 *)PTR_DAT_0127e4c4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x459);
    *(undefined4 *)PTR_DAT_0127ec68 = uVar5;
    uVar5 = func_0x00e8f1d0(0x45a);
    cRam0141e16c = '\x01';
    *(undefined4 *)PTR_DAT_0127ec6c = uVar5;
  }
  UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127eca0,0);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 != 0) {
    iVar6 = GameApp::GetGameWorld(iVar6,0);
    if (iVar6 == 0) {
      return;
    }
    iVar8 = GameWorld::GetPlayer(iVar6,0);
    if (iVar8 == 0) {
      return;
    }
    iVar8 = GameWorld::RemotePlayerExists(iVar6,*(undefined4 *)(iVar7 + 0xc),0);
    if (iVar8 == 0) {
      UnityEngine.GameObject::FindGameObjectWithTag(0,*(undefined4 *)PTR_DAT_0127e4c4,0);
      iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc78);
      RemotePlayer::_ctor(iVar8,0);
      if (iVar8 != 0) {
        Player::SetUserID(iVar8,*(undefined4 *)(iVar7 + 0xc),0);
        Player::SetSeatID(iVar8,*(undefined1 *)(iVar7 + 0x10),0);
        uVar13 = Player::GetSeatID(iVar8,0);
        Player::set_Team(iVar8,uVar13 >> 2,0);
        iVar9 = *(int *)(iVar7 + 0x14);
        if (iVar9 != 0) {
          RemotePlayer::CreateUserState
                    (iVar8,*(undefined4 *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0x14),0);
          func_0x00e97d5c(&uStack_4c,6,iVar8);
          (*(code *)*puStack_48)(uStack_4c);
          uVar5 = *(undefined4 *)PTR_DAT_0127c370;
          func_0x00e87108(uVar5);
          piVar10 = (int *)func_0x00e860a0(uVar5,4);
          if (piVar10 != (int *)0x0) {
            if (piVar10[3] == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar1 = PTR_DAT_0127ec68;
            if (*(undefined4 **)PTR_DAT_0127ec68 == (undefined4 *)0x0) {
              iVar9 = 0;
            }
            else {
              iVar9 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),
                                      **(undefined4 **)PTR_DAT_0127ec68);
              if (iVar9 != 1) goto LAB_001bd058;
              iVar9 = *(int *)puVar1;
            }
            piVar10[4] = iVar9;
            uStack_50 = Player::get_Hp(iVar8,0);
            puVar1 = PTR_DAT_0127c318;
            puVar11 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_50);
            if ((uint)piVar10[3] < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar11 != (undefined4 *)0x0) &&
               (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*puVar11), iVar9 == 0))
            goto LAB_001bd058;
            piVar10[5] = (int)puVar11;
            if ((uint)piVar10[3] < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar3 = PTR_DAT_0127ec6c;
            if (*(undefined4 **)PTR_DAT_0127ec6c == (undefined4 *)0x0) {
              iVar9 = 0;
            }
            else {
              iVar9 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),
                                      **(undefined4 **)PTR_DAT_0127ec6c);
              if (iVar9 != 1) goto LAB_001bd058;
              iVar9 = *(int *)puVar3;
            }
            piVar10[6] = iVar9;
            uStack_54 = Player::get_MaxHp(iVar8,0);
            puVar11 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&uStack_54);
            if ((uint)piVar10[3] < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar11 != (undefined4 *)0x0) &&
               (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*puVar11), iVar9 == 0))
            goto LAB_001bd058;
            piVar10[7] = (int)puVar11;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.String::Concat(0,piVar10,0);
            UnityEngine.Debug::Log(0,uVar5,0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = GameApp::GetInstance(0,0);
            if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
              iVar9 = GameMode::IsVSMode(iVar9,0);
              if (iVar9 == 1) {
                Player::DropAtSpawnPositionVS(iVar8,0);
              }
              else {
                Player::DropAtSpawnPosition(iVar8,0);
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar9 = GameApp::GetInstance(0,0);
              if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
                iVar9 = GameMode::IsVSMode(iVar9,0);
                if (iVar9 == 1) {
                  Player::CreatePlayerSign(iVar8,0);
                }
                GameWorld::AddRemotePlayer(iVar6,iVar8,0);
                GameWorld::CreateTeamSkills(iVar6,0);
                GameWorld::VSTimeStopResume(iVar6,0);
                goto LAB_001bcea6;
              }
            }
            goto LAB_001bd050;
          }
        }
      }
    }
    else {
LAB_001bcea6:
      puVar1 = PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = Lobby::GetInstance(0,0);
      if (iVar8 != 0) {
        iVar8 = Lobby::get_IsMasterPlayer(iVar8,0);
        if (iVar8 != 1) {
          return;
        }
        iVar8 = *(int *)puVar1;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar8 = Lobby::GetInstance(0,0);
        if (iVar8 != 0) {
          iVar8 = Lobby::get_WinCondition(iVar8,0);
          if (iVar8 == 0) {
            iVar8 = *(int *)puVar1;
            uVar5 = *(undefined4 *)(iVar7 + 0xc);
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = Lobby::GetInstance(0,0);
            if ((iVar8 != 0) && (iVar8 = Lobby::GetVSClock(iVar8,0), iVar8 != 0)) {
              uVar12 = VSClock::GetCurrentTime(iVar8,0);
              iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ec14);
              System.Object::_ctor(iVar8,0);
              *(undefined4 *)(iVar8 + 8) = uVar5;
              *(undefined4 *)(iVar8 + 0xc) = uVar12;
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar9 = GameApp::GetInstance(0,0);
              if ((iVar9 != 0) && (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0)) {
                NetworkManager::SendRequest(iVar9,iVar8,0);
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
            iVar8 = GameApp::GetInstance(0,0);
            if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
              iVar8 = GameMode::IsCatchTheFlagMode(iVar8,0);
              if (iVar8 != 1) {
                return;
              }
              uVar5 = *(undefined4 *)(iVar7 + 0xc);
              iVar6 = GameWorld::get_FlagClock(iVar6,0);
              if (iVar6 != 0) {
                uVar12 = VSClock::GetCurrentTime(iVar6,0);
                iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebf8);
                System.Object::_ctor(iVar6,0);
                *(undefined4 *)(iVar6 + 8) = uVar5;
                *(undefined4 *)(iVar6 + 0xc) = uVar12;
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar7 = GameApp::GetInstance(0,0);
                if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
                  NetworkManager::SendRequest(iVar7,iVar6,0);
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
  unaff_r8 = uVar13 - 0x10;
  if (*(int *)(*(int *)(iVar7 + 0x50) + 8) <= (int)unaff_r8) {
    return;
  }
  if (*(int *)(param_1 + 0x14) == 0) goto LAB_001bca80;
  iVar6 = *(int *)(*(int *)(param_1 + 0x14) + 0x14);
  param_2 = BytesBuffer::ReadByte(uStack_24,0);
  if (iVar6 == 0) goto LAB_001bca80;
  if (*(uint *)(iVar6 + 0xc) <= unaff_r8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(char *)(iVar6 + uVar13) = (char)param_2;
  uVar13 = uVar13 + 1;
  iVar7 = *(int *)unaff_r11;
  goto LAB_001bca32;
}



// void PlayerSpawnResponse__ProcessLogic (PlayerSpawnResponse_o* __this, const MethodInfo* method);
// RVA 0x1b8a84

void PlayerSpawnResponse::ProcessLogic(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e16c == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe0);
    *(undefined4 *)PTR_DAT_0127cc78 = uVar4;
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x327);
    *(undefined4 *)PTR_DAT_0127ec14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x328);
    *(undefined4 *)PTR_DAT_0127ebf8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x476);
    *(undefined4 *)PTR_DAT_0127eca0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x32d);
    *(undefined4 *)PTR_DAT_0127e4c4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x459);
    *(undefined4 *)PTR_DAT_0127ec68 = uVar4;
    uVar4 = func_0x00e8f1d0(0x45a);
    cRam0141e16c = '\x01';
    *(undefined4 *)PTR_DAT_0127ec6c = uVar4;
  }
  UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127eca0,0);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar5 = GameApp::GetGameWorld(iVar5,0);
    if (iVar5 == 0) {
      return;
    }
    iVar6 = GameWorld::GetPlayer(iVar5,0);
    if (iVar6 == 0) {
      return;
    }
    iVar6 = GameWorld::RemotePlayerExists(iVar5,*(undefined4 *)(param_1 + 0xc),0);
    if (iVar6 == 0) {
      UnityEngine.GameObject::FindGameObjectWithTag(0,*(undefined4 *)PTR_DAT_0127e4c4,0);
      iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc78);
      RemotePlayer::_ctor(iVar6,0);
      if (iVar6 != 0) {
        Player::SetUserID(iVar6,*(undefined4 *)(param_1 + 0xc),0);
        Player::SetSeatID(iVar6,*(undefined1 *)(param_1 + 0x10),0);
        uVar7 = Player::GetSeatID(iVar6,0);
        Player::set_Team(iVar6,uVar7 >> 2,0);
        iVar8 = *(int *)(param_1 + 0x14);
        if (iVar8 != 0) {
          RemotePlayer::CreateUserState
                    (iVar6,*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14),0);
          func_0x00e97d5c(&uStack_28,6,iVar6);
          (*(code *)*puStack_24)(uStack_28);
          uVar4 = *(undefined4 *)PTR_DAT_0127c370;
          func_0x00e87108(uVar4);
          piVar9 = (int *)func_0x00e860a0(uVar4,4);
          if (piVar9 != (int *)0x0) {
            if (piVar9[3] == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar1 = PTR_DAT_0127ec68;
            if (*(undefined4 **)PTR_DAT_0127ec68 == (undefined4 *)0x0) {
              iVar8 = 0;
            }
            else {
              iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                      **(undefined4 **)PTR_DAT_0127ec68);
              if (iVar8 != 1) goto LAB_001bd058;
              iVar8 = *(int *)puVar1;
            }
            piVar9[4] = iVar8;
            uStack_2c = Player::get_Hp(iVar6,0);
            puVar1 = PTR_DAT_0127c318;
            puVar10 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_2c);
            if ((uint)piVar9[3] < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar10 != (undefined4 *)0x0) &&
               (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10), iVar8 == 0))
            goto LAB_001bd058;
            piVar9[5] = (int)puVar10;
            if ((uint)piVar9[3] < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar3 = PTR_DAT_0127ec6c;
            if (*(undefined4 **)PTR_DAT_0127ec6c == (undefined4 *)0x0) {
              iVar8 = 0;
            }
            else {
              iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                      **(undefined4 **)PTR_DAT_0127ec6c);
              if (iVar8 != 1) goto LAB_001bd058;
              iVar8 = *(int *)puVar3;
            }
            piVar9[6] = iVar8;
            uStack_30 = Player::get_MaxHp(iVar6,0);
            puVar10 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&uStack_30);
            if ((uint)piVar9[3] < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar10 != (undefined4 *)0x0) &&
               (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10), iVar8 == 0))
            goto LAB_001bd058;
            piVar9[7] = (int)puVar10;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar4 = System.String::Concat(0,piVar9,0);
            UnityEngine.Debug::Log(0,uVar4,0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = GameApp::GetInstance(0,0);
            if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
              iVar8 = GameMode::IsVSMode(iVar8,0);
              if (iVar8 == 1) {
                Player::DropAtSpawnPositionVS(iVar6,0);
              }
              else {
                Player::DropAtSpawnPosition(iVar6,0);
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = GameApp::GetInstance(0,0);
              if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
                iVar8 = GameMode::IsVSMode(iVar8,0);
                if (iVar8 == 1) {
                  Player::CreatePlayerSign(iVar6,0);
                }
                GameWorld::AddRemotePlayer(iVar5,iVar6,0);
                GameWorld::CreateTeamSkills(iVar5,0);
                GameWorld::VSTimeStopResume(iVar5,0);
                goto LAB_001bcea6;
              }
            }
            goto LAB_001bd050;
          }
        }
      }
    }
    else {
LAB_001bcea6:
      puVar1 = PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = Lobby::GetInstance(0,0);
      if (iVar6 != 0) {
        iVar6 = Lobby::get_IsMasterPlayer(iVar6,0);
        if (iVar6 != 1) {
          return;
        }
        iVar6 = *(int *)puVar1;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar6 = Lobby::GetInstance(0,0);
        if (iVar6 != 0) {
          iVar6 = Lobby::get_WinCondition(iVar6,0);
          if (iVar6 == 0) {
            iVar6 = *(int *)puVar1;
            uVar4 = *(undefined4 *)(param_1 + 0xc);
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = Lobby::GetInstance(0,0);
            if ((iVar6 != 0) && (iVar6 = Lobby::GetVSClock(iVar6,0), iVar6 != 0)) {
              uVar11 = VSClock::GetCurrentTime(iVar6,0);
              iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ec14);
              System.Object::_ctor(iVar6,0);
              *(undefined4 *)(iVar6 + 8) = uVar4;
              *(undefined4 *)(iVar6 + 0xc) = uVar11;
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = GameApp::GetInstance(0,0);
              if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                NetworkManager::SendRequest(iVar8,iVar6,0);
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
            iVar6 = GameApp::GetInstance(0,0);
            if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
              iVar6 = GameMode::IsCatchTheFlagMode(iVar6,0);
              if (iVar6 != 1) {
                return;
              }
              uVar4 = *(undefined4 *)(param_1 + 0xc);
              iVar5 = GameWorld::get_FlagClock(iVar5,0);
              if (iVar5 != 0) {
                uVar11 = VSClock::GetCurrentTime(iVar5,0);
                iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebf8);
                System.Object::_ctor(iVar5,0);
                *(undefined4 *)(iVar5 + 8) = uVar4;
                *(undefined4 *)(iVar5 + 0xc) = uVar11;
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar6 = GameApp::GetInstance(0,0);
                if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
                  NetworkManager::SendRequest(iVar6,iVar5,0);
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
  }
  func_0x00e899f0();
LAB_001bd058:
  func_0x00e89c8c();
  func_0x001b2208();
  return;
}



