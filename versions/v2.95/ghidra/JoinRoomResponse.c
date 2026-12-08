// JoinRoomResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void JoinRoomResponse___ctor (JoinRoomResponse_o* __this, const MethodInfo* method);
// RVA 0x1a93c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JoinRoomResponse::_ctor(JoinRoomResponse *__this,void *method)

{
  return;
}



// void JoinRoomResponse__ReadData (JoinRoomResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1a93c8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JoinRoomResponse::ReadData(JoinRoomResponse *__this,void *data,void *method)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  System_DateTime d1;
  undefined *puVar4;
  byte bVar5;
  bool bVar6;
  byte lowerRankID;
  byte bVar7;
  short sVar8;
  ushort uVar9;
  ushort uVar10;
  SynQueue *pSVar11;
  undefined4 uVar12;
  BytesBuffer *__this_00;
  int iVar13;
  int iVar14;
  Lobby *pLVar15;
  GameApp *pGVar16;
  GameMode *pGVar17;
  VSClock *__this_01;
  UnityEngine_GameObject *pUVar18;
  MultiMenuScript *__this_02;
  void *pvVar19;
  System_String *pSVar20;
  UnityEngine_SpriteRenderer *x;
  IAPUI *__this_03;
  Res2DManager *pRVar21;
  uint uVar22;
  uint uVar23;
  UserState *pUVar24;
  Rank *pRVar25;
  SearchRoomAdvancedRequest *__this_04;
  NetworkManager *pNVar26;
  SearchRoomRequest *__this_05;
  CreateRoomUI *pCVar27;
  QuickJoinRequest *__this_06;
  NetLoadingUI *__this_07;
  AudioManager *pAVar28;
  undefined4 extraout_r0;
  undefined *puVar29;
  UploadArmorAndBagRequest *pUVar30;
  JoinRoomRequest *pJVar31;
  int *piVar32;
  Room *pRVar33;
  UIManager *pUVar34;
  UISliderTab *__this_08;
  MultiPlayerUI *__this_09;
  TimeManager *pTVar35;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_01;
  RoomSearchUI *extraout_r1_02;
  RoomSearchUI *__this_10;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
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
  Connection *__this_11;
  UIStateManager *pUVar37;
  PasswordUI *__this_12;
  UINumeric *pUVar38;
  MessageBoxUI *pMVar39;
  CreateRoomUI *index;
  undefined4 unaff_r8;
  UnitUI *ui;
  undefined *puVar40;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined8 unaff_d8;
  undefined8 uVar41;
  System_TimeSpan __this_13;
  undefined1 auStackY_130 [4];
  int iStackY_12c;
  void *pvStackY_128;
  undefined1 auStackY_124 [4];
  undefined4 uStackY_120;
  undefined *puStackY_10c;
  undefined *puStackY_108;
  undefined1 *puStackY_104;
  undefined *puStackY_100;
  undefined1 *puStackY_fc;
  undefined1 auStackY_f8 [16];
  undefined4 in_stack_ffffff74;
  undefined4 *in_stack_ffffff78;
  uint uStack_6c;
  System_DateTime SStack_68;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  int iStack_54;
  undefined1 auStack_50 [8];
  int iStack_48;
  int iStack_2c;
  JoinRoomResponse *pJStack_28;
  BytesBuffer *pBStack_24;
  undefined4 *puStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141df0c == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar12 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar12;
    cRam0141df0c = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar12);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    sVar8 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->roomID = sVar8;
    bVar5 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->mapID = bVar5;
    if (__this->roomID == -1) {
      return;
    }
    bVar5 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->gameMode = bVar5;
    bVar5 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->winCondition = bVar5;
    sVar8 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->winValue = sVar8;
    bVar5 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->autoBalance = bVar5;
    bVar5 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->seatID = bVar5;
    return;
  }
  iVar13 = func_0x00e899f0();
  uStack_18 = 0x1ad473;
  pJStack_28 = __this;
  pBStack_24 = __this_00;
  puStack_20 = data;
  puStack_1c = auStack_50 + 0x48;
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
  iVar14 = *(int *)PTR_DAT_0127cbe4;
  if (*(short *)(iVar13 + 10) != -1) {
    if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar15 != (Lobby *)0x0) {
      Lobby::set_IsMasterPlayer(pLVar15,false,(void *)0x0);
      pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar15 != (Lobby *)0x0) {
        Lobby::SetCurrentRoomID(pLVar15,*(short *)(iVar13 + 10),(void *)0x0);
        pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar15 != (Lobby *)0x0) {
          Lobby::SetCurrentRoomMapID(pLVar15,*(byte *)(iVar13 + 0xc),(void *)0x0);
          puVar4 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
            GameMode::set_ModePlay(pGVar17,(uint)*(byte *)(iVar13 + 0xd),(void *)0x0);
            pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar15 != (Lobby *)0x0) {
              Lobby::set_WinCondition(pLVar15,*(byte *)(iVar13 + 0xe),(void *)0x0);
              pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar15 != (Lobby *)0x0) {
                Lobby::set_WinValue(pLVar15,*(short *)(iVar13 + 0x10),(void *)0x0);
                pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar15 != (Lobby *)0x0) {
                  Lobby::set_AutoBalance(pLVar15,*(byte *)(iVar13 + 0x12),(void *)0x0);
                  pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                  if (pLVar15 != (Lobby *)0x0) {
                    Lobby::set_CurrentSeatID(pLVar15,*(byte *)(iVar13 + 0x13),(void *)0x0);
                    pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                    if ((pLVar15 != (Lobby *)0x0) &&
                       (__this_01 = Lobby::GetVSClock(pLVar15,(void *)0x0),
                       __this_01 != (VSClock *)0x0)) {
                      VSClock::SetTotalGameSeconds
                                (__this_01,*(short *)(iVar13 + 0x10) * 0x3c,(void *)0x0);
                      pUVar18 = UnityEngine.GameObject::Find
                                          ((void *)0x0,*(System_String **)PTR_DAT_0127ea10,
                                           (void *)0x0);
                      bVar6 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)pUVar18,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar6) {
                        if (pUVar18 == (UnityEngine_GameObject *)0x0) goto LAB_001ad7de;
                        __this_02 = (MultiMenuScript *)
                                    UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              (pUVar18,*(void **)PTR_DAT_0127e7b4);
                        bVar6 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,(UnityEngine_Object *)__this_02,
                                           (UnityEngine_Object *)0x0,(void *)0x0);
                        if (bVar6) {
                          if (__this_02 == (MultiMenuScript *)0x0) goto LAB_001ad7de;
                          MultiMenuScript::GotoReadyGame(__this_02,(void *)0x0);
                        }
                      }
                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar16 != (GameApp *)0x0) &&
                         (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0),
                         pGVar17 != (GameMode *)0x0)) {
                        iStack_2c = GameMode::get_ModePlay(pGVar17,(void *)0x0);
                        pvVar19 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127e800,&iStack_2c
                                                         );
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar20 = System.String::Concat
                                            ((void *)0x0,*(void **)PTR_DAT_0127ea94,pvVar19,
                                             (void *)0x0);
                        UnityEngine.Debug::Log((void *)0x0,pSVar20,(void *)0x0);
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
  if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar15 == (Lobby *)0x0) goto LAB_001ad7de;
  Lobby::SetCurrentRoomID(pLVar15,-1,(void *)0x0);
  pUVar18 = UnityEngine.GameObject::Find
                      ((void *)0x0,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar6) {
    return;
  }
  if (pUVar18 == (UnityEngine_GameObject *)0x0) goto LAB_001ad7de;
  x = UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar18,*(void **)PTR_DAT_0127e7b4);
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar6) {
    return;
  }
  if (x == (UnityEngine_SpriteRenderer *)0x0) goto LAB_001ad7de;
  iVar13 = x[3].m_UnityRuntimeReferenceData.instanceID;
  if (iVar13 == 0) {
    return;
  }
  if (*(int *)(iVar13 + 0x58) != 0) {
    func_0x00e97d5c(&pBStack_24,0xd);
    (*(code *)*puStack_20)(pBStack_24);
    return;
  }
  uVar41 = func_0x00e899f0(iVar13,0);
  index = (CreateRoomUI *)((ulonglong)uVar41 >> 0x20);
  __this_09 = (MultiPlayerUI *)uVar41;
  pJStack_28 = (JoinRoomResponse *)0x1f5c87;
  auStack_50._4_4_ = SUB84(unaff_d8,0);
  iStack_48 = (int)((ulonglong)unaff_d8 >> 0x20);
  pMVar39 = (MessageBoxUI *)&cRam0141e46c;
  pCVar27 = index;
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
    pCVar27 = (CreateRoomUI *)PTR_DAT_0127f0e0;
    cRam0141e46c = '\x01';
    *(undefined4 *)PTR_DAT_0127f0e0 = uVar12;
  }
  puVar4 = PTR_DAT_0127e7f0;
  piVar32 = (int *)PTR_DAT_0127cbe4;
  uStack_58 = (NetLoadingUI *)0x0;
  auStack_5c = (undefined1  [4])0x0;
  if (index == (CreateRoomUI *)__this_09->navigationBar) {
LAB_001f5ed0:
    puVar4 = PTR_DAT_0127ee58;
    pUVar37 = __this_09->stateMgr;
    iVar13 = func_0x001ce94c(pUVar37,*(undefined4 *)PTR_DAT_0127ee58);
    if (iVar13 != 0) {
      uVar41 = func_0x001ce94c(pUVar37,*(undefined4 *)puVar4);
      MultiMenuScript::Logout((MultiMenuScript *)uVar41,(void *)((ulonglong)uVar41 >> 0x20));
      pUVar37 = __this_09->stateMgr;
      iVar13 = func_0x001ce94c(pUVar37,*(undefined4 *)puVar4);
      if (iVar13 != 0) {
        uVar12 = func_0x001ce94c(pUVar37,*(undefined4 *)puVar4);
        func_0x00e97d5c(&iStack_54,7,uVar12);
        (**(code **)auStack_50._0_4_)(iStack_54);
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
    }
  }
  else if (index == (CreateRoomUI *)__this_09->createBtn) {
    pAVar28 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pAVar28 != (AudioManager *)0x0) &&
       (AudioManager::PlaySound
                  (pAVar28,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0),
       __this_09->createRoom != (CreateRoomUI *)0x0)) goto LAB_001f5f88;
  }
  else if (index == __this_09->createRoom) {
    pAVar28 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar28 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar28,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
      if (extraout_r2_01 == (undefined *)0x0) {
        if (__this_09->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001f6308;
        NetLoadingUI::Show(__this_09->netLoadingUI,10,method_13);
        __this_09->bHideGUI = true;
      }
      if (__this_09->createRoom == (CreateRoomUI *)0x0) {
LAB_001f7152:
        func_0x00e899f0();
LAB_001f7156:
        iVar13 = func_0x00e899f0();
        iVar13 = *(int *)(iVar13 + 0x34);
        if (iVar13 == 0) {
          iVar13 = func_0x00e899f0();
        }
        pvStackY_128 = *(void **)(iVar13 + 0x1c);
        System.Threading.Monitor::Enter((void *)0x0,pvStackY_128,(void *)0x0);
        __this_11 = *(Connection **)(iVar13 + 0x14);
        puStackY_10c = PTR____gxx_personality_sj0_0127c070;
        puStackY_108 = &UNK_0125aaf4;
        puStackY_100 = &UNK_001a3a47;
        puStackY_104 = auStack_5c + -0x34;
        puStackY_fc = auStackY_130;
        __Unwind_SjLj_Register(auStackY_124);
        if (__this_11 != (Connection *)0x0) {
          uStackY_120 = 1;
          iStackY_12c = iVar13;
          Connection::Close(__this_11,method_00);
          iVar13 = iStackY_12c;
        }
        *(undefined4 *)(iVar13 + 0x14) = 0;
        iVar14 = *(int *)(iVar13 + 0x34);
        pSVar11 = (SynQueue *)0x0;
        if (iVar14 != 0) {
          pSVar11 = *(SynQueue **)(iVar14 + 8);
        }
        if (iVar14 != 0 && pSVar11 != (SynQueue *)0x0) {
          uStackY_120 = 2;
          iStackY_12c = iVar13;
          SynQueue::clear(pSVar11,(void *)0x2);
          iVar13 = iStackY_12c;
        }
        iVar13 = *(int *)(iVar13 + 0x38);
        pSVar11 = (SynQueue *)0x0;
        if (iVar13 != 0) {
          pSVar11 = *(SynQueue **)(iVar13 + 8);
        }
        if (iVar13 != 0 && pSVar11 != (SynQueue *)0x0) {
          uStackY_120 = 3;
          SynQueue::clear(pSVar11,(void *)0x3);
        }
        uStackY_120 = 0xffffffff;
        System.Threading.Monitor::Exit((void *)0x0,pvStackY_128,(void *)0x0);
        __Unwind_SjLj_Unregister(auStackY_124);
        return;
      }
LAB_001f5ff4:
      uVar12 = 0xd;
LAB_001f5ff8:
      func_0x00e97d5c(&iStack_54,uVar12);
      (**(code **)auStack_50._0_4_)(iStack_54);
      return;
    }
  }
  else if (index == (CreateRoomUI *)__this_09->joinBtn) {
    pAVar28 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar28 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar28,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
      piVar32 = (int *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar15 != (Lobby *)0x0) {
        pMVar39 = Lobby::GetRoomList(pLVar15,(void *)0x0);
        if (__this_09->listRoom != (UIListRoom *)0x0) {
          iVar13 = __this_09->listRoom->m_selectIndex;
          if (iVar13 == -1) {
            return;
          }
          if (pMVar39 != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(&iStack_54,0x14,pMVar39);
            iVar14 = (**(code **)auStack_50._0_4_)(iStack_54);
            index = (CreateRoomUI *)PTR_DAT_0127cb14;
            if (iVar14 <= iVar13) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar16 != (GameApp *)0x0) &&
               (pUVar24 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar24 != (UserState *)0x0))
            {
              pRVar25 = UserState::GetRank(pUVar24,(void *)0x0);
              pUVar36 = extraout_r1_03;
              if (pRVar25 != (Rank *)0x0) {
                pUVar36 = __this_09->listRoom;
              }
              if (pRVar25 != (Rank *)0x0 && pUVar36 != (UIListRoom *)0x0) {
                puVar40 = (undefined *)(uint)pRVar25->rankID;
                iVar13 = pUVar36->m_selectIndex;
                func_0x00e97d5c(&iStack_54,0x1f,pMVar39);
                pRVar33 = (Room *)(**(code **)auStack_50._0_4_)(iStack_54,iVar13);
                if (pRVar33 != (Room *)0x0) {
                  bVar5 = Room::getMinJoinRankID(pRVar33,(void *)0x0);
                  if (puVar40 < (undefined *)(uint)bVar5) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar20 = UIConstant::GetMessage((void *)0x0,0x21,(void *)0x0);
                    if (pSVar20 != (System_String *)0x0) {
                      pSVar20 = System.String::Replace
                                          (pSVar20,*(System_String **)PTR_DAT_0127f0c8,
                                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                      puVar4 = PTR_DAT_0127e7f0;
                      pMVar39 = __this_09->msgUI;
                      iVar13 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar13 = *(int *)puVar4;
                      }
                      if (pMVar39 != (MessageBoxUI *)0x0) {
                        MessageBoxUI::CreateConfirm
                                  (pMVar39,pSVar20,*(byte *)(*(int *)(iVar13 + 0x50) + 0x2c),
                                   *(byte *)(*(int *)(iVar13 + 0x50) + 0x16),in_stack_ffffff78);
                        if (__this_09->msgUI == (MessageBoxUI *)0x0) {
                          func_0x00e899f0();
                          goto LAB_001f61d6;
                        }
                        goto LAB_001f5f88;
                      }
                    }
                  }
                  else {
LAB_001f658c:
                    if (__this_09->listRoom != (UIListRoom *)0x0) {
                      iVar13 = __this_09->listRoom->m_selectIndex;
                      func_0x00e97d5c(&iStack_54,0x1f,pMVar39);
                      pRVar33 = (Room *)(**(code **)auStack_50._0_4_)(iStack_54,iVar13);
                      if (pRVar33 != (Room *)0x0) {
                        bVar5 = Room::getMaxJoinRankID(pRVar33,(void *)0x0);
                        if ((undefined *)(uint)bVar5 < puVar40) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pSVar20 = UIConstant::GetMessage((void *)0x0,0x22,(void *)0x0);
                          if (pSVar20 != (System_String *)0x0) {
                            pSVar20 = System.String::Replace
                                                (pSVar20,*(System_String **)PTR_DAT_0127f0c8,
                                                 *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                            puVar4 = PTR_DAT_0127e7f0;
                            pMVar39 = __this_09->msgUI;
                            iVar13 = *(int *)PTR_DAT_0127e7f0;
                            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar13 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar13 = *(int *)puVar4;
                            }
                            if (pMVar39 != (MessageBoxUI *)0x0) {
                              MessageBoxUI::CreateConfirm
                                        (pMVar39,pSVar20,*(byte *)(*(int *)(iVar13 + 0x50) + 0x2c),
                                         *(byte *)(*(int *)(iVar13 + 0x50) + 0x16),in_stack_ffffff78
                                        );
                              if (__this_09->msgUI == (MessageBoxUI *)0x0) {
                                func_0x00e899f0();
                                goto LAB_001f665e;
                              }
                              goto LAB_001f5f88;
                            }
                          }
                        }
                        else if (__this_09->listRoom != (UIListRoom *)0x0) {
                          iVar13 = __this_09->listRoom->m_selectIndex;
                          func_0x00e97d5c(&iStack_54,0x1f,pMVar39);
                          pRVar33 = (Room *)(**(code **)auStack_50._0_4_)(iStack_54,iVar13);
                          if (pRVar33 != (Room *)0x0) {
                            bVar6 = Room::isHasPassword(pRVar33,(void *)0x0);
                            pvVar19 = extraout_r2_02;
                            if (!bVar6) goto LAB_001f679c;
                            pUVar37 = __this_09->stateMgr;
                            pUVar34 = (UIManager *)0x0;
                            if (pUVar37 != (UIStateManager *)0x0) {
                              pUVar34 = pUVar37->m_UIManager;
                            }
                            if (pUVar37 != (UIStateManager *)0x0 && pUVar34 != (UIManager *)0x0) {
                              UIManager::SetEnable(pUVar34,false,(void *)0x0);
                              if (__this_09->inputPassword != (PasswordUI *)0x0) {
                                PasswordUI::Init(__this_09->inputPassword,method_06);
                                if (__this_09->inputPassword == (PasswordUI *)0x0) {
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
  else if (index == (CreateRoomUI *)__this_09->quickJoinBtn) {
LAB_001f61d6:
    pAVar28 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar28 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar28,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar16 != (GameApp *)0x0) {
        pUVar24 = GameApp::GetUserState(pGVar16,(void *)0x0);
        pUVar30 = (UploadArmorAndBagRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
        UploadArmorAndBagRequest::_ctor(pUVar30,pUVar24,(void *)0x0);
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar16 != (GameApp *)0x0) &&
           (pNVar26 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
           pNVar26 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar26,pUVar30,(void *)0x0);
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             ((pUVar24 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar24 != (UserState *)0x0 &&
              (pRVar25 = UserState::GetRank(pUVar24,(void *)0x0), pRVar25 != (Rank *)0x0)))) {
            bVar5 = pRVar25->rankID;
            pTVar35 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
            if (pTVar35 != (TimeManager *)0x0) {
              sVar8 = pTVar35->Ping;
              __this_06 = (QuickJoinRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeb0);
              QuickJoinRequest::_ctor(__this_06,bVar5,sVar8,(void *)0x0);
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar16 != (GameApp *)0x0) &&
                 (pNVar26 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                 pNVar26 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar26,__this_06,(void *)0x0);
                __this_07 = __this_09->netLoadingUI;
                if (__this_07 != (NetLoadingUI *)0x0) {
                  if (cRam0141e4a8 == '\x01') {
                    iVar13 = *(int *)PTR_DAT_0127c1ec;
                  }
                  else {
                    iVar13 = func_0x00e8e7f8(10);
                    *(int *)PTR_DAT_0127c1ec = iVar13;
                    cRam0141e4a8 = '\x01';
                  }
                  __this_07->timeout = 5;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now
                            ((System_DateTime *)(auStack_50 + 0xc),(void *)0x0,(void *)0x0);
                  (__this_07->m_time).kind = unaff_r11;
                  (__this_07->m_time).ticks._ticks = CONCAT44(unaff_r10,unaff_r8);
                  pUVar37 = __this_07->stateMgr;
                  pUVar34 = (UIManager *)0x0;
                  if (pUVar37 != (UIStateManager *)0x0) {
                    pUVar34 = pUVar37->m_UIManager;
                  }
                  if (pUVar37 != (UIStateManager *)0x0 && pUVar34 != (UIManager *)0x0) {
                    UIManager::SetEnable(pUVar34,false,(void *)0x0);
                    UIControl::set_Visible((UIControl *)__this_07,true,(void *)0x0);
                    UIControl::set_Enable((UIControl *)__this_07,true,(void *)0x0);
                    UIPanelX::Show((UIPanelX *)__this_07,(void *)0x0);
                    return;
                  }
                  __this_03 = (IAPUI *)func_0x00e899f0();
                  iStack_48 = 0x1e527f;
                  auStack_50._0_4_ = &cRam0141e4a8;
                  iStack_54 = 5;
                  uStack_58 = __this_07;
                  auStack_50._4_4_ = &iStack_2c;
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
                  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar16 != (GameApp *)0x0) {
                    pNVar26 = GameApp::GetNetworkManagerIAP(pGVar16,(void *)0x0);
                    if (pNVar26 != (NetworkManager *)0x0) {
                      NetworkManager::ProcessReceivedPackets(pNVar26,(void *)0x0);
                    }
                    puVar40 = PTR_DAT_0127e7d4;
                    iVar13 = *(int *)PTR_DAT_0127e7d4;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar13 = *(int *)puVar40;
                    }
                    pvVar19 = (void *)(uint)*(byte *)(*(int *)(iVar13 + 0x50) + 0x1c);
                    if ((pvVar19 != (void *)0x0) && (pNVar26 != (NetworkManager *)0x0)) {
                      IAPUI::UpdatePrice(__this_03,pvVar19);
                    }
                    UIPanelX::Update((UIPanelX *)__this_03,(void *)0x0);
                    pRVar21 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar21 != (Res2DManager *)0x0) {
                      pNVar26 = pRVar21->vUI;
                    }
                    if (pRVar21 != (Res2DManager *)0x0 && pNVar26 != (NetworkManager *)0x0) {
                      if (pNVar26->strIP < (void *)0x12) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      ui = *(UnitUI **)((int)&pNVar26[1].port + 1);
                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar16 != (GameApp *)0x0) &&
                         (pUVar24 = GameApp::GetUserState(pGVar16,(void *)0x0),
                         pUVar24 != (UserState *)0x0)) {
                        uVar22 = UserState::GetMithril(pUVar24,(void *)0x0);
                        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar16 != (GameApp *)0x0) &&
                           (pUVar24 = GameApp::GetUserState(pGVar16,(void *)0x0),
                           pUVar24 != (UserState *)0x0)) {
                          uVar23 = UserState::GetCash(pUVar24,(void *)0x0);
                          pUVar38 = __this_03->cashNum;
                          pvVar19 = extraout_r1;
                          if (pUVar38 != (UINumeric *)0x0) {
                            SStack_68.ticks._ticks._0_4_ = uVar23;
                            pvVar19 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                              &SStack_68);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar20 = System.String::Format
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,
                                                 pvVar19,(void *)0x0);
                            pSVar20 = System.String::Concat
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,
                                                 pSVar20,(void *)0x0);
                            UINumeric::SetNumeric(pUVar38,ui,1,pSVar20,(void *)0x0);
                            pvVar19 = extraout_r1_00;
                          }
                          pUVar38 = __this_03->mithrilNum;
                          if (pUVar38 != (UINumeric *)0x0) {
                            uStack_6c = uVar22;
                            pvVar19 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                              &uStack_6c);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar20 = System.String::Format
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,
                                                 pvVar19,(void *)0x0);
                            pSVar20 = System.String::Concat
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,
                                                 pSVar20,(void *)0x0);
                            UINumeric::SetNumeric(pUVar38,ui,1,pSVar20,(void *)0x0);
                            pvVar19 = extraout_r1_01;
                          }
                          IAPUI::GetPurchaseStatus(__this_03,pvVar19);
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
                  iVar14 = *(int *)PTR_DAT_0127e7d4;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar14 = *(int *)puVar4;
                  }
                  if (*(int *)(*(int *)(iVar14 + 0x50) + 0x18) == 9) {
                    return;
                  }
                  iVar14 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
                  if (iVar14 == 0) {
                    return;
                  }
                  if (iVar14 == 1) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar16 == (GameApp *)0x0) goto LAB_001e569c;
                    pUVar24 = GameApp::GetUserState(pGVar16,(void *)0x0);
                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (pUVar24 == (UserState *)0x0) goto LAB_001e569c;
                    UserState::DeliverIAPItem
                              (pUVar24,*(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x18),(void *)0x0)
                    ;
                    *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x18) = 9;
                    if (*(int *)(iVar13 + 0x78) == 0) goto LAB_001e569c;
                    func_0x00e97d5c(auStack_5c + -0x30,0xd);
                    (*(code *)*in_stack_ffffff78)(in_stack_ffffff74);
                    if (*(int *)(iVar13 + 0x3c) == 0) goto LAB_001e569c;
                    pUVar34 = *(UIManager **)(*(int *)(iVar13 + 0x3c) + 0x24);
                    if (pUVar34 != (UIManager *)0x0) goto LAB_001e5690;
                    func_0x00e899f0();
                  }
                  iVar14 = *(int *)puVar4;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar14 = *(int *)puVar4;
                  }
                  *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x18) = 9;
                  if (*(int *)(iVar13 + 0x78) != 0) {
                    func_0x00e97d5c(auStack_5c + -0x30,0xd);
                    (*(code *)*in_stack_ffffff78)(in_stack_ffffff74);
                    iVar13 = *(int *)(iVar13 + 0x3c);
                    pUVar34 = (UIManager *)0x0;
                    if (iVar13 != 0) {
                      pUVar34 = *(UIManager **)(iVar13 + 0x24);
                    }
                    if (iVar13 != 0 && pUVar34 != (UIManager *)0x0) {
LAB_001e5690:
                      UIManager::SetEnable(pUVar34,false,(void *)0x0);
                      return;
                    }
                  }
