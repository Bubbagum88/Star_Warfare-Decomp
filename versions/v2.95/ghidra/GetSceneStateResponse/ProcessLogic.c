// GetSceneStateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GetSceneStateResponse__ProcessLogic (GetSceneStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b439c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetSceneStateResponse::ProcessLogic(GetSceneStateResponse *__this,void *method)

{
  undefined1 uVar1;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  byte bVar9;
  bool bVar10;
  undefined4 uVar11;
  GameApp *pGVar12;
  LocalPlayer *__this_01;
  Lobby *pLVar13;
  LocalPlayer *pLVar14;
  int iVar15;
  LocalPlayer *pLVar16;
  GameMode *pGVar17;
  RemotePlayer *__this_02;
  undefined4 *puVar18;
  MithrilDropInfo *pMVar19;
  int *piVar20;
  int iVar21;
  System_String *pSVar22;
  PVPRewardInfo *pPVar23;
  UserState *__this_03;
  UnityEngine_GameObject *__this_04;
  UnityEngine_Transform *__this_05;
  LocalPlayer *__this_06;
  void *pvVar24;
  LocalPlayer *unaff_r5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  float x;
  float y;
  float z;
  undefined8 uVar25;
  void *pvStackY_8c;
  undefined4 uStackY_88;
  undefined4 uStackY_84;
  LocalPlayer *pLStackY_80;
  LocalPlayer *pLStackY_7c;
  int iStackY_78;
  undefined4 uStackY_74;
  void *in_stack_ffffff90;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  float fStack_38;
  float fStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  __this_06 = (LocalPlayer *)0x141e0dc;
  if (cRam0141e0dc == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xe0);
    *(undefined4 *)PTR_DAT_0127cc78 = uVar11;
    uVar11 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd);
    unaff_r5 = (LocalPlayer *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(799);
    *(undefined4 *)PTR_DAT_0127eb74 = uVar11;
    uVar11 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar11;
    uVar11 = func_0x00e8f1d0(0x459);
    *(undefined4 *)PTR_DAT_0127ec68 = uVar11;
    uVar11 = func_0x00e8f1d0(0x45a);
    *(undefined4 *)PTR_DAT_0127ec6c = uVar11;
    uVar11 = func_0x00e8f1d0(0x45b);
    *(undefined4 *)PTR_DAT_0127ec70 = uVar11;
    uVar11 = func_0x00e8f1d0(0x45c);
    *(undefined4 *)PTR_DAT_0127ec74 = uVar11;
    uVar11 = func_0x00e8f1d0(0x3cc);
    *(undefined4 *)PTR_DAT_0127e73c = uVar11;
    uVar11 = func_0x00e8f1d0(0x45d);
    *(undefined4 *)PTR_DAT_0127ec78 = uVar11;
    uVar11 = func_0x00e8f1d0(0x45e);
    *(undefined4 *)PTR_DAT_0127ec7c = uVar11;
    uVar11 = func_0x00e8f1d0(0xf);
    cRam0141e0dc = '\x01';
    *(undefined4 *)PTR_DAT_0127c440 = uVar11;
  }
  puVar5 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar12 == (GameApp *)0x0) {
LAB_001b8e10:
    func_0x00e899f0();
  }
  else {
    __this_01 = (LocalPlayer *)GameApp::GetGameWorld(pGVar12,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar13 == (Lobby *)0x0) goto LAB_001b8e10;
    pLVar14 = (LocalPlayer *)Lobby::GetChannelID(pLVar13,(void *)0x0);
    pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar13 == (Lobby *)0x0) goto LAB_001b8e10;
    Lobby::GetCurrentRoom(pLVar13,(void *)0x0);
    puVar8 = PTR_DAT_0127ec6c;
    puVar7 = PTR_DAT_0127ec68;
    puVar6 = PTR_DAT_0127cc78;
    puVar4 = PTR_DAT_0127c380;
    puVar3 = PTR_DAT_0127c370;
    puVar2 = PTR_DAT_0127c318;
    if (__this->playerLength != 0) {
      iVar21 = 4;
      do {
        pvVar24 = __this->playerInfos;
        __this_06 = (LocalPlayer *)0x0;
        if (pvVar24 == (void *)0x0) goto LAB_001b8e10;
        if (*(uint *)((int)pvVar24 + 0xc) <= iVar21 - 4U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_06 = *(LocalPlayer **)((int)pvVar24 + iVar21 * 4);
        if (__this_06 == (LocalPlayer *)0x0) goto LAB_001b8e10;
        if (pLVar14 == (LocalPlayer *)__this_06->playerObj) {
          if (__this_01 == (LocalPlayer *)0x0) goto LAB_001b8e10;
          GameWorld::Init((GameWorld *)__this_01,(void *)0x0);
          __this_06 = GameWorld::GetPlayer((GameWorld *)__this_01,(void *)0x0);
          pvVar24 = __this->playerInfos;
          unaff_r5 = (LocalPlayer *)__this;
          if (pvVar24 == (void *)0x0) goto LAB_001b8e10;
          if (*(uint *)((int)pvVar24 + 0xc) <= iVar21 - 4U) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar15 = *(int *)((int)pvVar24 + iVar21 * 4);
          if ((iVar15 == 0) || (__this_06 == (LocalPlayer *)0x0)) goto LAB_001b8e10;
          Player::SetSeatID((Player *)__this_06,*(byte *)(iVar15 + 0xc),(void *)0x0);
          __this_06 = GameWorld::GetPlayer((GameWorld *)__this_01,(void *)0x0);
          pLVar16 = GameWorld::GetPlayer((GameWorld *)__this_01,(void *)0x0);
          if ((pLVar16 == (LocalPlayer *)0x0) ||
             (bVar9 = Player::GetSeatID((Player *)pLVar16,(void *)0x0),
             __this_06 == (LocalPlayer *)0x0)) goto LAB_001b8e10;
          Player::set_Team((Player *)__this_06,(uint)(bVar9 >> 2),(void *)0x0);
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 == (GameApp *)0x0) ||
             (pGVar17 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar17 == (GameMode *)0x0))
          goto LAB_001b8e10;
          bVar10 = GameMode::IsVSMode(pGVar17,(void *)0x0);
          __this_06 = (LocalPlayer *)(uint)bVar10;
          pLVar16 = GameWorld::GetPlayer((GameWorld *)__this_01,(void *)0x0);
          if (pLVar16 == (LocalPlayer *)0x0) goto LAB_001b8e10;
          if (__this_06 == (LocalPlayer *)0x1) {
            Player::DropAtSpawnPositionVS((Player *)pLVar16,(void *)0x0);
          }
          else {
            Player::DropAtSpawnPosition((Player *)pLVar16,(void *)0x0);
          }
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 == (GameApp *)0x0) ||
             (pGVar17 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar17 == (GameMode *)0x0))
          goto LAB_001b8e10;
          GameMode::IsVSMode(pGVar17,(void *)0x0);
        }
        else {
          __this_02 = (RemotePlayer *)func_0x00e919f4(*(undefined4 *)puVar6);
          RemotePlayer::_ctor(__this_02,(void *)0x0);
          unaff_r5 = (LocalPlayer *)__this;
          if (__this_02 == (RemotePlayer *)0x0) goto LAB_001b8e10;
          Player::SetUserID((Player *)__this_02,(int)__this_06->playerObj,(void *)0x0);
          Player::SetSeatID((Player *)__this_02,*(byte *)&__this_06->playerTransform,(void *)0x0);
          bVar9 = Player::GetSeatID((Player *)__this_02,(void *)0x0);
          Player::set_Team((Player *)__this_02,(uint)(bVar9 >> 2),(void *)0x0);
          RemotePlayer::CreateUserState
                    (__this_02,(System_Collections_Hashtable *)__this_06->cc,
                     (void *)__this_06->userID,(void *)0x0);
          func_0x00e97d5c(&uStack_28,6,__this_02);
          (*(code *)*uStack_24)(uStack_28);
          uVar1 = *(undefined1 *)((int)&__this_06->playerTransform + 1);
          func_0x00e97d5c(&uStack_28,0xf,__this_02);
          (*(code *)*uStack_24)(uStack_28,uVar1);
          __this_06 = *(LocalPlayer **)puVar3;
          func_0x00e87108(__this_06);
          piVar20 = (int *)func_0x00e860a0(__this_06,4);
          if (piVar20 == (int *)0x0) goto LAB_001b8e10;
          if (piVar20[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar18 = *(undefined4 **)puVar7;
          if (puVar18 == (undefined4 *)0x0) {
            iVar15 = 0;
          }
          else {
            iVar15 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar18);
            if (iVar15 != 1) goto LAB_001b8e14;
            iVar15 = *(int *)puVar7;
          }
          piVar20[4] = iVar15;
          iStack_2c = Player::get_Hp((Player *)__this_02,(void *)0x0);
          __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar2,&iStack_2c);
          if ((uint)piVar20[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((__this_06 != (LocalPlayer *)0x0) &&
             (iVar15 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),__this_06->klass),
             iVar15 == 0)) goto LAB_001b8e14;
          piVar20[5] = (int)__this_06;
          if ((uint)piVar20[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar18 = *(undefined4 **)puVar8;
          if (puVar18 == (undefined4 *)0x0) {
            iVar15 = 0;
          }
          else {
            iVar15 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar18);
            if (iVar15 != 1) goto LAB_001b8e14;
            iVar15 = *(int *)puVar8;
          }
          piVar20[6] = iVar15;
          iStack_30 = Player::get_MaxHp((Player *)__this_02,(void *)0x0);
          __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar2,&iStack_30);
          if ((uint)piVar20[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((__this_06 != (LocalPlayer *)0x0) &&
             (iVar15 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),__this_06->klass),
             iVar15 == 0)) goto LAB_001b8e14;
          piVar20[7] = (int)__this_06;
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar22 = System.String::Concat((void *)0x0,piVar20,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar22,(void *)0x0);
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 == (GameApp *)0x0) ||
             (pGVar17 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar17 == (GameMode *)0x0))
          goto LAB_001b8e10;
          bVar10 = GameMode::IsVSMode(pGVar17,(void *)0x0);
          if (bVar10) {
            Player::DropAtSpawnPositionVS((Player *)__this_02,(void *)0x0);
          }
          else {
            Player::DropAtSpawnPosition((Player *)__this_02,(void *)0x0);
          }
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 == (GameApp *)0x0) ||
             (pGVar17 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar17 == (GameMode *)0x0))
          goto LAB_001b8e10;
          bVar10 = GameMode::IsVSMode(pGVar17,(void *)0x0);
          if (bVar10) {
            Player::CreatePlayerSign((Player *)__this_02,(void *)0x0);
          }
          if (__this_01 == (LocalPlayer *)0x0) goto LAB_001b8e10;
          GameWorld::AddRemotePlayer((GameWorld *)__this_01,__this_02,(void *)0x0);
        }
        iVar15 = iVar21 + -3;
        iVar21 = iVar21 + 1;
        unaff_r5 = (LocalPlayer *)__this;
      } while (iVar15 < (int)(uint)__this->playerLength);
    }
    if (__this_01 == (LocalPlayer *)0x0) goto LAB_001b8e10;
    GameWorld::CreateTeamSkills((GameWorld *)__this_01,(void *)0x0);
    pMVar19 = (MithrilDropInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb74);
    MithrilDropInfo::_ctor(pMVar19,(void *)0x0);
    __this_06 = (LocalPlayer *)0x0;
    if (pMVar19 == (MithrilDropInfo *)0x0) goto LAB_001b8e10;
    uVar25 = FixedToFP((ulonglong)CONCAT14(__this->mithrilDropRate,(uint)__this->mithrilDropRate),0,
                       1,0,0x20);
    pMVar19->dropRate = (float)uVar25 / 100.0;
    pMVar19->minDrop = (uint)__this->minDrop;
    pMVar19->maxDrop = (uint)__this->maxDrop;
    pMVar19->dropRateAttenuation = __this->mithrilDropRateAttenuation;
    GameWorld::set_MithrilDrops((GameWorld *)__this_01,pMVar19,(void *)0x0);
    puVar2 = PTR_DAT_0127c370;
    __this_06 = *(LocalPlayer **)PTR_DAT_0127c370;
    func_0x00e87108(__this_06);
    piVar20 = (int *)func_0x00e860a0(__this_06,8);
    if (piVar20 == (int *)0x0) goto LAB_001b8e10;
    if (piVar20[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_06 = (LocalPlayer *)PTR_DAT_0127ec70;
    if (*(undefined4 **)PTR_DAT_0127ec70 == (undefined4 *)0x0) {
      iVar21 = 0;
LAB_001b8a50:
      piVar20[4] = iVar21;
      pMVar19 = GameWorld::get_MithrilDrops((GameWorld *)__this_01,(void *)0x0);
      puVar3 = PTR_DAT_0127c378;
      unaff_r5 = __this_01;
      if (pMVar19 != (MithrilDropInfo *)0x0) {
        fStack_34 = pMVar19->dropRate;
        __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_34);
        if ((uint)piVar20[3] < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((__this_06 != (LocalPlayer *)0x0) &&
           (iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),__this_06->klass), iVar21 == 0
           )) goto LAB_001b8e14;
        piVar20[5] = (int)__this_06;
        if ((uint)piVar20[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_06 = (LocalPlayer *)PTR_DAT_0127ec74;
        if (*(undefined4 **)PTR_DAT_0127ec74 == (undefined4 *)0x0) {
          iVar21 = 0;
        }
        else {
          iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),
                                   **(undefined4 **)PTR_DAT_0127ec74);
          if (iVar21 != 1) goto LAB_001b8e14;
          iVar21 = *(int *)__this_06;
        }
        piVar20[6] = iVar21;
        pMVar19 = GameWorld::get_MithrilDrops((GameWorld *)__this_01,(void *)0x0);
        if (pMVar19 != (MithrilDropInfo *)0x0) {
          fStack_38 = pMVar19->dropRateAttenuation;
          __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar3,&fStack_38);
          if ((uint)piVar20[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((__this_06 != (LocalPlayer *)0x0) &&
             (iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),__this_06->klass),
             iVar21 == 0)) goto LAB_001b8e14;
          piVar20[7] = (int)__this_06;
          if ((uint)piVar20[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_06 = (LocalPlayer *)PTR_DAT_0127e73c;
          if (*(undefined4 **)PTR_DAT_0127e73c == (undefined4 *)0x0) {
            iVar21 = 0;
          }
          else {
            iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127e73c);
            if (iVar21 != 1) goto LAB_001b8e14;
            iVar21 = *(int *)__this_06;
          }
          piVar20[8] = iVar21;
          pMVar19 = GameWorld::get_MithrilDrops((GameWorld *)__this_01,(void *)0x0);
          puVar3 = PTR_DAT_0127c318;
          if (pMVar19 != (MithrilDropInfo *)0x0) {
            iStack_3c = pMVar19->minDrop;
            __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_3c);
            if ((uint)piVar20[3] < 6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((__this_06 != (LocalPlayer *)0x0) &&
               (iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),__this_06->klass),
               iVar21 == 0)) goto LAB_001b8e14;
            piVar20[9] = (int)__this_06;
            if ((uint)piVar20[3] < 7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_06 = (LocalPlayer *)PTR_DAT_0127ec78;
            if (*(undefined4 **)PTR_DAT_0127ec78 == (undefined4 *)0x0) {
              iVar21 = 0;
            }
            else {
              iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),
                                       **(undefined4 **)PTR_DAT_0127ec78);
              if (iVar21 != 1) goto LAB_001b8e14;
              iVar21 = *(int *)__this_06;
            }
            piVar20[10] = iVar21;
            pMVar19 = GameWorld::get_MithrilDrops((GameWorld *)__this_01,(void *)0x0);
            if (pMVar19 != (MithrilDropInfo *)0x0) {
              iStack_40 = pMVar19->maxDrop;
              __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar3,&iStack_40);
              if ((uint)piVar20[3] < 8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((__this_06 != (LocalPlayer *)0x0) &&
                 (iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),__this_06->klass),
                 iVar21 == 0)) goto LAB_001b8e14;
              piVar20[0xb] = (int)__this_06;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar22 = System.String::Concat((void *)0x0,piVar20,(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,pSVar22,(void *)0x0);
              pPVar23 = GameWorld::get_PVPReward((GameWorld *)__this_01,(void *)0x0);
              __this_06 = __this_01;
              if (pPVar23 != (PVPRewardInfo *)0x0) {
                pPVar23->cashPerKill = (int)__this->pvpKillCash;
                pPVar23 = GameWorld::get_PVPReward((GameWorld *)__this_01,(void *)0x0);
                unaff_r5 = (LocalPlayer *)__this;
                if (pPVar23 != (PVPRewardInfo *)0x0) {
                  pPVar23->cashPerAssist = (int)__this->pvpAssistCash;
                  __this_06 = *(LocalPlayer **)puVar2;
                  func_0x00e87108(__this_06);
                  piVar20 = (int *)func_0x00e860a0(__this_06,4);
                  if (piVar20 != (int *)0x0) {
                    if (piVar20[3] == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_06 = (LocalPlayer *)PTR_DAT_0127ec7c;
                    if (*(undefined4 **)PTR_DAT_0127ec7c == (undefined4 *)0x0) {
                      iVar21 = 0;
                    }
                    else {
                      iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),
                                               **(undefined4 **)PTR_DAT_0127ec7c);
                      if (iVar21 != 1) goto LAB_001b8e14;
                      iVar21 = *(int *)__this_06;
                    }
                    piVar20[4] = iVar21;
                    pPVar23 = GameWorld::get_PVPReward((GameWorld *)__this_01,(void *)0x0);
                    if (pPVar23 != (PVPRewardInfo *)0x0) {
                      iStack_44 = pPVar23->cashPerKill;
                      __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar3,&iStack_44);
                      if ((uint)piVar20[3] < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((__this_06 == (LocalPlayer *)0x0) ||
                         (iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),__this_06->klass
                                                  ), iVar21 != 0)) {
                        piVar20[5] = (int)__this_06;
                        if ((uint)piVar20[3] < 3) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        __this_06 = (LocalPlayer *)PTR_DAT_0127c440;
                        if (*(undefined4 **)PTR_DAT_0127c440 == (undefined4 *)0x0) {
                          iVar21 = 0;
                        }
                        else {
                          iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),
                                                   **(undefined4 **)PTR_DAT_0127c440);
                          if (iVar21 != 1) goto LAB_001b8e14;
                          iVar21 = *(int *)__this_06;
                        }
                        piVar20[6] = iVar21;
                        pPVar23 = GameWorld::get_PVPReward((GameWorld *)__this_01,(void *)0x0);
                        if (pPVar23 == (PVPRewardInfo *)0x0) goto LAB_001b8e10;
                        iStack_48 = pPVar23->cashPerAssist;
                        __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar3,&iStack_48)
                        ;
                        if ((uint)piVar20[3] < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((__this_06 == (LocalPlayer *)0x0) ||
                           (iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),
                                                     __this_06->klass), iVar21 != 0)) {
                          piVar20[7] = (int)__this_06;
                          pSVar22 = System.String::Concat((void *)0x0,piVar20,(void *)0x0);
                          UnityEngine.Debug::Log((void *)0x0,pSVar22,(void *)0x0);
                          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar12 != (GameApp *)0x0) &&
                             (__this_03 = GameApp::GetUserState(pGVar12,(void *)0x0),
                             __this_03 != (UserState *)0x0)) {
                            UserState::SetBossDate
                                      (__this_03,(ulonglong)*(uint *)((int)&__this->bossDate + 4),
                                       in_stack_ffffff90);
                            UserState::SetSuccBossStage(__this_03,__this->bossKillTime,(void *)0x0);
                            UserState::SetSuccBossStageGetMithril
                                      (__this_03,__this->bossDropMithrilTime,(void *)0x0);
                            UserState::SetSuccCoopBoss
                                      (__this_03,__this->coopBossKilledTime,(void *)0x0);
                            UserState::SetSuccCoopBossGetMithril
                                      (__this_03,__this->coopBossDropMithrilTime,(void *)0x0);
                            GameWorld::VSTimeStopResume((GameWorld *)__this_01,(void *)0x0);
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
    iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),**(undefined4 **)PTR_DAT_0127ec70);
    if (iVar21 == 1) {
      iVar21 = *(int *)__this_06;
      goto LAB_001b8a50;
    }
  }
