// GetSceneStateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GetSceneStateResponse___ctor (GetSceneStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b3ec8

int GetSceneStateResponse::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (cRam0141e0d4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    cRam0141e0d4 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb44;
  iVar4 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x70);
  uVar5 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar5);
  uVar3 = func_0x00e860a0(uVar5,uVar3);
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,uVar5);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  return param_1;
}



// void GetSceneStateResponse__ReadData (GetSceneStateResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b3f88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GetSceneStateResponse::ReadData(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *unaff_r5;
  undefined4 uVar13;
  undefined *unaff_r8;
  int *piVar14;
  int *unaff_r11;
  undefined8 uVar15;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  int *piStack_a8;
  int **ppiStack_a4;
  undefined4 uStack_a0;
  int *piStack_98;
  undefined4 *puStack_94;
  undefined4 *puStack_90;
  int *piStack_8c;
  int *piStack_88;
  int *piStack_84;
  undefined4 *puStack_80;
  int iStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined *puStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int *piStack_28;
  int *piStack_24;
  
  if (cRam0141e0d8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar5;
    uVar5 = func_0x00e8e7f8(0x31d);
    *(undefined4 *)PTR_DAT_0127eb9c = uVar5;
    uVar5 = func_0x00e8e7f8(0x31e);
    *(undefined4 *)PTR_DAT_0127eba0 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    cRam0141e0d8 = '\x01';
  }
  piVar6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(piVar6,param_2,0);
  piVar14 = param_1;
  if (piVar6 != (int *)0x0) {
    unaff_r8 = (undefined *)0x0;
    piStack_28 = piVar6;
    uVar5 = BytesBuffer::ReadByte(piVar6,0);
    *(char *)((int)param_1 + 9) = (char)uVar5;
    uVar13 = *(undefined4 *)PTR_DAT_0127eb9c;
    func_0x00e87108(uVar13);
    unaff_r5 = (int *)func_0x00e860a0(uVar13,uVar5);
    param_1[3] = (int)unaff_r5;
    if (*(char *)((int)param_1 + 9) == '\0') {
LAB_001b8246:
      piVar6 = piStack_28;
      uVar3 = BytesBuffer::ReadByte(piStack_28,0);
      *(undefined1 *)(param_1 + 4) = uVar3;
      uVar3 = BytesBuffer::ReadByte(piVar6,0);
      *(undefined1 *)(param_1 + 6) = uVar3;
      uVar3 = BytesBuffer::ReadByte(piVar6,0);
      *(undefined1 *)((int)param_1 + 0x19) = uVar3;
      uVar5 = BytesBuffer::ReadByte(piVar6,0);
      uVar15 = FixedToFP(CONCAT44(uVar5,uVar5),0,1,0,0x20);
      param_1[5] = (int)((float)uVar15 / fRam001b8398);
      uVar15 = BytesBuffer::ReadLong(piVar6,0);
      *(undefined8 *)(param_1 + 7) = uVar15;
      uVar4 = BytesBuffer::ReadShort(piVar6,0);
      *(undefined2 *)(param_1 + 9) = uVar4;
      uVar4 = BytesBuffer::ReadShort(piVar6,0);
      *(undefined2 *)((int)param_1 + 0x26) = uVar4;
      unaff_r8 = PTR_DAT_0127cb44;
      piVar14 = (int *)0x10;
LAB_001b82ca:
      iVar7 = *(int *)unaff_r8;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)unaff_r8;
      }
      unaff_r5 = piVar14 + -4;
      if ((int)unaff_r5 < *(int *)(*(int *)(iVar7 + 0x50) + 0x70)) {
        iVar7 = param_1[0xb];
        param_2 = (undefined4 *)BytesBuffer::ReadByte(piStack_28,0);
        piVar6 = (int *)0x0;
        unaff_r11 = param_1;
        if (iVar7 != 0) goto code_r0x001b8302;
      }
      else {
        piVar14 = (int *)0x10;
        while( true ) {
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)unaff_r8;
          }
          piVar6 = piStack_28;
          unaff_r5 = piVar14 + -4;
          if (*(int *)(*(int *)(iVar7 + 0x50) + 0x70) <= (int)unaff_r5) {
            uVar4 = BytesBuffer::ReadShort(piStack_28,0);
            *(undefined2 *)(param_1 + 10) = uVar4;
            uVar4 = BytesBuffer::ReadShort(piVar6,0);
            *(undefined2 *)((int)param_1 + 0x2a) = uVar4;
            return;
          }
          iVar7 = param_1[0xc];
          param_2 = (undefined4 *)BytesBuffer::ReadByte(piStack_28,0);
          piVar6 = (int *)0x0;
          unaff_r11 = param_1;
          if (iVar7 == 0) break;
          if (*(int **)(iVar7 + 0xc) <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(char *)(iVar7 + (int)piVar14) = (char)param_2;
          piVar14 = (int *)((int)piVar14 + 1);
          iVar7 = *(int *)unaff_r8;
        }
      }
      goto LAB_001b8388;
    }
    puStack_2c = (undefined4 *)PTR_DAT_0127eba0;
    piStack_24 = (int *)PTR_DAT_0127cb44;
    while( true ) {
      param_2 = (undefined4 *)func_0x00e919f4(*puStack_2c);
      PlayerInfo::_ctor();
      piVar11 = piStack_28;
      piVar14 = param_1;
      if (unaff_r5 == (int *)0x0) break;
      if ((undefined *)unaff_r5[3] <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r11 = piVar11;
      if ((param_2 != (undefined4 *)0x0) &&
         (iVar7 = func_0x00e87760(*(undefined4 *)(*unaff_r5 + 0x18),*param_2), iVar7 == 0))
      goto LAB_001b838c;
      unaff_r5[(int)(unaff_r8 + 4)] = (int)param_2;
      piVar6 = (int *)param_1[3];
      if (piVar6 == (int *)0x0) break;
      if ((undefined *)piVar6[3] <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar5 = BytesBuffer::ReadInt(piVar11,0);
      iVar7 = piVar6[(int)(unaff_r8 + 4)];
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 8) = uVar5;
        piVar6 = (int *)param_1[3];
      }
      if (iVar7 == 0 || piVar6 == (int *)0x0) break;
      if ((undefined *)piVar6[3] <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar3 = BytesBuffer::ReadByte(piVar11,0);
      iVar7 = piVar6[(int)(unaff_r8 + 4)];
      if (iVar7 != 0) {
        *(undefined1 *)(iVar7 + 0xc) = uVar3;
        piVar6 = (int *)param_1[3];
      }
      if (iVar7 == 0 || piVar6 == (int *)0x0) break;
      if ((undefined *)piVar6[3] <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar3 = BytesBuffer::ReadByte(piStack_28,0);
      unaff_r11 = param_1;
      if (piVar6[(int)(unaff_r8 + 4)] == 0) break;
      *(undefined1 *)(piVar6[(int)(unaff_r8 + 4)] + 0xd) = uVar3;
      piVar14 = (int *)0x10;
      while( true ) {
        iVar7 = *piStack_24;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *piStack_24;
        }
        piVar6 = piVar14 + -4;
        if (*(int *)(*(int *)(iVar7 + 0x50) + 4) <= (int)piVar6) break;
        unaff_r5 = (int *)param_1[3];
        if (unaff_r5 == (int *)0x0) goto LAB_001b8388;
        if ((undefined *)unaff_r5[3] <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (unaff_r5[(int)(unaff_r8 + 4)] == 0) goto LAB_001b8388;
        iVar7 = *(int *)(unaff_r5[(int)(unaff_r8 + 4)] + 0x10);
        param_2 = (undefined4 *)BytesBuffer::ReadByte(piStack_28,0);
        unaff_r5 = (int *)0x0;
        if (iVar7 == 0) goto LAB_001b8388;
        if (*(int **)(iVar7 + 0xc) <= piVar6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)(iVar7 + (int)piVar14) = (char)param_2;
        piVar14 = (int *)((int)piVar14 + 1);
      }
      unaff_r5 = (int *)0x10;
      while( true ) {
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *piStack_24;
        }
        piVar14 = unaff_r5 + -4;
        if (*(int *)(*(int *)(iVar7 + 0x50) + 8) <= (int)piVar14) break;
        piVar6 = (int *)param_1[3];
        if (piVar6 == (int *)0x0) goto LAB_001b8388;
        if ((undefined *)piVar6[3] <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piVar6[(int)(unaff_r8 + 4)] == 0) goto LAB_001b8388;
        piVar6 = *(int **)(piVar6[(int)(unaff_r8 + 4)] + 0x14);
        param_2 = (undefined4 *)BytesBuffer::ReadByte(piStack_28,0);
        if (piVar6 == (int *)0x0) goto LAB_001b8388;
        if ((int *)piVar6[3] <= piVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)piVar6 + (int)unaff_r5) = (char)param_2;
        unaff_r5 = (int *)((int)unaff_r5 + 1);
        iVar7 = *piStack_24;
      }
      unaff_r8 = unaff_r8 + 1;
      if ((int)(uint)*(byte *)((int)param_1 + 9) <= (int)unaff_r8) goto LAB_001b8246;
      unaff_r5 = (int *)param_1[3];
    }