LAB_001e569c:
                  uVar41 = func_0x00e899f0();
                  pvVar19 = (void *)uVar41;
                  System.Object::_ctor(pvVar19,(void *)0x0);
                  *(int *)((int)pvVar19 + 8) = (int)((ulonglong)uVar41 >> 0x20);
                  *(undefined1 *)((int)pvVar19 + 0x10) = 0;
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
    if (index == (CreateRoomUI *)__this_09->refreshBtn) goto LAB_001f630c;
    if (index == (CreateRoomUI *)__this_09->listRoom) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar15 != (Lobby *)0x0) {
        puVar29 = Lobby::GetRoomList(pLVar15,(void *)0x0);
        pAVar28 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar4 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar28 != (AudioManager *)0x0) &&
           (AudioManager::PlaySound
                      (pAVar28,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0
                      ), puVar29 != (undefined *)0x0)) {
          uVar41 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
          index = (CreateRoomUI *)uVar41;
          func_0x00e97d5c(&iStack_54,0x14,puVar29);
          iVar13 = (**(code **)auStack_50._0_4_)(iStack_54);
          pAVar28 = (AudioManager *)PTR_DAT_0127cb14;
          if (iVar13 <= (int)index) {
            return;
          }
          pUVar36 = __this_09->listRoom;
          if (pUVar36 != (UIListRoom *)0x0) {
            if ((CreateRoomUI *)pUVar36->m_selectIndex != index) goto LAB_001f6764;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (((pGVar16 != (GameApp *)0x0) &&
                (pUVar24 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar24 != (UserState *)0x0))
               && (pRVar25 = UserState::GetRank(pUVar24,(void *)0x0), pRVar25 != (Rank *)0x0)) {
              puVar40 = (undefined *)(uint)pRVar25->rankID;
              func_0x00e97d5c(&iStack_54,0x1f,puVar29);
              pRVar33 = (Room *)(**(code **)auStack_50._0_4_)(iStack_54,index);
              if (pRVar33 != (Room *)0x0) {
                bVar5 = Room::getMinJoinRankID(pRVar33,(void *)0x0);
                if (puVar40 < (undefined *)(uint)bVar5) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar20 = UIConstant::GetMessage((void *)0x0,0x21,(void *)0x0);
                  if (pSVar20 != (System_String *)0x0) {
                    pSVar20 = System.String::Replace
                                        (pSVar20,*(System_String **)PTR_DAT_0127f0c8,
                                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                    index = (CreateRoomUI *)PTR_DAT_0127e7f0;
                    pMVar39 = __this_09->msgUI;
                    iVar13 = *(int *)PTR_DAT_0127e7f0;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar13 = *(int *)index;
                    }
                    if (pMVar39 != (MessageBoxUI *)0x0) {
                      MessageBoxUI::CreateConfirm
                                (pMVar39,pSVar20,*(byte *)(*(int *)(iVar13 + 0x50) + 0x2c),
                                 *(byte *)(*(int *)(iVar13 + 0x50) + 0x16),in_stack_ffffff78);
                      if (__this_09->msgUI == (MessageBoxUI *)0x0) {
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
                  func_0x00e97d5c(&iStack_54,0x1f,puVar29);
                  pRVar33 = (Room *)(**(code **)auStack_50._0_4_)(iStack_54,index);
                  if (pRVar33 != (Room *)0x0) {
                    bVar5 = Room::getMaxJoinRankID(pRVar33,(void *)0x0);
                    if (puVar40 <= (undefined *)(uint)bVar5) goto LAB_001f6d5e;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar20 = UIConstant::GetMessage((void *)0x0,0x22,(void *)0x0);
                    if (pSVar20 != (System_String *)0x0) {
                      pSVar20 = System.String::Replace
                                          (pSVar20,*(System_String **)PTR_DAT_0127f0c8,
                                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                      puVar4 = PTR_DAT_0127e7f0;
                      pMVar39 = __this_09->msgUI;
                      iVar13 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar13 = *(int *)puVar4;
                      }
                      if (pMVar39 != (MessageBoxUI *)0x0) {
                        MessageBoxUI::CreateConfirm
                                  (pMVar39,pSVar20,*(byte *)(*(int *)(iVar13 + 0x50) + 0x2c),
                                   *(byte *)(*(int *)(iVar13 + 0x50) + 0x16),in_stack_ffffff78);
                        if (__this_09->msgUI == (MessageBoxUI *)0x0) {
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
      if (index == (CreateRoomUI *)__this_09->navigationMenu) {
LAB_001f665e:
        switch(puVar40) {
        case (undefined *)0x0:
          pUVar37 = __this_09->stateMgr;
          pUVar34 = (UIManager *)0x0;
          if (pUVar37 != (UIStateManager *)0x0) {
            pUVar34 = pUVar37->m_UIManager;
          }
          if (pUVar37 != (UIStateManager *)0x0 && pUVar34 != (UIManager *)0x0) {
            bVar6 = false;
code_r0x001f6e56:
            UIManager::SetEnable(pUVar34,bVar6,(void *)0x0);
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
          pUVar37 = __this_09->stateMgr;
          pUVar34 = (UIManager *)0x0;
          if (pUVar37 != (UIStateManager *)0x0) {
            pUVar34 = pUVar37->m_UIManager;
          }
          if (pUVar37 != (UIStateManager *)0x0 && pUVar34 != (UIManager *)0x0) {
            bVar6 = true;
            goto code_r0x001f6e56;
          }
          break;
        case (undefined *)0x2:
code_r0x001f6e6e:
          pUVar37 = __this_09->stateMgr;
          if (pUVar37 != (UIStateManager *)0x0) goto LAB_001f6e78;
          break;
        case (undefined *)0x3:
code_r0x001f6e82:
          pUVar37 = __this_09->stateMgr;
          if (pUVar37 != (UIStateManager *)0x0) {
            iVar13 = 3;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x4:
code_r0x001f6e96:
          pUVar37 = __this_09->stateMgr;
          if (pUVar37 != (UIStateManager *)0x0) {
            iVar13 = 8;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x5:
code_r0x001f6eaa:
          pUVar37 = __this_09->stateMgr;
          if (pUVar37 != (UIStateManager *)0x0) {
            iVar13 = 0xb;
            goto LAB_001f6ebc;
          }
          break;
        default:
          goto LAB_001f6004;
        }
      }
      else if (index == (CreateRoomUI *)__this_09->searchImg) {
        pAVar28 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar4 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pAVar28 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar28,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
          puVar4 = PTR_DAT_0127c380;
          iVar13 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          __this_09->m_strSearch = (void *)**(undefined4 **)(iVar13 + 0x50);
          __this_09->m_prevStrSearch = (void *)**(undefined4 **)(*(int *)puVar4 + 0x50);
          return;
        }
      }
      else {
        piVar32 = extraout_r3;
        if (index != (CreateRoomUI *)__this_09->inputPassword) {
          if (index == (CreateRoomUI *)__this_09->detailSearchBtn) {
            if (__this_09->m_advancedSearch == false) {
              if (__this_09->roomSearch != (RoomSearchUI *)0x0) {
                func_0x00e97d5c(&iStack_54,0xe);
                (**(code **)auStack_50._0_4_)(iStack_54);
LAB_001f6e00:
                pAVar28 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                puVar4 = PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (pAVar28 != (AudioManager *)0x0) {
                  AudioManager::PlaySound
                            (pAVar28,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                             (void *)0x0);
                  return;
                }
              }
            }
            else {
              __this_09->m_advancedSearch = false;
              if (__this_09->roomSearch != (RoomSearchUI *)0x0) {
                RoomSearchUI::ResetAllConditions(__this_09->roomSearch,pCVar27);
                MultiPlayerUI::SetAdvancedBtnText(__this_09,method_07);
                if (__this_09->roomCategory != (UISliderTab *)0x0) {
                  UISliderTab::ShowSlider(__this_09->roomCategory,true,(void *)0x0);
                  MultiPlayerUI::RefreshRoomList(__this_09,true,method_16);
                  goto LAB_001f6e00;
                }
              }
            }
            goto LAB_001f6308;
          }
          pCVar27 = (CreateRoomUI *)__this_09->roomSearch;
          puVar40 = extraout_r2_01;
          if (index == pCVar27) {
LAB_001f6cb0:
            pAVar28 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            puVar29 = PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pAVar28 != (AudioManager *)0x0) {
              AudioManager::PlaySound
                        (pAVar28,(System_String *)**(undefined4 **)(*(int *)puVar29 + 0x50),
                         (void *)0x0);
              if (puVar40 == (undefined *)0x0) {
                __this_09->m_advancedSearch = true;
                MultiPlayerUI::SetAdvancedBtnText(__this_09,method_10);
                pAVar28 = (AudioManager *)PTR_DAT_0127c380;
                iVar13 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)pAVar28;
                }
                __this_09->m_prevStrSearch = (void *)**(undefined4 **)(iVar13 + 0x50);
                __this_09->m_strSearch = (void *)**(undefined4 **)(*(int *)pAVar28 + 0x50);
                if (__this_09->roomCategory == (UISliderTab *)0x0) goto LAB_001f6308;
                UISliderTab::ShowSlider(__this_09->roomCategory,false,(void *)0x0);
                MultiPlayerUI::RefreshRoomList(__this_09,true,method_18);
              }
              if (__this_09->roomSearch != (RoomSearchUI *)0x0) goto LAB_001f5ff4;
              func_0x00e899f0();
LAB_001f6d5e:
              func_0x00e97d5c(&iStack_54,0x1f,puVar29);
              pRVar33 = (Room *)(**(code **)auStack_50._0_4_)(iStack_54,index);
              if (pRVar33 != (Room *)0x0) {
                bVar6 = Room::isHasPassword(pRVar33,(void *)0x0);
                if (bVar6) {
                  pUVar37 = __this_09->stateMgr;
                  pUVar34 = (UIManager *)0x0;
                  if (pUVar37 != (UIStateManager *)0x0) {
                    pUVar34 = pUVar37->m_UIManager;
                  }
                  if (pUVar37 != (UIStateManager *)0x0 && pUVar34 != (UIManager *)0x0) {
                    UIManager::SetEnable(pUVar34,false,(void *)0x0);
                    if (__this_09->inputPassword != (PasswordUI *)0x0) {
                      PasswordUI::Init(__this_09->inputPassword,method_11);
                      if (__this_09->inputPassword != (PasswordUI *)0x0) goto LAB_001f5f88;
                      pCVar27 = (CreateRoomUI *)func_0x00e899f0();
                      goto LAB_001f6db8;
                    }
                  }
                }
                else if (__this_09->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(__this_09->netLoadingUI,5,method_19);
                  if (((*(byte *)((int)pAVar28->klass + 0xad) & 1) != 0) &&
                     (*(int *)((int)pAVar28->klass + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar16 != (GameApp *)0x0) {
                    pUVar24 = GameApp::GetUserState(pGVar16,(void *)0x0);
                    __this_09 = (MultiPlayerUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                    UploadArmorAndBagRequest::_ctor
                              ((UploadArmorAndBagRequest *)__this_09,pUVar24,(void *)0x0);
                    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar16 != (GameApp *)0x0) &&
                       (pNVar26 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                       pNVar26 != (NetworkManager *)0x0)) {
                      NetworkManager::SendRequest(pNVar26,__this_09,(void *)0x0);
                      func_0x00e97d5c(&iStack_54,0x1f,puVar29);
                      pRVar33 = (Room *)(**(code **)auStack_50._0_4_)(iStack_54,index);
                      if (pRVar33 != (Room *)0x0) {
                        sVar8 = Room::getRoomID(pRVar33,(void *)0x0);
                        pTVar35 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pTVar35 != (TimeManager *)0x0) {
                          sVar3 = pTVar35->Ping;
                          __this_09 = (MultiPlayerUI *)
                                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                          JoinRoomRequest::_ctor
                                    ((JoinRoomRequest *)__this_09,sVar8,(byte)puVar40,sVar3,
                                     (void *)0x0);
                          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar16 != (GameApp *)0x0) &&
                             (pNVar26 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                             pNVar26 != (NetworkManager *)0x0)) {
                            NetworkManager::SendRequest(pNVar26,__this_09,(void *)0x0);
                            if (((*(byte *)(*piVar32 + 0xad) & 1) != 0) &&
                               (*(int *)(*piVar32 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                            func_0x00e97d5c(&iStack_54,0x1f,puVar29);
                            pRVar33 = (Room *)(**(code **)auStack_50._0_4_)(iStack_54,index);
                            if ((pRVar33 != (Room *)0x0) &&
                               (sVar8 = Room::getRoomID(pRVar33,(void *)0x0),
                               pLVar15 != (Lobby *)0x0)) {
LAB_001f7018:
                              Lobby::SetCurrentRoomID(pLVar15,sVar8,(void *)0x0);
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
          if (index == (CreateRoomUI *)__this_09->roomCategory) {
LAB_001f6db8:
            puVar4 = PTR_DAT_0127c380;
            if (__this_09->m_advancedSearch == false) {
              pSVar20 = __this_09->m_strSearch;
              iVar13 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)puVar4;
              }
              bVar6 = System.String::op_Inequality
                                ((void *)0x0,pSVar20,
                                 (System_String *)**(undefined4 **)(iVar13 + 0x50),(void *)0x0);
              if (bVar6) {
                iVar13 = *(int *)puVar4;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar4;
                }
                __this_09->m_prevStrSearch = (void *)**(undefined4 **)(iVar13 + 0x50);
                __this_09->m_strSearch = (void *)**(undefined4 **)(*(int *)puVar4 + 0x50);
                __this_08 = __this_09->roomCategory;
                if (__this_08 == (UISliderTab *)0x0) goto LAB_001f7156;
LAB_001f708c:
                UISliderTab::ShowSlider(__this_08,true,(void *)0x0);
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
                if ((__this_09->inputPassword != (PasswordUI *)0x0) &&
                   (bVar6 = UIControl::get_Visible
                                      ((UIControl *)__this_09->inputPassword,(void *)0x0), bVar6)) {
                  return;
                }
                if (__this_09->listRoom == (UIListRoom *)0x0) goto LAB_001f4ff4;
                UIListRoom::SetSelection(__this_09->listRoom,-1,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now((System_DateTime *)auStack_50,(void *)0x0,(void *)0x0);
                (__this_09->time).kind = iStack_48;
                (__this_09->time).ticks._ticks = CONCAT44(auStack_50._4_4_,auStack_50._0_4_);
                System.DateTime::get_Now((System_DateTime *)auStack_5c,(void *)0x0,(void *)0x0);
                (__this_09->refreshBtnTime).kind = iStack_54;
                (__this_09->refreshBtnTime).ticks._ticks = CONCAT44(uStack_58,auStack_5c);
                if ((__this_09->m_strSearch == (System_String *)0x0) ||
                   (pSVar20 = System.String::ToLower(__this_09->m_strSearch,(void *)0x0),
                   pSVar20 == (System_String *)0x0)) goto LAB_001f4ff4;
                pSVar20 = System.String::Trim(pSVar20,(void *)0x0);
                puVar4 = PTR_DAT_0127c380;
                iVar13 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar4;
                }
                bVar6 = System.String::op_Equality
                                  ((void *)0x0,pSVar20,
                                   (System_String *)**(undefined4 **)(iVar13 + 0x50),(void *)0x0);
                if (bVar6) {
                  if (__this_09->m_advancedSearch == false) {
                    if (__this_09->roomCategory == (UISliderTab *)0x0) goto LAB_001f4ff4;
                    bVar5 = UISliderTab::GetSelectIndex(__this_09->roomCategory,(void *)0x0);
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (((pGVar16 == (GameApp *)0x0) ||
                        (pUVar24 = GameApp::GetUserState(pGVar16,(void *)0x0),
                        pUVar24 == (UserState *)0x0)) ||
                       (pRVar25 = UserState::GetRank(pUVar24,(void *)0x0), pRVar25 == (Rank *)0x0))
                    goto LAB_001f4ff4;
                    bVar1 = pRVar25->rankID;
                    __this_05 = (SearchRoomRequest *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edbc);
                    GetRoomListRequest::_ctor
                              ((GetRoomListRequest *)__this_05,bVar5,bVar1,(void *)0x0);
                    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar16 == (GameApp *)0x0) ||
                       (pNVar26 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                       pNVar26 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
                    goto LAB_001f4fd6;
                  }
                  if (__this_09->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar5 = RoomSearchUI::GetOnlineMode(__this_09->roomSearch,method_01);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar16 == (GameApp *)0x0) ||
                     (pUVar24 = GameApp::GetUserState(pGVar16,(void *)0x0),
                     pUVar24 == (UserState *)0x0)) goto LAB_001f4ff4;
                  pRVar25 = UserState::GetRank(pUVar24,(void *)0x0);
                  __this_10 = extraout_r1_02;
                  if (pRVar25 != (Rank *)0x0) {
                    __this_10 = __this_09->roomSearch;
                  }
                  if (pRVar25 == (Rank *)0x0 || __this_10 == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar1 = pRVar25->rankID;
                  lowerRankID = RoomSearchUI::GetLowerRankID(__this_10,__this_10);
                  if (__this_09->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar7 = RoomSearchUI::GetUpperRankID(__this_09->roomSearch,method_02);
                  if (__this_09->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  SStack_68.kind = (int)(uint)bVar7;
                  bVar7 = RoomSearchUI::GetGameMode(__this_09->roomSearch,(void *)(uint)bVar7);
                  SStack_68.ticks._ticks._4_4_ = (uint)bVar7;
                  if (__this_09->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar7 = RoomSearchUI::GetWinCondition(__this_09->roomSearch,method_03);
                  if (__this_09->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  uStack_6c = (uint)bVar1;
                  SStack_68.ticks._ticks._0_4_ = (uint)bVar5;
                  sVar8 = RoomSearchUI::GetWinValue(__this_09->roomSearch,auStack_5c + -0x14);
                  if (__this_09->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar6 = RoomSearchUI::GetIsBalance(__this_09->roomSearch,method_04);
                  if (__this_09->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar5 = RoomSearchUI::GetPlayerNumber(__this_09->roomSearch,method_05);
                  __this_04 = (SearchRoomAdvancedRequest *)
                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eec8);
                  SearchRoomAdvancedRequest::_ctor
                            (__this_04,(byte)(uint)SStack_68.ticks._ticks,(byte)uStack_6c,
                             lowerRankID,(byte)SStack_68.kind,(byte)SStack_68.ticks._ticks._4_4_,
                             bVar7,sVar8,bVar6,bVar5,(void *)0x0);
                  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar16 == (GameApp *)0x0) ||
                     (pNVar26 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                     pNVar26 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
                  NetworkManager::SendRequest(pNVar26,__this_04,(void *)0x0);
                  pvVar19 = extraout_r2;
                }
                else {
                  __this_05 = (SearchRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eecc);
                  SearchRoomRequest::_ctor(__this_05,pSVar20,(void *)0x0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar16 == (GameApp *)0x0) ||
                     (pNVar26 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                     pNVar26 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
LAB_001f4fd6:
                  NetworkManager::SendRequest(pNVar26,__this_05,(void *)0x0);
                  pvVar19 = extraout_r2_00;
                }
                if (__this_09->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(__this_09->netLoadingUI,5,pvVar19);
                  return;
                }
LAB_001f4ff4:
                iVar13 = func_0x00e899f0();
                if (*(int *)(iVar13 + 0x6c) == 0) {
                  func_0x00e899f0();
                }
                return;
              }
              if (__this_09->roomCategory != (UISliderTab *)0x0) {
                bVar5 = UISliderTab::GetSelectIndex(__this_09->roomCategory,(void *)0x0);
                if (bVar5 == __this_09->lastCategoryIndex) {
                  return;
                }
                if (__this_09->roomCategory != (UISliderTab *)0x0) {
                  bVar5 = UISliderTab::GetSelectIndex(__this_09->roomCategory,(void *)0x0);
                  __this_09->lastCategoryIndex = bVar5;
                  goto code_r0x001f4c6c;
                }
              }
            }
            else {
              __this_09->m_advancedSearch = false;
              if (pCVar27 != (CreateRoomUI *)0x0) {
                RoomSearchUI::ResetAllConditions((RoomSearchUI *)pCVar27,(void *)0x0);
                MultiPlayerUI::SetAdvancedBtnText(__this_09,method_12);
                __this_08 = __this_09->roomCategory;
                if (__this_08 != (UISliderTab *)0x0) goto LAB_001f708c;
              }
            }
            goto LAB_001f6308;
          }
          pCVar27 = (CreateRoomUI *)__this_09->msgUI;
          if (index != pCVar27) {
            return;
          }
          if (pCVar27 == (CreateRoomUI *)0x0) goto LAB_001f6308;
          cVar2 = *(char *)&pCVar27->fillBGImg;
          iVar13 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          iVar14 = *(int *)(iVar13 + 0x50);
          if (cVar2 == *(char *)(iVar14 + 0x16)) {
            if (extraout_r2_01 != (undefined *)0x9) {
              return;
            }
            if (__this_09->msgUI == (MessageBoxUI *)0x0) {
              func_0x00e899f0();
              goto LAB_001f5ed0;
            }
            goto LAB_001f5ff4;
          }
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)(*(int *)puVar4 + 0x50);
          }
          if (cVar2 != *(char *)(iVar14 + 0x20)) {
            return;
          }
          if (extraout_r2_01 == (undefined *)0x9) {
            if (__this_09->msgUI != (MessageBoxUI *)0x0) goto LAB_001f5ff4;
LAB_001f714e:
            func_0x00e899f0();
            goto LAB_001f7152;
          }
          if (extraout_r2_01 != (undefined *)0xa) {
            return;
          }
          UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
          if (__this_09->msgUI == (MessageBoxUI *)0x0) goto LAB_001f6308;
          func_0x00e97d5c(&iStack_54,0xd);
          (**(code **)auStack_50._0_4_)(iStack_54);
          pUVar37 = __this_09->stateMgr;
          if (pUVar37 == (UIStateManager *)0x0) goto LAB_001f714e;
LAB_001f6e78:
          iVar13 = 4;
LAB_001f6ebc:
          UIStateManager::FrGoToPhase(pUVar37,iVar13,false,false,false,(void *)0x0);
          return;
        }
        pUVar37 = __this_09->stateMgr;
        pUVar34 = (UIManager *)0x0;
        if (pUVar37 != (UIStateManager *)0x0) {
          pUVar34 = pUVar37->m_UIManager;
        }
        if (pUVar37 != (UIStateManager *)0x0 && pUVar34 != (UIManager *)0x0) {
          UIManager::SetEnable(pUVar34,true,(void *)0x0);
          if (extraout_r2_01 == (undefined *)0x1) {
            if (__this_09->inputPassword != (PasswordUI *)0x0) goto LAB_001f5ff4;
            func_0x00e899f0();
            puVar40 = (undefined *)0x1;
            pvVar19 = extraout_r2_03;
LAB_001f679c:
            if (__this_09->netLoadingUI != (NetLoadingUI *)0x0) {
              NetLoadingUI::Show(__this_09->netLoadingUI,5,pvVar19);
              if (((*(byte *)((int)index->klass + 0xad) & 1) != 0) &&
                 (*(int *)((int)index->klass + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar16 != (GameApp *)0x0) {
                pUVar24 = GameApp::GetUserState(pGVar16,(void *)0x0);
                pUVar30 = (UploadArmorAndBagRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                UploadArmorAndBagRequest::_ctor(pUVar30,pUVar24,(void *)0x0);
                pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar16 != (GameApp *)0x0) &&
                   (pNVar26 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                   pNVar26 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar26,pUVar30,(void *)0x0);
                  if (__this_09->listRoom != (UIListRoom *)0x0) {
                    iVar13 = __this_09->listRoom->m_selectIndex;
                    func_0x00e97d5c(&iStack_54,0x1f,pMVar39);
                    pRVar33 = (Room *)(**(code **)auStack_50._0_4_)(iStack_54,iVar13);
                    if (pRVar33 != (Room *)0x0) {
                      sVar8 = Room::getRoomID(pRVar33,(void *)0x0);
                      pTVar35 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      if (pTVar35 != (TimeManager *)0x0) {
                        sVar3 = pTVar35->Ping;
                        pJVar31 = (JoinRoomRequest *)
                                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                        JoinRoomRequest::_ctor(pJVar31,sVar8,(byte)puVar40,sVar3,(void *)0x0);
                        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar16 != (GameApp *)0x0) &&
                           (pNVar26 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                           pNVar26 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar26,pJVar31,(void *)0x0);
                          if (((*(byte *)(*piVar32 + 0xad) & 1) != 0) &&
                             (*(int *)(*piVar32 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                          if (__this_09->listRoom != (UIListRoom *)0x0) {
                            iVar13 = __this_09->listRoom->m_selectIndex;
                            func_0x00e97d5c(&iStack_54,0x1f,pMVar39);
                            pRVar33 = (Room *)(**(code **)auStack_50._0_4_)(iStack_54,iVar13);
                            if ((pRVar33 != (Room *)0x0) &&
                               (sVar8 = Room::getRoomID(pRVar33,(void *)0x0),
                               pLVar15 != (Lobby *)0x0)) {
                              Lobby::SetCurrentRoomID(pLVar15,sVar8,(void *)0x0);
                              pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                              if (__this_09->listRoom != (UIListRoom *)0x0) {
                                iVar13 = __this_09->listRoom->m_selectIndex;
                                func_0x00e97d5c(&iStack_54,0x1f,pMVar39);
                                pRVar33 = (Room *)(**(code **)auStack_50._0_4_)(iStack_54,iVar13);
                                if ((pRVar33 != (Room *)0x0) &&
                                   (bVar5 = Room::getMapID(pRVar33,(void *)0x0),
                                   pLVar15 != (Lobby *)0x0)) {
                                  Lobby::SetCurrentRoomMapID(pLVar15,bVar5,(void *)0x0);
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
            pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar15 != (Lobby *)0x0) {
              pvVar19 = Lobby::GetRoomList(pLVar15,(void *)0x0);
              if (__this_09->listRoom != (UIListRoom *)0x0) {
                iVar13 = __this_09->listRoom->m_selectIndex;
                method_09 = extraout_r1_04;
                if (iVar13 == -1) {
LAB_001f6ec8:
                  if (__this_09->inputPassword != (PasswordUI *)0x0) {
                    PasswordUI::ShowErrorMsg(__this_09->inputPassword,method_09);
                    return;
                  }
                }
                else if (pvVar19 != (void *)0x0) {
                  func_0x00e97d5c(&iStack_54,0x14,pvVar19);
                  uVar41 = (**(code **)auStack_50._0_4_)(iStack_54);
                  method_09 = (void *)((ulonglong)uVar41 >> 0x20);
                  if ((int)uVar41 <= iVar13) goto LAB_001f6ec8;
                  if (__this_09->listRoom != (UIListRoom *)0x0) {
                    iVar13 = __this_09->listRoom->m_selectIndex;
                    __this_12 = __this_09->inputPassword;
                    func_0x00e97d5c(&iStack_54,0x1f,pvVar19);
                    pRVar33 = (Room *)(**(code **)auStack_50._0_4_)(iStack_54,iVar13);
                    if ((pRVar33 != (Room *)0x0) &&
                       (uVar9 = Room::getRoomPassword(pRVar33,(void *)0x0),
                       __this_12 != (PasswordUI *)0x0)) {
                      uVar10 = PasswordUI::PasswordToShort(__this_12,method_08);
                      method_09 = (void *)(uint)uVar9;
                      if ((void *)(uint)uVar10 != method_09) goto LAB_001f6ec8;
                      if (__this_09->inputPassword != (PasswordUI *)0x0) {
                        func_0x00e97d5c(&iStack_54,0xd);
                        (**(code **)auStack_50._0_4_)(iStack_54);
                        if (__this_09->netLoadingUI != (NetLoadingUI *)0x0) {
                          NetLoadingUI::Show(__this_09->netLoadingUI,5,method_17);
                          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar16 != (GameApp *)0x0) {
                            pUVar24 = GameApp::GetUserState(pGVar16,(void *)0x0);
                            pUVar30 = (UploadArmorAndBagRequest *)
                                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                            UploadArmorAndBagRequest::_ctor(pUVar30,pUVar24,(void *)0x0);
                            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar16 != (GameApp *)0x0) &&
                               (pNVar26 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                               pNVar26 != (NetworkManager *)0x0)) {
                              NetworkManager::SendRequest(pNVar26,pUVar30,(void *)0x0);
                              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar16 != (GameApp *)0x0) &&
                                 (pUVar24 = GameApp::GetUserState(pGVar16,(void *)0x0),
                                 pUVar24 != (UserState *)0x0)) {
                                pRVar25 = UserState::GetRank(pUVar24,(void *)0x0);
                                pUVar36 = extraout_r1_05;
                                if (pRVar25 != (Rank *)0x0) {
                                  pUVar36 = __this_09->listRoom;
                                }
                                if (pRVar25 != (Rank *)0x0 && pUVar36 != (UIListRoom *)0x0) {
                                  bVar5 = pRVar25->rankID;
                                  iVar13 = pUVar36->m_selectIndex;
                                  func_0x00e97d5c(&iStack_54,0x1f,pvVar19);
                                  pRVar33 = (Room *)(**(code **)auStack_50._0_4_)(iStack_54,iVar13);
                                  if (pRVar33 != (Room *)0x0) {
                                    sVar8 = Room::getRoomID(pRVar33,(void *)0x0);
                                    piVar32 = (int *)(int)sVar8;
                                    pTVar35 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                                    if (pTVar35 != (TimeManager *)0x0) {
                                      sVar3 = pTVar35->Ping;
                                      pJVar31 = (JoinRoomRequest *)
                                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                                      JoinRoomRequest::_ctor(pJVar31,sVar8,bVar5,sVar3,(void *)0x0);
                                      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if ((pGVar16 != (GameApp *)0x0) &&
                                         (pNVar26 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                                         pNVar26 != (NetworkManager *)0x0)) {
                                        NetworkManager::SendRequest(pNVar26,pJVar31,(void *)0x0);
                                        iVar13 = *(int *)puVar4;
                                        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar13 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pLVar15 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                        if (__this_09->listRoom != (UIListRoom *)0x0) {
                                          index = (CreateRoomUI *)__this_09->listRoom->m_selectIndex
                                          ;
                                          func_0x00e97d5c(&iStack_54,0x1f,pvVar19);
                                          pRVar33 = (Room *)(**(code **)auStack_50._0_4_)
                                                                      (iStack_54,index);
                                          if (pRVar33 != (Room *)0x0) {
                                            sVar8 = Room::getRoomID(pRVar33,(void *)0x0);
                                            if (pLVar15 != (Lobby *)0x0) goto LAB_001f7018;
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
    pAVar28 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
  } while (pAVar28 == (AudioManager *)0x0);
  AudioManager::PlaySound
            (pAVar28,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_68,(void *)0x0,(void *)0x0);
  d1.ticks._ticks._4_4_ = SStack_68.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (uint)SStack_68.ticks._ticks;
  d1.kind = SStack_68.kind;
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(auStack_5c + -0x14),(void *)0x0,d1,__this_09->refreshBtnTime,
             (void *)0x0);
  uStack_58 = (NetLoadingUI *)uStack_6c;
  __this_13._ticks._4_4_ = 0;
  __this_13._ticks._0_4_ = auStack_5c;
  System.TimeSpan::get_TotalSeconds(__this_13,method_14);
  if (1.0 <= (double)CONCAT44(__this_13._ticks._4_4_,extraout_r0)) {
    MultiPlayerUI::RefreshRoomList(__this_09,true,method_15);
  }
LAB_001f6004:
  return;
}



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



// void JoinRoomResponse__ProcessRobotLogic (JoinRoomResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1a97e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JoinRoomResponse::ProcessRobotLogic(JoinRoomResponse *__this,Robot *robot,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  System_String *str0;
  System_String *str2;
  undefined4 *unaff_r4;
  System_String *pSVar7;
  undefined4 uVar8;
  undefined4 unaff_r8;
  undefined1 auStackY_30 [20];
  
  if (cRam0141df14 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar3;
    uVar3 = func_0x00e8f1d0(1099);
    *(undefined4 *)PTR_DAT_0127ea9c = uVar3;
    uVar3 = func_0x00e8f1d0(0x44c);
    cRam0141df14 = '\x01';
    *(undefined4 *)PTR_DAT_0127eaa0 = uVar3;
  }
  if (robot == (Robot *)0x0) {
    iVar4 = func_0x00e899f0();
    if (cRam0141df18 == '\0') {
      uVar3 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
      uVar3 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
      cRam0141df18 = '\x01';
    }
    puVar2 = PTR_DAT_0127cb44;
    iVar5 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
    uVar8 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar8);
    uVar3 = func_0x00e860a0(uVar8,uVar3);
    *(undefined4 *)(iVar4 + 0x10) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar8);
    *(undefined4 *)(iVar4 + 0x14) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,0x2f);
    *(undefined4 *)(iVar4 + 0x18) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x34);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar8);
    *(undefined4 *)(iVar4 + 0x1c) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar8);
    *(undefined4 *)(iVar4 + 0x20) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar8);
    *(undefined4 *)(iVar4 + 0x24) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar8);
    *(undefined4 *)(iVar4 + 0x28) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar8);
    *(undefined4 *)(iVar4 + 0x2c) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar8);
    *(undefined4 *)(iVar4 + 0x30) = uVar3;
    puVar6 = *(undefined1 **)(*(int *)puVar2 + 0x50);
    *(undefined1 *)(iVar4 + 0x34) = *puVar6;
    uVar8 = *(undefined4 *)puVar1;
    uVar3 = *(undefined4 *)(puVar6 + 0x6c);
    func_0x00e87108(uVar8);
    uVar3 = func_0x00e860a0(uVar8,uVar3);
    *(undefined4 *)(iVar4 + 0x5c) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar8);
    *(undefined4 *)(iVar4 + 0x60) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar8);
    *(undefined4 *)(iVar4 + 100) = uVar3;
    return;
  }
  if (__this->roomID == -1) {
    pSVar7 = robot->userName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    str2 = *(System_String **)PTR_DAT_0127eaa0;
    str0 = *(System_String **)PTR_DAT_0127ea98;
  }
  else {
    Robot::SetState(robot,robot->InRoomState,(void *)0x0);
    pSVar7 = robot->userName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    str2 = *(System_String **)PTR_DAT_0127ea9c;
    str0 = *(System_String **)PTR_DAT_0127ea98;
  }
  pSVar7 = System.String::Concat((void *)0x0,str0,pSVar7,str2,(void *)0x0);
  if (cRam01424638 == '\0') {
    uVar3 = func_0x00e8f1d0(0x7c5,pSVar7,0);
    *(undefined4 *)PTR_DAT_01283fd8 = uVar3;
    cRam01424638 = '\x01';
  }
  if (pSVar7 == (System_String *)0x0) {
    uVar3 = *(undefined4 *)PTR_DAT_01283fd8;
  }
  else {
    func_0x00e97d5c(auStackY_30 + 0x18,3,pSVar7);
    uVar3 = (*(code *)*unaff_r4)(unaff_r8);
  }
  if (pcRam014249d8 == (code *)0x0) {
    pcRam014249d8 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                );
  }
  (*pcRam014249d8)(0,uVar3,0);
  return;
}



