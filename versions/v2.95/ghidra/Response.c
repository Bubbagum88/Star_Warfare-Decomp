// Response - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Response___ctor (Response_o* __this, const MethodInfo* method);
// RVA 0x1af2f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Response::_ctor(Response *__this,void *method)

{
  return;
}



// Response_o* Response__CreateResponse (Il2CppObject* __this, uint8_t responseID, const MethodInfo* method);
// RVA 0x1ba9e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Response * Response::CreateResponse(void *__this,byte responseID,void *method)

{
  undefined4 uVar1;
  PlayerLoginResponse *__this_00;
  CreateRoomResponse *__this_01;
  GetMithrilPriceResponse *__this_02;
  TestRespones *__this_03;
  JoinRoomResponse *__this_04;
  GetRoomListResponse *__this_05;
  GetRoomDataResponse *__this_06;
  StartGameResponse *__this_07;
  SetMasterPlayerResponse *__this_08;
  PlayerLoginGameServerResponse *__this_09;
  RoomTimeSynchronizeResponse *__this_10;
  GuestLoginResponse *__this_11;
  ChangeSeatResponse *__this_12;
  GetBattleStateResponse *__this_13;
  undefined **ppuVar2;
  Response *__this_14;
  undefined8 uVar3;
  
  if (cRam0141e1a0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x329);
    *(undefined4 *)PTR_DAT_0127ebb0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x32a);
    *(undefined4 *)PTR_DAT_0127eb50 = uVar1;
    uVar1 = func_0x00e8e7f8(0x32b);
    *(undefined4 *)PTR_DAT_0127eaf4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x32c);
    *(undefined4 *)PTR_DAT_0127eb4c = uVar1;
    uVar1 = func_0x00e8e7f8(0x32d);
    *(undefined4 *)PTR_DAT_0127eb68 = uVar1;
    uVar1 = func_0x00e8e7f8(0x32e);
    *(undefined4 *)PTR_DAT_0127ec24 = uVar1;
    uVar1 = func_0x00e8e7f8(0x32f);
    *(undefined4 *)PTR_DAT_0127ec1c = uVar1;
    uVar1 = func_0x00e8e7f8(0x330);
    *(undefined4 *)PTR_DAT_0127ebc0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x331);
    *(undefined4 *)PTR_DAT_0127ebac = uVar1;
    uVar1 = func_0x00e8e7f8(0x332);
    *(undefined4 *)PTR_DAT_0127ebe8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x333);
    *(undefined4 *)PTR_DAT_0127ec30 = uVar1;
    uVar1 = func_0x00e8e7f8(0x334);
    *(undefined4 *)PTR_DAT_0127eb60 = uVar1;
    uVar1 = func_0x00e8e7f8(0x335);
    *(undefined4 *)PTR_DAT_0127eaec = uVar1;
    uVar1 = func_0x00e8e7f8(0x336);
    *(undefined4 *)PTR_DAT_0127eb40 = uVar1;
    uVar1 = func_0x00e8e7f8(0x337);
    *(undefined4 *)PTR_DAT_0127ec2c = uVar1;
    uVar1 = func_0x00e8e7f8(0x338);
    *(undefined4 *)PTR_DAT_0127eb54 = uVar1;
    uVar1 = func_0x00e8e7f8(0x339);
    *(undefined4 *)PTR_DAT_0127ec0c = uVar1;
    uVar1 = func_0x00e8e7f8(0x33a);
    *(undefined4 *)PTR_DAT_0127ec00 = uVar1;
    uVar1 = func_0x00e8e7f8(0x33b);
    *(undefined4 *)PTR_DAT_0127eb08 = uVar1;
    uVar1 = func_0x00e8e7f8(0x33c);
    *(undefined4 *)PTR_DAT_0127eafc = uVar1;
    uVar1 = func_0x00e8e7f8(0x33d);
    *(undefined4 *)PTR_DAT_0127eb0c = uVar1;
    uVar1 = func_0x00e8e7f8(0x33e);
    *(undefined4 *)PTR_DAT_0127eb00 = uVar1;
    uVar1 = func_0x00e8e7f8(0x33f);
    *(undefined4 *)PTR_DAT_0127ebb4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x340);
    *(undefined4 *)PTR_DAT_0127eb80 = uVar1;
    uVar1 = func_0x00e8e7f8(0x341);
    *(undefined4 *)PTR_DAT_0127eba8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x342);
    *(undefined4 *)PTR_DAT_0127eb84 = uVar1;
    uVar1 = func_0x00e8e7f8(0x343);
    *(undefined4 *)PTR_DAT_0127eb90 = uVar1;
    uVar1 = func_0x00e8e7f8(0x344);
    *(undefined4 *)PTR_DAT_0127eb04 = uVar1;
    uVar1 = func_0x00e8e7f8(0x345);
    *(undefined4 *)PTR_DAT_0127ebd0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x346);
    *(undefined4 *)PTR_DAT_0127eb64 = uVar1;
    uVar1 = func_0x00e8e7f8(0x347);
    *(undefined4 *)PTR_DAT_0127eb78 = uVar1;
    uVar1 = func_0x00e8e7f8(0x348);
    *(undefined4 *)PTR_DAT_0127ebb8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x349);
    *(undefined4 *)PTR_DAT_0127ebcc = uVar1;
    uVar1 = func_0x00e8e7f8(0x34a);
    *(undefined4 *)PTR_DAT_0127eb7c = uVar1;
    uVar1 = func_0x00e8e7f8(0x34b);
    *(undefined4 *)PTR_DAT_0127ec04 = uVar1;
    uVar1 = func_0x00e8e7f8(0x34c);
    *(undefined4 *)PTR_DAT_0127ebbc = uVar1;
    uVar1 = func_0x00e8e7f8(0x34d);
    *(undefined4 *)PTR_DAT_0127eba4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x34e);
    *(undefined4 *)PTR_DAT_0127ec3c = uVar1;
    uVar1 = func_0x00e8e7f8(0x34f);
    *(undefined4 *)PTR_DAT_0127ec38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x350);
    *(undefined4 *)PTR_DAT_0127ec34 = uVar1;
    uVar1 = func_0x00e8e7f8(0x351);
    *(undefined4 *)PTR_DAT_0127ec40 = uVar1;
    uVar1 = func_0x00e8e7f8(0x352);
    *(undefined4 *)PTR_DAT_0127ebd4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x353);
    *(undefined4 *)PTR_DAT_0127ec18 = uVar1;
    uVar1 = func_0x00e8e7f8(0x354);
    *(undefined4 *)PTR_DAT_0127eb48 = uVar1;
    uVar1 = func_0x00e8e7f8(0x355);
    *(undefined4 *)PTR_DAT_0127eaf8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x356);
    *(undefined4 *)PTR_DAT_0127eae8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x357);
    *(undefined4 *)PTR_DAT_0127eb58 = uVar1;
    uVar1 = func_0x00e8e7f8(0x358);
    *(undefined4 *)PTR_DAT_0127ebfc = uVar1;
    uVar1 = func_0x00e8e7f8(0x359);
    *(undefined4 *)PTR_DAT_0127ebdc = uVar1;
    uVar1 = func_0x00e8e7f8(0x35a);
    *(undefined4 *)PTR_DAT_0127ec20 = uVar1;
    uVar1 = func_0x00e8e7f8(0x35b);
    *(undefined4 *)PTR_DAT_0127ec08 = uVar1;
    uVar1 = func_0x00e8e7f8(0x35c);
    *(undefined4 *)PTR_DAT_0127eb5c = uVar1;
    uVar1 = func_0x00e8e7f8(0x35d);
    *(undefined4 *)PTR_DAT_0127ec10 = uVar1;
    uVar1 = func_0x00e8e7f8(0x35e);
    *(undefined4 *)PTR_DAT_0127ec44 = uVar1;
    uVar1 = func_0x00e8e7f8(0x35f);
    *(undefined4 *)PTR_DAT_0127eb94 = uVar1;
    uVar1 = func_0x00e8e7f8(0x360);
    *(undefined4 *)PTR_DAT_0127ebf0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x361);
    *(undefined4 *)PTR_DAT_0127eb98 = uVar1;
    uVar1 = func_0x00e8e7f8(0x362);
    *(undefined4 *)PTR_DAT_0127ebc8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x363);
    *(undefined4 *)PTR_DAT_0127ebec = uVar1;
    uVar1 = func_0x00e8e7f8(0x364);
    *(undefined4 *)PTR_DAT_0127eb44 = uVar1;
    uVar1 = func_0x00e8e7f8(0x365);
    *(undefined4 *)PTR_DAT_0127eaf0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x366);
    *(undefined4 *)PTR_DAT_0127ebf4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x367);
    *(undefined4 *)PTR_DAT_0127eb8c = uVar1;
    uVar1 = func_0x00e8e7f8(0x368);
    *(undefined4 *)PTR_DAT_0127ebc4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x369);
    *(undefined4 *)PTR_DAT_0127ebd8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x36a);
    *(undefined4 *)PTR_DAT_0127eb28 = uVar1;
    uVar1 = func_0x00e8e7f8(0x36b);
    *(undefined4 *)PTR_DAT_0127eb30 = uVar1;
    uVar1 = func_0x00e8e7f8(0x36c);
    *(undefined4 *)PTR_DAT_0127eb2c = uVar1;
    uVar1 = func_0x00e8e7f8(0x36d);
    *(undefined4 *)PTR_DAT_0127eb88 = uVar1;
    cRam0141e1a0 = '\x01';
  }
  switch(responseID) {
  case 0x32:
    __this_03 = (TestRespones *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ec2c);
    TestRespones::_ctor(__this_03,(void *)0x0);
    return (Response *)__this_03;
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
    if (responseID == 1) {
      __this_00 = (PlayerLoginResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebb0);
      PlayerLoginResponse::_ctor(__this_00,(void *)0x0);
      return (Response *)__this_00;
    }
    if (responseID != 2) {
      switch(responseID) {
      case 4:
        __this_01 = (CreateRoomResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eaf4);
        CreateRoomResponse::_ctor(__this_01,(void *)0x0);
        return (Response *)__this_01;
      case 5:
        __this_04 = (JoinRoomResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb68);
        JoinRoomResponse::_ctor(__this_04,(void *)0x0);
        return (Response *)__this_04;
      case 7:
        __this_05 = (GetRoomListResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb50);
        GetRoomListResponse::_ctor(__this_05,(void *)0x0);
        return (Response *)__this_05;
      case 8:
        __this_06 = (GetRoomDataResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb4c);
        GetRoomDataResponse::_ctor(__this_06,(void *)0x0);
        return (Response *)__this_06;
      case 9:
        __this_07 = (StartGameResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ec24);
        StartGameResponse::_ctor(__this_07,(void *)0x0);
        return (Response *)__this_07;
      case 10:
        __this_08 = (SetMasterPlayerResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ec1c);
        SetMasterPlayerResponse::_ctor(__this_08,(void *)0x0);
        return (Response *)__this_08;
      case 0xc:
        __this_09 = (PlayerLoginGameServerResponse *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebac);
        PlayerLoginGameServerResponse::_ctor(__this_09,(void *)0x0);
        return (Response *)__this_09;
      case 0xd:
        __this_10 = (RoomTimeSynchronizeResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebe8);
        RoomTimeSynchronizeResponse::_ctor(__this_10,(void *)0x0);
        return (Response *)__this_10;
      case 0xe:
        __this_11 = (GuestLoginResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb60);
        GuestLoginResponse::_ctor(__this_11,(void *)0x0);
        return (Response *)__this_11;
      case 0x14:
        __this_12 = (ChangeSeatResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eaec);
        ChangeSeatResponse::_ctor(__this_12,(void *)0x0);
        return (Response *)__this_12;
      case 0x16:
        __this_13 = (GetBattleStateResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb40);
        GetBattleStateResponse::_ctor(__this_13,(void *)0x0);
        return (Response *)__this_13;
      }
    }
    if (responseID == 0x1b) {
      __this_02 = (GetMithrilPriceResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb48);
      GetMithrilPriceResponse::_ctor(__this_02,(void *)0x0);
      return (Response *)__this_02;
    }
    return (Response *)0x0;
  case 100:
    ppuVar2 = &PTR_DAT_0127ec30;
    break;
  case 0x65:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb54);
    GetSceneStateResponse::_ctor((GetSceneStateResponse *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
    return (Response *)(GetSceneStateResponse *)uVar3;
  case 0x66:
    ppuVar2 = &PTR_DAT_0127ec0c;
    break;
  case 0x67:
    ppuVar2 = &PTR_DAT_0127ec00;
    break;
  case 0x68:
    ppuVar2 = &PTR_DAT_0127eb08;
    break;
  case 0x69:
    ppuVar2 = &PTR_DAT_0127eafc;
    break;
  case 0x6a:
    ppuVar2 = &PTR_DAT_0127eb0c;
    break;
  case 0x6c:
    ppuVar2 = &PTR_DAT_0127eb00;
    break;
  case 0x6e:
    ppuVar2 = &PTR_DAT_0127ebb4;
    break;
  case 0x6f:
    ppuVar2 = &PTR_DAT_0127eb80;
    break;
  case 0x71:
    ppuVar2 = &PTR_DAT_0127eba8;
    break;
  default:
    switch(responseID) {
    case 0x72:
      ppuVar2 = &PTR_DAT_0127eb84;
      break;
    case 0x73:
      ppuVar2 = &PTR_DAT_0127eb90;
      break;
    case 0x74:
      ppuVar2 = &PTR_DAT_0127eb04;
      break;
    case 0x75:
      ppuVar2 = &PTR_DAT_0127ebd0;
      break;
    case 0x76:
      ppuVar2 = &PTR_DAT_0127eb94;
      break;
    case 0x77:
      ppuVar2 = &PTR_DAT_0127eb64;
      break;
    case 0x78:
      ppuVar2 = &PTR_DAT_0127eb78;
      break;
    case 0x79:
      ppuVar2 = &PTR_DAT_0127ebb8;
      break;
    case 0x7a:
      ppuVar2 = &PTR_DAT_0127ebcc;
      break;
    case 0x7b:
      ppuVar2 = &PTR_DAT_0127eb7c;
      break;
    case 0x7c:
      ppuVar2 = &PTR_DAT_0127ec04;
      break;
    case 0x7d:
      ppuVar2 = &PTR_DAT_0127ebbc;
      break;
    case 0x7e:
      ppuVar2 = &PTR_DAT_0127eba4;
      break;
    case 0x7f:
      ppuVar2 = &PTR_DAT_0127ec3c;
      break;
    case 0x80:
      ppuVar2 = &PTR_DAT_0127ec38;
      break;
    case 0x81:
      ppuVar2 = &PTR_DAT_0127ec34;
      break;
    case 0x82:
      ppuVar2 = &PTR_DAT_0127ec40;
      break;
    case 0x83:
      ppuVar2 = &PTR_DAT_0127ebd4;
      break;
    case 0x84:
      ppuVar2 = &PTR_DAT_0127ebc0;
      break;
    case 0x85:
      ppuVar2 = &PTR_DAT_0127ec18;
      break;
    case 0x86:
      ppuVar2 = &PTR_DAT_0127eaf8;
      break;
    case 0x87:
      ppuVar2 = &PTR_DAT_0127eae8;
      break;
    case 0x88:
      ppuVar2 = &PTR_DAT_0127eb58;
      break;
    case 0x89:
      ppuVar2 = &PTR_DAT_0127ebfc;
      break;
    case 0x8a:
      ppuVar2 = &PTR_DAT_0127ebdc;
      break;
    case 0x8b:
      ppuVar2 = &PTR_DAT_0127ec20;
      break;
    case 0x8c:
      ppuVar2 = &PTR_DAT_0127ec08;
      break;
    case 0x8d:
      ppuVar2 = &PTR_DAT_0127ec10;
      break;
    case 0x8e:
      ppuVar2 = &PTR_DAT_0127eb5c;
      break;
    case 0x8f:
      ppuVar2 = &PTR_DAT_0127ec44;
      break;
    case 0x90:
      ppuVar2 = &PTR_DAT_0127ebf0;
      break;
    case 0x91:
      ppuVar2 = &PTR_DAT_0127eb98;
      break;
    case 0x92:
      ppuVar2 = &PTR_DAT_0127ebc8;
      break;
    case 0x93:
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebec);
      SatanMachineGiftBombResponse::_ctor
                ((SatanMachineGiftBombResponse *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
      return (Response *)(SatanMachineGiftBombResponse *)uVar3;
    default:
      goto LAB_001bf0f2;
    case 0x96:
      ppuVar2 = &PTR_DAT_0127ebf4;
      break;
    case 0x97:
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eaf0);
      CreateGiftCMIResponse::_ctor
                ((CreateGiftCMIResponse *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
      return (Response *)(CreateGiftCMIResponse *)uVar3;
    case 0x98:
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb44);
      GetCMISceneStateResponse::_ctor
                ((GetCMISceneStateResponse *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
      return (Response *)(GetCMISceneStateResponse *)uVar3;
    case 0x99:
      ppuVar2 = &PTR_DAT_0127eb8c;
      break;
    case 0x9a:
      ppuVar2 = &PTR_DAT_0127ebc4;
      break;
    case 0x9b:
      ppuVar2 = &PTR_DAT_0127ebd8;
      break;
    case 0x9d:
      ppuVar2 = &PTR_DAT_0127eb28;
      break;
    case 0x9e:
      ppuVar2 = &PTR_DAT_0127eb30;
      break;
    case 0x9f:
      ppuVar2 = &PTR_DAT_0127eb2c;
      break;
    case 0xa0:
      ppuVar2 = &PTR_DAT_0127eb88;
    }
  }
  __this_14 = (Response *)func_0x00e919f4(*(undefined4 *)*ppuVar2);
  System.Object::_ctor(__this_14,(void *)0x0);
  return __this_14;
}



// void Response__ReadData (Response_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1bb6e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Response::ReadData(Response *__this,void *data,void *method)

{
  return;
}



// void Response__ProcessRobotLogic (Response_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1bb6e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Response::ProcessRobotLogic(Response *__this,Robot *robot,void *method)

{
  return;
}



