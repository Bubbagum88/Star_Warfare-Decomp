// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiMenuScript__HideNetLoading (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x228744

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::HideNetLoading(MultiMenuScript *__this,void *method)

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
  IAPUI *__this_00;
  Res2DManager *pRVar12;
  System_String *pSVar13;
  GameApp *pGVar14;
  UserState *pUVar15;
  Rank *pRVar16;
  SearchRoomAdvancedRequest *__this_01;
  NetworkManager *pNVar17;
  SearchRoomRequest *__this_02;
  undefined4 uVar18;
  CreateRoomUI *pCVar19;
  int iVar20;
  QuickJoinRequest *__this_03;
  NetLoadingUI *__this_04;
  AudioManager *pAVar21;
  undefined4 extraout_r0;
  undefined *puVar22;
  UploadArmorAndBagRequest *pUVar23;
  JoinRoomRequest *pJVar24;
  void *pvVar25;
  int *piVar26;
  Room *pRVar27;
  UIManager *pUVar28;
  UISliderTab *__this_05;
  MultiPlayerUI *__this_06;
  TimeManager *pTVar29;
  Lobby *pLVar30;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_01;
  RoomSearchUI *extraout_r1_02;
  RoomSearchUI *__this_07;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  int iVar31;
  UIListRoom *extraout_r1_03;
  void *method_06;
  void *method_07;
  void *extraout_r1_04;
  void *method_08;
  void *method_09;
  UIListRoom *extraout_r1_05;
  UIListRoom *pUVar32;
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
  Connection *__this_08;
  UIStateManager *pUVar33;
  PasswordUI *__this_09;
  UINumeric *pUVar34;
  MessageBoxUI *pMVar35;
  CreateRoomUI *index;
  UnitUI *ui;
  undefined *puVar36;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined8 unaff_d8;
  undefined8 uVar37;
  System_TimeSpan __this_10;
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
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  if (__this->multiPlayerUI == (MultiPlayerUI *)0x0) {
    return;
  }
  if (__this->multiPlayerUI->netLoadingUI != (NetLoadingUI *)0x0) {
    func_0x00e97d5c(&iStack_10,0xd);
    (*(code *)*puStack_c)(iStack_10);
    return;
  }
  uVar37 = func_0x00e899f0();
  index = (CreateRoomUI *)((ulonglong)uVar37 >> 0x20);
  __this_06 = (MultiPlayerUI *)uVar37;
  uStack_14 = 0x1f5c87;
  auStack_3c._4_4_ = SUB84(unaff_d8,0);
  iStack_34 = (int)((ulonglong)unaff_d8 >> 0x20);
  pMVar35 = (MessageBoxUI *)&cRam0141e46c;
  pCVar19 = index;
  piStack_18 = (int *)(auStack_3c + 0x34);
  if (cRam0141e46c == '\0') {
    uVar18 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar18;
    uVar18 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar18;
    uVar18 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar18;
    uVar18 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
    uVar18 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar18;
    uVar18 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar18;
    uVar18 = func_0x00e8e7f8(0x386);
    *(undefined4 *)PTR_DAT_0127eff8 = uVar18;
    uVar18 = func_0x00e8e7f8(0x2f7);
    *(undefined4 *)PTR_DAT_0127edcc = uVar18;
    uVar18 = func_0x00e8e7f8(0x2fa);
    *(undefined4 *)PTR_DAT_0127eeb0 = uVar18;
    uVar18 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar18;
    uVar18 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar18;
    uVar18 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar18;
    uVar18 = func_0x00e8f1d0(0x4c1);
    pCVar19 = (CreateRoomUI *)PTR_DAT_0127f0e0;
    cRam0141e46c = '\x01';
    *(undefined4 *)PTR_DAT_0127f0e0 = uVar18;
  }
  puVar4 = PTR_DAT_0127e7f0;
  piVar26 = (int *)PTR_DAT_0127cbe4;
  uStack_44 = (NetLoadingUI *)0x0;
  auStack_48 = (undefined1  [4])0x0;
  if (index == (CreateRoomUI *)__this_06->navigationBar) {
LAB_001f5ed0:
    puVar4 = PTR_DAT_0127ee58;
    pUVar33 = __this_06->stateMgr;
    iVar20 = func_0x001ce94c(pUVar33,*(undefined4 *)PTR_DAT_0127ee58);
    if (iVar20 != 0) {
      uVar37 = func_0x001ce94c(pUVar33,*(undefined4 *)puVar4);
      Logout((MultiMenuScript *)uVar37,(void *)((ulonglong)uVar37 >> 0x20));
      pUVar33 = __this_06->stateMgr;
      iVar20 = func_0x001ce94c(pUVar33,*(undefined4 *)puVar4);
      if (iVar20 != 0) {
        uVar18 = func_0x001ce94c(pUVar33,*(undefined4 *)puVar4);
        func_0x00e97d5c(&iStack_40,7,uVar18);
        (**(code **)auStack_3c._0_4_)(iStack_40);
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
    }
  }
  else if (index == (CreateRoomUI *)__this_06->createBtn) {
    pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pAVar21 != (AudioManager *)0x0) &&
       (AudioManager::PlaySound
                  (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0),
       __this_06->createRoom != (CreateRoomUI *)0x0)) goto LAB_001f5f88;
  }
  else if (index == __this_06->createRoom) {
    pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar21 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
      if (extraout_r2_01 == (undefined *)0x0) {
        if (__this_06->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001f6308;
        NetLoadingUI::Show(__this_06->netLoadingUI,10,method_13);
        __this_06->bHideGUI = true;
      }
      if (__this_06->createRoom == (CreateRoomUI *)0x0) {
LAB_001f7152:
        func_0x00e899f0();
LAB_001f7156:
        iVar20 = func_0x00e899f0();
        iVar20 = *(int *)(iVar20 + 0x34);
        if (iVar20 == 0) {
          iVar20 = func_0x00e899f0();
        }
        pvStackY_118 = *(void **)(iVar20 + 0x1c);
        System.Threading.Monitor::Enter((void *)0x0,pvStackY_118,(void *)0x0);
        __this_08 = *(Connection **)(iVar20 + 0x14);
        puStackY_fc = PTR____gxx_personality_sj0_0127c070;
        puStackY_f8 = &UNK_0125aaf4;
        puStackY_f0 = &UNK_001a3a47;
        puStackY_f4 = auStack_48 + -0x34;
        puStackY_ec = auStackY_120;
        __Unwind_SjLj_Register(auStackY_114);
        if (__this_08 != (Connection *)0x0) {
          uStackY_110 = 1;
          iStackY_11c = iVar20;
          Connection::Close(__this_08,method_00);
          iVar20 = iStackY_11c;
        }
        *(undefined4 *)(iVar20 + 0x14) = 0;
        iVar31 = *(int *)(iVar20 + 0x34);
        pSVar11 = (SynQueue *)0x0;
        if (iVar31 != 0) {
          pSVar11 = *(SynQueue **)(iVar31 + 8);
        }
        if (iVar31 != 0 && pSVar11 != (SynQueue *)0x0) {
          uStackY_110 = 2;
          iStackY_11c = iVar20;
          SynQueue::clear(pSVar11,(void *)0x2);
          iVar20 = iStackY_11c;
        }
        iVar20 = *(int *)(iVar20 + 0x38);
        pSVar11 = (SynQueue *)0x0;
        if (iVar20 != 0) {
          pSVar11 = *(SynQueue **)(iVar20 + 8);
        }
        if (iVar20 != 0 && pSVar11 != (SynQueue *)0x0) {
          uStackY_110 = 3;
          SynQueue::clear(pSVar11,(void *)0x3);
        }
        uStackY_110 = 0xffffffff;
        System.Threading.Monitor::Exit((void *)0x0,pvStackY_118,(void *)0x0);
        __Unwind_SjLj_Unregister(auStackY_114);
        return;
      }
LAB_001f5ff4:
      uVar18 = 0xd;
LAB_001f5ff8:
      func_0x00e97d5c(&iStack_40,uVar18);
      (**(code **)auStack_3c._0_4_)(iStack_40);
      return;
    }
  }
  else if (index == (CreateRoomUI *)__this_06->joinBtn) {
    pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar21 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
      piVar26 = (int *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar30 != (Lobby *)0x0) {
        pMVar35 = Lobby::GetRoomList(pLVar30,(void *)0x0);
        if (__this_06->listRoom != (UIListRoom *)0x0) {
          iVar20 = __this_06->listRoom->m_selectIndex;
          if (iVar20 == -1) {
            return;
          }
          if (pMVar35 != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(&iStack_40,0x14,pMVar35);
            iVar31 = (**(code **)auStack_3c._0_4_)(iStack_40);
            index = (CreateRoomUI *)PTR_DAT_0127cb14;
            if (iVar31 <= iVar20) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar14 != (GameApp *)0x0) &&
               (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 != (UserState *)0x0))
            {
              pRVar16 = UserState::GetRank(pUVar15,(void *)0x0);
              pUVar32 = extraout_r1_03;
              if (pRVar16 != (Rank *)0x0) {
                pUVar32 = __this_06->listRoom;
              }
              if (pRVar16 != (Rank *)0x0 && pUVar32 != (UIListRoom *)0x0) {
                puVar36 = (undefined *)(uint)pRVar16->rankID;
                iVar20 = pUVar32->m_selectIndex;
                func_0x00e97d5c(&iStack_40,0x1f,pMVar35);
                pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                if (pRVar27 != (Room *)0x0) {
                  bVar6 = Room::getMinJoinRankID(pRVar27,(void *)0x0);
                  if (puVar36 < (undefined *)(uint)bVar6) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar13 = UIConstant::GetMessage((void *)0x0,0x21,(void *)0x0);
                    if (pSVar13 != (System_String *)0x0) {
                      pSVar13 = System.String::Replace
                                          (pSVar13,*(System_String **)PTR_DAT_0127f0c8,
                                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                      puVar4 = PTR_DAT_0127e7f0;
                      pMVar35 = __this_06->msgUI;
                      iVar20 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar20 = *(int *)puVar4;
                      }
                      if (pMVar35 != (MessageBoxUI *)0x0) {
                        MessageBoxUI::CreateConfirm
                                  (pMVar35,pSVar13,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                   *(byte *)(*(int *)(iVar20 + 0x50) + 0x16),in_stack_ffffff8c);
                        if (__this_06->msgUI == (MessageBoxUI *)0x0) {
                          func_0x00e899f0();
                          goto LAB_001f61d6;
                        }
                        goto LAB_001f5f88;
                      }
                    }
                  }
                  else {
LAB_001f658c:
                    if (__this_06->listRoom != (UIListRoom *)0x0) {
                      iVar20 = __this_06->listRoom->m_selectIndex;
                      func_0x00e97d5c(&iStack_40,0x1f,pMVar35);
                      pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                      if (pRVar27 != (Room *)0x0) {
                        bVar6 = Room::getMaxJoinRankID(pRVar27,(void *)0x0);
                        if ((undefined *)(uint)bVar6 < puVar36) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pSVar13 = UIConstant::GetMessage((void *)0x0,0x22,(void *)0x0);
                          if (pSVar13 != (System_String *)0x0) {
                            pSVar13 = System.String::Replace
                                                (pSVar13,*(System_String **)PTR_DAT_0127f0c8,
                                                 *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                            puVar4 = PTR_DAT_0127e7f0;
                            pMVar35 = __this_06->msgUI;
                            iVar20 = *(int *)PTR_DAT_0127e7f0;
                            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar20 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar20 = *(int *)puVar4;
                            }
                            if (pMVar35 != (MessageBoxUI *)0x0) {
                              MessageBoxUI::CreateConfirm
                                        (pMVar35,pSVar13,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                         *(byte *)(*(int *)(iVar20 + 0x50) + 0x16),in_stack_ffffff8c
                                        );
                              if (__this_06->msgUI == (MessageBoxUI *)0x0) {
                                func_0x00e899f0();
                                goto LAB_001f665e;
                              }
                              goto LAB_001f5f88;
                            }
                          }
                        }
                        else if (__this_06->listRoom != (UIListRoom *)0x0) {
                          iVar20 = __this_06->listRoom->m_selectIndex;
                          func_0x00e97d5c(&iStack_40,0x1f,pMVar35);
                          pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                          if (pRVar27 != (Room *)0x0) {
                            bVar5 = Room::isHasPassword(pRVar27,(void *)0x0);
                            pvVar25 = extraout_r2_02;
                            if (!bVar5) goto LAB_001f679c;
                            pUVar33 = __this_06->stateMgr;
                            pUVar28 = (UIManager *)0x0;
                            if (pUVar33 != (UIStateManager *)0x0) {
                              pUVar28 = pUVar33->m_UIManager;
                            }
                            if (pUVar33 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
                              UIManager::SetEnable(pUVar28,false,(void *)0x0);
                              if (__this_06->inputPassword != (PasswordUI *)0x0) {
                                PasswordUI::Init(__this_06->inputPassword,method_06);
                                if (__this_06->inputPassword == (PasswordUI *)0x0) {
                                  pUVar32 = (UIListRoom *)func_0x00e899f0();
LAB_001f6764:
                                  UIListRoom::SetSelection(pUVar32,(int)index,(void *)0x0);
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
  else if (index == (CreateRoomUI *)__this_06->quickJoinBtn) {
LAB_001f61d6:
    pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar21 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 != (GameApp *)0x0) {
        pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
        pUVar23 = (UploadArmorAndBagRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
        UploadArmorAndBagRequest::_ctor(pUVar23,pUVar15,(void *)0x0);
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar14 != (GameApp *)0x0) &&
           (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
           pNVar17 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar17,pUVar23,(void *)0x0);
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar14 != (GameApp *)0x0) &&
             ((pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 != (UserState *)0x0 &&
              (pRVar16 = UserState::GetRank(pUVar15,(void *)0x0), pRVar16 != (Rank *)0x0)))) {
            bVar6 = pRVar16->rankID;
            pTVar29 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
            if (pTVar29 != (TimeManager *)0x0) {
              sVar8 = pTVar29->Ping;
              __this_03 = (QuickJoinRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeb0);
              QuickJoinRequest::_ctor(__this_03,bVar6,sVar8,(void *)0x0);
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar14 != (GameApp *)0x0) &&
                 (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                 pNVar17 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar17,__this_03,(void *)0x0);
                __this_04 = __this_06->netLoadingUI;
                if (__this_04 != (NetLoadingUI *)0x0) {
                  if (cRam0141e4a8 == '\x01') {
                    iVar20 = *(int *)PTR_DAT_0127c1ec;
                  }
                  else {
                    iVar20 = func_0x00e8e7f8(10);
                    *(int *)PTR_DAT_0127c1ec = iVar20;
                    cRam0141e4a8 = '\x01';
                  }
                  __this_04->timeout = 5;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now
                            ((System_DateTime *)(auStack_3c + 0xc),(void *)0x0,(void *)0x0);
                  (__this_04->m_time).kind = unaff_r11;
                  (__this_04->m_time).ticks._ticks = CONCAT44(unaff_r10,unaff_r8);
                  pUVar33 = __this_04->stateMgr;
                  pUVar28 = (UIManager *)0x0;
                  if (pUVar33 != (UIStateManager *)0x0) {
                    pUVar28 = pUVar33->m_UIManager;
                  }
                  if (pUVar33 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
                    UIManager::SetEnable(pUVar28,false,(void *)0x0);
                    UIControl::set_Visible((UIControl *)__this_04,true,(void *)0x0);
                    UIControl::set_Enable((UIControl *)__this_04,true,(void *)0x0);
                    UIPanelX::Show((UIPanelX *)__this_04,(void *)0x0);
                    return;
                  }
                  __this_00 = (IAPUI *)func_0x00e899f0();
                  iStack_34 = 0x1e527f;
                  uStack_44 = __this_04;
                  auStack_3c._4_4_ = &piStack_18;
                  if (cRam0141e3a0 == '\0') {
                    uVar18 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
                    uVar18 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar18;
                    uVar18 = func_0x00e8e7f8(0xd);
                    *(undefined4 *)PTR_DAT_0127c318 = uVar18;
                    uVar18 = func_0x00e8e7f8(1);
                    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
                    uVar18 = func_0x00e8f1d0(0x4b3);
                    *(undefined4 *)PTR_DAT_0127f0a8 = uVar18;
                    uVar18 = func_0x00e8f1d0(0x4b4);
                    *(undefined4 *)PTR_DAT_0127f0ac = uVar18;
                    uVar18 = func_0x00e8f1d0(0x4c5);
                    cRam0141e3a0 = '\x01';
                    *(undefined4 *)PTR_DAT_0127f0f0 = uVar18;
                  }
                  puVar4 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar14 != (GameApp *)0x0) {
                    pNVar17 = GameApp::GetNetworkManagerIAP(pGVar14,(void *)0x0);
                    if (pNVar17 != (NetworkManager *)0x0) {
                      NetworkManager::ProcessReceivedPackets(pNVar17,(void *)0x0);
                    }
                    puVar36 = PTR_DAT_0127e7d4;
                    iVar20 = *(int *)PTR_DAT_0127e7d4;
                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar20 = *(int *)puVar36;
                    }
                    pvVar25 = (void *)(uint)*(byte *)(*(int *)(iVar20 + 0x50) + 0x1c);
                    if ((pvVar25 != (void *)0x0) && (pNVar17 != (NetworkManager *)0x0)) {
                      IAPUI::UpdatePrice(__this_00,pvVar25);
                    }
                    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
                    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar12 != (Res2DManager *)0x0) {
                      pNVar17 = pRVar12->vUI;
                    }
                    if (pRVar12 != (Res2DManager *)0x0 && pNVar17 != (NetworkManager *)0x0) {
                      if (pNVar17->strIP < (void *)0x12) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      ui = *(UnitUI **)((int)&pNVar17[1].port + 1);
                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar14 != (GameApp *)0x0) &&
                         (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0),
                         pUVar15 != (UserState *)0x0)) {
                        UserState::GetMithril(pUVar15,(void *)0x0);
                        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar14 != (GameApp *)0x0) &&
                           (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0),
                           pUVar15 != (UserState *)0x0)) {
                          UserState::GetCash(pUVar15,(void *)0x0);
                          pUVar34 = __this_00->cashNum;
                          pvVar25 = extraout_r1;
                          if (pUVar34 != (UINumeric *)0x0) {
                            pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                              &SStack_54);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar13 = System.String::Format
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,
                                                 pvVar25,(void *)0x0);
                            pSVar13 = System.String::Concat
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,
                                                 pSVar13,(void *)0x0);
                            UINumeric::SetNumeric(pUVar34,ui,1,pSVar13,(void *)0x0);
                            pvVar25 = extraout_r1_00;
                          }
                          pUVar34 = __this_00->mithrilNum;
                          if (pUVar34 != (UINumeric *)0x0) {
                            pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                              &uStack_58);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar13 = System.String::Format
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,
                                                 pvVar25,(void *)0x0);
                            pSVar13 = System.String::Concat
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,
                                                 pSVar13,(void *)0x0);
                            UINumeric::SetNumeric(pUVar34,ui,1,pSVar13,(void *)0x0);
                            pvVar25 = extraout_r1_01;
                          }
                          IAPUI::GetPurchaseStatus(__this_00,pvVar25);
                          return;
                        }
                      }
                    }
                  }
                  iVar20 = func_0x00e899f0();
                  if (cRam0141e3a4 == '\0') {
                    uVar18 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar18;
                    uVar18 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
                    cRam0141e3a4 = '\x01';
                  }
                  puVar4 = PTR_DAT_0127e7d4;
                  iVar31 = *(int *)PTR_DAT_0127e7d4;
                  if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar31 = *(int *)puVar4;
                  }
                  if (*(int *)(*(int *)(iVar31 + 0x50) + 0x18) == 9) {
                    return;
                  }
                  iVar31 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
                  if (iVar31 == 0) {
                    return;
                  }
                  if (iVar31 == 1) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar14 == (GameApp *)0x0) goto LAB_001e569c;
                    pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (pUVar15 == (UserState *)0x0) goto LAB_001e569c;
                    UserState::DeliverIAPItem
                              (pUVar15,*(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x18),(void *)0x0)
                    ;
                    *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x18) = 9;
                    if (*(int *)(iVar20 + 0x78) == 0) goto LAB_001e569c;
                    func_0x00e97d5c(auStack_48 + -0x30,0xd);
                    (*(code *)*in_stack_ffffff8c)(in_stack_ffffff88);
                    if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_001e569c;
                    pUVar28 = *(UIManager **)(*(int *)(iVar20 + 0x3c) + 0x24);
                    if (pUVar28 != (UIManager *)0x0) goto LAB_001e5690;
                    func_0x00e899f0();
                  }
                  iVar31 = *(int *)puVar4;
                  if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar31 = *(int *)puVar4;
                  }
                  *(undefined4 *)(*(int *)(iVar31 + 0x50) + 0x18) = 9;
                  if (*(int *)(iVar20 + 0x78) != 0) {
                    func_0x00e97d5c(auStack_48 + -0x30,0xd);
                    (*(code *)*in_stack_ffffff8c)(in_stack_ffffff88);
                    iVar20 = *(int *)(iVar20 + 0x3c);
                    pUVar28 = (UIManager *)0x0;
                    if (iVar20 != 0) {
                      pUVar28 = *(UIManager **)(iVar20 + 0x24);
                    }
                    if (iVar20 != 0 && pUVar28 != (UIManager *)0x0) {
LAB_001e5690:
                      UIManager::SetEnable(pUVar28,false,(void *)0x0);
                      return;
                    }
                  }
