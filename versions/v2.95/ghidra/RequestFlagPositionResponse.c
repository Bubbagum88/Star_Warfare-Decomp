// RequestFlagPositionResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RequestFlagPositionResponse___ctor (RequestFlagPositionResponse_o* __this, const MethodInfo* method);
// RVA 0x1ba830

void RequestFlagPositionResponse::_ctor(void)

{
  return;
}



// void RequestFlagPositionResponse__ReadData (RequestFlagPositionResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1ba838

void RequestFlagPositionResponse::ReadData(void)

{
  return;
}



// void RequestFlagPositionResponse__ProcessLogic (RequestFlagPositionResponse_o* __this, const MethodInfo* method);
// RVA 0x1ba83c

undefined4 RequestFlagPositionResponse::ProcessLogic(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined **ppuVar6;
  int extraout_r1;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141e19c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar3;
    uVar3 = func_0x00e8e7f8(0x12a);
    *(undefined4 *)PTR_DAT_0127cabc = uVar3;
    cRam0141e19c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar4 = GameApp::GetGameWorld(iVar4,0);
    puVar2 = PTR_DAT_0127ccac;
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = *(int *)PTR_DAT_0127ccac;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    iVar4 = UnityEngine.GameObject::FindGameObjectsWithTag
                      (0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x18),0);
    if (iVar4 != 0) {
      uVar5 = UnityEngine.Random::Range(0,0,*(undefined4 *)(iVar4 + 0xc),0);
      if (*(uint *)(iVar4 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar4 + uVar5 * 4 + 0x10);
      if ((iVar4 != 0) && (iVar4 = UnityEngine.GameObject::get_transform(iVar4,0), iVar4 != 0)) {
        UnityEngine.Transform::get_position(&uStack_24,iVar4,0);
        UnityEngine.Vector3::get_up(&uStack_30,0,0);
        UnityEngine.Vector3::op_Multiply(&uStack_3c,0,uStack_30,uStack_2c,uStack_28,0,0);
        UnityEngine.Vector3::op_Addition
                  (&uStack_48,0,uStack_24,uStack_20,uStack_1c,uStack_3c,uStack_38,uStack_34,0);
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cabc);
        DropTheFlagRequest::_ctor(uVar3,0xffffffff,uStack_48,uStack_44,uStack_40,1,0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
          uVar3 = NetworkManager::SendRequest(iVar4,uVar3,0);
          return uVar3;
        }
      }
    }
  }
  func_0x00e899f0();
  if (cRam0141e1a0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x329);
    *(undefined4 *)PTR_DAT_0127ebb0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x32a);
    *(undefined4 *)PTR_DAT_0127eb50 = uVar3;
    uVar3 = func_0x00e8e7f8(0x32b);
    *(undefined4 *)PTR_DAT_0127eaf4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x32c);
    *(undefined4 *)PTR_DAT_0127eb4c = uVar3;
    uVar3 = func_0x00e8e7f8(0x32d);
    *(undefined4 *)PTR_DAT_0127eb68 = uVar3;
    uVar3 = func_0x00e8e7f8(0x32e);
    *(undefined4 *)PTR_DAT_0127ec24 = uVar3;
    uVar3 = func_0x00e8e7f8(0x32f);
    *(undefined4 *)PTR_DAT_0127ec1c = uVar3;
    uVar3 = func_0x00e8e7f8(0x330);
    *(undefined4 *)PTR_DAT_0127ebc0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x331);
    *(undefined4 *)PTR_DAT_0127ebac = uVar3;
    uVar3 = func_0x00e8e7f8(0x332);
    *(undefined4 *)PTR_DAT_0127ebe8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x333);
    *(undefined4 *)PTR_DAT_0127ec30 = uVar3;
    uVar3 = func_0x00e8e7f8(0x334);
    *(undefined4 *)PTR_DAT_0127eb60 = uVar3;
    uVar3 = func_0x00e8e7f8(0x335);
    *(undefined4 *)PTR_DAT_0127eaec = uVar3;
    uVar3 = func_0x00e8e7f8(0x336);
    *(undefined4 *)PTR_DAT_0127eb40 = uVar3;
    uVar3 = func_0x00e8e7f8(0x337);
    *(undefined4 *)PTR_DAT_0127ec2c = uVar3;
    uVar3 = func_0x00e8e7f8(0x338);
    *(undefined4 *)PTR_DAT_0127eb54 = uVar3;
    uVar3 = func_0x00e8e7f8(0x339);
    *(undefined4 *)PTR_DAT_0127ec0c = uVar3;
    uVar3 = func_0x00e8e7f8(0x33a);
    *(undefined4 *)PTR_DAT_0127ec00 = uVar3;
    uVar3 = func_0x00e8e7f8(0x33b);
    *(undefined4 *)PTR_DAT_0127eb08 = uVar3;
    uVar3 = func_0x00e8e7f8(0x33c);
    *(undefined4 *)PTR_DAT_0127eafc = uVar3;
    uVar3 = func_0x00e8e7f8(0x33d);
    *(undefined4 *)PTR_DAT_0127eb0c = uVar3;
    uVar3 = func_0x00e8e7f8(0x33e);
    *(undefined4 *)PTR_DAT_0127eb00 = uVar3;
    uVar3 = func_0x00e8e7f8(0x33f);
    *(undefined4 *)PTR_DAT_0127ebb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x340);
    *(undefined4 *)PTR_DAT_0127eb80 = uVar3;
    uVar3 = func_0x00e8e7f8(0x341);
    *(undefined4 *)PTR_DAT_0127eba8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x342);
    *(undefined4 *)PTR_DAT_0127eb84 = uVar3;
    uVar3 = func_0x00e8e7f8(0x343);
    *(undefined4 *)PTR_DAT_0127eb90 = uVar3;
    uVar3 = func_0x00e8e7f8(0x344);
    *(undefined4 *)PTR_DAT_0127eb04 = uVar3;
    uVar3 = func_0x00e8e7f8(0x345);
    *(undefined4 *)PTR_DAT_0127ebd0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x346);
    *(undefined4 *)PTR_DAT_0127eb64 = uVar3;
    uVar3 = func_0x00e8e7f8(0x347);
    *(undefined4 *)PTR_DAT_0127eb78 = uVar3;
    uVar3 = func_0x00e8e7f8(0x348);
    *(undefined4 *)PTR_DAT_0127ebb8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x349);
    *(undefined4 *)PTR_DAT_0127ebcc = uVar3;
    uVar3 = func_0x00e8e7f8(0x34a);
    *(undefined4 *)PTR_DAT_0127eb7c = uVar3;
    uVar3 = func_0x00e8e7f8(0x34b);
    *(undefined4 *)PTR_DAT_0127ec04 = uVar3;
    uVar3 = func_0x00e8e7f8(0x34c);
    *(undefined4 *)PTR_DAT_0127ebbc = uVar3;
    uVar3 = func_0x00e8e7f8(0x34d);
    *(undefined4 *)PTR_DAT_0127eba4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x34e);
    *(undefined4 *)PTR_DAT_0127ec3c = uVar3;
    uVar3 = func_0x00e8e7f8(0x34f);
    *(undefined4 *)PTR_DAT_0127ec38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x350);
    *(undefined4 *)PTR_DAT_0127ec34 = uVar3;
    uVar3 = func_0x00e8e7f8(0x351);
    *(undefined4 *)PTR_DAT_0127ec40 = uVar3;
    uVar3 = func_0x00e8e7f8(0x352);
    *(undefined4 *)PTR_DAT_0127ebd4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x353);
    *(undefined4 *)PTR_DAT_0127ec18 = uVar3;
    uVar3 = func_0x00e8e7f8(0x354);
    *(undefined4 *)PTR_DAT_0127eb48 = uVar3;
    uVar3 = func_0x00e8e7f8(0x355);
    *(undefined4 *)PTR_DAT_0127eaf8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x356);
    *(undefined4 *)PTR_DAT_0127eae8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x357);
    *(undefined4 *)PTR_DAT_0127eb58 = uVar3;
    uVar3 = func_0x00e8e7f8(0x358);
    *(undefined4 *)PTR_DAT_0127ebfc = uVar3;
    uVar3 = func_0x00e8e7f8(0x359);
    *(undefined4 *)PTR_DAT_0127ebdc = uVar3;
    uVar3 = func_0x00e8e7f8(0x35a);
    *(undefined4 *)PTR_DAT_0127ec20 = uVar3;
    uVar3 = func_0x00e8e7f8(0x35b);
    *(undefined4 *)PTR_DAT_0127ec08 = uVar3;
    uVar3 = func_0x00e8e7f8(0x35c);
    *(undefined4 *)PTR_DAT_0127eb5c = uVar3;
    uVar3 = func_0x00e8e7f8(0x35d);
    *(undefined4 *)PTR_DAT_0127ec10 = uVar3;
    uVar3 = func_0x00e8e7f8(0x35e);
    *(undefined4 *)PTR_DAT_0127ec44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x35f);
    *(undefined4 *)PTR_DAT_0127eb94 = uVar3;
    uVar3 = func_0x00e8e7f8(0x360);
    *(undefined4 *)PTR_DAT_0127ebf0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x361);
    *(undefined4 *)PTR_DAT_0127eb98 = uVar3;
    uVar3 = func_0x00e8e7f8(0x362);
    *(undefined4 *)PTR_DAT_0127ebc8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x363);
    *(undefined4 *)PTR_DAT_0127ebec = uVar3;
    uVar3 = func_0x00e8e7f8(0x364);
    *(undefined4 *)PTR_DAT_0127eb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x365);
    *(undefined4 *)PTR_DAT_0127eaf0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x366);
    *(undefined4 *)PTR_DAT_0127ebf4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x367);
    *(undefined4 *)PTR_DAT_0127eb8c = uVar3;
    uVar3 = func_0x00e8e7f8(0x368);
    *(undefined4 *)PTR_DAT_0127ebc4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x369);
    *(undefined4 *)PTR_DAT_0127ebd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x36a);
    *(undefined4 *)PTR_DAT_0127eb28 = uVar3;
    uVar3 = func_0x00e8e7f8(0x36b);
    *(undefined4 *)PTR_DAT_0127eb30 = uVar3;
    uVar3 = func_0x00e8e7f8(0x36c);
    *(undefined4 *)PTR_DAT_0127eb2c = uVar3;
    uVar3 = func_0x00e8e7f8(0x36d);
    *(undefined4 *)PTR_DAT_0127eb88 = uVar3;
    cRam0141e1a0 = '\x01';
  }
  switch(extraout_r1) {
  case 0x32:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ec2c);
    TestRespones::_ctor(uVar3,0);
    return uVar3;
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 0x6b:
  case 0x6d:
  case 0x70:
LAB_001bf0f2:
    if (extraout_r1 == 1) {
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebb0);
      PlayerLoginResponse::_ctor(uVar3,0);
      return uVar3;
    }
    if (extraout_r1 != 2) {
      switch(extraout_r1) {
      case 4:
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eaf4);
        CreateRoomResponse::_ctor(uVar3,0);
        return uVar3;
      case 5:
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb68);
        JoinRoomResponse::_ctor(uVar3,0);
        return uVar3;
      case 7:
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb50);
        GetRoomListResponse::_ctor(uVar3,0);
        return uVar3;
      case 8:
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb4c);
        GetRoomDataResponse::_ctor(uVar3,0);
        return uVar3;
      case 9:
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ec24);
        StartGameResponse::_ctor(uVar3,0);
        return uVar3;
      case 10:
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ec1c);
        SetMasterPlayerResponse::_ctor(uVar3,0);
        return uVar3;
      case 0xc:
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebac);
        PlayerLoginGameServerResponse::_ctor(uVar3,0);
        return uVar3;
      case 0xd:
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebe8);
        RoomTimeSynchronizeResponse::_ctor(uVar3,0);
        return uVar3;
      case 0xe:
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb60);
        GuestLoginResponse::_ctor(uVar3,0);
        return uVar3;
      case 0x14:
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eaec);
        ChangeSeatResponse::_ctor(uVar3,0);
        return uVar3;
      case 0x16:
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb40);
        GetBattleStateResponse::_ctor(uVar3,0);
        return uVar3;
      }
    }
    if (extraout_r1 == 0x1b) {
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb48);
      GetMithrilPriceResponse::_ctor(uVar3,0);
      return uVar3;
    }
    return 0;
  case 100:
    ppuVar6 = &PTR_DAT_0127ec30;
    break;
  case 0x65:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb54);
    GetSceneStateResponse::_ctor();
    return uVar3;
  case 0x66:
    ppuVar6 = &PTR_DAT_0127ec0c;
    break;
  case 0x67:
    ppuVar6 = &PTR_DAT_0127ec00;
    break;
  case 0x68:
    ppuVar6 = &PTR_DAT_0127eb08;
    break;
  case 0x69:
    ppuVar6 = &PTR_DAT_0127eafc;
    break;
  case 0x6a:
    ppuVar6 = &PTR_DAT_0127eb0c;
    break;
  case 0x6c:
    ppuVar6 = &PTR_DAT_0127eb00;
    break;
  case 0x6e:
    ppuVar6 = &PTR_DAT_0127ebb4;
    break;
  case 0x6f:
    ppuVar6 = &PTR_DAT_0127eb80;
    break;
  case 0x71:
    ppuVar6 = &PTR_DAT_0127eba8;
    break;
  default:
    switch(extraout_r1) {
    case 0x72:
      ppuVar6 = &PTR_DAT_0127eb84;
      break;
    case 0x73:
      ppuVar6 = &PTR_DAT_0127eb90;
      break;
    case 0x74:
      ppuVar6 = &PTR_DAT_0127eb04;
      break;
    case 0x75:
      ppuVar6 = &PTR_DAT_0127ebd0;
      break;
    case 0x76:
      ppuVar6 = &PTR_DAT_0127eb94;
      break;
    case 0x77:
      ppuVar6 = &PTR_DAT_0127eb64;
      break;
    case 0x78:
      ppuVar6 = &PTR_DAT_0127eb78;
      break;
    case 0x79:
      ppuVar6 = &PTR_DAT_0127ebb8;
      break;
    case 0x7a:
      ppuVar6 = &PTR_DAT_0127ebcc;
      break;
    case 0x7b:
      ppuVar6 = &PTR_DAT_0127eb7c;
      break;
    case 0x7c:
      ppuVar6 = &PTR_DAT_0127ec04;
      break;
    case 0x7d:
      ppuVar6 = &PTR_DAT_0127ebbc;
      break;
    case 0x7e:
      ppuVar6 = &PTR_DAT_0127eba4;
      break;
    case 0x7f:
      ppuVar6 = &PTR_DAT_0127ec3c;
      break;
    case 0x80:
      ppuVar6 = &PTR_DAT_0127ec38;
      break;
    case 0x81:
      ppuVar6 = &PTR_DAT_0127ec34;
      break;
    case 0x82:
      ppuVar6 = &PTR_DAT_0127ec40;
      break;
    case 0x83:
      ppuVar6 = &PTR_DAT_0127ebd4;
      break;
    case 0x84:
      ppuVar6 = &PTR_DAT_0127ebc0;
      break;
    case 0x85:
      ppuVar6 = &PTR_DAT_0127ec18;
      break;
    case 0x86:
      ppuVar6 = &PTR_DAT_0127eaf8;
      break;
    case 0x87:
      ppuVar6 = &PTR_DAT_0127eae8;
      break;
    case 0x88:
      ppuVar6 = &PTR_DAT_0127eb58;
      break;
    case 0x89:
      ppuVar6 = &PTR_DAT_0127ebfc;
      break;
    case 0x8a:
      ppuVar6 = &PTR_DAT_0127ebdc;
      break;
    case 0x8b:
      ppuVar6 = &PTR_DAT_0127ec20;
      break;
    case 0x8c:
      ppuVar6 = &PTR_DAT_0127ec08;
      break;
    case 0x8d:
      ppuVar6 = &PTR_DAT_0127ec10;
      break;
    case 0x8e:
      ppuVar6 = &PTR_DAT_0127eb5c;
      break;
    case 0x8f:
      ppuVar6 = &PTR_DAT_0127ec44;
      break;
    case 0x90:
      ppuVar6 = &PTR_DAT_0127ebf0;
      break;
    case 0x91:
      ppuVar6 = &PTR_DAT_0127eb98;
      break;
    case 0x92:
      ppuVar6 = &PTR_DAT_0127ebc8;
      break;
    case 0x93:
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebec);
      SatanMachineGiftBombResponse::_ctor();
      return uVar3;
    default:
      goto LAB_001bf0f2;
    case 0x96:
      ppuVar6 = &PTR_DAT_0127ebf4;
      break;
    case 0x97:
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eaf0);
      CreateGiftCMIResponse::_ctor();
      return uVar3;
    case 0x98:
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb44);
      GetCMISceneStateResponse::_ctor();
      return uVar3;
    case 0x99:
      ppuVar6 = &PTR_DAT_0127eb8c;
      break;
    case 0x9a:
      ppuVar6 = &PTR_DAT_0127ebc4;
      break;
    case 0x9b:
      ppuVar6 = &PTR_DAT_0127ebd8;
      break;
    case 0x9d:
      ppuVar6 = &PTR_DAT_0127eb28;
      break;
    case 0x9e:
      ppuVar6 = &PTR_DAT_0127eb30;
      break;
    case 0x9f:
      ppuVar6 = &PTR_DAT_0127eb2c;
      break;
    case 0xa0:
      ppuVar6 = &PTR_DAT_0127eb88;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)*ppuVar6);
  System.Object::_ctor(uVar3,0);
  return uVar3;
}



