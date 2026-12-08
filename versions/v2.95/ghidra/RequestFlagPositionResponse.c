// RequestFlagPositionResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RequestFlagPositionResponse___ctor (RequestFlagPositionResponse_o* __this, const MethodInfo* method);
// RVA 0x1ba830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RequestFlagPositionResponse::_ctor(RequestFlagPositionResponse *__this,void *method)

{
  return;
}



// void RequestFlagPositionResponse__ReadData (RequestFlagPositionResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1ba838

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RequestFlagPositionResponse::ReadData
               (RequestFlagPositionResponse *__this,void *data,void *method)

{
  return;
}



// void RequestFlagPositionResponse__ProcessLogic (RequestFlagPositionResponse_o* __this, const MethodInfo* method);
// RVA 0x1ba83c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RequestFlagPositionResponse::ProcessLogic(RequestFlagPositionResponse *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *method_00;
  DropTheFlagRequest *__this_01;
  NetworkManager *__this_02;
  PlayerLoginResponse *__this_03;
  CreateRoomResponse *__this_04;
  GetMithrilPriceResponse *__this_05;
  TestRespones *__this_06;
  JoinRoomResponse *__this_07;
  GetRoomListResponse *__this_08;
  GetRoomDataResponse *__this_09;
  StartGameResponse *__this_10;
  SetMasterPlayerResponse *__this_11;
  PlayerLoginGameServerResponse *__this_12;
  RoomTimeSynchronizeResponse *__this_13;
  GuestLoginResponse *__this_14;
  ChangeSeatResponse *__this_15;
  GetBattleStateResponse *__this_16;
  undefined **ppuVar9;
  int extraout_r1;
  float extraout_s0;
  UnityEngine_Vector3 UVar10;
  undefined8 extraout_var;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar11;
  UnityEngine_Vector3 b;
  bool abStack_48 [4];
  void *pvStack_44;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  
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
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 != (GameApp *)0x0) {
    pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    puVar2 = PTR_DAT_0127ccac;
    if (pGVar5 == (GameWorld *)0x0) {
      return;
    }
    iVar6 = *(int *)PTR_DAT_0127ccac;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    pvVar7 = UnityEngine.GameObject::FindGameObjectsWithTag
                       ((void *)0x0,*(System_String **)(*(int *)(iVar6 + 0x50) + 0x18),(void *)0x0);
    if (pvVar7 != (void *)0x0) {
      uVar8 = UnityEngine.Random::Range((void *)0x0,0,*(int *)((int)pvVar7 + 0xc),(void *)0x0);
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(UnityEngine_GameObject **)((int)pvVar7 + uVar8 * 4 + 0x10);
      if ((__this_00 != (UnityEngine_GameObject *)0x0) &&
         (method_00 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0),
         method_00 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_24,method_00);
        UVar10 = UnityEngine.Vector3::get_up(auStack_30,(void *)0x0);
        UVar10 = UnityEngine.Vector3::op_Multiply(auStack_3c,UVar10,d,(void *)0x0);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::op_Addition(abStack_48,UVar10,b,(void *)0x0);
        __this_01 = (DropTheFlagRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cabc);
        UVar10.y = (float)(int)extraout_var;
        UVar10.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        UVar10.x = extraout_s0;
        DropTheFlagRequest::_ctor(__this_01,-1,UVar10,abStack_48[0],pvStack_44);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar4 != (GameApp *)0x0) &&
           (__this_02 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
           __this_02 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
          return;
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
    __this_06 = (TestRespones *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ec2c);
    TestRespones::_ctor(__this_06,(void *)0x0);
    return;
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
      __this_03 = (PlayerLoginResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebb0);
      PlayerLoginResponse::_ctor(__this_03,(void *)0x0);
      return;
    }
    if (extraout_r1 != 2) {
      switch(extraout_r1) {
      case 4:
        __this_04 = (CreateRoomResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eaf4);
        CreateRoomResponse::_ctor(__this_04,(void *)0x0);
        return;
      case 5:
        __this_07 = (JoinRoomResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb68);
        JoinRoomResponse::_ctor(__this_07,(void *)0x0);
        return;
      case 7:
        __this_08 = (GetRoomListResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb50);
        GetRoomListResponse::_ctor(__this_08,(void *)0x0);
        return;
      case 8:
        __this_09 = (GetRoomDataResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb4c);
        GetRoomDataResponse::_ctor(__this_09,(void *)0x0);
        return;
      case 9:
        __this_10 = (StartGameResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ec24);
        StartGameResponse::_ctor(__this_10,(void *)0x0);
        return;
      case 10:
        __this_11 = (SetMasterPlayerResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ec1c);
        SetMasterPlayerResponse::_ctor(__this_11,(void *)0x0);
        return;
      case 0xc:
        __this_12 = (PlayerLoginGameServerResponse *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebac);
        PlayerLoginGameServerResponse::_ctor(__this_12,(void *)0x0);
        return;
      case 0xd:
        __this_13 = (RoomTimeSynchronizeResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebe8);
        RoomTimeSynchronizeResponse::_ctor(__this_13,(void *)0x0);
        return;
      case 0xe:
        __this_14 = (GuestLoginResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb60);
        GuestLoginResponse::_ctor(__this_14,(void *)0x0);
        return;
      case 0x14:
        __this_15 = (ChangeSeatResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eaec);
        ChangeSeatResponse::_ctor(__this_15,(void *)0x0);
        return;
      case 0x16:
        __this_16 = (GetBattleStateResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb40);
        GetBattleStateResponse::_ctor(__this_16,(void *)0x0);
        return;
      }
    }
    if (extraout_r1 == 0x1b) {
      __this_05 = (GetMithrilPriceResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb48);
      GetMithrilPriceResponse::_ctor(__this_05,(void *)0x0);
      return;
    }
    return;
  case 100:
    ppuVar9 = &PTR_DAT_0127ec30;
    break;
  case 0x65:
    uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb54);
    GetSceneStateResponse::_ctor
              ((GetSceneStateResponse *)uVar11,(void *)((ulonglong)uVar11 >> 0x20));
    return;
  case 0x66:
    ppuVar9 = &PTR_DAT_0127ec0c;
    break;
  case 0x67:
    ppuVar9 = &PTR_DAT_0127ec00;
    break;
  case 0x68:
    ppuVar9 = &PTR_DAT_0127eb08;
    break;
  case 0x69:
    ppuVar9 = &PTR_DAT_0127eafc;
    break;
  case 0x6a:
    ppuVar9 = &PTR_DAT_0127eb0c;
    break;
  case 0x6c:
    ppuVar9 = &PTR_DAT_0127eb00;
    break;
  case 0x6e:
    ppuVar9 = &PTR_DAT_0127ebb4;
    break;
  case 0x6f:
    ppuVar9 = &PTR_DAT_0127eb80;
    break;
  case 0x71:
    ppuVar9 = &PTR_DAT_0127eba8;
    break;
  default:
    switch(extraout_r1) {
    case 0x72:
      ppuVar9 = &PTR_DAT_0127eb84;
      break;
    case 0x73:
      ppuVar9 = &PTR_DAT_0127eb90;
      break;
    case 0x74:
      ppuVar9 = &PTR_DAT_0127eb04;
      break;
    case 0x75:
      ppuVar9 = &PTR_DAT_0127ebd0;
      break;
    case 0x76:
      ppuVar9 = &PTR_DAT_0127eb94;
      break;
    case 0x77:
      ppuVar9 = &PTR_DAT_0127eb64;
      break;
    case 0x78:
      ppuVar9 = &PTR_DAT_0127eb78;
      break;
    case 0x79:
      ppuVar9 = &PTR_DAT_0127ebb8;
      break;
    case 0x7a:
      ppuVar9 = &PTR_DAT_0127ebcc;
      break;
    case 0x7b:
      ppuVar9 = &PTR_DAT_0127eb7c;
      break;
    case 0x7c:
      ppuVar9 = &PTR_DAT_0127ec04;
      break;
    case 0x7d:
      ppuVar9 = &PTR_DAT_0127ebbc;
      break;
    case 0x7e:
      ppuVar9 = &PTR_DAT_0127eba4;
      break;
    case 0x7f:
      ppuVar9 = &PTR_DAT_0127ec3c;
      break;
    case 0x80:
      ppuVar9 = &PTR_DAT_0127ec38;
      break;
    case 0x81:
      ppuVar9 = &PTR_DAT_0127ec34;
      break;
    case 0x82:
      ppuVar9 = &PTR_DAT_0127ec40;
      break;
    case 0x83:
      ppuVar9 = &PTR_DAT_0127ebd4;
      break;
    case 0x84:
      ppuVar9 = &PTR_DAT_0127ebc0;
      break;
    case 0x85:
      ppuVar9 = &PTR_DAT_0127ec18;
      break;
    case 0x86:
      ppuVar9 = &PTR_DAT_0127eaf8;
      break;
    case 0x87:
      ppuVar9 = &PTR_DAT_0127eae8;
      break;
    case 0x88:
      ppuVar9 = &PTR_DAT_0127eb58;
      break;
    case 0x89:
      ppuVar9 = &PTR_DAT_0127ebfc;
      break;
    case 0x8a:
      ppuVar9 = &PTR_DAT_0127ebdc;
      break;
    case 0x8b:
      ppuVar9 = &PTR_DAT_0127ec20;
      break;
    case 0x8c:
      ppuVar9 = &PTR_DAT_0127ec08;
      break;
    case 0x8d:
      ppuVar9 = &PTR_DAT_0127ec10;
      break;
    case 0x8e:
      ppuVar9 = &PTR_DAT_0127eb5c;
      break;
    case 0x8f:
      ppuVar9 = &PTR_DAT_0127ec44;
      break;
    case 0x90:
      ppuVar9 = &PTR_DAT_0127ebf0;
      break;
    case 0x91:
      ppuVar9 = &PTR_DAT_0127eb98;
      break;
    case 0x92:
      ppuVar9 = &PTR_DAT_0127ebc8;
      break;
    case 0x93:
      uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebec);
      SatanMachineGiftBombResponse::_ctor
                ((SatanMachineGiftBombResponse *)uVar11,(void *)((ulonglong)uVar11 >> 0x20));
      return;
    default:
      goto LAB_001bf0f2;
    case 0x96:
      ppuVar9 = &PTR_DAT_0127ebf4;
      break;
    case 0x97:
      uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eaf0);
      CreateGiftCMIResponse::_ctor
                ((CreateGiftCMIResponse *)uVar11,(void *)((ulonglong)uVar11 >> 0x20));
      return;
    case 0x98:
      uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb44);
      GetCMISceneStateResponse::_ctor
                ((GetCMISceneStateResponse *)uVar11,(void *)((ulonglong)uVar11 >> 0x20));
      return;
    case 0x99:
      ppuVar9 = &PTR_DAT_0127eb8c;
      break;
    case 0x9a:
      ppuVar9 = &PTR_DAT_0127ebc4;
      break;
    case 0x9b:
      ppuVar9 = &PTR_DAT_0127ebd8;
      break;
    case 0x9d:
      ppuVar9 = &PTR_DAT_0127eb28;
      break;
    case 0x9e:
      ppuVar9 = &PTR_DAT_0127eb30;
      break;
    case 0x9f:
      ppuVar9 = &PTR_DAT_0127eb2c;
      break;
    case 0xa0:
      ppuVar9 = &PTR_DAT_0127eb88;
    }
  }
  pvVar7 = (void *)func_0x00e919f4(*(undefined4 *)*ppuVar9);
  System.Object::_ctor(pvVar7,(void *)0x0);
  return;
}