LAB_001b8e14:
  func_0x00e89c8c();
  func_0x001b2208();
LAB_001b8e1c:
  uVar25 = func_0x00e899f0();
  iVar21 = (int)((ulonglong)uVar25 >> 0x20);
  __this_04 = (UnityEngine_GameObject *)uVar25;
  uStackY_74 = 0x1b8e21;
  if (iVar21 != 0) {
    __this_04 = *(UnityEngine_GameObject **)(iVar21 + 0x24);
  }
  pLStackY_80 = __this_06;
  pLStackY_7c = unaff_r5;
  iStackY_78 = (int)register0x00000054 + -8;
  if (iVar21 != 0 && __this_04 != (UnityEngine_GameObject *)0x0) {
    __this_05 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
    uStackY_88 = 0;
    pvStackY_8c = (void *)0x0;
    uStackY_84 = 0;
    __this_00.y = (float)extraout_s1;
    __this_00.x = (float)extraout_s0;
    __this_00.z = extraout_s2;
    UnityEngine.Vector3::_ctor(__this_00,x,y,z,&pvStackY_8c);
    if (__this_05 != (UnityEngine_Transform *)0x0) {
      value.y = (float)extraout_s1_00;
      value.x = (float)extraout_s0_00;
      value.z = extraout_s2_00;
      UnityEngine.Transform::set_position(__this_05,value,pvStackY_8c);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