LAB_001e569c:
                  uVar37 = func_0x00e899f0();
                  pvVar25 = (void *)uVar37;
                  System.Object::_ctor(pvVar25,(void *)0x0);
                  *(int *)((int)pvVar25 + 8) = (int)((ulonglong)uVar37 >> 0x20);
                  *(undefined1 *)((int)pvVar25 + 0x10) = 0;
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
    if (index == (CreateRoomUI *)__this_06->refreshBtn) goto LAB_001f630c;
    if (index == (CreateRoomUI *)__this_06->listRoom) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar30 != (Lobby *)0x0) {
        puVar22 = Lobby::GetRoomList(pLVar30,(void *)0x0);
        pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar4 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar21 != (AudioManager *)0x0) &&
           (AudioManager::PlaySound
                      (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0
                      ), puVar22 != (undefined *)0x0)) {
          uVar37 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
          index = (CreateRoomUI *)uVar37;
          func_0x00e97d5c(&iStack_40,0x14,puVar22);
          iVar20 = (**(code **)auStack_3c._0_4_)(iStack_40);
          pAVar21 = (AudioManager *)PTR_DAT_0127cb14;
          if (iVar20 <= (int)index) {
            return;
          }
          pUVar32 = __this_06->listRoom;
          if (pUVar32 != (UIListRoom *)0x0) {
            if ((CreateRoomUI *)pUVar32->m_selectIndex != index) goto LAB_001f6764;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (((pGVar14 != (GameApp *)0x0) &&
                (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 != (UserState *)0x0))
               && (pRVar16 = UserState::GetRank(pUVar15,(void *)0x0), pRVar16 != (Rank *)0x0)) {
              puVar36 = (undefined *)(uint)pRVar16->rankID;
              func_0x00e97d5c(&iStack_40,0x1f,puVar22);
              pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
              if (pRVar27 != (Room *)0x0) {
                bVar6 = Room::getMinJoinRankID(pRVar27,(void *)0x0);
                if (puVar36 < (undefined *)(uint)bVar6) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar13 = UIConstant::GetMessage((void *)0x0,0x21,(void *)0x0);
                  if (pSVar13 != (System_String *)0x0) {
                    pSVar13 = System.String::Replace
                                        (pSVar13,*(System_String **)PTR_DAT_0127f0c8,
                                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                    index = (CreateRoomUI *)PTR_DAT_0127e7f0;
                    pMVar35 = __this_06->msgUI;
                    iVar20 = *(int *)PTR_DAT_0127e7f0;
                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar20 = *(int *)index;
                    }
                    if (pMVar35 != (MessageBoxUI *)0x0) {
                      MessageBoxUI::CreateConfirm
                                (pMVar35,pSVar13,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                 *(byte *)(*(int *)(iVar20 + 0x50) + 0x16),in_stack_ffffff8c);
                      if (__this_06->msgUI == (MessageBoxUI *)0x0) {
                        func_0x00e899f0();
                        goto LAB_001f658c;
                      }
LAB_001f5f88:
                      uVar18 = 0xe;
                      goto LAB_001f5ff8;
                    }
                  }
                }
                else {
                  func_0x00e97d5c(&iStack_40,0x1f,puVar22);
                  pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
                  if (pRVar27 != (Room *)0x0) {
                    bVar6 = Room::getMaxJoinRankID(pRVar27,(void *)0x0);
                    if (puVar36 <= (undefined *)(uint)bVar6) goto LAB_001f6d5e;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar13 = UIConstant::GetMessage((void *)0x0,0x22,(void *)0x0);
                    if (pSVar13 != (System_String *)0x0) {
                      pSVar13 = System.String::Replace
                                          (pSVar13,*(System_String **)PTR_DAT_0127f0c8,
                                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                      puVar4 = PTR_DAT_0127e7f0;
                      pMVar35 = __this_06->msgUI;
                      iVar20 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar20 = *(int *)puVar4;
                      }
                      if (pMVar35 != (MessageBoxUI *)0x0) {
                        MessageBoxUI::CreateConfirm
                                  (pMVar35,pSVar13,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                   *(byte *)(*(int *)(iVar20 + 0x50) + 0x16),in_stack_ffffff8c);
                        if (__this_06->msgUI == (MessageBoxUI *)0x0) {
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
      puVar36 = extraout_r2_01;
      if (index == (CreateRoomUI *)__this_06->navigationMenu) {
LAB_001f665e:
        switch(puVar36) {
        case (undefined *)0x0:
          pUVar33 = __this_06->stateMgr;
          pUVar28 = (UIManager *)0x0;
          if (pUVar33 != (UIStateManager *)0x0) {
            pUVar28 = pUVar33->m_UIManager;
          }
          if (pUVar33 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
            bVar5 = false;
code_r0x001f6e56:
            UIManager::SetEnable(pUVar28,bVar5,(void *)0x0);
            switch(puVar36) {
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
          pUVar33 = __this_06->stateMgr;
          pUVar28 = (UIManager *)0x0;
          if (pUVar33 != (UIStateManager *)0x0) {
            pUVar28 = pUVar33->m_UIManager;
          }
          if (pUVar33 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
            bVar5 = true;
            goto code_r0x001f6e56;
          }
          break;
        case (undefined *)0x2:
code_r0x001f6e6e:
          pUVar33 = __this_06->stateMgr;
          if (pUVar33 != (UIStateManager *)0x0) goto LAB_001f6e78;
          break;
        case (undefined *)0x3:
code_r0x001f6e82:
          pUVar33 = __this_06->stateMgr;
          if (pUVar33 != (UIStateManager *)0x0) {
            iVar20 = 3;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x4:
code_r0x001f6e96:
          pUVar33 = __this_06->stateMgr;
          if (pUVar33 != (UIStateManager *)0x0) {
            iVar20 = 8;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x5:
code_r0x001f6eaa:
          pUVar33 = __this_06->stateMgr;
          if (pUVar33 != (UIStateManager *)0x0) {
            iVar20 = 0xb;
            goto LAB_001f6ebc;
          }
          break;
        default:
          goto LAB_001f6004;
        }
      }
      else if (index == (CreateRoomUI *)__this_06->searchImg) {
        pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar4 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pAVar21 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
          puVar4 = PTR_DAT_0127c380;
          iVar20 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar4;
          }
          __this_06->m_strSearch = (void *)**(undefined4 **)(iVar20 + 0x50);
          __this_06->m_prevStrSearch = (void *)**(undefined4 **)(*(int *)puVar4 + 0x50);
          return;
        }
      }
      else {
        piVar26 = extraout_r3;
        if (index != (CreateRoomUI *)__this_06->inputPassword) {
          if (index == (CreateRoomUI *)__this_06->detailSearchBtn) {
            if (__this_06->m_advancedSearch == false) {
              if (__this_06->roomSearch != (RoomSearchUI *)0x0) {
                func_0x00e97d5c(&iStack_40,0xe);
                (**(code **)auStack_3c._0_4_)(iStack_40);
LAB_001f6e00:
                pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                puVar4 = PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (pAVar21 != (AudioManager *)0x0) {
                  AudioManager::PlaySound
                            (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                             (void *)0x0);
                  return;
                }
              }
            }
            else {
              __this_06->m_advancedSearch = false;
              if (__this_06->roomSearch != (RoomSearchUI *)0x0) {
                RoomSearchUI::ResetAllConditions(__this_06->roomSearch,pCVar19);
                MultiPlayerUI::SetAdvancedBtnText(__this_06,method_07);
                if (__this_06->roomCategory != (UISliderTab *)0x0) {
                  UISliderTab::ShowSlider(__this_06->roomCategory,true,(void *)0x0);
                  MultiPlayerUI::RefreshRoomList(__this_06,true,method_16);
                  goto LAB_001f6e00;
                }
              }
            }
            goto LAB_001f6308;
          }
          pCVar19 = (CreateRoomUI *)__this_06->roomSearch;
          puVar36 = extraout_r2_01;
          if (index == pCVar19) {
LAB_001f6cb0:
            pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            puVar22 = PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pAVar21 != (AudioManager *)0x0) {
              AudioManager::PlaySound
                        (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar22 + 0x50),
                         (void *)0x0);
              if (puVar36 == (undefined *)0x0) {
                __this_06->m_advancedSearch = true;
                MultiPlayerUI::SetAdvancedBtnText(__this_06,method_10);
                pAVar21 = (AudioManager *)PTR_DAT_0127c380;
                iVar20 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)pAVar21;
                }
                __this_06->m_prevStrSearch = (void *)**(undefined4 **)(iVar20 + 0x50);
                __this_06->m_strSearch = (void *)**(undefined4 **)(*(int *)pAVar21 + 0x50);
                if (__this_06->roomCategory == (UISliderTab *)0x0) goto LAB_001f6308;
                UISliderTab::ShowSlider(__this_06->roomCategory,false,(void *)0x0);
                MultiPlayerUI::RefreshRoomList(__this_06,true,method_18);
              }
              if (__this_06->roomSearch != (RoomSearchUI *)0x0) goto LAB_001f5ff4;
              func_0x00e899f0();
LAB_001f6d5e:
              func_0x00e97d5c(&iStack_40,0x1f,puVar22);
              pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
              if (pRVar27 != (Room *)0x0) {
                bVar5 = Room::isHasPassword(pRVar27,(void *)0x0);
                if (bVar5) {
                  pUVar33 = __this_06->stateMgr;
                  pUVar28 = (UIManager *)0x0;
                  if (pUVar33 != (UIStateManager *)0x0) {
                    pUVar28 = pUVar33->m_UIManager;
                  }
                  if (pUVar33 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
                    UIManager::SetEnable(pUVar28,false,(void *)0x0);
                    if (__this_06->inputPassword != (PasswordUI *)0x0) {
                      PasswordUI::Init(__this_06->inputPassword,method_11);
                      if (__this_06->inputPassword != (PasswordUI *)0x0) goto LAB_001f5f88;
                      pCVar19 = (CreateRoomUI *)func_0x00e899f0();
                      goto LAB_001f6db8;
                    }
                  }
                }
                else if (__this_06->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(__this_06->netLoadingUI,5,method_19);
                  if (((*(byte *)((int)pAVar21->klass + 0xad) & 1) != 0) &&
                     (*(int *)((int)pAVar21->klass + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar14 != (GameApp *)0x0) {
                    pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
                    __this_06 = (MultiPlayerUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                    UploadArmorAndBagRequest::_ctor
                              ((UploadArmorAndBagRequest *)__this_06,pUVar15,(void *)0x0);
                    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar14 != (GameApp *)0x0) &&
                       (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                       pNVar17 != (NetworkManager *)0x0)) {
                      NetworkManager::SendRequest(pNVar17,__this_06,(void *)0x0);
                      func_0x00e97d5c(&iStack_40,0x1f,puVar22);
                      pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
                      if (pRVar27 != (Room *)0x0) {
                        sVar8 = Room::getRoomID(pRVar27,(void *)0x0);
                        pTVar29 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pTVar29 != (TimeManager *)0x0) {
                          sVar3 = pTVar29->Ping;
                          __this_06 = (MultiPlayerUI *)
                                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                          JoinRoomRequest::_ctor
                                    ((JoinRoomRequest *)__this_06,sVar8,(byte)puVar36,sVar3,
                                     (void *)0x0);
                          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar14 != (GameApp *)0x0) &&
                             (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                             pNVar17 != (NetworkManager *)0x0)) {
                            NetworkManager::SendRequest(pNVar17,__this_06,(void *)0x0);
                            if (((*(byte *)(*piVar26 + 0xad) & 1) != 0) &&
                               (*(int *)(*piVar26 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                            func_0x00e97d5c(&iStack_40,0x1f,puVar22);
                            pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
                            if ((pRVar27 != (Room *)0x0) &&
                               (sVar8 = Room::getRoomID(pRVar27,(void *)0x0),
                               pLVar30 != (Lobby *)0x0)) {
LAB_001f7018:
                              Lobby::SetCurrentRoomID(pLVar30,sVar8,(void *)0x0);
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
          if (index == (CreateRoomUI *)__this_06->roomCategory) {
LAB_001f6db8:
            puVar4 = PTR_DAT_0127c380;
            if (__this_06->m_advancedSearch == false) {
              pSVar13 = __this_06->m_strSearch;
              iVar20 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar20 = *(int *)puVar4;
              }
              bVar5 = System.String::op_Inequality
                                ((void *)0x0,pSVar13,
                                 (System_String *)**(undefined4 **)(iVar20 + 0x50),(void *)0x0);
              if (bVar5) {
                iVar20 = *(int *)puVar4;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar4;
                }
                __this_06->m_prevStrSearch = (void *)**(undefined4 **)(iVar20 + 0x50);
                __this_06->m_strSearch = (void *)**(undefined4 **)(*(int *)puVar4 + 0x50);
                __this_05 = __this_06->roomCategory;
                if (__this_05 == (UISliderTab *)0x0) goto LAB_001f7156;
LAB_001f708c:
                UISliderTab::ShowSlider(__this_05,true,(void *)0x0);
code_r0x001f4c6c:
                if (cRam0141e454 == '\0') {
                  uVar18 = func_0x00e8e7f8(10);
                  *(undefined4 *)PTR_DAT_0127c1ec = uVar18;
                  uVar18 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar18;
                  uVar18 = func_0x00e8e7f8(0xcd);
                  *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
                  uVar18 = func_0x00e8e7f8(0x3af);
                  *(undefined4 *)PTR_DAT_0127eec8 = uVar18;
                  uVar18 = func_0x00e8e7f8(0x2f6);
                  *(undefined4 *)PTR_DAT_0127edbc = uVar18;
                  uVar18 = func_0x00e8e7f8(0x2fd);
                  cRam0141e454 = '\x01';
                  *(undefined4 *)PTR_DAT_0127eecc = uVar18;
                }
                if ((__this_06->inputPassword != (PasswordUI *)0x0) &&
                   (bVar5 = UIControl::get_Visible
                                      ((UIControl *)__this_06->inputPassword,(void *)0x0), bVar5)) {
                  return;
                }
                if (__this_06->listRoom == (UIListRoom *)0x0) goto LAB_001f4ff4;
                UIListRoom::SetSelection(__this_06->listRoom,-1,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now((System_DateTime *)auStack_3c,(void *)0x0,(void *)0x0);
                (__this_06->time).kind = iStack_34;
                (__this_06->time).ticks._ticks = CONCAT44(auStack_3c._4_4_,auStack_3c._0_4_);
                System.DateTime::get_Now((System_DateTime *)auStack_48,(void *)0x0,(void *)0x0);
                (__this_06->refreshBtnTime).kind = iStack_40;
                (__this_06->refreshBtnTime).ticks._ticks = CONCAT44(uStack_44,auStack_48);
                if ((__this_06->m_strSearch == (System_String *)0x0) ||
                   (pSVar13 = System.String::ToLower(__this_06->m_strSearch,(void *)0x0),
                   pSVar13 == (System_String *)0x0)) goto LAB_001f4ff4;
                pSVar13 = System.String::Trim(pSVar13,(void *)0x0);
                puVar4 = PTR_DAT_0127c380;
                iVar20 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar4;
                }
                bVar5 = System.String::op_Equality
                                  ((void *)0x0,pSVar13,
                                   (System_String *)**(undefined4 **)(iVar20 + 0x50),(void *)0x0);
                if (bVar5) {
                  if (__this_06->m_advancedSearch == false) {
                    if (__this_06->roomCategory == (UISliderTab *)0x0) goto LAB_001f4ff4;
                    bVar6 = UISliderTab::GetSelectIndex(__this_06->roomCategory,(void *)0x0);
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (((pGVar14 == (GameApp *)0x0) ||
                        (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0),
                        pUVar15 == (UserState *)0x0)) ||
                       (pRVar16 = UserState::GetRank(pUVar15,(void *)0x0), pRVar16 == (Rank *)0x0))
                    goto LAB_001f4ff4;
                    bVar1 = pRVar16->rankID;
                    __this_02 = (SearchRoomRequest *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edbc);
                    GetRoomListRequest::_ctor
                              ((GetRoomListRequest *)__this_02,bVar6,bVar1,(void *)0x0);
                    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar14 == (GameApp *)0x0) ||
                       (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                       pNVar17 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
                    goto LAB_001f4fd6;
                  }
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar6 = RoomSearchUI::GetOnlineMode(__this_06->roomSearch,method_01);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar14 == (GameApp *)0x0) ||
                     (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0),
                     pUVar15 == (UserState *)0x0)) goto LAB_001f4ff4;
                  pRVar16 = UserState::GetRank(pUVar15,(void *)0x0);
                  __this_07 = extraout_r1_02;
                  if (pRVar16 != (Rank *)0x0) {
                    __this_07 = __this_06->roomSearch;
                  }
                  if (pRVar16 == (Rank *)0x0 || __this_07 == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar1 = pRVar16->rankID;
                  lowerRankID = RoomSearchUI::GetLowerRankID(__this_07,__this_07);
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar7 = RoomSearchUI::GetUpperRankID(__this_06->roomSearch,method_02);
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  SStack_54.kind = (int)(uint)bVar7;
                  bVar7 = RoomSearchUI::GetGameMode(__this_06->roomSearch,(void *)(uint)bVar7);
                  SStack_54.ticks._ticks._4_4_ = (uint)bVar7;
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar7 = RoomSearchUI::GetWinCondition(__this_06->roomSearch,method_03);
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  uStack_58 = (uint)bVar1;
                  SStack_54.ticks._ticks._0_4_ = (uint)bVar6;
                  sVar8 = RoomSearchUI::GetWinValue(__this_06->roomSearch,auStack_48 + -0x14);
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar5 = RoomSearchUI::GetIsBalance(__this_06->roomSearch,method_04);
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar6 = RoomSearchUI::GetPlayerNumber(__this_06->roomSearch,method_05);
                  __this_01 = (SearchRoomAdvancedRequest *)
                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eec8);
                  SearchRoomAdvancedRequest::_ctor
                            (__this_01,(byte)(uint)SStack_54.ticks._ticks,(byte)uStack_58,
                             lowerRankID,(byte)SStack_54.kind,(byte)SStack_54.ticks._ticks._4_4_,
                             bVar7,sVar8,bVar5,bVar6,(void *)0x0);
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar14 == (GameApp *)0x0) ||
                     (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                     pNVar17 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
                  NetworkManager::SendRequest(pNVar17,__this_01,(void *)0x0);
                  pvVar25 = extraout_r2;
                }
                else {
                  __this_02 = (SearchRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eecc);
                  SearchRoomRequest::_ctor(__this_02,pSVar13,(void *)0x0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar14 == (GameApp *)0x0) ||
                     (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                     pNVar17 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
LAB_001f4fd6:
                  NetworkManager::SendRequest(pNVar17,__this_02,(void *)0x0);
                  pvVar25 = extraout_r2_00;
                }
                if (__this_06->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(__this_06->netLoadingUI,5,pvVar25);
                  return;
                }
LAB_001f4ff4:
                iVar20 = func_0x00e899f0();
                if (*(int *)(iVar20 + 0x6c) == 0) {
                  func_0x00e899f0();
                }
                return;
              }
              if (__this_06->roomCategory != (UISliderTab *)0x0) {
                bVar6 = UISliderTab::GetSelectIndex(__this_06->roomCategory,(void *)0x0);
                if (bVar6 == __this_06->lastCategoryIndex) {
                  return;
                }
                if (__this_06->roomCategory != (UISliderTab *)0x0) {
                  bVar6 = UISliderTab::GetSelectIndex(__this_06->roomCategory,(void *)0x0);
                  __this_06->lastCategoryIndex = bVar6;
                  goto code_r0x001f4c6c;
                }
              }
            }
            else {
              __this_06->m_advancedSearch = false;
              if (pCVar19 != (CreateRoomUI *)0x0) {
                RoomSearchUI::ResetAllConditions((RoomSearchUI *)pCVar19,(void *)0x0);
                MultiPlayerUI::SetAdvancedBtnText(__this_06,method_12);
                __this_05 = __this_06->roomCategory;
                if (__this_05 != (UISliderTab *)0x0) goto LAB_001f708c;
              }
            }
            goto LAB_001f6308;
          }
          pCVar19 = (CreateRoomUI *)__this_06->msgUI;
          if (index != pCVar19) {
            return;
          }
          if (pCVar19 == (CreateRoomUI *)0x0) goto LAB_001f6308;
          cVar2 = *(char *)&pCVar19->fillBGImg;
          iVar20 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar4;
          }
          iVar31 = *(int *)(iVar20 + 0x50);
          if (cVar2 == *(char *)(iVar31 + 0x16)) {
            if (extraout_r2_01 != (undefined *)0x9) {
              return;
            }
            if (__this_06->msgUI == (MessageBoxUI *)0x0) {
              func_0x00e899f0();
              goto LAB_001f5ed0;
            }
            goto LAB_001f5ff4;
          }
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar31 = *(int *)(*(int *)puVar4 + 0x50);
          }
          if (cVar2 != *(char *)(iVar31 + 0x20)) {
            return;
          }
          if (extraout_r2_01 == (undefined *)0x9) {
            if (__this_06->msgUI != (MessageBoxUI *)0x0) goto LAB_001f5ff4;
LAB_001f714e:
            func_0x00e899f0();
            goto LAB_001f7152;
          }
          if (extraout_r2_01 != (undefined *)0xa) {
            return;
          }
          UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
          if (__this_06->msgUI == (MessageBoxUI *)0x0) goto LAB_001f6308;
          func_0x00e97d5c(&iStack_40,0xd);
          (**(code **)auStack_3c._0_4_)(iStack_40);
          pUVar33 = __this_06->stateMgr;
          if (pUVar33 == (UIStateManager *)0x0) goto LAB_001f714e;
LAB_001f6e78:
          iVar20 = 4;
LAB_001f6ebc:
          UIStateManager::FrGoToPhase(pUVar33,iVar20,false,false,false,(void *)0x0);
          return;
        }
        pUVar33 = __this_06->stateMgr;
        pUVar28 = (UIManager *)0x0;
        if (pUVar33 != (UIStateManager *)0x0) {
          pUVar28 = pUVar33->m_UIManager;
        }
        if (pUVar33 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
          UIManager::SetEnable(pUVar28,true,(void *)0x0);
          if (extraout_r2_01 == (undefined *)0x1) {
            if (__this_06->inputPassword != (PasswordUI *)0x0) goto LAB_001f5ff4;
            func_0x00e899f0();
            puVar36 = (undefined *)0x1;
            pvVar25 = extraout_r2_03;
LAB_001f679c:
            if (__this_06->netLoadingUI != (NetLoadingUI *)0x0) {
              NetLoadingUI::Show(__this_06->netLoadingUI,5,pvVar25);
              if (((*(byte *)((int)index->klass + 0xad) & 1) != 0) &&
                 (*(int *)((int)index->klass + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar14 != (GameApp *)0x0) {
                pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
                pUVar23 = (UploadArmorAndBagRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                UploadArmorAndBagRequest::_ctor(pUVar23,pUVar15,(void *)0x0);
                pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar14 != (GameApp *)0x0) &&
                   (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                   pNVar17 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar17,pUVar23,(void *)0x0);
                  if (__this_06->listRoom != (UIListRoom *)0x0) {
                    iVar20 = __this_06->listRoom->m_selectIndex;
                    func_0x00e97d5c(&iStack_40,0x1f,pMVar35);
                    pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                    if (pRVar27 != (Room *)0x0) {
                      sVar8 = Room::getRoomID(pRVar27,(void *)0x0);
                      pTVar29 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      if (pTVar29 != (TimeManager *)0x0) {
                        sVar3 = pTVar29->Ping;
                        pJVar24 = (JoinRoomRequest *)
                                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                        JoinRoomRequest::_ctor(pJVar24,sVar8,(byte)puVar36,sVar3,(void *)0x0);
                        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar14 != (GameApp *)0x0) &&
                           (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                           pNVar17 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar17,pJVar24,(void *)0x0);
                          if (((*(byte *)(*piVar26 + 0xad) & 1) != 0) &&
                             (*(int *)(*piVar26 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                          if (__this_06->listRoom != (UIListRoom *)0x0) {
                            iVar20 = __this_06->listRoom->m_selectIndex;
                            func_0x00e97d5c(&iStack_40,0x1f,pMVar35);
                            pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                            if ((pRVar27 != (Room *)0x0) &&
                               (sVar8 = Room::getRoomID(pRVar27,(void *)0x0),
                               pLVar30 != (Lobby *)0x0)) {
                              Lobby::SetCurrentRoomID(pLVar30,sVar8,(void *)0x0);
                              pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                              if (__this_06->listRoom != (UIListRoom *)0x0) {
                                iVar20 = __this_06->listRoom->m_selectIndex;
                                func_0x00e97d5c(&iStack_40,0x1f,pMVar35);
                                pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                                if ((pRVar27 != (Room *)0x0) &&
                                   (bVar6 = Room::getMapID(pRVar27,(void *)0x0),
                                   pLVar30 != (Lobby *)0x0)) {
                                  Lobby::SetCurrentRoomMapID(pLVar30,bVar6,(void *)0x0);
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
            if (puVar36 != (undefined *)0x0) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar30 != (Lobby *)0x0) {
              pvVar25 = Lobby::GetRoomList(pLVar30,(void *)0x0);
              if (__this_06->listRoom != (UIListRoom *)0x0) {
                iVar20 = __this_06->listRoom->m_selectIndex;
                method_09 = extraout_r1_04;
                if (iVar20 == -1) {
LAB_001f6ec8:
                  if (__this_06->inputPassword != (PasswordUI *)0x0) {
                    PasswordUI::ShowErrorMsg(__this_06->inputPassword,method_09);
                    return;
                  }
                }
                else if (pvVar25 != (void *)0x0) {
                  func_0x00e97d5c(&iStack_40,0x14,pvVar25);
                  uVar37 = (**(code **)auStack_3c._0_4_)(iStack_40);
                  method_09 = (void *)((ulonglong)uVar37 >> 0x20);
                  if ((int)uVar37 <= iVar20) goto LAB_001f6ec8;
                  if (__this_06->listRoom != (UIListRoom *)0x0) {
                    iVar20 = __this_06->listRoom->m_selectIndex;
                    __this_09 = __this_06->inputPassword;
                    func_0x00e97d5c(&iStack_40,0x1f,pvVar25);
                    pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                    if ((pRVar27 != (Room *)0x0) &&
                       (uVar9 = Room::getRoomPassword(pRVar27,(void *)0x0),
                       __this_09 != (PasswordUI *)0x0)) {
                      uVar10 = PasswordUI::PasswordToShort(__this_09,method_08);
                      method_09 = (void *)(uint)uVar9;
                      if ((void *)(uint)uVar10 != method_09) goto LAB_001f6ec8;
                      if (__this_06->inputPassword != (PasswordUI *)0x0) {
                        func_0x00e97d5c(&iStack_40,0xd);
                        (**(code **)auStack_3c._0_4_)(iStack_40);
                        if (__this_06->netLoadingUI != (NetLoadingUI *)0x0) {
                          NetLoadingUI::Show(__this_06->netLoadingUI,5,method_17);
                          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar14 != (GameApp *)0x0) {
                            pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
                            pUVar23 = (UploadArmorAndBagRequest *)
                                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                            UploadArmorAndBagRequest::_ctor(pUVar23,pUVar15,(void *)0x0);
                            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar14 != (GameApp *)0x0) &&
                               (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                               pNVar17 != (NetworkManager *)0x0)) {
                              NetworkManager::SendRequest(pNVar17,pUVar23,(void *)0x0);
                              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar14 != (GameApp *)0x0) &&
                                 (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0),
                                 pUVar15 != (UserState *)0x0)) {
                                pRVar16 = UserState::GetRank(pUVar15,(void *)0x0);
                                pUVar32 = extraout_r1_05;
                                if (pRVar16 != (Rank *)0x0) {
                                  pUVar32 = __this_06->listRoom;
                                }
                                if (pRVar16 != (Rank *)0x0 && pUVar32 != (UIListRoom *)0x0) {
                                  bVar6 = pRVar16->rankID;
                                  iVar20 = pUVar32->m_selectIndex;
                                  func_0x00e97d5c(&iStack_40,0x1f,pvVar25);
                                  pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                                  if (pRVar27 != (Room *)0x0) {
                                    sVar8 = Room::getRoomID(pRVar27,(void *)0x0);
                                    piVar26 = (int *)(int)sVar8;
                                    pTVar29 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                                    if (pTVar29 != (TimeManager *)0x0) {
                                      sVar3 = pTVar29->Ping;
                                      pJVar24 = (JoinRoomRequest *)
                                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                                      JoinRoomRequest::_ctor(pJVar24,sVar8,bVar6,sVar3,(void *)0x0);
                                      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if ((pGVar14 != (GameApp *)0x0) &&
                                         (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                                         pNVar17 != (NetworkManager *)0x0)) {
                                        NetworkManager::SendRequest(pNVar17,pJVar24,(void *)0x0);
                                        iVar20 = *(int *)puVar4;
                                        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar20 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                        if (__this_06->listRoom != (UIListRoom *)0x0) {
                                          index = (CreateRoomUI *)__this_06->listRoom->m_selectIndex
                                          ;
                                          func_0x00e97d5c(&iStack_40,0x1f,pvVar25);
                                          pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)
                                                                      (iStack_40,index);
                                          if (pRVar27 != (Room *)0x0) {
                                            sVar8 = Room::getRoomID(pRVar27,(void *)0x0);
                                            if (pLVar30 != (Lobby *)0x0) goto LAB_001f7018;
                                            func_0x00e899f0();
                                            puVar36 = puVar4;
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
    pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
  } while (pAVar21 == (AudioManager *)0x0);
  AudioManager::PlaySound
            (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
  d1.ticks._ticks._4_4_ = SStack_54.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (uint)SStack_54.ticks._ticks;
  d1.kind = SStack_54.kind;
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(auStack_48 + -0x14),(void *)0x0,d1,__this_06->refreshBtnTime,
             (void *)0x0);
  __this_10._ticks._4_4_ = 0;
  __this_10._ticks._0_4_ = auStack_48;
  System.TimeSpan::get_TotalSeconds(__this_10,method_14);
  if (1.0 <= (double)CONCAT44(__this_10._ticks._4_4_,extraout_r0)) {
    MultiPlayerUI::RefreshRoomList(__this_06,true,method_15);
  }
LAB_001f6004:
  return;
}
