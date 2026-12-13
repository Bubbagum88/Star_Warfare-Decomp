// JoinRoomResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void JoinRoomResponse__ProcessLogic (JoinRoomResponse_o* __this, const MethodInfo* method);
// RVA 0x1a9474

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JoinRoomResponse::ProcessLogic(JoinRoomResponse *__this,void *method)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  System_DateTime d1;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  byte lowerRankID;
  byte bVar7;
  short sVar8;
  ushort uVar9;
  ushort uVar10;
  SynQueue *pSVar11;
  undefined4 uVar12;
  int iVar13;
  Lobby *pLVar14;
  GameApp *pGVar15;
  GameMode *pGVar16;
  VSClock *__this_00;
  UnityEngine_GameObject *pUVar17;
  MultiMenuScript *__this_01;
  void *pvVar18;
  System_String *pSVar19;
  UnityEngine_SpriteRenderer *x;
  IAPUI *__this_02;
  Res2DManager *pRVar20;
  uint uVar21;
  uint uVar22;
  UserState *pUVar23;
  Rank *pRVar24;
  SearchRoomAdvancedRequest *__this_03;
  NetworkManager *pNVar25;
  SearchRoomRequest *__this_04;
  CreateRoomUI *pCVar26;
  QuickJoinRequest *__this_05;
  NetLoadingUI *__this_06;
  AudioManager *pAVar27;
  undefined4 extraout_r0;
  undefined *puVar28;
  UploadArmorAndBagRequest *pUVar29;
  JoinRoomRequest *pJVar30;
  int *piVar31;
  Room *pRVar32;
  UIManager *pUVar33;
  UISliderTab *__this_07;
  MultiPlayerUI *__this_08;
  TimeManager *pTVar34;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_01;
  RoomSearchUI *extraout_r1_02;
  RoomSearchUI *__this_09;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  int iVar35;
  UIListRoom *extraout_r1_03;
  void *method_06;
  void *method_07;
  void *extraout_r1_04;
  void *method_08;
  void *method_09;
  UIListRoom *extraout_r1_05;
  UIListRoom *pUVar36;
  void *method_10;
  void *method_11;
  void *method_12;
  void *extraout_r2;
  void *extraout_r2_00;
  undefined *extraout_r2_01;
  void *method_13;
  void *method_14;
  void *method_15;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_16;
  void *method_17;
  void *method_18;
  void *method_19;
  int *extraout_r3;
  Connection *__this_10;
  UIStateManager *pUVar37;
  PasswordUI *__this_11;
  undefined4 unaff_r5;
  UINumeric *pUVar38;
  MessageBoxUI *pMVar39;
  undefined4 *unaff_r6;
  CreateRoomUI *index;
  undefined4 unaff_r8;
  UnitUI *ui;
  undefined *puVar40;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined8 unaff_d8;
  undefined8 uVar41;
  System_TimeSpan __this_12;
  undefined1 auStackY_120 [4];
  int iStackY_11c;
  void *pvStackY_118;
  undefined1 auStackY_114 [4];
  undefined4 uStackY_110;
  undefined *puStackY_fc;
  undefined *puStackY_f8;
  undefined1 *puStackY_f4;
  undefined *puStackY_f0;
  undefined1 *puStackY_ec;
  undefined1 auStackY_e8 [16];
  undefined4 in_stack_ffffff88;
  undefined4 *in_stack_ffffff8c;
  uint uStack_58;
  System_DateTime SStack_54;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  int iStack_40;
  undefined1 auStack_3c [8];
  int iStack_34;
  undefined4 uStack_18;
  
  if (cRam0141df10 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x314);
    *(undefined4 *)PTR_DAT_0127e800 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar12;
    uVar12 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar12;
    uVar12 = func_0x00e8f1d0(0x449);
    cRam0141df10 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea94 = uVar12;
  }
  iVar13 = *(int *)PTR_DAT_0127cbe4;
  if (__this->roomID != -1) {
    if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar14 != (Lobby *)0x0) {
      Lobby::set_IsMasterPlayer(pLVar14,false,(void *)0x0);
      pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar14 != (Lobby *)0x0) {
        Lobby::SetCurrentRoomID(pLVar14,__this->roomID,(void *)0x0);
        pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar14 != (Lobby *)0x0) {
          Lobby::SetCurrentRoomMapID(pLVar14,__this->mapID,(void *)0x0);
          puVar4 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar15 != (GameApp *)0x0) &&
             (pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar16 != (GameMode *)0x0)) {
            GameMode::set_ModePlay(pGVar16,(uint)__this->gameMode,(void *)0x0);
            pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar14 != (Lobby *)0x0) {
              Lobby::set_WinCondition(pLVar14,__this->winCondition,(void *)0x0);
              pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar14 != (Lobby *)0x0) {
                Lobby::set_WinValue(pLVar14,__this->winValue,(void *)0x0);
                pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar14 != (Lobby *)0x0) {
                  Lobby::set_AutoBalance(pLVar14,__this->autoBalance,(void *)0x0);
                  pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                  if (pLVar14 != (Lobby *)0x0) {
                    Lobby::set_CurrentSeatID(pLVar14,__this->seatID,(void *)0x0);
                    pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                    if ((pLVar14 != (Lobby *)0x0) &&
                       (__this_00 = Lobby::GetVSClock(pLVar14,(void *)0x0),
                       __this_00 != (VSClock *)0x0)) {
                      VSClock::SetTotalGameSeconds(__this_00,__this->winValue * 0x3c,(void *)0x0);
                      pUVar17 = UnityEngine.GameObject::Find
                                          ((void *)0x0,*(System_String **)PTR_DAT_0127ea10,
                                           (void *)0x0);
                      bVar5 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)pUVar17,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar5) {
                        if (pUVar17 == (UnityEngine_GameObject *)0x0) goto LAB_001ad7de;
                        __this_01 = (MultiMenuScript *)
                                    UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              (pUVar17,*(void **)PTR_DAT_0127e7b4);
                        bVar5 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,(UnityEngine_Object *)__this_01,
                                           (UnityEngine_Object *)0x0,(void *)0x0);
                        if (bVar5) {
                          if (__this_01 == (MultiMenuScript *)0x0) goto LAB_001ad7de;
                          MultiMenuScript::GotoReadyGame(__this_01,(void *)0x0);
                        }
                      }
                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar15 != (GameApp *)0x0) &&
                         (pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0),
                         pGVar16 != (GameMode *)0x0)) {
                        uStack_18 = GameMode::get_ModePlay(pGVar16,(void *)0x0);
                        pvVar18 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127e800,&uStack_18
                                                         );
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar19 = System.String::Concat
                                            ((void *)0x0,*(void **)PTR_DAT_0127ea94,pvVar18,
                                             (void *)0x0);
                        UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_001ad7de:
    func_0x00e899f0();
    return;
  }
  if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar14 == (Lobby *)0x0) goto LAB_001ad7de;
  Lobby::SetCurrentRoomID(pLVar14,-1,(void *)0x0);
  pUVar17 = UnityEngine.GameObject::Find
                      ((void *)0x0,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar5) {
    return;
  }
  if (pUVar17 == (UnityEngine_GameObject *)0x0) goto LAB_001ad7de;
  x = UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar17,*(void **)PTR_DAT_0127e7b4);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar5) {
    return;
  }
  if (x == (UnityEngine_SpriteRenderer *)0x0) goto LAB_001ad7de;
  iVar13 = x[3].m_UnityRuntimeReferenceData.instanceID;
  if (iVar13 == 0) {
    return;
  }
  if (*(int *)(iVar13 + 0x58) != 0) {
    func_0x00e97d5c(auStack_3c + 0x2c,0xd);
    (*(code *)*unaff_r6)(unaff_r5);
    return;
  }
  uVar41 = func_0x00e899f0(iVar13,0);
  index = (CreateRoomUI *)((ulonglong)uVar41 >> 0x20);
  __this_08 = (MultiPlayerUI *)uVar41;
  auStack_3c._4_4_ = SUB84(unaff_d8,0);
  iStack_34 = (int)((ulonglong)unaff_d8 >> 0x20);
  pMVar39 = (MessageBoxUI *)&cRam0141e46c;
  pCVar26 = index;
  if (cRam0141e46c == '\0') {
    uVar12 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar12;
    uVar12 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x386);
    *(undefined4 *)PTR_DAT_0127eff8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x2f7);
    *(undefined4 *)PTR_DAT_0127edcc = uVar12;
    uVar12 = func_0x00e8e7f8(0x2fa);
    *(undefined4 *)PTR_DAT_0127eeb0 = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar12;
    uVar12 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar12;
    uVar12 = func_0x00e8f1d0(0x4c1);
    pCVar26 = (CreateRoomUI *)PTR_DAT_0127f0e0;
    cRam0141e46c = '\x01';
    *(undefined4 *)PTR_DAT_0127f0e0 = uVar12;
  }
  puVar4 = PTR_DAT_0127e7f0;
  piVar31 = (int *)PTR_DAT_0127cbe4;
  uStack_44 = (NetLoadingUI *)0x0;
  auStack_48 = (undefined1  [4])0x0;
  if (index == (CreateRoomUI *)__this_08->navigationBar) {
LAB_001f5ed0:
    puVar4 = PTR_DAT_0127ee58;
    pUVar37 = __this_08->stateMgr;
    iVar13 = func_0x001ce94c(pUVar37,*(undefined4 *)PTR_DAT_0127ee58);
    if (iVar13 != 0) {
      uVar41 = func_0x001ce94c(pUVar37,*(undefined4 *)puVar4);
      MultiMenuScript::Logout((MultiMenuScript *)uVar41,(void *)((ulonglong)uVar41 >> 0x20));
      pUVar37 = __this_08->stateMgr;
      iVar13 = func_0x001ce94c(pUVar37,*(undefined4 *)puVar4);
      if (iVar13 != 0) {
        uVar12 = func_0x001ce94c(pUVar37,*(undefined4 *)puVar4);
        func_0x00e97d5c(&iStack_40,7,uVar12);
        (**(code **)auStack_3c._0_4_)(iStack_40);
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
    }
  }
  else if (index == (CreateRoomUI *)__this_08->createBtn) {
    pAVar27 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pAVar27 != (AudioManager *)0x0) &&
       (AudioManager::PlaySound
                  (pAVar27,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0),
       __this_08->createRoom != (CreateRoomUI *)0x0)) goto LAB_001f5f88;
  }
  else if (index == __this_08->createRoom) {
    pAVar27 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar27 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar27,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
      if (extraout_r2_01 == (undefined *)0x0) {
        if (__this_08->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001f6308;
        NetLoadingUI::Show(__this_08->netLoadingUI,10,method_13);
        __this_08->bHideGUI = true;
      }
      if (__this_08->createRoom == (CreateRoomUI *)0x0) {
LAB_001f7152:
        func_0x00e899f0();
LAB_001f7156:
        iVar13 = func_0x00e899f0();
        iVar13 = *(int *)(iVar13 + 0x34);
        if (iVar13 == 0) {
          iVar13 = func_0x00e899f0();
        }
        pvStackY_118 = *(void **)(iVar13 + 0x1c);
        System.Threading.Monitor::Enter((void *)0x0,pvStackY_118,(void *)0x0);
        __this_10 = *(Connection **)(iVar13 + 0x14);
        puStackY_fc = PTR____gxx_personality_sj0_0127c070;
        puStackY_f8 = &UNK_0125aaf4;
        puStackY_f0 = &UNK_001a3a47;
        puStackY_f4 = auStack_48 + -0x34;
        puStackY_ec = auStackY_120;
        __Unwind_SjLj_Register(auStackY_114);
        if (__this_10 != (Connection *)0x0) {
          uStackY_110 = 1;
          iStackY_11c = iVar13;
          Connection::Close(__this_10,method_00);
          iVar13 = iStackY_11c;
        }
        *(undefined4 *)(iVar13 + 0x14) = 0;
        iVar35 = *(int *)(iVar13 + 0x34);
        pSVar11 = (SynQueue *)0x0;
        if (iVar35 != 0) {
          pSVar11 = *(SynQueue **)(iVar35 + 8);
        }
        if (iVar35 != 0 && pSVar11 != (SynQueue *)0x0) {
          uStackY_110 = 2;
          iStackY_11c = iVar13;
          SynQueue::clear(pSVar11,(void *)0x2);
          iVar13 = iStackY_11c;
        }
        iVar13 = *(int *)(iVar13 + 0x38);
        pSVar11 = (SynQueue *)0x0;
        if (iVar13 != 0) {
          pSVar11 = *(SynQueue **)(iVar13 + 8);
        }
        if (iVar13 != 0 && pSVar11 != (SynQueue *)0x0) {
          uStackY_110 = 3;
          SynQueue::clear(pSVar11,(void *)0x3);
        }
        uStackY_110 = 0xffffffff;
        System.Threading.Monitor::Exit((void *)0x0,pvStackY_118,(void *)0x0);
        __Unwind_SjLj_Unregister(auStackY_114);
        return;
      }
LAB_001f5ff4:
      uVar12 = 0xd;
LAB_001f5ff8:
      func_0x00e97d5c(&iStack_40,uVar12);
      (**(code **)auStack_3c._0_4_)(iStack_40);
      return;
    }
  }
  else if (index == (CreateRoomUI *)__this_08->joinBtn) {
    pAVar27 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar27 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar27,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
      piVar31 = (int *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar14 != (Lobby *)0x0) {
        pMVar39 = Lobby::GetRoomList(pLVar14,(void *)0x0);
        if (__this_08->listRoom != (UIListRoom *)0x0) {
          iVar13 = __this_08->listRoom->m_selectIndex;
          if (iVar13 == -1) {
            return;
          }
          if (pMVar39 != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(&iStack_40,0x14,pMVar39);
            iVar35 = (**(code **)auStack_3c._0_4_)(iStack_40);
            index = (CreateRoomUI *)PTR_DAT_0127cb14;
            if (iVar35 <= iVar13) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar15 != (GameApp *)0x0) &&
               (pUVar23 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar23 != (UserState *)0x0))
            {
              pRVar24 = UserState::GetRank(pUVar23,(void *)0x0);
              pUVar36 = extraout_r1_03;
              if (pRVar24 != (Rank *)0x0) {
                pUVar36 = __this_08->listRoom;
              }
              if (pRVar24 != (Rank *)0x0 && pUVar36 != (UIListRoom *)0x0) {
                puVar40 = (undefined *)(uint)pRVar24->rankID;
                iVar13 = pUVar36->m_selectIndex;
                func_0x00e97d5c(&iStack_40,0x1f,pMVar39);
                pRVar32 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar13);
                if (pRVar32 != (Room *)0x0) {
                  bVar6 = Room::getMinJoinRankID(pRVar32,(void *)0x0);
                  if (puVar40 < (undefined *)(uint)bVar6) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar19 = UIConstant::GetMessage((void *)0x0,0x21,(void *)0x0);
                    if (pSVar19 != (System_String *)0x0) {
                      pSVar19 = System.String::Replace
                                          (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                      puVar4 = PTR_DAT_0127e7f0;
                      pMVar39 = __this_08->msgUI;
                      iVar13 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar13 = *(int *)puVar4;
                      }
                      if (pMVar39 != (MessageBoxUI *)0x0) {
                        MessageBoxUI::CreateConfirm
                                  (pMVar39,pSVar19,*(byte *)(*(int *)(iVar13 + 0x50) + 0x2c),
                                   *(byte *)(*(int *)(iVar13 + 0x50) + 0x16),in_stack_ffffff8c);
                        if (__this_08->msgUI == (MessageBoxUI *)0x0) {
                          func_0x00e899f0();
                          goto LAB_001f61d6;
                        }
                        goto LAB_001f5f88;
                      }
                    }
                  }
                  else {
LAB_001f658c:
                    if (__this_08->listRoom != (UIListRoom *)0x0) {
                      iVar13 = __this_08->listRoom->m_selectIndex;
                      func_0x00e97d5c(&iStack_40,0x1f,pMVar39);
                      pRVar32 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar13);
                      if (pRVar32 != (Room *)0x0) {
                        bVar6 = Room::getMaxJoinRankID(pRVar32,(void *)0x0);
                        if ((undefined *)(uint)bVar6 < puVar40) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pSVar19 = UIConstant::GetMessage((void *)0x0,0x22,(void *)0x0);
                          if (pSVar19 != (System_String *)0x0) {
                            pSVar19 = System.String::Replace
                                                (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                                                 *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                            puVar4 = PTR_DAT_0127e7f0;
                            pMVar39 = __this_08->msgUI;
                            iVar13 = *(int *)PTR_DAT_0127e7f0;
                            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar13 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar13 = *(int *)puVar4;
                            }
                            if (pMVar39 != (MessageBoxUI *)0x0) {
                              MessageBoxUI::CreateConfirm
                                        (pMVar39,pSVar19,*(byte *)(*(int *)(iVar13 + 0x50) + 0x2c),
                                         *(byte *)(*(int *)(iVar13 + 0x50) + 0x16),in_stack_ffffff8c
                                        );
                              if (__this_08->msgUI == (MessageBoxUI *)0x0) {
                                func_0x00e899f0();
                                goto LAB_001f665e;
                              }
                              goto LAB_001f5f88;
                            }
                          }
                        }
                        else if (__this_08->listRoom != (UIListRoom *)0x0) {
                          iVar13 = __this_08->listRoom->m_selectIndex;
                          func_0x00e97d5c(&iStack_40,0x1f,pMVar39);
                          pRVar32 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar13);
                          if (pRVar32 != (Room *)0x0) {
                            bVar5 = Room::isHasPassword(pRVar32,(void *)0x0);
                            pvVar18 = extraout_r2_02;
                            if (!bVar5) goto LAB_001f679c;
                            pUVar37 = __this_08->stateMgr;
                            pUVar33 = (UIManager *)0x0;
                            if (pUVar37 != (UIStateManager *)0x0) {
                              pUVar33 = pUVar37->m_UIManager;
                            }
                            if (pUVar37 != (UIStateManager *)0x0 && pUVar33 != (UIManager *)0x0) {
                              UIManager::SetEnable(pUVar33,false,(void *)0x0);
                              if (__this_08->inputPassword != (PasswordUI *)0x0) {
                                PasswordUI::Init(__this_08->inputPassword,method_06);
                                if (__this_08->inputPassword == (PasswordUI *)0x0) {
                                  pUVar36 = (UIListRoom *)func_0x00e899f0();
LAB_001f6764:
                                  UIListRoom::SetSelection(pUVar36,(int)index,(void *)0x0);
                                  return;
                                }
                                goto LAB_001f5f88;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if (index == (CreateRoomUI *)__this_08->quickJoinBtn) {
LAB_001f61d6:
    pAVar27 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar27 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar27,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar15 != (GameApp *)0x0) {
        pUVar23 = GameApp::GetUserState(pGVar15,(void *)0x0);
        pUVar29 = (UploadArmorAndBagRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
        UploadArmorAndBagRequest::_ctor(pUVar29,pUVar23,(void *)0x0);
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar15 != (GameApp *)0x0) &&
           (pNVar25 = GameApp::GetNetworkManager(pGVar15,(void *)0x0),
           pNVar25 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar25,pUVar29,(void *)0x0);
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar15 != (GameApp *)0x0) &&
             ((pUVar23 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar23 != (UserState *)0x0 &&
              (pRVar24 = UserState::GetRank(pUVar23,(void *)0x0), pRVar24 != (Rank *)0x0)))) {
            bVar6 = pRVar24->rankID;
            pTVar34 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
            if (pTVar34 != (TimeManager *)0x0) {
              sVar8 = pTVar34->Ping;
              __this_05 = (QuickJoinRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeb0);
              QuickJoinRequest::_ctor(__this_05,bVar6,sVar8,(void *)0x0);
              pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar15 != (GameApp *)0x0) &&
                 (pNVar25 = GameApp::GetNetworkManager(pGVar15,(void *)0x0),
                 pNVar25 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar25,__this_05,(void *)0x0);
                __this_06 = __this_08->netLoadingUI;
                if (__this_06 != (NetLoadingUI *)0x0) {
                  if (cRam0141e4a8 == '\x01') {
                    iVar13 = *(int *)PTR_DAT_0127c1ec;
                  }
                  else {
                    iVar13 = func_0x00e8e7f8(10);
                    *(int *)PTR_DAT_0127c1ec = iVar13;
                    cRam0141e4a8 = '\x01';
                  }
                  __this_06->timeout = 5;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now
                            ((System_DateTime *)(auStack_3c + 0xc),(void *)0x0,(void *)0x0);
                  (__this_06->m_time).kind = unaff_r11;
                  (__this_06->m_time).ticks._ticks = CONCAT44(unaff_r10,unaff_r8);
                  pUVar37 = __this_06->stateMgr;
                  pUVar33 = (UIManager *)0x0;
                  if (pUVar37 != (UIStateManager *)0x0) {
                    pUVar33 = pUVar37->m_UIManager;
                  }
                  if (pUVar37 != (UIStateManager *)0x0 && pUVar33 != (UIManager *)0x0) {
                    UIManager::SetEnable(pUVar33,false,(void *)0x0);
                    UIControl::set_Visible((UIControl *)__this_06,true,(void *)0x0);
                    UIControl::set_Enable((UIControl *)__this_06,true,(void *)0x0);
                    UIPanelX::Show((UIPanelX *)__this_06,(void *)0x0);
                    return;
                  }
                  __this_02 = (IAPUI *)func_0x00e899f0();
                  iStack_34 = 0x1e527f;
                  auStack_3c._0_4_ = &cRam0141e4a8;
                  iStack_40 = 5;
                  uStack_44 = __this_06;
                  auStack_3c._4_4_ = &uStack_18;
                  if (cRam0141e3a0 == '\0') {
                    uVar12 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
                    uVar12 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar12;
                    uVar12 = func_0x00e8e7f8(0xd);
                    *(undefined4 *)PTR_DAT_0127c318 = uVar12;
                    uVar12 = func_0x00e8e7f8(1);
                    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                    uVar12 = func_0x00e8f1d0(0x4b3);
                    *(undefined4 *)PTR_DAT_0127f0a8 = uVar12;
                    uVar12 = func_0x00e8f1d0(0x4b4);
                    *(undefined4 *)PTR_DAT_0127f0ac = uVar12;
                    uVar12 = func_0x00e8f1d0(0x4c5);
                    cRam0141e3a0 = '\x01';
                    *(undefined4 *)PTR_DAT_0127f0f0 = uVar12;
                  }
                  puVar4 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar15 != (GameApp *)0x0) {
                    pNVar25 = GameApp::GetNetworkManagerIAP(pGVar15,(void *)0x0);
                    if (pNVar25 != (NetworkManager *)0x0) {
                      NetworkManager::ProcessReceivedPackets(pNVar25,(void *)0x0);
                    }
                    puVar40 = PTR_DAT_0127e7d4;
                    iVar13 = *(int *)PTR_DAT_0127e7d4;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar13 = *(int *)puVar40;
                    }
                    pvVar18 = (void *)(uint)*(byte *)(*(int *)(iVar13 + 0x50) + 0x1c);
                    if ((pvVar18 != (void *)0x0) && (pNVar25 != (NetworkManager *)0x0)) {
                      IAPUI::UpdatePrice(__this_02,pvVar18);
                    }
                    UIPanelX::Update((UIPanelX *)__this_02,(void *)0x0);
                    pRVar20 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar20 != (Res2DManager *)0x0) {
                      pNVar25 = pRVar20->vUI;
                    }
                    if (pRVar20 != (Res2DManager *)0x0 && pNVar25 != (NetworkManager *)0x0) {
                      if (pNVar25->strIP < (void *)0x12) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      ui = *(UnitUI **)((int)&pNVar25[1].port + 1);
                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar15 != (GameApp *)0x0) &&
                         (pUVar23 = GameApp::GetUserState(pGVar15,(void *)0x0),
                         pUVar23 != (UserState *)0x0)) {
                        uVar21 = UserState::GetMithril(pUVar23,(void *)0x0);
                        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar15 != (GameApp *)0x0) &&
                           (pUVar23 = GameApp::GetUserState(pGVar15,(void *)0x0),
                           pUVar23 != (UserState *)0x0)) {
                          uVar22 = UserState::GetCash(pUVar23,(void *)0x0);
                          pUVar38 = __this_02->cashNum;
                          pvVar18 = extraout_r1;
                          if (pUVar38 != (UINumeric *)0x0) {
                            SStack_54.ticks._ticks._0_4_ = uVar22;
                            pvVar18 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                              &SStack_54);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar19 = System.String::Format
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,
                                                 pvVar18,(void *)0x0);
                            pSVar19 = System.String::Concat
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,
                                                 pSVar19,(void *)0x0);
                            UINumeric::SetNumeric(pUVar38,ui,1,pSVar19,(void *)0x0);
                            pvVar18 = extraout_r1_00;
                          }
                          pUVar38 = __this_02->mithrilNum;
                          if (pUVar38 != (UINumeric *)0x0) {
                            uStack_58 = uVar21;
                            pvVar18 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                              &uStack_58);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar19 = System.String::Format
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,
                                                 pvVar18,(void *)0x0);
                            pSVar19 = System.String::Concat
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,
                                                 pSVar19,(void *)0x0);
                            UINumeric::SetNumeric(pUVar38,ui,1,pSVar19,(void *)0x0);
                            pvVar18 = extraout_r1_01;
                          }
                          IAPUI::GetPurchaseStatus(__this_02,pvVar18);
                          return;
                        }
                      }
                    }
                  }
                  iVar13 = func_0x00e899f0();
                  if (cRam0141e3a4 == '\0') {
                    uVar12 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar12;
                    uVar12 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
                    cRam0141e3a4 = '\x01';
                  }
                  puVar4 = PTR_DAT_0127e7d4;
                  iVar35 = *(int *)PTR_DAT_0127e7d4;
                  if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar35 = *(int *)puVar4;
                  }
                  if (*(int *)(*(int *)(iVar35 + 0x50) + 0x18) == 9) {
                    return;
                  }
                  iVar35 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
                  if (iVar35 == 0) {
                    return;
                  }
                  if (iVar35 == 1) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar15 == (GameApp *)0x0) goto LAB_001e569c;
                    pUVar23 = GameApp::GetUserState(pGVar15,(void *)0x0);
                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (pUVar23 == (UserState *)0x0) goto LAB_001e569c;
                    UserState::DeliverIAPItem
                              (pUVar23,*(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x18),(void *)0x0)
                    ;
                    *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x18) = 9;
                    if (*(int *)(iVar13 + 0x78) == 0) goto LAB_001e569c;
                    func_0x00e97d5c(auStack_48 + -0x30,0xd);
                    (*(code *)*in_stack_ffffff8c)(in_stack_ffffff88);
                    if (*(int *)(iVar13 + 0x3c) == 0) goto LAB_001e569c;
                    pUVar33 = *(UIManager **)(*(int *)(iVar13 + 0x3c) + 0x24);
                    if (pUVar33 != (UIManager *)0x0) goto LAB_001e5690;
                    func_0x00e899f0();
                  }
                  iVar35 = *(int *)puVar4;
                  if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar35 = *(int *)puVar4;
                  }
                  *(undefined4 *)(*(int *)(iVar35 + 0x50) + 0x18) = 9;
                  if (*(int *)(iVar13 + 0x78) != 0) {
                    func_0x00e97d5c(auStack_48 + -0x30,0xd);
                    (*(code *)*in_stack_ffffff8c)(in_stack_ffffff88);
                    iVar13 = *(int *)(iVar13 + 0x3c);
                    pUVar33 = (UIManager *)0x0;
                    if (iVar13 != 0) {
                      pUVar33 = *(UIManager **)(iVar13 + 0x24);
                    }
                    if (iVar13 != 0 && pUVar33 != (UIManager *)0x0) {
LAB_001e5690:
                      UIManager::SetEnable(pUVar33,false,(void *)0x0);
                      return;
                    }
                  }
