// GetSceneStateResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetSceneStateResponse__ProcessLogic (GetSceneStateResponse_o* __this, const MethodInfo* method);
// RVA 0x164af8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetSceneStateResponse::ProcessLogic(GetSceneStateResponse *__this,void *method)

{
  undefined1 uVar1;
  byte bVar2;
  short sVar3;
  longlong timer;
  byte bVar4;
  GameApp *pGVar5;
  Lobby *pLVar6;
  int iVar7;
  undefined4 uVar8;
  RemotePlayer *__this_00;
  uint uVar9;
  MithrilDropInfo *pMVar10;
  int *piVar11;
  int iVar12;
  System_String *pSVar13;
  undefined *extraout_r1;
  undefined *method_00;
  undefined *extraout_r1_00;
  undefined *extraout_r1_01;
  undefined *extraout_r1_02;
  void *method_01;
  undefined *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  int iVar14;
  GameMode *pGVar15;
  void *pvVar16;
  void *weaponIDs;
  uint uVar17;
  PVPRewardInfo *pPVar18;
  int iVar19;
  LocalPlayer *pLVar20;
  LocalPlayer *__this_01;
  UserState *__this_02;
  GameWorld *__this_03;
  RemotePlayer *__this_04;
  uint in_fpscr;
  float fVar21;
  ulonglong uVar22;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  float fStack_38;
  float fStack_34;
  
  if (cRam00e6305a == '\0') {
    func_0x00b9583c(0x1355);
    cRam00e6305a = '\x01';
  }
  uVar22 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar22 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar22 = func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = pGVar5->gameWorld;
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar6 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = Lobby::GetChannelID(pLVar6,(void *)0x0);
  pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar6 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  Lobby::GetCurrentRoom(pLVar6,(void *)0x0);
  method_00 = extraout_r1;
  if (__this->playerLength != 0) {
    method_00 = &DAT_00e64fbc;
    iVar12 = 4;
    do {
      pvVar16 = __this->playerInfos;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
        method_00 = extraout_r1_00;
      }
      if (*(uint *)((int)pvVar16 + 0xc) <= iVar12 - 4U) {
        uVar8 = func_0x00bc04b4();
        func_0x00bbf534(uVar8,0);
        method_00 = extraout_r1_01;
      }
      iVar19 = *(int *)((int)pvVar16 + iVar12 * 4);
      if (iVar19 == 0) {
        func_0x00bbf674();
        method_00 = extraout_r1_02;
      }
      if (iVar7 == *(int *)(iVar19 + 8)) {
        if (__this_03 == (GameWorld *)0x0) {
          func_0x00bbf674();
          GameWorld::Init((GameWorld *)0x0,method_01);
          func_0x00bbf674();
        }
        else {
          GameWorld::Init(__this_03,method_00);
        }
        pvVar16 = __this->playerInfos;
        pLVar20 = __this_03->player;
        if (pvVar16 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar16 + 0xc) <= iVar12 - 4U) {
          uVar8 = func_0x00bc04b4();
          func_0x00bbf534(uVar8,0);
        }
        iVar19 = *(int *)((int)pvVar16 + iVar12 * 4);
        if (iVar19 == 0) {
          func_0x00bbf674();
        }
        bVar4 = *(byte *)(iVar19 + 0xc);
        if (pLVar20 == (LocalPlayer *)0x0) {
          func_0x00bbf674();
        }
        Player::SetSeatID((Player *)pLVar20,bVar4,(void *)0x0);
        if (__this_03 == (GameWorld *)0x0) {
          func_0x00bbf674();
          pLVar20 = pLRam00000008;
          func_0x00bbf674();
          __this_01 = pLRam00000008;
        }
        else {
          pLVar20 = __this_03->player;
          __this_01 = pLVar20;
        }
        if (__this_01 == (LocalPlayer *)0x0) {
          func_0x00bbf674();
        }
        bVar4 = Player::GetSeatID((Player *)__this_01,(void *)0x0);
        if (pLVar20 == (LocalPlayer *)0x0) {
          func_0x00bbf674();
        }
        Player::set_Team((Player *)pLVar20,(uint)(bVar4 >> 2),(void *)0x0);
        uVar22 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
           (uVar22 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
           *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          uVar22 = func_0x00ba83b8();
        }
        pGVar5 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
        if (pGVar5 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar15 = pGVar5->gameMode;
        if (pGVar15 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        uVar17 = 0;
        if ((pGVar15-><TypeOfNetwork>k__BackingField != 0) &&
           (uVar9 = pGVar15-><ModePlay>k__BackingField - 3, uVar9 < 7)) {
          uVar17 = 0x6fU >> (uVar9 & 0x7f) & 1;
        }
        if (__this_03 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pLVar20 = __this_03->player;
        if (pLVar20 == (LocalPlayer *)0x0) {
          func_0x00bbf674();
        }
        if (uVar17 == 1) {
          Player::DropAtSpawnPositionVS((Player *)pLVar20,(void *)0x0);
        }
        else {
          Player::DropAtSpawnPosition((Player *)pLVar20,(void *)0x0);
        }
        uVar22 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
           (uVar22 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
           *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          uVar22 = func_0x00ba83b8();
        }
        pGVar5 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
        if (pGVar5 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        if (pGVar5->gameMode == (GameMode *)0x0) {
          func_0x00bbf674();
        }
      }
      else {
        __this_00 = (RemotePlayer *)func_0x00bcd2dc(_DAT_00e654cc);
        RemotePlayer::_ctor(__this_00,(void *)0x0);
        iVar14 = *(int *)(iVar19 + 8);
        if (__this_00 == (RemotePlayer *)0x0) {
          func_0x00bbf674();
          __this_04 = (RemotePlayer *)0x0;
          Player::SetUserID((Player *)0x0,iVar14,(void *)0x0);
          bVar4 = *(byte *)(iVar19 + 0xc);
          func_0x00bbf674();
          Player::SetSeatID((Player *)0x0,bVar4,(void *)0x0);
          func_0x00bbf674();
          bVar4 = Player::GetSeatID((Player *)0x0,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          Player::SetUserID((Player *)__this_00,iVar14,(void *)0x0);
          Player::SetSeatID((Player *)__this_00,*(byte *)(iVar19 + 0xc),(void *)0x0);
          bVar4 = Player::GetSeatID((Player *)__this_00,(void *)0x0);
          __this_04 = __this_00;
        }
        Player::set_Team((Player *)__this_04,(uint)(bVar4 >> 2),(void *)0x0);
        weaponIDs = *(void **)(iVar19 + 0x10);
        pvVar16 = *(void **)(iVar19 + 0x14);
        if (__this_00 == (RemotePlayer *)0x0) {
          func_0x00bbf674();
          RemotePlayer::CreateUserState((RemotePlayer *)0x0,weaponIDs,pvVar16,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          RemotePlayer::CreateUserState(__this_00,weaponIDs,pvVar16,(void *)0x0);
        }
        (**(code **)((int)__this_00->klass + 0xe4))
                  (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
        uVar1 = *(undefined1 *)(iVar19 + 0xd);
        if (__this_00 == (RemotePlayer *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_00->klass + 300))
                  (__this_00,uVar1,*(undefined4 *)((int)__this_00->klass + 0x130));
        uVar8 = _DAT_00e63614;
        func_0x00b89484(_DAT_00e63614);
        piVar11 = (int *)func_0x00bd28a4(uVar8,4);
        if (piVar11 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((_DAT_00e71488 != 0) &&
           (iVar19 = func_0x00bcd4d4(_DAT_00e71488,*(undefined4 *)(*piVar11 + 0x18)), iVar19 == 0))
        {
          uVar8 = func_0x00bc061c();
          func_0x00bbf534(uVar8,0);
        }
        iVar19 = _DAT_00e71488;
        if (piVar11[3] == 0) {
          uVar8 = func_0x00bc04b4();
          func_0x00bbf534(uVar8,0);
        }
        piVar11[4] = iVar19;
        if (__this_00 == (RemotePlayer *)0x0) {
          func_0x00bbf674();
        }
        fStack_34 = (float)Player::get_Hp((Player *)__this_04,(void *)0x0);
        iVar19 = func_0x00bcd24c(_DAT_00e635dc,&fStack_34);
        if ((iVar19 != 0) &&
           (iVar14 = func_0x00bcd4d4(iVar19,*(undefined4 *)(*piVar11 + 0x18)), iVar14 == 0)) {
          uVar8 = func_0x00bc061c();
          func_0x00bbf534(uVar8,0);
        }
        if ((uint)piVar11[3] < 2) {
          uVar8 = func_0x00bc04b4();
          func_0x00bbf534(uVar8,0);
        }
        piVar11[5] = iVar19;
        if ((_DAT_00e6c648 != 0) &&
           (iVar19 = func_0x00bcd4d4(_DAT_00e6c648,*(undefined4 *)(*piVar11 + 0x18)), iVar19 == 0))
        {
          uVar8 = func_0x00bc061c();
          func_0x00bbf534(uVar8,0);
        }
        iVar19 = _DAT_00e6c648;
        if ((uint)piVar11[3] < 3) {
          uVar8 = func_0x00bc04b4();
          func_0x00bbf534(uVar8,0);
        }
        piVar11[6] = iVar19;
        if (__this_00 == (RemotePlayer *)0x0) {
          func_0x00bbf674();
        }
        fStack_38 = (float)Player::get_MaxHp((Player *)__this_04,(void *)0x0);
        iVar19 = func_0x00bcd24c(_DAT_00e635dc,&fStack_38);
        if ((iVar19 != 0) &&
           (iVar14 = func_0x00bcd4d4(iVar19,*(undefined4 *)(*piVar11 + 0x18)), iVar14 == 0)) {
          uVar8 = func_0x00bc061c();
          func_0x00bbf534(uVar8,0);
        }
        if ((uint)piVar11[3] < 4) {
          uVar8 = func_0x00bc04b4();
          func_0x00bbf534(uVar8,0);
        }
        piVar11[7] = iVar19;
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar13 = System.String::Concat((void *)0x0,piVar11,(void *)0x0);
        if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
        uVar22 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
           (uVar22 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
           *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          uVar22 = func_0x00ba83b8();
        }
        pGVar5 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
        if (pGVar5 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar15 = pGVar5->gameMode;
        if (pGVar15 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        uVar17 = 0;
        if ((pGVar15-><TypeOfNetwork>k__BackingField != 0) &&
           (uVar9 = pGVar15-><ModePlay>k__BackingField - 3, uVar9 < 7)) {
          uVar17 = 0x6fU >> (uVar9 & 0x7f) & 1;
        }
        if (__this_00 == (RemotePlayer *)0x0) {
          func_0x00bbf674();
        }
        if (uVar17 == 1) {
          Player::DropAtSpawnPositionVS((Player *)__this_04,(void *)0x0);
        }
        else {
          Player::DropAtSpawnPosition((Player *)__this_04,(void *)0x0);
        }
        uVar22 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
           (uVar22 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
           *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          uVar22 = func_0x00ba83b8();
        }
        pGVar5 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
        pvVar16 = extraout_r2;
        if (pGVar5 == (GameApp *)0x0) {
          func_0x00bbf674();
          pvVar16 = extraout_r2_00;
        }
        pGVar15 = pGVar5->gameMode;
        if (pGVar15 == (GameMode *)0x0) {
          func_0x00bbf674();
          pvVar16 = extraout_r2_01;
        }
        if (((pGVar15-><TypeOfNetwork>k__BackingField != 0) &&
            (uVar17 = pGVar15-><ModePlay>k__BackingField - 3, uVar17 < 7)) &&
           (pvVar16 = (void *)0x1, (0x6fU >> (uVar17 & 0x7f) & 1) != 0)) {
          if (__this_00 == (RemotePlayer *)0x0) {
            func_0x00bbf674();
          }
          Player::CreatePlayerSign((Player *)__this_04,(void *)0x0);
          pvVar16 = extraout_r2_02;
        }
        if (__this_03 == (GameWorld *)0x0) {
          func_0x00bbf674();
          pvVar16 = extraout_r2_03;
        }
        GameWorld::AddRemotePlayer(__this_03,__this_00,pvVar16);
      }
      method_00 = (undefined *)(uint)__this->playerLength;
      iVar19 = iVar12 + -3;
      iVar12 = iVar12 + 1;
    } while (iVar19 < (int)method_00);
  }
  if (__this_03 == (GameWorld *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r1_03;
  }
  GameWorld::CreateTeamSkills(__this_03,method_00);
  pMVar10 = (MithrilDropInfo *)func_0x00bcd2dc(_DAT_00e654d0);
  MithrilDropInfo::_ctor(pMVar10,(void *)0x0);
  if (pMVar10 == (MithrilDropInfo *)0x0) {
    fVar21 = (float)VectorUnsignedToFloat
                              ((uint)__this->mithrilDropRate,(byte)(in_fpscr >> 0x16) & 3);
    func_0x00bbf674();
    bVar4 = __this->minDrop;
    pLRam00000008 = (LocalPlayer *)(fVar21 / 100.0);
    func_0x00bbf674();
    bVar2 = __this->maxDrop;
    uRam0000000c = (uint)bVar4;
    func_0x00bbf674();
    fVar21 = __this->mithrilDropRateAttenuation;
    uRam00000010 = (uint)bVar2;
    func_0x00bbf674();
  }
  else {
    fVar21 = (float)VectorUnsignedToFloat
                              ((uint)__this->mithrilDropRate,(byte)(in_fpscr >> 0x16) & 3);
    pMVar10->dropRate = fVar21 / 100.0;
    pMVar10->minDrop = (uint)__this->minDrop;
    pMVar10->maxDrop = (uint)__this->maxDrop;
    fVar21 = __this->mithrilDropRateAttenuation;
  }
  pMVar10->dropRateAttenuation = fVar21;
  if (__this_03 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_03-><MithrilDrops>k__BackingField = pMVar10;
  uVar8 = _DAT_00e63614;
  func_0x00b89484(_DAT_00e63614);
  piVar11 = (int *)func_0x00bd28a4(uVar8,8);
  if (piVar11 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((_DAT_00e7148c != 0) &&
     (iVar7 = func_0x00bcd4d4(_DAT_00e7148c,*(undefined4 *)(*piVar11 + 0x18)), iVar7 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  iVar7 = _DAT_00e7148c;
  if (piVar11[3] == 0) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar11[4] = iVar7;
  if (__this_03 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pMVar10 = __this_03-><MithrilDrops>k__BackingField;
  if (pMVar10 == (MithrilDropInfo *)0x0) {
    func_0x00bbf674();
  }
  fStack_34 = pMVar10->dropRate;
  iVar7 = func_0x00bcd24c(_DAT_00e637f0,&fStack_34);
  if (piVar11 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((iVar7 != 0) &&
     (iVar12 = func_0x00bcd4d4(iVar7,*(undefined4 *)(*piVar11 + 0x18)), iVar12 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if ((uint)piVar11[3] < 2) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar11[5] = iVar7;
  if ((_DAT_00e71490 != 0) &&
     (iVar7 = func_0x00bcd4d4(_DAT_00e71490,*(undefined4 *)(*piVar11 + 0x18)), iVar7 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  iVar7 = _DAT_00e71490;
  if ((uint)piVar11[3] < 3) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar11[6] = iVar7;
  if (__this_03 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pMVar10 = __this_03-><MithrilDrops>k__BackingField;
  if (pMVar10 == (MithrilDropInfo *)0x0) {
    func_0x00bbf674();
  }
  fStack_38 = pMVar10->dropRateAttenuation;
  iVar7 = func_0x00bcd24c(_DAT_00e637f0,&fStack_38);
  if (piVar11 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((iVar7 != 0) &&
     (iVar12 = func_0x00bcd4d4(iVar7,*(undefined4 *)(*piVar11 + 0x18)), iVar12 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if ((uint)piVar11[3] < 4) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar11[7] = iVar7;
  if ((_DAT_00e6bf2c != 0) &&
     (iVar7 = func_0x00bcd4d4(_DAT_00e6bf2c,*(undefined4 *)(*piVar11 + 0x18)), iVar7 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  iVar7 = _DAT_00e6bf2c;
  if ((uint)piVar11[3] < 5) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar11[8] = iVar7;
  if (__this_03 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pMVar10 = __this_03-><MithrilDrops>k__BackingField;
  if (pMVar10 == (MithrilDropInfo *)0x0) {
    func_0x00bbf674();
  }
  iStack_3c = pMVar10->minDrop;
  iVar7 = func_0x00bcd24c(_DAT_00e635dc,&iStack_3c);
  if (piVar11 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((iVar7 != 0) &&
     (iVar12 = func_0x00bcd4d4(iVar7,*(undefined4 *)(*piVar11 + 0x18)), iVar12 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if ((uint)piVar11[3] < 6) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar11[9] = iVar7;
  if ((_DAT_00e71494 != 0) &&
     (iVar7 = func_0x00bcd4d4(_DAT_00e71494,*(undefined4 *)(*piVar11 + 0x18)), iVar7 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  iVar7 = _DAT_00e71494;
  if ((uint)piVar11[3] < 7) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar11[10] = iVar7;
  if (__this_03 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pMVar10 = __this_03-><MithrilDrops>k__BackingField;
  if (pMVar10 == (MithrilDropInfo *)0x0) {
    func_0x00bbf674();
  }
  iStack_40 = pMVar10->maxDrop;
  iVar7 = func_0x00bcd24c(_DAT_00e635dc,&iStack_40);
  if (piVar11 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((iVar7 != 0) &&
     (iVar12 = func_0x00bcd4d4(iVar7,*(undefined4 *)(*piVar11 + 0x18)), iVar12 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if ((uint)piVar11[3] < 8) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar11[0xb] = iVar7;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar13 = System.String::Concat((void *)0x0,piVar11,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
  if (__this_03 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pPVar18 = __this_03-><PVPReward>k__BackingField;
  sVar3 = __this->pvpKillCash;
  if (pPVar18 == (PVPRewardInfo *)0x0) {
    func_0x00bbf674();
  }
  pPVar18->cashPerKill = (int)sVar3;
  pPVar18 = __this_03-><PVPReward>k__BackingField;
  sVar3 = __this->pvpAssistCash;
  if (pPVar18 == (PVPRewardInfo *)0x0) {
    func_0x00bbf674();
  }
  pPVar18->cashPerAssist = (int)sVar3;
  uVar8 = _DAT_00e63614;
  func_0x00b89484(_DAT_00e63614);
  piVar11 = (int *)func_0x00bd28a4(uVar8,4);
  if (piVar11 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((_DAT_00e71498 != 0) &&
     (iVar7 = func_0x00bcd4d4(_DAT_00e71498,*(undefined4 *)(*piVar11 + 0x18)), iVar7 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  iVar7 = _DAT_00e71498;
  if (piVar11[3] == 0) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar11[4] = iVar7;
  if (__this_03 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pPVar18 = __this_03-><PVPReward>k__BackingField;
  if (pPVar18 == (PVPRewardInfo *)0x0) {
    func_0x00bbf674();
  }
  iStack_44 = pPVar18->cashPerKill;
  iVar7 = func_0x00bcd24c(_DAT_00e635dc,&iStack_44);
  if (piVar11 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((iVar7 != 0) &&
     (iVar12 = func_0x00bcd4d4(iVar7,*(undefined4 *)(*piVar11 + 0x18)), iVar12 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if ((uint)piVar11[3] < 2) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar11[5] = iVar7;
  if ((_DAT_00e6bfa4 != 0) &&
     (iVar7 = func_0x00bcd4d4(_DAT_00e6bfa4,*(undefined4 *)(*piVar11 + 0x18)), iVar7 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  iVar7 = _DAT_00e6bfa4;
  if ((uint)piVar11[3] < 3) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar11[6] = iVar7;
  if (__this_03 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pPVar18 = __this_03-><PVPReward>k__BackingField;
  if (pPVar18 == (PVPRewardInfo *)0x0) {
    func_0x00bbf674();
  }
  iStack_48 = pPVar18->cashPerAssist;
  iVar7 = func_0x00bcd24c(_DAT_00e635dc,&iStack_48);
  if (piVar11 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((iVar7 != 0) &&
     (iVar12 = func_0x00bcd4d4(iVar7,*(undefined4 *)(*piVar11 + 0x18)), iVar12 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if ((uint)piVar11[3] < 4) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar11[7] = iVar7;
  pSVar13 = System.String::Concat((void *)0x0,piVar11,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
  uVar22 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar22 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar22 = func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  timer = __this->bossDate;
  __this_02 = pGVar5->userState;
  if (__this_02 == (UserState *)0x0) {
    func_0x00bbf674();
    UserState::SetBossDate((UserState *)0x0,timer,(void *)0x0);
    sVar3 = __this->bossKillTime;
    func_0x00bbf674();
    UserState::SetSuccBossStage((UserState *)0x0,sVar3,(void *)0x0);
    sVar3 = __this->bossDropMithrilTime;
    func_0x00bbf674();
    UserState::SetSuccBossStageGetMithril((UserState *)0x0,sVar3,(void *)0x0);
    pvVar16 = __this->coopBossKilledTime;
    func_0x00bbf674();
    UserState::SetSuccCoopBoss((UserState *)0x0,pvVar16,(void *)0x0);
    pvVar16 = __this->coopBossDropMithrilTime;
    func_0x00bbf674();
  }
  else {
    UserState::SetBossDate(__this_02,__this->bossDate,(void *)0x0);
    UserState::SetSuccBossStage(__this_02,__this->bossKillTime,(void *)0x0);
    UserState::SetSuccBossStageGetMithril(__this_02,__this->bossDropMithrilTime,(void *)0x0);
    UserState::SetSuccCoopBoss(__this_02,__this->coopBossKilledTime,(void *)0x0);
    pvVar16 = __this->coopBossDropMithrilTime;
  }
  UserState::SetSuccCoopBossGetMithril(__this_02,pvVar16,(void *)0x0);
  pvVar16 = extraout_r1_04;
  if (__this_03 == (GameWorld *)0x0) {
    func_0x00bbf674();
    pvVar16 = extraout_r1_05;
  }
  GameWorld::VSTimeStopResume(__this_03,pvVar16);
  return;
}