LAB_001b8388:
    func_0x00e899f0();
LAB_001b838c:
    func_0x00e89c8c();
    func_0x001b2208();
  }
  piVar8 = (int *)func_0x00e899f0();
  uStack_30 = 0x1b8399;
  piVar11 = (int *)0x141e0dc;
  puStack_4c = unaff_r8;
  piStack_48 = piVar14;
  piStack_44 = unaff_r11;
  piStack_40 = piVar6;
  piStack_3c = unaff_r5;
  puStack_38 = param_2;
  piStack_34 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e0dc == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe0);
    *(undefined4 *)PTR_DAT_0127cc78 = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    unaff_r5 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(799);
    *(undefined4 *)PTR_DAT_0127eb74 = uVar5;
    uVar5 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar5;
    uVar5 = func_0x00e8f1d0(0x459);
    *(undefined4 *)PTR_DAT_0127ec68 = uVar5;
    uVar5 = func_0x00e8f1d0(0x45a);
    *(undefined4 *)PTR_DAT_0127ec6c = uVar5;
    uVar5 = func_0x00e8f1d0(0x45b);
    *(undefined4 *)PTR_DAT_0127ec70 = uVar5;
    uVar5 = func_0x00e8f1d0(0x45c);
    *(undefined4 *)PTR_DAT_0127ec74 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3cc);
    *(undefined4 *)PTR_DAT_0127e73c = uVar5;
    uVar5 = func_0x00e8f1d0(0x45d);
    *(undefined4 *)PTR_DAT_0127ec78 = uVar5;
    uVar5 = func_0x00e8f1d0(0x45e);
    *(undefined4 *)PTR_DAT_0127ec7c = uVar5;
    uVar5 = func_0x00e8f1d0(0xf);
    cRam0141e0dc = '\x01';
    *(undefined4 *)PTR_DAT_0127c440 = uVar5;
  }
  piStack_78 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 == 0) {
LAB_001b8e10:
    func_0x00e899f0();
  }
  else {
    piVar6 = (int *)GameApp::GetGameWorld(iVar7,0);
    piStack_8c = piVar6;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = Lobby::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_001b8e10;
    iStack_7c = Lobby::GetChannelID(iVar7,0);
    iVar7 = Lobby::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_001b8e10;
    Lobby::GetCurrentRoom(iVar7,0);
    if (*(char *)((int)piVar8 + 9) != '\0') {
      puStack_90 = (undefined4 *)PTR_DAT_0127cc78;
      puStack_94 = (undefined4 *)PTR_DAT_0127c370;
      piStack_84 = (int *)PTR_DAT_0127ec68;
      puStack_80 = (undefined4 *)PTR_DAT_0127c318;
      piStack_88 = (int *)PTR_DAT_0127ec6c;
      piStack_98 = (int *)PTR_DAT_0127c380;
      iVar7 = 4;
      do {
        iVar12 = piVar8[3];
        piVar11 = (int *)0x0;
        if (iVar12 == 0) goto LAB_001b8e10;
        if (*(uint *)(iVar12 + 0xc) <= iVar7 - 4U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar11 = *(int **)(iVar12 + iVar7 * 4);
        if (piVar11 == (int *)0x0) goto LAB_001b8e10;
        if (iStack_7c == piVar11[2]) {
          if (piVar6 == (int *)0x0) goto LAB_001b8e10;
          GameWorld::Init(piVar6,0);
          piVar11 = (int *)GameWorld::GetPlayer(piVar6,0);
          iVar12 = piVar8[3];
          unaff_r5 = piVar8;
          if (iVar12 == 0) goto LAB_001b8e10;
          if (*(uint *)(iVar12 + 0xc) <= iVar7 - 4U) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar12 = *(int *)(iVar12 + iVar7 * 4);
          if ((iVar12 == 0) || (piVar11 == (int *)0x0)) goto LAB_001b8e10;
          Player::SetSeatID(piVar11,*(undefined1 *)(iVar12 + 0xc),0);
          piVar11 = (int *)GameWorld::GetPlayer(piVar6,0);
          iVar12 = GameWorld::GetPlayer(piVar6,0);
          if ((iVar12 == 0) || (uVar9 = Player::GetSeatID(iVar12,0), piVar11 == (int *)0x0))
          goto LAB_001b8e10;
          Player::set_Team(piVar11,uVar9 >> 2,0);
          if (((*(byte *)(*piStack_78 + 0xad) & 1) != 0) && (*(int *)(*piStack_78 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar12 = GameApp::GetInstance(0,0);
          if ((iVar12 == 0) || (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 == 0))
          goto LAB_001b8e10;
          piVar11 = (int *)GameMode::IsVSMode(iVar12,0);
          iVar12 = GameWorld::GetPlayer(piVar6,0);
          if (iVar12 == 0) goto LAB_001b8e10;
          if (piVar11 == (int *)0x1) {
            Player::DropAtSpawnPositionVS();
          }
          else {
            Player::DropAtSpawnPosition(iVar12,0);
          }
          if (((*(byte *)(*piStack_78 + 0xad) & 1) != 0) && (*(int *)(*piStack_78 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar12 = GameApp::GetInstance(0,0);
          if ((iVar12 == 0) || (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 == 0))
          goto LAB_001b8e10;
          GameMode::IsVSMode(iVar12,0);
        }
        else {
          iVar12 = func_0x00e919f4(*puStack_90);
          RemotePlayer::_ctor(iVar12,0);
          unaff_r5 = piVar8;
          if (iVar12 == 0) goto LAB_001b8e10;
          Player::SetUserID(iVar12,piVar11[2],0);
          Player::SetSeatID(iVar12,(char)piVar11[3],0);
          uVar9 = Player::GetSeatID(iVar12,0);
          Player::set_Team(iVar12,uVar9 >> 2,0);
          RemotePlayer::CreateUserState(iVar12,piVar11[4],piVar11[5],0);
          func_0x00e97d5c(&uStack_54,6,iVar12);
          (*(code *)*puStack_50)(uStack_54);
          uVar3 = *(undefined1 *)((int)piVar11 + 0xd);
          func_0x00e97d5c(&uStack_54,0xf,iVar12);
          (*(code *)*puStack_50)(uStack_54,uVar3);
          piVar11 = (int *)*puStack_94;
          func_0x00e87108(piVar11);
          piVar6 = (int *)func_0x00e860a0(piVar11,4);
          if (piVar6 == (int *)0x0) goto LAB_001b8e10;
          if (piVar6[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((undefined4 *)*piStack_84 == (undefined4 *)0x0) {
            iVar10 = 0;
          }
          else {
            iVar10 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*(undefined4 *)*piStack_84);
            if (iVar10 != 1) goto LAB_001b8e14;
            iVar10 = *piStack_84;
          }
          piVar6[4] = iVar10;
          uStack_58 = Player::get_Hp(iVar12,0);
          piVar11 = (int *)func_0x00e91990(*puStack_80,&uStack_58);
          if ((uint)piVar6[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((piVar11 != (int *)0x0) &&
             (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*piVar11), iVar10 == 0))
          goto LAB_001b8e14;
          piVar6[5] = (int)piVar11;
          if ((uint)piVar6[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((undefined4 *)*piStack_88 == (undefined4 *)0x0) {
            iVar10 = 0;
          }
          else {
            iVar10 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*(undefined4 *)*piStack_88);
            if (iVar10 != 1) goto LAB_001b8e14;
            iVar10 = *piStack_88;
          }
          piVar6[6] = iVar10;
          uStack_5c = Player::get_MaxHp(iVar12,0);
          piVar11 = (int *)func_0x00e91990(*puStack_80,&uStack_5c);
          if ((uint)piVar6[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((piVar11 != (int *)0x0) &&
             (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*piVar11), iVar10 == 0))
          goto LAB_001b8e14;
          piVar6[7] = (int)piVar11;
          if (((*(byte *)(*piStack_98 + 0xad) & 1) != 0) && (*(int *)(*piStack_98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.String::Concat(0,piVar6,0);
          UnityEngine.Debug::Log(0,uVar5,0);
          if (((*(byte *)(*piStack_78 + 0xad) & 1) != 0) && (*(int *)(*piStack_78 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = GameApp::GetInstance(0,0);
          piVar6 = piStack_8c;
          if ((iVar10 == 0) || (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 == 0))
          goto LAB_001b8e10;
          iVar10 = GameMode::IsVSMode(iVar10,0);
          if (iVar10 == 1) {
            Player::DropAtSpawnPositionVS(iVar12,0);
          }
          else {
            Player::DropAtSpawnPosition(iVar12,0);
          }
          if (((*(byte *)(*piStack_78 + 0xad) & 1) != 0) && (*(int *)(*piStack_78 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = GameApp::GetInstance(0,0);
          if ((iVar10 == 0) || (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 == 0))
          goto LAB_001b8e10;
          iVar10 = GameMode::IsVSMode(iVar10,0);
          if (iVar10 == 1) {
            Player::CreatePlayerSign(iVar12,0);
          }
          if (piVar6 == (int *)0x0) goto LAB_001b8e10;
          GameWorld::AddRemotePlayer(piVar6,iVar12,0);
        }
        iVar12 = iVar7 + -3;
        iVar7 = iVar7 + 1;
        unaff_r5 = piVar8;
      } while (iVar12 < (int)(uint)*(byte *)((int)piVar8 + 9));
    }
    if (piVar6 == (int *)0x0) goto LAB_001b8e10;
    GameWorld::CreateTeamSkills(piVar6,0);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb74);
    MithrilDropInfo::_ctor(iVar7,0);
    piVar11 = (int *)0x0;
    if (iVar7 == 0) goto LAB_001b8e10;
    uVar15 = FixedToFP((ulonglong)CONCAT14(*(byte *)(piVar8 + 4),(uint)*(byte *)(piVar8 + 4)),0,1,0,
                       0x20);
    *(float *)(iVar7 + 8) = (float)uVar15 / _UNK_001b8d40;
    *(uint *)(iVar7 + 0xc) = (uint)*(byte *)(piVar8 + 6);
    *(uint *)(iVar7 + 0x10) = (uint)*(byte *)((int)piVar8 + 0x19);
    *(int *)(iVar7 + 0x14) = piVar8[5];
    GameWorld::set_MithrilDrops(piVar6,iVar7,0);
    puVar2 = PTR_DAT_0127c370;
    piVar11 = *(int **)PTR_DAT_0127c370;
    func_0x00e87108(piVar11);
    piVar14 = (int *)func_0x00e860a0(piVar11,8);
    if (piVar14 == (int *)0x0) goto LAB_001b8e10;
    if (piVar14[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar11 = (int *)PTR_DAT_0127ec70;
    if (*(undefined4 **)PTR_DAT_0127ec70 == (undefined4 *)0x0) {
      iVar7 = 0;
LAB_001b8a50:
      piVar14[4] = iVar7;
      iVar7 = GameWorld::get_MithrilDrops(piVar6,0);
      puVar1 = PTR_DAT_0127c378;
      unaff_r5 = piVar6;
      if (iVar7 != 0) {
        uStack_60 = *(undefined4 *)(iVar7 + 8);
        piVar11 = (int *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_60);
        if ((uint)piVar14[3] < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((piVar11 != (int *)0x0) &&
           (iVar7 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*piVar11), iVar7 == 0))
        goto LAB_001b8e14;
        piVar14[5] = (int)piVar11;
        if ((uint)piVar14[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar11 = (int *)PTR_DAT_0127ec74;
        if (*(undefined4 **)PTR_DAT_0127ec74 == (undefined4 *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),**(undefined4 **)PTR_DAT_0127ec74
                                 );
          if (iVar7 != 1) goto LAB_001b8e14;
          iVar7 = *piVar11;
        }
        piVar14[6] = iVar7;
        iVar7 = GameWorld::get_MithrilDrops(piVar6,0);
        if (iVar7 != 0) {
          uStack_64 = *(undefined4 *)(iVar7 + 0x14);
          piVar11 = (int *)func_0x00e91990(*(undefined4 *)puVar1,&uStack_64);
          if ((uint)piVar14[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((piVar11 != (int *)0x0) &&
             (iVar7 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*piVar11), iVar7 == 0))
          goto LAB_001b8e14;
          piVar14[7] = (int)piVar11;
          if ((uint)piVar14[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          piVar11 = (int *)PTR_DAT_0127e73c;
          if (*(undefined4 **)PTR_DAT_0127e73c == (undefined4 *)0x0) {
            iVar7 = 0;
          }
          else {
            iVar7 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),
                                    **(undefined4 **)PTR_DAT_0127e73c);
            if (iVar7 != 1) goto LAB_001b8e14;
            iVar7 = *piVar11;
          }
          piVar14[8] = iVar7;
          iVar7 = GameWorld::get_MithrilDrops(piVar6,0);
          puVar1 = PTR_DAT_0127c318;
          if (iVar7 != 0) {
            uStack_68 = *(undefined4 *)(iVar7 + 0xc);
            piVar11 = (int *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_68);
            if ((uint)piVar14[3] < 6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((piVar11 != (int *)0x0) &&
               (iVar7 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*piVar11), iVar7 == 0))
            goto LAB_001b8e14;
            piVar14[9] = (int)piVar11;
            if ((uint)piVar14[3] < 7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar11 = (int *)PTR_DAT_0127ec78;
            if (*(undefined4 **)PTR_DAT_0127ec78 == (undefined4 *)0x0) {
              iVar7 = 0;
            }
            else {
              iVar7 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),
                                      **(undefined4 **)PTR_DAT_0127ec78);
              if (iVar7 != 1) goto LAB_001b8e14;
              iVar7 = *piVar11;
            }
            piVar14[10] = iVar7;
            iVar7 = GameWorld::get_MithrilDrops(piVar6,0);
            if (iVar7 != 0) {
              uStack_6c = *(undefined4 *)(iVar7 + 0x10);
              piVar11 = (int *)func_0x00e91990(*(undefined4 *)puVar1,&uStack_6c);
              if ((uint)piVar14[3] < 8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((piVar11 != (int *)0x0) &&
                 (iVar7 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*piVar11), iVar7 == 0))
              goto LAB_001b8e14;
              piVar14[0xb] = (int)piVar11;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar5 = System.String::Concat(0,piVar14,0);
              UnityEngine.Debug::Log(0,uVar5,0);
              iVar7 = GameWorld::get_PVPReward(piVar6,0);
              piVar11 = piVar6;
              if (iVar7 != 0) {
                *(int *)(iVar7 + 8) = (int)(short)piVar8[10];
                iVar7 = GameWorld::get_PVPReward(piVar6,0);
                unaff_r5 = piVar8;
                if (iVar7 != 0) {
                  *(int *)(iVar7 + 0xc) = (int)*(short *)((int)piVar8 + 0x2a);
                  piVar11 = *(int **)puVar2;
                  func_0x00e87108(piVar11);
                  piVar14 = (int *)func_0x00e860a0(piVar11,4);
                  if (piVar14 != (int *)0x0) {
                    if (piVar14[3] == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    piVar11 = (int *)PTR_DAT_0127ec7c;
                    if (*(undefined4 **)PTR_DAT_0127ec7c == (undefined4 *)0x0) {
                      iVar7 = 0;
                    }
                    else {
                      iVar7 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),
                                              **(undefined4 **)PTR_DAT_0127ec7c);
                      if (iVar7 != 1) goto LAB_001b8e14;
                      iVar7 = *piVar11;
                    }
                    piVar14[4] = iVar7;
                    iVar7 = GameWorld::get_PVPReward(piVar6,0);
                    if (iVar7 != 0) {
                      uStack_70 = *(undefined4 *)(iVar7 + 8);
                      piVar11 = (int *)func_0x00e91990(*(undefined4 *)puVar1,&uStack_70);
                      if ((uint)piVar14[3] < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((piVar11 == (int *)0x0) ||
                         (iVar7 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*piVar11),
                         iVar7 != 0)) {
                        piVar14[5] = (int)piVar11;
                        if ((uint)piVar14[3] < 3) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        piVar11 = (int *)PTR_DAT_0127c440;
                        if (*(undefined4 **)PTR_DAT_0127c440 == (undefined4 *)0x0) {
                          iVar7 = 0;
                        }
                        else {
                          iVar7 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),
                                                  **(undefined4 **)PTR_DAT_0127c440);
                          if (iVar7 != 1) goto LAB_001b8e14;
                          iVar7 = *piVar11;
                        }
                        piVar14[6] = iVar7;
                        iVar7 = GameWorld::get_PVPReward(piVar6,0);
                        if (iVar7 == 0) goto LAB_001b8e10;
                        uStack_74 = *(undefined4 *)(iVar7 + 0xc);
                        piVar11 = (int *)func_0x00e91990(*(undefined4 *)puVar1,&uStack_74);
                        if ((uint)piVar14[3] < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((piVar11 == (int *)0x0) ||
                           (iVar7 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*piVar11),
                           iVar7 != 0)) {
                          piVar14[7] = (int)piVar11;
                          uVar5 = System.String::Concat(0,piVar14,0);
                          UnityEngine.Debug::Log(0,uVar5,0);
                          if (((*(byte *)(*piStack_78 + 0xad) & 1) != 0) &&
                             (*(int *)(*piStack_78 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar7 = GameApp::GetInstance(0,0);
                          if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0))
                          {
                            UserState::SetBossDate(iVar7,piVar8[7],piVar8[8],0);
                            UserState::SetSuccBossStage(iVar7,(int)(short)piVar8[9],0);
                            UserState::SetSuccBossStageGetMithril
                                      (iVar7,(int)*(short *)((int)piVar8 + 0x26),0);
                            UserState::SetSuccCoopBoss(iVar7,piVar8[0xb],0);
                            UserState::SetSuccCoopBossGetMithril(iVar7,piVar8[0xc],0);
                            GameWorld::VSTimeStopResume(piVar6,0);
                            return;
                          }
                          goto LAB_001b8e1c;
                        }
                      }
                      goto LAB_001b8e14;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_001b8e10;
    }
    iVar7 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),**(undefined4 **)PTR_DAT_0127ec70);
    if (iVar7 == 1) {
      iVar7 = *piVar11;
      goto LAB_001b8a50;
    }
  }
LAB_001b8e14:
  func_0x00e89c8c();
  func_0x001b2208();
LAB_001b8e1c:
  uVar15 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar15 >> 0x20);
  iVar7 = (int)uVar15;
  uStack_a0 = 0x1b8e21;
  if (iVar12 != 0) {
    iVar7 = *(int *)(iVar12 + 0x24);
  }
  piStack_ac = piVar11;
  piStack_a8 = unaff_r5;
  ppiStack_a4 = &piStack_34;
  if (iVar12 != 0 && iVar7 != 0) {
    iVar7 = UnityEngine.GameObject::get_transform(iVar7,0);
    uStack_b4 = 0;
    uStack_b8 = 0;
    uStack_b0 = 0;
    UnityEngine.Vector3::_ctor(&uStack_b8,0xc1200000,0x3dcccccd,0xc1200000,0);
    if (iVar7 != 0) {
      UnityEngine.Transform::set_position(iVar7,uStack_b8,uStack_b4,uStack_b0,0);
      return;
    }
  }
  func_0x00e899f0();
  return;
code_r0x001b8302:
  if (*(int **)(iVar7 + 0xc) <= unaff_r5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(char *)(iVar7 + (int)piVar14) = (char)param_2;
  piVar14 = (int *)((int)piVar14 + 1);
  goto LAB_001b82ca;
}



// void GetSceneStateResponse__ProcessLogic (GetSceneStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b439c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GetSceneStateResponse::ProcessLogic(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *unaff_r5;
  undefined8 uVar12;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int *piStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  int *piStack_5c;
  int *piStack_58;
  undefined4 *puStack_54;
  int iStack_50;
  int *piStack_4c;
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
  
  puVar10 = (undefined4 *)0x141e0dc;
  if (cRam0141e0dc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe0);
    *(undefined4 *)PTR_DAT_0127cc78 = uVar4;
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    unaff_r5 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(799);
    *(undefined4 *)PTR_DAT_0127eb74 = uVar4;
    uVar4 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar4;
    uVar4 = func_0x00e8f1d0(0x459);
    *(undefined4 *)PTR_DAT_0127ec68 = uVar4;
    uVar4 = func_0x00e8f1d0(0x45a);
    *(undefined4 *)PTR_DAT_0127ec6c = uVar4;
    uVar4 = func_0x00e8f1d0(0x45b);
    *(undefined4 *)PTR_DAT_0127ec70 = uVar4;
    uVar4 = func_0x00e8f1d0(0x45c);
    *(undefined4 *)PTR_DAT_0127ec74 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3cc);
    *(undefined4 *)PTR_DAT_0127e73c = uVar4;
    uVar4 = func_0x00e8f1d0(0x45d);
    *(undefined4 *)PTR_DAT_0127ec78 = uVar4;
    uVar4 = func_0x00e8f1d0(0x45e);
    *(undefined4 *)PTR_DAT_0127ec7c = uVar4;
    uVar4 = func_0x00e8f1d0(0xf);
    cRam0141e0dc = '\x01';
    *(undefined4 *)PTR_DAT_0127c440 = uVar4;
  }
  piStack_4c = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) {
LAB_001b8e10:
    func_0x00e899f0();
  }
  else {
    puVar6 = (undefined4 *)GameApp::GetGameWorld(iVar5,0);
    puStack_60 = puVar6;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = Lobby::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001b8e10;
    iStack_50 = Lobby::GetChannelID(iVar5,0);
    iVar5 = Lobby::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001b8e10;
    Lobby::GetCurrentRoom(iVar5,0);
    if (*(char *)((int)param_1 + 9) != '\0') {
      puStack_64 = (undefined4 *)PTR_DAT_0127cc78;
      puStack_68 = (undefined4 *)PTR_DAT_0127c370;
      piStack_58 = (int *)PTR_DAT_0127ec68;
      puStack_54 = (undefined4 *)PTR_DAT_0127c318;
      piStack_5c = (int *)PTR_DAT_0127ec6c;
      piStack_6c = (int *)PTR_DAT_0127c380;
      iVar5 = 4;
      do {
        iVar11 = param_1[3];
        puVar10 = (undefined4 *)0x0;
        if (iVar11 == 0) goto LAB_001b8e10;
        if (*(uint *)(iVar11 + 0xc) <= iVar5 - 4U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar10 = *(undefined4 **)(iVar11 + iVar5 * 4);
        if (puVar10 == (undefined4 *)0x0) goto LAB_001b8e10;
        if (iStack_50 == puVar10[2]) {
          if (puVar6 == (undefined4 *)0x0) goto LAB_001b8e10;
          GameWorld::Init(puVar6,0);
          puVar10 = (undefined4 *)GameWorld::GetPlayer(puVar6,0);
          iVar11 = param_1[3];
          unaff_r5 = param_1;
          if (iVar11 == 0) goto LAB_001b8e10;
          if (*(uint *)(iVar11 + 0xc) <= iVar5 - 4U) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar11 = *(int *)(iVar11 + iVar5 * 4);
          if ((iVar11 == 0) || (puVar10 == (undefined4 *)0x0)) goto LAB_001b8e10;
          Player::SetSeatID(puVar10,*(undefined1 *)(iVar11 + 0xc),0);
          puVar10 = (undefined4 *)GameWorld::GetPlayer(puVar6,0);
          iVar11 = GameWorld::GetPlayer(puVar6,0);
          if ((iVar11 == 0) || (uVar7 = Player::GetSeatID(iVar11,0), puVar10 == (undefined4 *)0x0))
          goto LAB_001b8e10;
          Player::set_Team(puVar10,uVar7 >> 2,0);
          if (((*(byte *)(*piStack_4c + 0xad) & 1) != 0) && (*(int *)(*piStack_4c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = GameApp::GetInstance(0,0);
          if ((iVar11 == 0) || (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 == 0))
          goto LAB_001b8e10;
          puVar10 = (undefined4 *)GameMode::IsVSMode(iVar11,0);
          iVar11 = GameWorld::GetPlayer(puVar6,0);
          if (iVar11 == 0) goto LAB_001b8e10;
          if (puVar10 == (undefined4 *)0x1) {
            Player::DropAtSpawnPositionVS();
          }
          else {
            Player::DropAtSpawnPosition(iVar11,0);
          }
          if (((*(byte *)(*piStack_4c + 0xad) & 1) != 0) && (*(int *)(*piStack_4c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = GameApp::GetInstance(0,0);
          if ((iVar11 == 0) || (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 == 0))
          goto LAB_001b8e10;
          GameMode::IsVSMode(iVar11,0);
        }
        else {
          iVar11 = func_0x00e919f4(*puStack_64);
          RemotePlayer::_ctor(iVar11,0);
          unaff_r5 = param_1;
          if (iVar11 == 0) goto LAB_001b8e10;
          Player::SetUserID(iVar11,puVar10[2],0);
          Player::SetSeatID(iVar11,*(undefined1 *)(puVar10 + 3),0);
          uVar7 = Player::GetSeatID(iVar11,0);
          Player::set_Team(iVar11,uVar7 >> 2,0);
          RemotePlayer::CreateUserState(iVar11,puVar10[4],puVar10[5],0);
          func_0x00e97d5c(&uStack_28,6,iVar11);
          (*(code *)*uStack_24)(uStack_28);
          uVar1 = *(undefined1 *)((int)puVar10 + 0xd);
          func_0x00e97d5c(&uStack_28,0xf,iVar11);
          (*(code *)*uStack_24)(uStack_28,uVar1);
          puVar10 = (undefined4 *)*puStack_68;
          func_0x00e87108(puVar10);
          piVar9 = (int *)func_0x00e860a0(puVar10,4);
          if (piVar9 == (int *)0x0) goto LAB_001b8e10;
          if (piVar9[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((undefined4 *)*piStack_58 == (undefined4 *)0x0) {
            iVar8 = 0;
          }
          else {
            iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*(undefined4 *)*piStack_58);
            if (iVar8 != 1) goto LAB_001b8e14;
            iVar8 = *piStack_58;
          }
          piVar9[4] = iVar8;
          uStack_2c = Player::get_Hp(iVar11,0);
          puVar10 = (undefined4 *)func_0x00e91990(*puStack_54,&uStack_2c);
          if ((uint)piVar9[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar10 != (undefined4 *)0x0) &&
             (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10), iVar8 == 0))
          goto LAB_001b8e14;
          piVar9[5] = (int)puVar10;
          if ((uint)piVar9[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((undefined4 *)*piStack_5c == (undefined4 *)0x0) {
            iVar8 = 0;
          }
          else {
            iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*(undefined4 *)*piStack_5c);
            if (iVar8 != 1) goto LAB_001b8e14;
            iVar8 = *piStack_5c;
          }
          piVar9[6] = iVar8;
          uStack_30 = Player::get_MaxHp(iVar11,0);
          puVar10 = (undefined4 *)func_0x00e91990(*puStack_54,&uStack_30);
          if ((uint)piVar9[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar10 != (undefined4 *)0x0) &&
             (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10), iVar8 == 0))
          goto LAB_001b8e14;
          piVar9[7] = (int)puVar10;
          if (((*(byte *)(*piStack_6c + 0xad) & 1) != 0) && (*(int *)(*piStack_6c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.String::Concat(0,piVar9,0);
          UnityEngine.Debug::Log(0,uVar4,0);
          if (((*(byte *)(*piStack_4c + 0xad) & 1) != 0) && (*(int *)(*piStack_4c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          puVar6 = puStack_60;
          if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0))
          goto LAB_001b8e10;
          iVar8 = GameMode::IsVSMode(iVar8,0);
          if (iVar8 == 1) {
            Player::DropAtSpawnPositionVS(iVar11,0);
          }
          else {
            Player::DropAtSpawnPosition(iVar11,0);
          }
          if (((*(byte *)(*piStack_4c + 0xad) & 1) != 0) && (*(int *)(*piStack_4c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0))
          goto LAB_001b8e10;
          iVar8 = GameMode::IsVSMode(iVar8,0);
          if (iVar8 == 1) {
            Player::CreatePlayerSign(iVar11,0);
          }
          if (puVar6 == (undefined4 *)0x0) goto LAB_001b8e10;
          GameWorld::AddRemotePlayer(puVar6,iVar11,0);
        }
        iVar11 = iVar5 + -3;
        iVar5 = iVar5 + 1;
        unaff_r5 = param_1;
      } while (iVar11 < (int)(uint)*(byte *)((int)param_1 + 9));
    }
    if (puVar6 == (undefined4 *)0x0) goto LAB_001b8e10;
    GameWorld::CreateTeamSkills(puVar6,0);
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb74);
    MithrilDropInfo::_ctor(iVar5,0);
    puVar10 = (undefined4 *)0x0;
    if (iVar5 == 0) goto LAB_001b8e10;
    uVar12 = FixedToFP((ulonglong)CONCAT14(*(byte *)(param_1 + 4),(uint)*(byte *)(param_1 + 4)),0,1,
                       0,0x20);
    *(float *)(iVar5 + 8) = (float)uVar12 / _UNK_001b8d40;
    *(uint *)(iVar5 + 0xc) = (uint)*(byte *)(param_1 + 6);
    *(uint *)(iVar5 + 0x10) = (uint)*(byte *)((int)param_1 + 0x19);
    *(undefined4 *)(iVar5 + 0x14) = param_1[5];
    GameWorld::set_MithrilDrops(puVar6,iVar5,0);
    puVar3 = PTR_DAT_0127c370;
    puVar10 = *(undefined4 **)PTR_DAT_0127c370;
    func_0x00e87108(puVar10);
    piVar9 = (int *)func_0x00e860a0(puVar10,8);
    if (piVar9 == (int *)0x0) goto LAB_001b8e10;
    if (piVar9[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar10 = (undefined4 *)PTR_DAT_0127ec70;
    if (*(undefined4 **)PTR_DAT_0127ec70 == (undefined4 *)0x0) {
      iVar5 = 0;
LAB_001b8a50:
      piVar9[4] = iVar5;
      iVar5 = GameWorld::get_MithrilDrops(puVar6,0);
      puVar2 = PTR_DAT_0127c378;
      unaff_r5 = puVar6;
      if (iVar5 != 0) {
        uStack_34 = *(undefined4 *)(iVar5 + 8);
        puVar10 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_34);
        if ((uint)piVar9[3] < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar10 != (undefined4 *)0x0) &&
           (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10), iVar5 == 0))
        goto LAB_001b8e14;
        piVar9[5] = (int)puVar10;
        if ((uint)piVar9[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar10 = (undefined4 *)PTR_DAT_0127ec74;
        if (*(undefined4 **)PTR_DAT_0127ec74 == (undefined4 *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),**(undefined4 **)PTR_DAT_0127ec74)
          ;
          if (iVar5 != 1) goto LAB_001b8e14;
          iVar5 = *puVar10;
        }
        piVar9[6] = iVar5;
        iVar5 = GameWorld::get_MithrilDrops(puVar6,0);
        if (iVar5 != 0) {
          uStack_38 = *(undefined4 *)(iVar5 + 0x14);
          puVar10 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_38);
          if ((uint)piVar9[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar10 != (undefined4 *)0x0) &&
             (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10), iVar5 == 0))
          goto LAB_001b8e14;
          piVar9[7] = (int)puVar10;
          if ((uint)piVar9[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar10 = (undefined4 *)PTR_DAT_0127e73c;
          if (*(undefined4 **)PTR_DAT_0127e73c == (undefined4 *)0x0) {
            iVar5 = 0;
          }
          else {
            iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                    **(undefined4 **)PTR_DAT_0127e73c);
            if (iVar5 != 1) goto LAB_001b8e14;
            iVar5 = *puVar10;
          }
          piVar9[8] = iVar5;
          iVar5 = GameWorld::get_MithrilDrops(puVar6,0);
          puVar2 = PTR_DAT_0127c318;
          if (iVar5 != 0) {
            uStack_3c = *(undefined4 *)(iVar5 + 0xc);
            puVar10 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_3c);
            if ((uint)piVar9[3] < 6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar10 != (undefined4 *)0x0) &&
               (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10), iVar5 == 0))
            goto LAB_001b8e14;
            piVar9[9] = (int)puVar10;
            if ((uint)piVar9[3] < 7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar10 = (undefined4 *)PTR_DAT_0127ec78;
            if (*(undefined4 **)PTR_DAT_0127ec78 == (undefined4 *)0x0) {
              iVar5 = 0;
            }
            else {
              iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                      **(undefined4 **)PTR_DAT_0127ec78);
              if (iVar5 != 1) goto LAB_001b8e14;
              iVar5 = *puVar10;
            }
            piVar9[10] = iVar5;
            iVar5 = GameWorld::get_MithrilDrops(puVar6,0);
            if (iVar5 != 0) {
              uStack_40 = *(undefined4 *)(iVar5 + 0x10);
              puVar10 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_40);
              if ((uint)piVar9[3] < 8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((puVar10 != (undefined4 *)0x0) &&
                 (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10), iVar5 == 0))
              goto LAB_001b8e14;
              piVar9[0xb] = (int)puVar10;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar4 = System.String::Concat(0,piVar9,0);
              UnityEngine.Debug::Log(0,uVar4,0);
              iVar5 = GameWorld::get_PVPReward(puVar6,0);
              puVar10 = puVar6;
              if (iVar5 != 0) {
                *(int *)(iVar5 + 8) = (int)*(short *)(param_1 + 10);
                iVar5 = GameWorld::get_PVPReward(puVar6,0);
                unaff_r5 = param_1;
                if (iVar5 != 0) {
                  *(int *)(iVar5 + 0xc) = (int)*(short *)((int)param_1 + 0x2a);
                  puVar10 = *(undefined4 **)puVar3;
                  func_0x00e87108(puVar10);
                  piVar9 = (int *)func_0x00e860a0(puVar10,4);
                  if (piVar9 != (int *)0x0) {
                    if (piVar9[3] == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    puVar10 = (undefined4 *)PTR_DAT_0127ec7c;
                    if (*(undefined4 **)PTR_DAT_0127ec7c == (undefined4 *)0x0) {
                      iVar5 = 0;
                    }
                    else {
                      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                              **(undefined4 **)PTR_DAT_0127ec7c);
                      if (iVar5 != 1) goto LAB_001b8e14;
                      iVar5 = *puVar10;
                    }
                    piVar9[4] = iVar5;
                    iVar5 = GameWorld::get_PVPReward(puVar6,0);
                    if (iVar5 != 0) {
                      uStack_44 = *(undefined4 *)(iVar5 + 8);
                      puVar10 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_44);
                      if ((uint)piVar9[3] < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((puVar10 == (undefined4 *)0x0) ||
                         (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10),
                         iVar5 != 0)) {
                        piVar9[5] = (int)puVar10;
                        if ((uint)piVar9[3] < 3) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        puVar10 = (undefined4 *)PTR_DAT_0127c440;
                        if (*(undefined4 **)PTR_DAT_0127c440 == (undefined4 *)0x0) {
                          iVar5 = 0;
                        }
                        else {
                          iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                                  **(undefined4 **)PTR_DAT_0127c440);
                          if (iVar5 != 1) goto LAB_001b8e14;
                          iVar5 = *puVar10;
                        }
                        piVar9[6] = iVar5;
                        iVar5 = GameWorld::get_PVPReward(puVar6,0);
                        if (iVar5 == 0) goto LAB_001b8e10;
                        uStack_48 = *(undefined4 *)(iVar5 + 0xc);
                        puVar10 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_48);
                        if ((uint)piVar9[3] < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((puVar10 == (undefined4 *)0x0) ||
                           (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10),
                           iVar5 != 0)) {
                          piVar9[7] = (int)puVar10;
                          uVar4 = System.String::Concat(0,piVar9,0);
                          UnityEngine.Debug::Log(0,uVar4,0);
                          if (((*(byte *)(*piStack_4c + 0xad) & 1) != 0) &&
                             (*(int *)(*piStack_4c + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar5 = GameApp::GetInstance(0,0);
                          if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0))
                          {
                            UserState::SetBossDate(iVar5,param_1[7],param_1[8],0);
                            UserState::SetSuccBossStage(iVar5,(int)*(short *)(param_1 + 9),0);
                            UserState::SetSuccBossStageGetMithril
                                      (iVar5,(int)*(short *)((int)param_1 + 0x26),0);
                            UserState::SetSuccCoopBoss(iVar5,param_1[0xb],0);
                            UserState::SetSuccCoopBossGetMithril(iVar5,param_1[0xc],0);
                            GameWorld::VSTimeStopResume(puVar6,0);
                            return;
                          }
                          goto LAB_001b8e1c;
                        }
                      }
                      goto LAB_001b8e14;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_001b8e10;
    }
    iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),**(undefined4 **)PTR_DAT_0127ec70);
    if (iVar5 == 1) {
      iVar5 = *puVar10;
      goto LAB_001b8a50;
    }
  }
LAB_001b8e14:
  func_0x00e89c8c();
  func_0x001b2208();
LAB_001b8e1c:
  uVar12 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar12 >> 0x20);
  iVar5 = (int)uVar12;
  uStack_74 = 0x1b8e21;
  if (iVar11 != 0) {
    iVar5 = *(int *)(iVar11 + 0x24);
  }
  puStack_80 = puVar10;
  puStack_7c = unaff_r5;
  iStack_78 = (int)register0x00000054 + -8;
  if (iVar11 != 0 && iVar5 != 0) {
    iVar5 = UnityEngine.GameObject::get_transform(iVar5,0);
    uStack_88 = 0;
    uStack_8c = 0;
    uStack_84 = 0;
    UnityEngine.Vector3::_ctor(&uStack_8c,0xc1200000,0x3dcccccd,0xc1200000,0);
    if (iVar5 != 0) {
      UnityEngine.Transform::set_position(iVar5,uStack_8c,uStack_88,uStack_84,0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void GetSceneStateResponse__ProcessRobotLogic (GetSceneStateResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1b4e20

void GetSceneStateResponse::ProcessRobotLogic(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 != 0) {
    param_1 = *(int *)(param_2 + 0x24);
  }
  if (param_2 != 0 && param_1 != 0) {
    iVar1 = UnityEngine.GameObject::get_transform(param_1,0);
    uStack_18 = 0;
    uStack_1c = 0;
    uStack_14 = 0;
    UnityEngine.Vector3::_ctor(&uStack_1c,0xc1200000,0x3dcccccd,0xc1200000,0);
    if (iVar1 != 0) {
      UnityEngine.Transform::set_position(iVar1,uStack_1c,uStack_18,uStack_14,0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



