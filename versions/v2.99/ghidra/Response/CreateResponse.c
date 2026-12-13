// Response - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Response_o* Response__CreateResponse (Il2CppObject* __this, uint8_t responseID, const MethodInfo* method);
// RVA 0x399d9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Response * Response::CreateResponse(void *__this,byte responseID,void *method)

{
  PlayerLoginResponse *__this_00;
  TestRespones *__this_01;
  GetMithrilPriceResponse *__this_02;
  CreateRoomResponse *__this_03;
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
  undefined4 *puVar1;
  uint uVar2;
  GetSceneStateResponse *unaff_r4;
  
  uVar2 = (uint)responseID;
  if (cRam00e72bc8 == '\0') {
    func_0x00b9583c(0x22c7);
    cRam00e72bc8 = '\x01';
  }
  if (0x3c < uVar2 - 100) {
LAB_003a9ef4:
    if (uVar2 - 1 < 0x16) {
      switch(*(int *)(&UNK_00c3a4e0 + (uVar2 - 1) * 4)) {
      case 0x3c:
        __this_00 = (PlayerLoginResponse *)func_0x00bcd2dc(_DAT_00e65950);
        PlayerLoginResponse::_ctor(__this_00,(void *)0x0);
        return (Response *)__this_00;
      case 0x3d:
        break;
      case 0x3e:
        __this_03 = (CreateRoomResponse *)func_0x00bcd2dc(_DAT_00e65958);
        CreateRoomResponse::_ctor(__this_03,(void *)0x0);
        return (Response *)__this_03;
      case 0x3f:
        __this_04 = (JoinRoomResponse *)func_0x00bcd2dc(_DAT_00e65960);
        JoinRoomResponse::_ctor(__this_04,(void *)0x0);
        return (Response *)__this_04;
      case 0x40:
        __this_05 = (GetRoomListResponse *)func_0x00bcd2dc(_DAT_00e65954);
        GetRoomListResponse::_ctor(__this_05,(void *)0x0);
        return (Response *)__this_05;
      case 0x41:
        __this_06 = (GetRoomDataResponse *)func_0x00bcd2dc(_DAT_00e6595c);
        GetRoomDataResponse::_ctor(__this_06,(void *)0x0);
        return (Response *)__this_06;
      case 0x42:
        __this_07 = (StartGameResponse *)func_0x00bcd2dc(_DAT_00e65964);
        StartGameResponse::_ctor(__this_07,(void *)0x0);
        return (Response *)__this_07;
      case 0x43:
        __this_08 = (SetMasterPlayerResponse *)func_0x00bcd2dc(_DAT_00e65968);
        SetMasterPlayerResponse::_ctor(__this_08,(void *)0x0);
        return (Response *)__this_08;
      case 0x44:
        __this_09 = (PlayerLoginGameServerResponse *)func_0x00bcd2dc(_DAT_00e65970);
        PlayerLoginGameServerResponse::_ctor(__this_09,(void *)0x0);
        return (Response *)__this_09;
      case 0x45:
        __this_10 = (RoomTimeSynchronizeResponse *)func_0x00bcd2dc(_DAT_00e65974);
        RoomTimeSynchronizeResponse::_ctor(__this_10,(void *)0x0);
        return (Response *)__this_10;
      case 0x46:
        __this_11 = (GuestLoginResponse *)func_0x00bcd2dc(_DAT_00e6597c);
        GuestLoginResponse::_ctor(__this_11,(void *)0x0);
        return (Response *)__this_11;
      case 0x47:
        __this_12 = (ChangeSeatResponse *)func_0x00bcd2dc(_DAT_00e65980);
        ChangeSeatResponse::_ctor(__this_12,(void *)0x0);
        return (Response *)__this_12;
      case 0x48:
        __this_13 = (GetBattleStateResponse *)func_0x00bcd2dc(_DAT_00e65984);
        GetBattleStateResponse::_ctor(__this_13,(void *)0x0);
        return (Response *)__this_13;
      default:
        if (*(int *)(&UNK_00c3a4e0 + (uVar2 - 1) * 4) != 0) {
          return (Response *)unaff_r4;
        }
      }
    }
    if (uVar2 == 0x1b) {
      __this_02 = (GetMithrilPriceResponse *)func_0x00bcd2dc(_DAT_00e659fc);
      GetMithrilPriceResponse::_ctor(__this_02,(void *)0x0);
      return (Response *)__this_02;
    }
    if (uVar2 == 0x32) {
      __this_01 = (TestRespones *)func_0x00bcd2dc(_DAT_00e65988);
      TestRespones::_ctor(__this_01,(void *)0x0);
      return (Response *)__this_01;
    }
    return (Response *)0x0;
  }
  switch(*(undefined4 *)(&UNK_00c3a3e0 + (uVar2 - 100) * 4)) {
  case 0:
  case 10:
    goto LAB_003a9ef4;
  case 3:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65978);
    TimeSynchronizeResponse::_ctor((TimeSynchronizeResponse *)unaff_r4,(void *)0x0);
    break;
  case 4:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e6598c);
    GetSceneStateResponse::_ctor(unaff_r4,(void *)0x0);
    break;
  case 5:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65990);
    SendTransformStateResponse::_ctor((SendTransformStateResponse *)unaff_r4,(void *)0x0);
    break;
  case 6:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65994);
    SendPlayerInputResponse::_ctor((SendPlayerInputResponse *)unaff_r4,(void *)0x0);
    break;
  case 7:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65998);
    EnemySpawnResponse::_ctor((EnemySpawnResponse *)unaff_r4,(void *)0x0);
    break;
  case 8:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e6599c);
    EnemyMoveResponse::_ctor((EnemyMoveResponse *)unaff_r4,(void *)0x0);
    break;
  case 9:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659a0);
    EnemyStateResponse::_ctor((EnemyStateResponse *)unaff_r4,(void *)0x0);
    break;
  case 0xb:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659a4);
    EnemyOnHitResponse::_ctor((EnemyOnHitResponse *)unaff_r4,(void *)0x0);
    break;
  case 0xc:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659a8);
    PlayerOnHitResponse::_ctor((PlayerOnHitResponse *)unaff_r4,(void *)0x0);
    break;
  case 0xd:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659ac);
    PlayerChangeWeaponResponse::_ctor((PlayerChangeWeaponResponse *)unaff_r4,(void *)0x0);
    break;
  case 0xe:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659b0);
    PlayerLeaveGameResponse::_ctor((PlayerLeaveGameResponse *)unaff_r4,(void *)0x0);
    break;
  case 0xf:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659b4);
    PlayerFireRocketResponse::_ctor((PlayerFireRocketResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x10:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659b8);
    PlayerHitPlayerResponse::_ctor((PlayerHitPlayerResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x11:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659bc);
    EnemyShotResponse::_ctor((EnemyShotResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x12:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659c0);
    PlayerUseItemResponse::_ctor((PlayerUseItemResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x13:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a28);
    PlayerHpRecoveryResponse::_ctor((PlayerHpRecoveryResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x14:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659c4);
    ItemSpawnResponse::_ctor((ItemSpawnResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x15:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659c8);
    PickUpItemResponse::_ctor((PickUpItemResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x16:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659cc);
    PlayerOnKnockedResponse::_ctor((PlayerOnKnockedResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x17:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659d0);
    PlayerUploadStatisticsResponse::_ctor((PlayerUploadStatisticsResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x18:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659d4);
    PlayerBuffResponse::_ctor((PlayerBuffResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x19:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659d8);
    SendPlayerShootAngleVResponse::_ctor((SendPlayerShootAngleVResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x1a:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659dc);
    PlayerRebirthResponse::_ctor((PlayerRebirthResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x1b:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659e0);
    PlayerKillPlayerResponse::_ctor((PlayerKillPlayerResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x1c:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659e4);
    VSScoreResponse::_ctor((VSScoreResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x1d:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659e8);
    VSGameEndResponse::_ctor((VSGameEndResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x1e:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659ec);
    VSGameAutoBalanceResponse::_ctor((VSGameAutoBalanceResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x1f:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659f0);
    VSUploadStatisticsResponse::_ctor((VSUploadStatisticsResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x20:
    puVar1 = (undefined4 *)&DAT_00e659f4;
    goto code_r0x003aa758;
  case 0x21:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e6596c);
    PlayerSpawnResponse::_ctor((PlayerSpawnResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x22:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e659f8);
    SendVSTimeResponse::_ctor((SendVSTimeResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x23:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a00);
    DropTheFlagResponse::_ctor((DropTheFlagResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x24:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a04);
    CatchTheFlagResponse::_ctor((CatchTheFlagResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x25:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a08);
    GetTheFlagScoreResponse::_ctor((GetTheFlagScoreResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x26:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a0c);
    SendFlagTimeResponse::_ctor((SendFlagTimeResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x27:
    puVar1 = (undefined4 *)&DAT_00e65a10;
    goto code_r0x003aa758;
  case 0x28:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a14);
    SetPlayerHealthResponse::_ctor((SetPlayerHealthResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x29:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a18);
    SendPlayerVIPResponse::_ctor((SendPlayerVIPResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x2a:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a20);
    SendVIPVSResponse::_ctor((SendVIPVSResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x2b:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a1c);
    GetVIPSceneStateResponse::_ctor((GetVIPSceneStateResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x2c:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a24);
    VSWinTeamResponse::_ctor((VSWinTeamResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x2d:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a2c);
    SecureVIPPlayerResponse::_ctor((SecureVIPPlayerResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x2e:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a30);
    PlayerImpactWaveResponse::_ctor((PlayerImpactWaveResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x2f:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a34);
    PlayerTrackingGrendeRespone::_ctor((PlayerTrackingGrendeRespone *)unaff_r4,(void *)0x0);
    break;
  case 0x30:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a38);
    SatanMachineGiftBombResponse::_ctor((SatanMachineGiftBombResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x31:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a44);
    SendCMIVSResponse::_ctor((SendCMIVSResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x32:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a40);
    CreateGiftCMIResponse::_ctor((CreateGiftCMIResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x33:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a3c);
    GetCMISceneStateResponse::_ctor((GetCMISceneStateResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x34:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a48);
    PlayerHitItemResponse::_ctor((PlayerHitItemResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x35:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a4c);
    PlayerTrackWaveResponse::_ctor((PlayerTrackWaveResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x36:
    puVar1 = (undefined4 *)&DAT_00e65a50;
code_r0x003aa758:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(*puVar1);
    System.Object::_ctor(unaff_r4,(void *)0x0);
    break;
  case 0x37:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a54);
    FLyGrenadeCreateResponse::_ctor((FLyGrenadeCreateResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x38:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a58);
    FLyGrenadeFindTargetResponse::_ctor((FLyGrenadeFindTargetResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x39:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a5c);
    FLyGrenadeExplodeResponse::_ctor((FLyGrenadeExplodeResponse *)unaff_r4,(void *)0x0);
    break;
  case 0x3a:
    unaff_r4 = (GetSceneStateResponse *)func_0x00bcd2dc(_DAT_00e65a60);
    PlayerGravityForceResponse::_ctor((PlayerGravityForceResponse *)unaff_r4,(void *)0x0);
  }
  return (Response *)unaff_r4;
}