LAB_001e569c:
                  uVar41 = func_0x00e899f0();
                  pvVar18 = (void *)uVar41;
                  System.Object::_ctor(pvVar18,(void *)0x0);
                  *(int *)((int)pvVar18 + 8) = (int)((ulonglong)uVar41 >> 0x20);
                  *(undefined1 *)((int)pvVar18 + 0x10) = 0;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (index == (CreateRoomUI *)__this_08->refreshBtn) goto LAB_001f630c;
    if (index == (CreateRoomUI *)__this_08->listRoom) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar14 != (Lobby *)0x0) {
        puVar28 = Lobby::GetRoomList(pLVar14,(void *)0x0);
        pAVar27 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar4 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar27 != (AudioManager *)0x0) &&
           (AudioManager::PlaySound
                      (pAVar27,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0
                      ), puVar28 != (undefined *)0x0)) {
          uVar41 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
          index = (CreateRoomUI *)uVar41;
          func_0x00e97d5c(&iStack_40,0x14,puVar28);
          iVar13 = (**(code **)auStack_3c._0_4_)(iStack_40);
          pAVar27 = (AudioManager *)PTR_DAT_0127cb14;
          if (iVar13 <= (int)index) {
            return;
          }
          pUVar36 = __this_08->listRoom;
          if (pUVar36 != (UIListRoom *)0x0) {
            if ((CreateRoomUI *)pUVar36->m_selectIndex != index) goto LAB_001f6764;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (((pGVar15 != (GameApp *)0x0) &&
                (pUVar23 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar23 != (UserState *)0x0))
               && (pRVar24 = UserState::GetRank(pUVar23,(void *)0x0), pRVar24 != (Rank *)0x0)) {
              puVar40 = (undefined *)(uint)pRVar24->rankID;
              func_0x00e97d5c(&iStack_40,0x1f,puVar28);
              pRVar32 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
              if (pRVar32 != (Room *)0x0) {
                bVar6 = Room::getMinJoinRankID(pRVar32,(void *)0x0);
                if (puVar40 < (undefined *)(uint)bVar6) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar19 = UIConstant::GetMessage((void *)0x0,0x21,(void *)0x0);
                  if (pSVar19 != (System_String *)0x0) {
                    pSVar19 = System.String::Replace
                                        (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                    index = (CreateRoomUI *)PTR_DAT_0127e7f0;
                    pMVar39 = __this_08->msgUI;
                    iVar13 = *(int *)PTR_DAT_0127e7f0;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar13 = *(int *)index;
                    }
                    if (pMVar39 != (MessageBoxUI *)0x0) {
                      MessageBoxUI::CreateConfirm
                                (pMVar39,pSVar19,*(byte *)(*(int *)(iVar13 + 0x50) + 0x2c),
                                 *(byte *)(*(int *)(iVar13 + 0x50) + 0x16),in_stack_ffffff8c);
                      if (__this_08->msgUI == (MessageBoxUI *)0x0) {
                        func_0x00e899f0();
                        goto LAB_001f658c;
                      }
LAB_001f5f88:
                      uVar12 = 0xe;
                      goto LAB_001f5ff8;
                    }
                  }
                }
                else {
                  func_0x00e97d5c(&iStack_40,0x1f,puVar28);
                  pRVar32 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
                  if (pRVar32 != (Room *)0x0) {
                    bVar6 = Room::getMaxJoinRankID(pRVar32,(void *)0x0);
                    if (puVar40 <= (undefined *)(uint)bVar6) goto LAB_001f6d5e;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar19 = UIConstant::GetMessage((void *)0x0,0x22,(void *)0x0);
                    if (pSVar19 != (System_String *)0x0) {
                      pSVar19 = System.String::Replace
                                          (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                      puVar4 = PTR_DAT_0127e7f0;
                      pMVar39 = __this_08->msgUI;
                      iVar13 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar13 = *(int *)puVar4;
                      }
                      if (pMVar39 != (MessageBoxUI *)0x0) {
                        MessageBoxUI::CreateConfirm
                                  (pMVar39,pSVar19,*(byte *)(*(int *)(iVar13 + 0x50) + 0x2c),
                                   *(byte *)(*(int *)(iVar13 + 0x50) + 0x16),in_stack_ffffff8c);
                        if (__this_08->msgUI == (MessageBoxUI *)0x0) {
                          func_0x00e899f0();
                          goto LAB_001f6a4a;
                        }
                        goto LAB_001f5f88;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      puVar40 = extraout_r2_01;
      if (index == (CreateRoomUI *)__this_08->navigationMenu) {
LAB_001f665e:
        switch(puVar40) {
        case (undefined *)0x0:
          pUVar37 = __this_08->stateMgr;
          pUVar33 = (UIManager *)0x0;
          if (pUVar37 != (UIStateManager *)0x0) {
            pUVar33 = pUVar37->m_UIManager;
          }
          if (pUVar37 != (UIStateManager *)0x0 && pUVar33 != (UIManager *)0x0) {
            bVar5 = false;
code_r0x001f6e56:
            UIManager::SetEnable(pUVar33,bVar5,(void *)0x0);
            switch(puVar40) {
            case (undefined *)0x2:
              goto code_r0x001f6e6e;
            case (undefined *)0x3:
              goto code_r0x001f6e82;
            case (undefined *)0x4:
              goto code_r0x001f6e96;
            case (undefined *)0x5:
              goto code_r0x001f6eaa;
            default:
              goto LAB_001f6004;
            }
          }
          break;
        case (undefined *)0x1:
          pUVar37 = __this_08->stateMgr;
          pUVar33 = (UIManager *)0x0;
          if (pUVar37 != (UIStateManager *)0x0) {
            pUVar33 = pUVar37->m_UIManager;
          }
          if (pUVar37 != (UIStateManager *)0x0 && pUVar33 != (UIManager *)0x0) {
            bVar5 = true;
            goto code_r0x001f6e56;
          }
          break;
        case (undefined *)0x2:
code_r0x001f6e6e:
          pUVar37 = __this_08->stateMgr;
          if (pUVar37 != (UIStateManager *)0x0) goto LAB_001f6e78;
          break;
        case (undefined *)0x3:
code_r0x001f6e82:
          pUVar37 = __this_08->stateMgr;
          if (pUVar37 != (UIStateManager *)0x0) {
            iVar13 = 3;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x4:
code_r0x001f6e96:
          pUVar37 = __this_08->stateMgr;
          if (pUVar37 != (UIStateManager *)0x0) {
            iVar13 = 8;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x5:
code_r0x001f6eaa:
          pUVar37 = __this_08->stateMgr;
          if (pUVar37 != (UIStateManager *)0x0) {
            iVar13 = 0xb;
            goto LAB_001f6ebc;
          }
          break;
        default:
          goto LAB_001f6004;
        }
      }
      else if (index == (CreateRoomUI *)__this_08->searchImg) {
        pAVar27 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar4 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pAVar27 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar27,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
          puVar4 = PTR_DAT_0127c380;
          iVar13 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          __this_08->m_strSearch = (void *)**(undefined4 **)(iVar13 + 0x50);
          __this_08->m_prevStrSearch = (void *)**(undefined4 **)(*(int *)puVar4 + 0x50);
          return;
        }
      }
      else {
        piVar31 = extraout_r3;
        if (index != (CreateRoomUI *)__this_08->inputPassword) {
          if (index == (CreateRoomUI *)__this_08->detailSearchBtn) {
            if (__this_08->m_advancedSearch == false) {
              if (__this_08->roomSearch != (RoomSearchUI *)0x0) {
                func_0x00e97d5c(&iStack_40,0xe);
                (**(code **)auStack_3c._0_4_)(iStack_40);
LAB_001f6e00:
                pAVar27 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                puVar4 = PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (pAVar27 != (AudioManager *)0x0) {
                  AudioManager::PlaySound
                            (pAVar27,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                             (void *)0x0);
                  return;
                }
              }
            }
            else {
              __this_08->m_advancedSearch = false;
              if (__this_08->roomSearch != (RoomSearchUI *)0x0) {
                RoomSearchUI::ResetAllConditions(__this_08->roomSearch,pCVar26);
                MultiPlayerUI::SetAdvancedBtnText(__this_08,method_07);
                if (__this_08->roomCategory != (UISliderTab *)0x0) {
                  UISliderTab::ShowSlider(__this_08->roomCategory,true,(void *)0x0);
                  MultiPlayerUI::RefreshRoomList(__this_08,true,method_16);
                  goto LAB_001f6e00;
                }
              }
            }
            goto LAB_001f6308;
          }
          pCVar26 = (CreateRoomUI *)__this_08->roomSearch;
          puVar40 = extraout_r2_01;
          if (index == pCVar26) {
LAB_001f6cb0:
            pAVar27 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            puVar28 = PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pAVar27 != (AudioManager *)0x0) {
              AudioManager::PlaySound
                        (pAVar27,(System_String *)**(undefined4 **)(*(int *)puVar28 + 0x50),
                         (void *)0x0);
              if (puVar40 == (undefined *)0x0) {
                __this_08->m_advancedSearch = true;
                MultiPlayerUI::SetAdvancedBtnText(__this_08,method_10);
                pAVar27 = (AudioManager *)PTR_DAT_0127c380;
                iVar13 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)pAVar27;
                }
                __this_08->m_prevStrSearch = (void *)**(undefined4 **)(iVar13 + 0x50);
                __this_08->m_strSearch = (void *)**(undefined4 **)(*(int *)pAVar27 + 0x50);
                if (__this_08->roomCategory == (UISliderTab *)0x0) goto LAB_001f6308;
                UISliderTab::ShowSlider(__this_08->roomCategory,false,(void *)0x0);
                MultiPlayerUI::RefreshRoomList(__this_08,true,method_18);
              }
              if (__this_08->roomSearch != (RoomSearchUI *)0x0) goto LAB_001f5ff4;
              func_0x00e899f0();
LAB_001f6d5e:
              func_0x00e97d5c(&iStack_40,0x1f,puVar28);
              pRVar32 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
              if (pRVar32 != (Room *)0x0) {
                bVar5 = Room::isHasPassword(pRVar32,(void *)0x0);
                if (bVar5) {
                  pUVar37 = __this_08->stateMgr;
                  pUVar33 = (UIManager *)0x0;
                  if (pUVar37 != (UIStateManager *)0x0) {
                    pUVar33 = pUVar37->m_UIManager;
                  }
                  if (pUVar37 != (UIStateManager *)0x0 && pUVar33 != (UIManager *)0x0) {
                    UIManager::SetEnable(pUVar33,false,(void *)0x0);
                    if (__this_08->inputPassword != (PasswordUI *)0x0) {
                      PasswordUI::Init(__this_08->inputPassword,method_11);
                      if (__this_08->inputPassword != (PasswordUI *)0x0) goto LAB_001f5f88;
                      pCVar26 = (CreateRoomUI *)func_0x00e899f0();
                      goto LAB_001f6db8;
                    }
                  }
                }
                else if (__this_08->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(__this_08->netLoadingUI,5,method_19);
                  if (((*(byte *)((int)pAVar27->klass + 0xad) & 1) != 0) &&
                     (*(int *)((int)pAVar27->klass + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar15 != (GameApp *)0x0) {
                    pUVar23 = GameApp::GetUserState(pGVar15,(void *)0x0);
                    __this_08 = (MultiPlayerUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                    UploadArmorAndBagRequest::_ctor
                              ((UploadArmorAndBagRequest *)__this_08,pUVar23,(void *)0x0);
                    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar15 != (GameApp *)0x0) &&
                       (pNVar25 = GameApp::GetNetworkManager(pGVar15,(void *)0x0),
                       pNVar25 != (NetworkManager *)0x0)) {
                      NetworkManager::SendRequest(pNVar25,__this_08,(void *)0x0);
                      func_0x00e97d5c(&iStack_40,0x1f,puVar28);
                      pRVar32 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
                      if (pRVar32 != (Room *)0x0) {
                        sVar8 = Room::getRoomID(pRVar32,(void *)0x0);
                        pTVar34 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pTVar34 != (TimeManager *)0x0) {
                          sVar3 = pTVar34->Ping;
                          __this_08 = (MultiPlayerUI *)
                                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                          JoinRoomRequest::_ctor
                                    ((JoinRoomRequest *)__this_08,sVar8,(byte)puVar40,sVar3,
                                     (void *)0x0);
                          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar15 != (GameApp *)0x0) &&
                             (pNVar25 = GameApp::GetNetworkManager(pGVar15,(void *)0x0),
                             pNVar25 != (NetworkManager *)0x0)) {
                            NetworkManager::SendRequest(pNVar25,__this_08,(void *)0x0);
                            if (((*(byte *)(*piVar31 + 0xad) & 1) != 0) &&
                               (*(int *)(*piVar31 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                            func_0x00e97d5c(&iStack_40,0x1f,puVar28);
                            pRVar32 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
                            if ((pRVar32 != (Room *)0x0) &&
                               (sVar8 = Room::getRoomID(pRVar32,(void *)0x0),
                               pLVar14 != (Lobby *)0x0)) {
LAB_001f7018:
                              Lobby::SetCurrentRoomID(pLVar14,sVar8,(void *)0x0);
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_001f6308;
          }
          if (index == (CreateRoomUI *)__this_08->roomCategory) {
LAB_001f6db8:
            puVar4 = PTR_DAT_0127c380;
            if (__this_08->m_advancedSearch == false) {
              pSVar19 = __this_08->m_strSearch;
              iVar13 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)puVar4;
              }
              bVar5 = System.String::op_Inequality
                                ((void *)0x0,pSVar19,
                                 (System_String *)**(undefined4 **)(iVar13 + 0x50),(void *)0x0);
              if (bVar5) {
                iVar13 = *(int *)puVar4;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar4;
                }
                __this_08->m_prevStrSearch = (void *)**(undefined4 **)(iVar13 + 0x50);
                __this_08->m_strSearch = (void *)**(undefined4 **)(*(int *)puVar4 + 0x50);
                __this_07 = __this_08->roomCategory;
                if (__this_07 == (UISliderTab *)0x0) goto LAB_001f7156;
LAB_001f708c:
                UISliderTab::ShowSlider(__this_07,true,(void *)0x0);
code_r0x001f4c6c:
                if (cRam0141e454 == '\0') {
                  uVar12 = func_0x00e8e7f8(10);
                  *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
                  uVar12 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                  uVar12 = func_0x00e8e7f8(0xcd);
                  *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
                  uVar12 = func_0x00e8e7f8(0x3af);
                  *(undefined4 *)PTR_DAT_0127eec8 = uVar12;
                  uVar12 = func_0x00e8e7f8(0x2f6);
                  *(undefined4 *)PTR_DAT_0127edbc = uVar12;
                  uVar12 = func_0x00e8e7f8(0x2fd);
                  cRam0141e454 = '\x01';
                  *(undefined4 *)PTR_DAT_0127eecc = uVar12;
                }
                if ((__this_08->inputPassword != (PasswordUI *)0x0) &&
                   (bVar5 = UIControl::get_Visible
                                      ((UIControl *)__this_08->inputPassword,(void *)0x0), bVar5)) {
                  return;
                }
                if (__this_08->listRoom == (UIListRoom *)0x0) goto LAB_001f4ff4;
                UIListRoom::SetSelection(__this_08->listRoom,-1,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now((System_DateTime *)auStack_3c,(void *)0x0,(void *)0x0);
                (__this_08->time).kind = iStack_34;
                (__this_08->time).ticks._ticks = CONCAT44(auStack_3c._4_4_,auStack_3c._0_4_);
                System.DateTime::get_Now((System_DateTime *)auStack_48,(void *)0x0,(void *)0x0);
                (__this_08->refreshBtnTime).kind = iStack_40;
                (__this_08->refreshBtnTime).ticks._ticks = CONCAT44(uStack_44,auStack_48);
                if ((__this_08->m_strSearch == (System_String *)0x0) ||
                   (pSVar19 = System.String::ToLower(__this_08->m_strSearch,(void *)0x0),
                   pSVar19 == (System_String *)0x0)) goto LAB_001f4ff4;
                pSVar19 = System.String::Trim(pSVar19,(void *)0x0);
                puVar4 = PTR_DAT_0127c380;
                iVar13 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar4;
                }
                bVar5 = System.String::op_Equality
                                  ((void *)0x0,pSVar19,
                                   (System_String *)**(undefined4 **)(iVar13 + 0x50),(void *)0x0);
                if (bVar5) {
                  if (__this_08->m_advancedSearch == false) {
                    if (__this_08->roomCategory == (UISliderTab *)0x0) goto LAB_001f4ff4;
                    bVar6 = UISliderTab::GetSelectIndex(__this_08->roomCategory,(void *)0x0);
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (((pGVar15 == (GameApp *)0x0) ||
                        (pUVar23 = GameApp::GetUserState(pGVar15,(void *)0x0),
                        pUVar23 == (UserState *)0x0)) ||
                       (pRVar24 = UserState::GetRank(pUVar23,(void *)0x0), pRVar24 == (Rank *)0x0))
                    goto LAB_001f4ff4;
                    bVar1 = pRVar24->rankID;
                    __this_04 = (SearchRoomRequest *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edbc);
                    GetRoomListRequest::_ctor
                              ((GetRoomListRequest *)__this_04,bVar6,bVar1,(void *)0x0);
                    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar15 == (GameApp *)0x0) ||
                       (pNVar25 = GameApp::GetNetworkManager(pGVar15,(void *)0x0),
                       pNVar25 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
                    goto LAB_001f4fd6;
                  }
                  if (__this_08->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar6 = RoomSearchUI::GetOnlineMode(__this_08->roomSearch,method_01);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar15 == (GameApp *)0x0) ||
                     (pUVar23 = GameApp::GetUserState(pGVar15,(void *)0x0),
                     pUVar23 == (UserState *)0x0)) goto LAB_001f4ff4;
                  pRVar24 = UserState::GetRank(pUVar23,(void *)0x0);
                  __this_09 = extraout_r1_02;
                  if (pRVar24 != (Rank *)0x0) {
                    __this_09 = __this_08->roomSearch;
                  }
                  if (pRVar24 == (Rank *)0x0 || __this_09 == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar1 = pRVar24->rankID;
                  lowerRankID = RoomSearchUI::GetLowerRankID(__this_09,__this_09);
                  if (__this_08->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar7 = RoomSearchUI::GetUpperRankID(__this_08->roomSearch,method_02);
                  if (__this_08->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  SStack_54.kind = (int)(uint)bVar7;
                  bVar7 = RoomSearchUI::GetGameMode(__this_08->roomSearch,(void *)(uint)bVar7);
                  SStack_54.ticks._ticks._4_4_ = (uint)bVar7;
                  if (__this_08->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar7 = RoomSearchUI::GetWinCondition(__this_08->roomSearch,method_03);
                  if (__this_08->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  uStack_58 = (uint)bVar1;
                  SStack_54.ticks._ticks._0_4_ = (uint)bVar6;
                  sVar8 = RoomSearchUI::GetWinValue(__this_08->roomSearch,auStack_48 + -0x14);
                  if (__this_08->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar5 = RoomSearchUI::GetIsBalance(__this_08->roomSearch,method_04);
                  if (__this_08->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar6 = RoomSearchUI::GetPlayerNumber(__this_08->roomSearch,method_05);
                  __this_03 = (SearchRoomAdvancedRequest *)
                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eec8);
                  SearchRoomAdvancedRequest::_ctor
                            (__this_03,(byte)(uint)SStack_54.ticks._ticks,(byte)uStack_58,
                             lowerRankID,(byte)SStack_54.kind,(byte)SStack_54.ticks._ticks._4_4_,
                             bVar7,sVar8,bVar5,bVar6,(void *)0x0);
                  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar15 == (GameApp *)0x0) ||
                     (pNVar25 = GameApp::GetNetworkManager(pGVar15,(void *)0x0),
                     pNVar25 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
                  NetworkManager::SendRequest(pNVar25,__this_03,(void *)0x0);
                  pvVar18 = extraout_r2;
                }
                else {
                  __this_04 = (SearchRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eecc);
                  SearchRoomRequest::_ctor(__this_04,pSVar19,(void *)0x0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar15 == (GameApp *)0x0) ||
                     (pNVar25 = GameApp::GetNetworkManager(pGVar15,(void *)0x0),
                     pNVar25 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
LAB_001f4fd6:
                  NetworkManager::SendRequest(pNVar25,__this_04,(void *)0x0);
                  pvVar18 = extraout_r2_00;
                }
                if (__this_08->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(__this_08->netLoadingUI,5,pvVar18);
                  return;
                }
LAB_001f4ff4:
                iVar13 = func_0x00e899f0();
                if (*(int *)(iVar13 + 0x6c) == 0) {
                  func_0x00e899f0();
                }
                return;
              }
              if (__this_08->roomCategory != (UISliderTab *)0x0) {
                bVar6 = UISliderTab::GetSelectIndex(__this_08->roomCategory,(void *)0x0);
                if (bVar6 == __this_08->lastCategoryIndex) {
                  return;
                }
                if (__this_08->roomCategory != (UISliderTab *)0x0) {
                  bVar6 = UISliderTab::GetSelectIndex(__this_08->roomCategory,(void *)0x0);
                  __this_08->lastCategoryIndex = bVar6;
                  goto code_r0x001f4c6c;
                }
              }
            }
            else {
              __this_08->m_advancedSearch = false;
              if (pCVar26 != (CreateRoomUI *)0x0) {
                RoomSearchUI::ResetAllConditions((RoomSearchUI *)pCVar26,(void *)0x0);
                MultiPlayerUI::SetAdvancedBtnText(__this_08,method_12);
                __this_07 = __this_08->roomCategory;
                if (__this_07 != (UISliderTab *)0x0) goto LAB_001f708c;
              }
            }
            goto LAB_001f6308;
          }
          pCVar26 = (CreateRoomUI *)__this_08->msgUI;
          if (index != pCVar26) {
            return;
          }
          if (pCVar26 == (CreateRoomUI *)0x0) goto LAB_001f6308;
          cVar2 = *(char *)&pCVar26->fillBGImg;
          iVar13 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          iVar35 = *(int *)(iVar13 + 0x50);
          if (cVar2 == *(char *)(iVar35 + 0x16)) {
            if (extraout_r2_01 != (undefined *)0x9) {
              return;
            }
            if (__this_08->msgUI == (MessageBoxUI *)0x0) {
              func_0x00e899f0();
              goto LAB_001f5ed0;
            }
            goto LAB_001f5ff4;
          }
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar35 = *(int *)(*(int *)puVar4 + 0x50);
          }
          if (cVar2 != *(char *)(iVar35 + 0x20)) {
            return;
          }
          if (extraout_r2_01 == (undefined *)0x9) {
            if (__this_08->msgUI != (MessageBoxUI *)0x0) goto LAB_001f5ff4;
LAB_001f714e:
            func_0x00e899f0();
            goto LAB_001f7152;
          }
          if (extraout_r2_01 != (undefined *)0xa) {
            return;
          }
          UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
          if (__this_08->msgUI == (MessageBoxUI *)0x0) goto LAB_001f6308;
          func_0x00e97d5c(&iStack_40,0xd);
          (**(code **)auStack_3c._0_4_)(iStack_40);
          pUVar37 = __this_08->stateMgr;
          if (pUVar37 == (UIStateManager *)0x0) goto LAB_001f714e;
LAB_001f6e78:
          iVar13 = 4;
LAB_001f6ebc:
          UIStateManager::FrGoToPhase(pUVar37,iVar13,false,false,false,(void *)0x0);
          return;
        }
        pUVar37 = __this_08->stateMgr;
        pUVar33 = (UIManager *)0x0;
        if (pUVar37 != (UIStateManager *)0x0) {
          pUVar33 = pUVar37->m_UIManager;
        }
        if (pUVar37 != (UIStateManager *)0x0 && pUVar33 != (UIManager *)0x0) {
          UIManager::SetEnable(pUVar33,true,(void *)0x0);
          if (extraout_r2_01 == (undefined *)0x1) {
            if (__this_08->inputPassword != (PasswordUI *)0x0) goto LAB_001f5ff4;
            func_0x00e899f0();
            puVar40 = (undefined *)0x1;
            pvVar18 = extraout_r2_03;
LAB_001f679c:
            if (__this_08->netLoadingUI != (NetLoadingUI *)0x0) {
              NetLoadingUI::Show(__this_08->netLoadingUI,5,pvVar18);
              if (((*(byte *)((int)index->klass + 0xad) & 1) != 0) &&
                 (*(int *)((int)index->klass + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar15 != (GameApp *)0x0) {
                pUVar23 = GameApp::GetUserState(pGVar15,(void *)0x0);
                pUVar29 = (UploadArmorAndBagRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                UploadArmorAndBagRequest::_ctor(pUVar29,pUVar23,(void *)0x0);
                pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar15 != (GameApp *)0x0) &&
                   (pNVar25 = GameApp::GetNetworkManager(pGVar15,(void *)0x0),
                   pNVar25 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar25,pUVar29,(void *)0x0);
                  if (__this_08->listRoom != (UIListRoom *)0x0) {
                    iVar13 = __this_08->listRoom->m_selectIndex;
                    func_0x00e97d5c(&iStack_40,0x1f,pMVar39);
                    pRVar32 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar13);
                    if (pRVar32 != (Room *)0x0) {
                      sVar8 = Room::getRoomID(pRVar32,(void *)0x0);
                      pTVar34 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      if (pTVar34 != (TimeManager *)0x0) {
                        sVar3 = pTVar34->Ping;
                        pJVar30 = (JoinRoomRequest *)
                                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                        JoinRoomRequest::_ctor(pJVar30,sVar8,(byte)puVar40,sVar3,(void *)0x0);
                        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar15 != (GameApp *)0x0) &&
                           (pNVar25 = GameApp::GetNetworkManager(pGVar15,(void *)0x0),
                           pNVar25 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar25,pJVar30,(void *)0x0);
                          if (((*(byte *)(*piVar31 + 0xad) & 1) != 0) &&
                             (*(int *)(*piVar31 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                          if (__this_08->listRoom != (UIListRoom *)0x0) {
                            iVar13 = __this_08->listRoom->m_selectIndex;
                            func_0x00e97d5c(&iStack_40,0x1f,pMVar39);
                            pRVar32 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar13);
                            if ((pRVar32 != (Room *)0x0) &&
                               (sVar8 = Room::getRoomID(pRVar32,(void *)0x0),
                               pLVar14 != (Lobby *)0x0)) {
                              Lobby::SetCurrentRoomID(pLVar14,sVar8,(void *)0x0);
                              pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                              if (__this_08->listRoom != (UIListRoom *)0x0) {
                                iVar13 = __this_08->listRoom->m_selectIndex;
                                func_0x00e97d5c(&iStack_40,0x1f,pMVar39);
                                pRVar32 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar13);
                                if ((pRVar32 != (Room *)0x0) &&
                                   (bVar6 = Room::getMapID(pRVar32,(void *)0x0),
                                   pLVar14 != (Lobby *)0x0)) {
                                  Lobby::SetCurrentRoomMapID(pLVar14,bVar6,(void *)0x0);
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
LAB_001f6a4a:
            puVar4 = PTR_DAT_0127cbe4;
            if (puVar40 != (undefined *)0x0) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar14 != (Lobby *)0x0) {
              pvVar18 = Lobby::GetRoomList(pLVar14,(void *)0x0);
              if (__this_08->listRoom != (UIListRoom *)0x0) {
                iVar13 = __this_08->listRoom->m_selectIndex;
                method_09 = extraout_r1_04;
                if (iVar13 == -1) {
LAB_001f6ec8:
                  if (__this_08->inputPassword != (PasswordUI *)0x0) {
                    PasswordUI::ShowErrorMsg(__this_08->inputPassword,method_09);
                    return;
                  }
                }
                else if (pvVar18 != (void *)0x0) {
                  func_0x00e97d5c(&iStack_40,0x14,pvVar18);
                  uVar41 = (**(code **)auStack_3c._0_4_)(iStack_40);
                  method_09 = (void *)((ulonglong)uVar41 >> 0x20);
                  if ((int)uVar41 <= iVar13) goto LAB_001f6ec8;
                  if (__this_08->listRoom != (UIListRoom *)0x0) {
                    iVar13 = __this_08->listRoom->m_selectIndex;
                    __this_11 = __this_08->inputPassword;
                    func_0x00e97d5c(&iStack_40,0x1f,pvVar18);
                    pRVar32 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar13);
                    if ((pRVar32 != (Room *)0x0) &&
                       (uVar9 = Room::getRoomPassword(pRVar32,(void *)0x0),
                       __this_11 != (PasswordUI *)0x0)) {
                      uVar10 = PasswordUI::PasswordToShort(__this_11,method_08);
                      method_09 = (void *)(uint)uVar9;
                      if ((void *)(uint)uVar10 != method_09) goto LAB_001f6ec8;
                      if (__this_08->inputPassword != (PasswordUI *)0x0) {
                        func_0x00e97d5c(&iStack_40,0xd);
                        (**(code **)auStack_3c._0_4_)(iStack_40);
                        if (__this_08->netLoadingUI != (NetLoadingUI *)0x0) {
                          NetLoadingUI::Show(__this_08->netLoadingUI,5,method_17);
                          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar15 != (GameApp *)0x0) {
                            pUVar23 = GameApp::GetUserState(pGVar15,(void *)0x0);
                            pUVar29 = (UploadArmorAndBagRequest *)
                                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                            UploadArmorAndBagRequest::_ctor(pUVar29,pUVar23,(void *)0x0);
                            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar15 != (GameApp *)0x0) &&
                               (pNVar25 = GameApp::GetNetworkManager(pGVar15,(void *)0x0),
                               pNVar25 != (NetworkManager *)0x0)) {
                              NetworkManager::SendRequest(pNVar25,pUVar29,(void *)0x0);
                              pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar15 != (GameApp *)0x0) &&
                                 (pUVar23 = GameApp::GetUserState(pGVar15,(void *)0x0),
                                 pUVar23 != (UserState *)0x0)) {
                                pRVar24 = UserState::GetRank(pUVar23,(void *)0x0);
                                pUVar36 = extraout_r1_05;
                                if (pRVar24 != (Rank *)0x0) {
                                  pUVar36 = __this_08->listRoom;
                                }
                                if (pRVar24 != (Rank *)0x0 && pUVar36 != (UIListRoom *)0x0) {
                                  bVar6 = pRVar24->rankID;
                                  iVar13 = pUVar36->m_selectIndex;
                                  func_0x00e97d5c(&iStack_40,0x1f,pvVar18);
                                  pRVar32 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar13);
                                  if (pRVar32 != (Room *)0x0) {
                                    sVar8 = Room::getRoomID(pRVar32,(void *)0x0);
                                    piVar31 = (int *)(int)sVar8;
                                    pTVar34 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                                    if (pTVar34 != (TimeManager *)0x0) {
                                      sVar3 = pTVar34->Ping;
                                      pJVar30 = (JoinRoomRequest *)
                                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                                      JoinRoomRequest::_ctor(pJVar30,sVar8,bVar6,sVar3,(void *)0x0);
                                      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if ((pGVar15 != (GameApp *)0x0) &&
                                         (pNVar25 = GameApp::GetNetworkManager(pGVar15,(void *)0x0),
                                         pNVar25 != (NetworkManager *)0x0)) {
                                        NetworkManager::SendRequest(pNVar25,pJVar30,(void *)0x0);
                                        iVar13 = *(int *)puVar4;
                                        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar13 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                        if (__this_08->listRoom != (UIListRoom *)0x0) {
                                          index = (CreateRoomUI *)__this_08->listRoom->m_selectIndex
                                          ;
                                          func_0x00e97d5c(&iStack_40,0x1f,pvVar18);
                                          pRVar32 = (Room *)(**(code **)auStack_3c._0_4_)
                                                                      (iStack_40,index);
                                          if (pRVar32 != (Room *)0x0) {
                                            sVar8 = Room::getRoomID(pRVar32,(void *)0x0);
                                            if (pLVar14 != (Lobby *)0x0) goto LAB_001f7018;
                                            func_0x00e899f0();
                                            puVar40 = puVar4;
                                            goto LAB_001f6cb0;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001f6308:
  do {
    func_0x00e899f0();
LAB_001f630c:
    pAVar27 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
  } while (pAVar27 == (AudioManager *)0x0);
  AudioManager::PlaySound
            (pAVar27,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
  d1.ticks._ticks._4_4_ = SStack_54.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (uint)SStack_54.ticks._ticks;
  d1.kind = SStack_54.kind;
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(auStack_48 + -0x14),(void *)0x0,d1,__this_08->refreshBtnTime,
             (void *)0x0);
  uStack_44 = (NetLoadingUI *)uStack_58;
  __this_12._ticks._4_4_ = 0;
  __this_12._ticks._0_4_ = auStack_48;
  System.TimeSpan::get_TotalSeconds(__this_12,method_14);
  if (1.0 <= (double)CONCAT44(__this_12._ticks._4_4_,extraout_r0)) {
    MultiPlayerUI::RefreshRoomList(__this_08,true,method_15);
  }
LAB_001f6004:
  return;
}
