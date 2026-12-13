// GetRoomDataResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetRoomDataResponse__ReadData (GetRoomDataResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1633b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomDataResponse::ReadData(GetRoomDataResponse *__this,void *data,void *method)

{
  byte maxPlayerNum;
  byte bVar1;
  BytesBuffer *__this_00;
  Room *pRVar2;
  int *piVar3;
  int *piVar4;
  System_String *playerName;
  RoomPlayer *pRVar5;
  int iVar6;
  undefined4 uVar7;
  Lobby *pLVar8;
  byte joinedPlayer;
  uint uVar9;
  
  if (cRam00e6304f == '\0') {
    func_0x00b9583c(0x134c);
    cRam00e6304f = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  joinedPlayer = 0;
  maxPlayerNum = BytesBuffer::ReadByte(__this_00,(void *)0x0);
  pRVar2 = (Room *)func_0x00bcd2dc(_DAT_00e654b8);
  Room::_ctor(pRVar2,maxPlayerNum,(void *)0x0);
  __this->room = pRVar2;
  if (pRVar2 == (Room *)0x0) {
    func_0x00bbf674();
  }
  piVar3 = Room::GetAllPlayers(pRVar2,(void *)0x0);
  piVar4 = piVar3;
  if (maxPlayerNum != 0) {
    joinedPlayer = 0;
    uVar9 = 0;
    piVar4 = (int *)&DAT_00e654bc;
    do {
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674(piVar4);
      }
      playerName = BytesBuffer::ReadString(__this_00,(void *)0x0);
      if (playerName == (System_String *)0x0) {
        if (piVar3 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((uint)piVar3[3] <= uVar9) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        piVar3[uVar9 + 4] = 0;
        if (__this_00 == (BytesBuffer *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
        piVar4 = (int *)(uint)bVar1;
      }
      else {
        if (__this_00 == (BytesBuffer *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
        pRVar5 = (RoomPlayer *)func_0x00bcd2dc(_DAT_00e654bc);
        RoomPlayer::_ctor(pRVar5,(void *)0x0);
        if (piVar3 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((pRVar5 != (RoomPlayer *)0x0) &&
           (iVar6 = func_0x00bcd4d4(pRVar5,*(undefined4 *)(*piVar3 + 0x18)), iVar6 == 0)) {
          uVar7 = func_0x00bc061c();
          func_0x00bbf534(uVar7,0);
        }
        if ((uint)piVar3[3] <= uVar9) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        piVar3[uVar9 + 4] = (int)pRVar5;
        if ((uint)piVar3[3] <= uVar9) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
          pRVar5 = (RoomPlayer *)piVar3[uVar9 + 4];
        }
        if (pRVar5 == (RoomPlayer *)0x0) {
          func_0x00bbf674();
        }
        RoomPlayer::setPlayerName(pRVar5,playerName,(void *)0x0);
        if ((uint)piVar3[3] <= uVar9) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        pRVar5 = (RoomPlayer *)piVar3[uVar9 + 4];
        if (pRVar5 == (RoomPlayer *)0x0) {
          func_0x00bbf674();
        }
        RoomPlayer::set_RankID(pRVar5,bVar1,(void *)0x0);
        piVar4 = (int *)0x1;
        joinedPlayer = joinedPlayer + 1;
      }
      uVar9 = uVar9 + 1;
    } while (maxPlayerNum != uVar9);
  }
  pRVar2 = __this->room;
  if (pRVar2 == (Room *)0x0) {
    func_0x00bbf674(piVar4);
  }
  Room::setJoinedPlayer(pRVar2,joinedPlayer,(void *)0x0);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pRVar2 = __this->room;
  if (pLVar8 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  pLVar8->currentRoom = pRVar2;
  return;
}
