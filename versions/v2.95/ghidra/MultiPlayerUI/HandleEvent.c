// MultiPlayerUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiPlayerUI__HandleEvent (MultiPlayerUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f1c88

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::HandleEvent
               (MultiPlayerUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  short sVar2;
  System_DateTime d1;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  byte lowerRankID;
  byte bVar6;
  short sVar7;
  ushort uVar8;
  ushort uVar9;
  SynQueue *pSVar10;
  IAPUI *__this_00;
  Res2DManager *pRVar11;
  System_String *pSVar12;
  GameApp *pGVar13;
  UserState *pUVar14;
  Rank *pRVar15;
  SearchRoomAdvancedRequest *__this_01;
  NetworkManager *pNVar16;
  SearchRoomRequest *__this_02;
  undefined4 uVar17;
  RoomSearchUI *pRVar18;
  int iVar19;
  QuickJoinRequest *__this_03;
  NetLoadingUI *__this_04;
  AudioManager *pAVar20;
  undefined4 extraout_r0;
  undefined *puVar21;
  UploadArmorAndBagRequest *pUVar22;
  JoinRoomRequest *pJVar23;
  void *pvVar24;
  Room *pRVar25;
  UIManager *pUVar26;
  UISliderTab *__this_05;
  TimeManager *pTVar27;
  Lobby *pLVar28;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_01;
  RoomSearchUI *extraout_r1_02;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  UIControl *method_06;
  int iVar29;
  UIListRoom *extraout_r1_03;
  void *method_07;
  void *method_08;
  void *extraout_r1_04;
  void *method_09;
  void *method_10;
  UIListRoom *extraout_r1_05;
  UIListRoom *pUVar30;
  void *method_11;
  void *method_12;
  void *method_13;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_14;
  void *method_15;
  void *method_16;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_17;
  void *method_18;
  void *method_19;
  void *method_20;
  Connection *__this_06;
  UIStateManager *pUVar31;
  PasswordUI *__this_07;
  UINumeric *pUVar32;
  MessageBoxUI *pMVar33;
  UnitUI *ui;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  int unaff_r11;
  int *piVar34;
  undefined8 unaff_d8;
  undefined8 uVar35;
  System_TimeSpan __this_08;
  undefined1 auStackY_110 [4];
  int iStackY_10c;
  void *pvStackY_108;
  undefined1 auStackY_104 [4];
  undefined4 uStackY_100;
  undefined *puStackY_ec;
  undefined *puStackY_e8;
  undefined1 *puStackY_e4;
  undefined *puStackY_e0;
  undefined1 *puStackY_dc;
  undefined8 uStackY_d0;
  undefined4 in_stack_ffffff98;
  undefined4 *in_stack_ffffff9c;
  uint uStack_48;
  System_DateTime SStack_44;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  int iStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  
  auStack_2c._4_4_ = SUB84(unaff_d8,0);
  uStack_24 = (int)((ulonglong)unaff_d8 >> 0x20);
  pMVar33 = (MessageBoxUI *)&cRam0141e46c;
  method_06 = control;
  if (cRam0141e46c == '\0') {
    uVar17 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar17;
    uVar17 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar17;
    uVar17 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar17;
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    uVar17 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x386);
    *(undefined4 *)PTR_DAT_0127eff8 = uVar17;
    uVar17 = func_0x00e8e7f8(0x2f7);
    *(undefined4 *)PTR_DAT_0127edcc = uVar17;
    uVar17 = func_0x00e8e7f8(0x2fa);
    *(undefined4 *)PTR_DAT_0127eeb0 = uVar17;
    uVar17 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar17;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    uVar17 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar17;
    uVar17 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4c1);
    method_06 = (UIControl *)PTR_DAT_0127f0e0;
    cRam0141e46c = '\x01';
    *(undefined4 *)PTR_DAT_0127f0e0 = uVar17;
  }
  puVar3 = PTR_DAT_0127e7f0;
  piVar34 = (int *)PTR_DAT_0127cbe4;
  uStack_34 = (NetLoadingUI *)0x0;
  auStack_38 = (undefined1  [4])0x0;
  if ((NavigationBarUI *)control == __this->navigationBar) {
LAB_001f5ed0:
    puVar3 = PTR_DAT_0127ee58;
    pUVar31 = __this->stateMgr;
    iVar19 = func_0x001ce94c(pUVar31,*(undefined4 *)PTR_DAT_0127ee58);
    if (iVar19 != 0) {
      uVar35 = func_0x001ce94c(pUVar31,*(undefined4 *)puVar3);
      MultiMenuScript::Logout((MultiMenuScript *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
      pUVar31 = __this->stateMgr;
      iVar19 = func_0x001ce94c(pUVar31,*(undefined4 *)puVar3);
      if (iVar19 != 0) {
        uVar17 = func_0x001ce94c(pUVar31,*(undefined4 *)puVar3);
        func_0x00e97d5c(&iStack_30,7,uVar17);
        (**(code **)auStack_2c._0_4_)(iStack_30);
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
    }
  }
  else if ((UITextButton *)control == __this->createBtn) {
    pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar3 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pAVar20 != (AudioManager *)0x0) &&
       (AudioManager::PlaySound
                  (pAVar20,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0),
       __this->createRoom != (CreateRoomUI *)0x0)) goto LAB_001f5f88;
  }
  else if ((CreateRoomUI *)control == __this->createRoom) {
    pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar3 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar20,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
      if (command == 0) {
        if (__this->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001f6308;
        NetLoadingUI::Show(__this->netLoadingUI,10,method_14);
        __this->bHideGUI = true;
      }
      if (__this->createRoom == (CreateRoomUI *)0x0) {
LAB_001f7152:
        func_0x00e899f0();
LAB_001f7156:
        iVar19 = func_0x00e899f0();
        iVar19 = *(int *)(iVar19 + 0x34);
        if (iVar19 == 0) {
          iVar19 = func_0x00e899f0();
        }
        pvStackY_108 = *(void **)(iVar19 + 0x1c);
        uStackY_d0 = unaff_d8;
        System.Threading.Monitor::Enter((void *)0x0,pvStackY_108,(void *)0x0);
        __this_06 = *(Connection **)(iVar19 + 0x14);
        puStackY_ec = PTR____gxx_personality_sj0_0127c070;
        puStackY_e8 = &UNK_0125aaf4;
        puStackY_e0 = &UNK_001a3a47;
        puStackY_e4 = auStack_38 + -0x34;
        puStackY_dc = auStackY_110;
        __Unwind_SjLj_Register(auStackY_104);
        if (__this_06 != (Connection *)0x0) {
          uStackY_100 = 1;
          iStackY_10c = iVar19;
          Connection::Close(__this_06,method_00);
          iVar19 = iStackY_10c;
        }
        *(undefined4 *)(iVar19 + 0x14) = 0;
        iVar29 = *(int *)(iVar19 + 0x34);
        pSVar10 = (SynQueue *)0x0;
        if (iVar29 != 0) {
          pSVar10 = *(SynQueue **)(iVar29 + 8);
        }
        if (iVar29 != 0 && pSVar10 != (SynQueue *)0x0) {
          uStackY_100 = 2;
          iStackY_10c = iVar19;
          SynQueue::clear(pSVar10,(void *)0x2);
          iVar19 = iStackY_10c;
        }
        iVar19 = *(int *)(iVar19 + 0x38);
        pSVar10 = (SynQueue *)0x0;
        if (iVar19 != 0) {
          pSVar10 = *(SynQueue **)(iVar19 + 8);
        }
        if (iVar19 != 0 && pSVar10 != (SynQueue *)0x0) {
          uStackY_100 = 3;
          SynQueue::clear(pSVar10,(void *)0x3);
        }
        uStackY_100 = 0xffffffff;
        System.Threading.Monitor::Exit((void *)0x0,pvStackY_108,(void *)0x0);
        __Unwind_SjLj_Unregister(auStackY_104);
        return;
      }
LAB_001f5ff4:
      uVar17 = 0xd;
LAB_001f5ff8:
      func_0x00e97d5c(&iStack_30,uVar17);
      (**(code **)auStack_2c._0_4_)(iStack_30);
      return;
    }
  }
  else if ((UITextButton *)control == __this->joinBtn) {
    pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar3 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar20,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
      piVar34 = (int *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar28 != (Lobby *)0x0) {
        pMVar33 = Lobby::GetRoomList(pLVar28,(void *)0x0);
        if (__this->listRoom != (UIListRoom *)0x0) {
          iVar19 = __this->listRoom->m_selectIndex;
          if (iVar19 == -1) {
            return;
          }
          if (pMVar33 != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(&iStack_30,0x14,pMVar33);
            iVar29 = (**(code **)auStack_2c._0_4_)(iStack_30);
            control = (UIControl *)PTR_DAT_0127cb14;
            if (iVar29 <= iVar19) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar13 != (GameApp *)0x0) &&
               (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 != (UserState *)0x0))
            {
              pRVar15 = UserState::GetRank(pUVar14,(void *)0x0);
              pUVar30 = extraout_r1_03;
              if (pRVar15 != (Rank *)0x0) {
                pUVar30 = __this->listRoom;
              }
              if (pRVar15 != (Rank *)0x0 && pUVar30 != (UIListRoom *)0x0) {
                command = (int)pRVar15->rankID;
                iVar19 = pUVar30->m_selectIndex;
                func_0x00e97d5c(&iStack_30,0x1f,pMVar33);
                pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,iVar19);
                if (pRVar25 != (Room *)0x0) {
                  bVar5 = Room::getMinJoinRankID(pRVar25,(void *)0x0);
                  if ((uint)command < (undefined *)(uint)bVar5) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar12 = UIConstant::GetMessage((void *)0x0,0x21,(void *)0x0);
                    if (pSVar12 != (System_String *)0x0) {
                      pSVar12 = System.String::Replace
                                          (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                      puVar3 = PTR_DAT_0127e7f0;
                      pMVar33 = __this->msgUI;
                      iVar19 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar19 = *(int *)puVar3;
                      }
                      if (pMVar33 != (MessageBoxUI *)0x0) {
                        MessageBoxUI::CreateConfirm
                                  (pMVar33,pSVar12,*(byte *)(*(int *)(iVar19 + 0x50) + 0x2c),
                                   *(byte *)(*(int *)(iVar19 + 0x50) + 0x16),in_stack_ffffff9c);
                        if (__this->msgUI == (MessageBoxUI *)0x0) {
                          func_0x00e899f0();
                          goto LAB_001f61d6;
                        }
                        goto LAB_001f5f88;
                      }
                    }
                  }
                  else {
LAB_001f658c:
                    if (__this->listRoom != (UIListRoom *)0x0) {
                      iVar19 = __this->listRoom->m_selectIndex;
                      func_0x00e97d5c(&iStack_30,0x1f,pMVar33);
                      pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,iVar19);
                      if (pRVar25 != (Room *)0x0) {
                        bVar5 = Room::getMaxJoinRankID(pRVar25,(void *)0x0);
                        if ((undefined *)(uint)bVar5 < (uint)command) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pSVar12 = UIConstant::GetMessage((void *)0x0,0x22,(void *)0x0);
                          if (pSVar12 != (System_String *)0x0) {
                            pSVar12 = System.String::Replace
                                                (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                                                 *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                            puVar3 = PTR_DAT_0127e7f0;
                            pMVar33 = __this->msgUI;
                            iVar19 = *(int *)PTR_DAT_0127e7f0;
                            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar19 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar19 = *(int *)puVar3;
                            }
                            if (pMVar33 != (MessageBoxUI *)0x0) {
                              MessageBoxUI::CreateConfirm
                                        (pMVar33,pSVar12,*(byte *)(*(int *)(iVar19 + 0x50) + 0x2c),
                                         *(byte *)(*(int *)(iVar19 + 0x50) + 0x16),in_stack_ffffff9c
                                        );
                              if (__this->msgUI == (MessageBoxUI *)0x0) {
                                func_0x00e899f0();
                                goto LAB_001f665e;
                              }
                              goto LAB_001f5f88;
                            }
                          }
                        }
                        else if (__this->listRoom != (UIListRoom *)0x0) {
                          iVar19 = __this->listRoom->m_selectIndex;
                          func_0x00e97d5c(&iStack_30,0x1f,pMVar33);
                          pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,iVar19);
                          if (pRVar25 != (Room *)0x0) {
                            bVar4 = Room::isHasPassword(pRVar25,(void *)0x0);
                            pvVar24 = extraout_r2_01;
                            if (!bVar4) goto LAB_001f679c;
                            pUVar31 = __this->stateMgr;
                            pUVar26 = (UIManager *)0x0;
                            if (pUVar31 != (UIStateManager *)0x0) {
                              pUVar26 = pUVar31->m_UIManager;
                            }
                            if (pUVar31 != (UIStateManager *)0x0 && pUVar26 != (UIManager *)0x0) {
                              UIManager::SetEnable(pUVar26,false,(void *)0x0);
                              if (__this->inputPassword != (PasswordUI *)0x0) {
                                PasswordUI::Init(__this->inputPassword,method_07);
                                if (__this->inputPassword == (PasswordUI *)0x0) {
                                  pUVar30 = (UIListRoom *)func_0x00e899f0();
LAB_001f6764:
                                  UIListRoom::SetSelection(pUVar30,(int)control,(void *)0x0);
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
  else if ((UITextButton *)control == __this->quickJoinBtn) {
LAB_001f61d6:
    pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar3 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar20,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar13 != (GameApp *)0x0) {
        pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
        pUVar22 = (UploadArmorAndBagRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
        UploadArmorAndBagRequest::_ctor(pUVar22,pUVar14,(void *)0x0);
        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar13 != (GameApp *)0x0) &&
           (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
           pNVar16 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar16,pUVar22,(void *)0x0);
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar13 != (GameApp *)0x0) &&
             ((pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 != (UserState *)0x0 &&
              (pRVar15 = UserState::GetRank(pUVar14,(void *)0x0), pRVar15 != (Rank *)0x0)))) {
            bVar5 = pRVar15->rankID;
            pTVar27 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
            if (pTVar27 != (TimeManager *)0x0) {
              sVar7 = pTVar27->Ping;
              __this_03 = (QuickJoinRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeb0);
              QuickJoinRequest::_ctor(__this_03,bVar5,sVar7,(void *)0x0);
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar13 != (GameApp *)0x0) &&
                 (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                 pNVar16 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar16,__this_03,(void *)0x0);
                __this_04 = __this->netLoadingUI;
                if (__this_04 != (NetLoadingUI *)0x0) {
                  if (cRam0141e4a8 == '\x01') {
                    iVar19 = *(int *)PTR_DAT_0127c1ec;
                  }
                  else {
                    iVar19 = func_0x00e8e7f8(10);
                    *(int *)PTR_DAT_0127c1ec = iVar19;
                    cRam0141e4a8 = '\x01';
                  }
                  __this_04->timeout = 5;
                  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now
                            ((System_DateTime *)(auStack_38 + 0x18),(void *)0x0,(void *)0x0);
                  (__this_04->m_time).kind = unaff_r11;
                  (__this_04->m_time).ticks._ticks = CONCAT44(unaff_r10,unaff_r8);
                  pUVar31 = __this_04->stateMgr;
                  pUVar26 = (UIManager *)0x0;
                  if (pUVar31 != (UIStateManager *)0x0) {
                    pUVar26 = pUVar31->m_UIManager;
                  }
                  if (pUVar31 != (UIStateManager *)0x0 && pUVar26 != (UIManager *)0x0) {
                    UIManager::SetEnable(pUVar26,false,(void *)0x0);
                    UIControl::set_Visible((UIControl *)__this_04,true,(void *)0x0);
                    UIControl::set_Enable((UIControl *)__this_04,true,(void *)0x0);
                    UIPanelX::Show((UIPanelX *)__this_04,(void *)0x0);
                    return;
                  }
                  __this_00 = (IAPUI *)func_0x00e899f0();
                  uStack_24 = 0x1e527f;
                  uStack_34 = __this_04;
                  auStack_2c._4_4_ = auStack_38 + 0x30;
                  if (cRam0141e3a0 == '\0') {
                    uVar17 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
                    uVar17 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar17;
                    uVar17 = func_0x00e8e7f8(0xd);
                    *(undefined4 *)PTR_DAT_0127c318 = uVar17;
                    uVar17 = func_0x00e8e7f8(1);
                    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
                    uVar17 = func_0x00e8f1d0(0x4b3);
                    *(undefined4 *)PTR_DAT_0127f0a8 = uVar17;
                    uVar17 = func_0x00e8f1d0(0x4b4);
                    *(undefined4 *)PTR_DAT_0127f0ac = uVar17;
                    uVar17 = func_0x00e8f1d0(0x4c5);
                    cRam0141e3a0 = '\x01';
                    *(undefined4 *)PTR_DAT_0127f0f0 = uVar17;
                  }
                  puVar3 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar13 != (GameApp *)0x0) {
                    pNVar16 = GameApp::GetNetworkManagerIAP(pGVar13,(void *)0x0);
                    if (pNVar16 != (NetworkManager *)0x0) {
                      NetworkManager::ProcessReceivedPackets(pNVar16,(void *)0x0);
                    }
                    puVar21 = PTR_DAT_0127e7d4;
                    iVar19 = *(int *)PTR_DAT_0127e7d4;
                    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar19 = *(int *)puVar21;
                    }
                    pvVar24 = (void *)(uint)*(byte *)(*(int *)(iVar19 + 0x50) + 0x1c);
                    if ((pvVar24 != (void *)0x0) && (pNVar16 != (NetworkManager *)0x0)) {
                      IAPUI::UpdatePrice(__this_00,pvVar24);
                    }
                    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
                    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar11 != (Res2DManager *)0x0) {
                      pNVar16 = pRVar11->vUI;
                    }
                    if (pRVar11 != (Res2DManager *)0x0 && pNVar16 != (NetworkManager *)0x0) {
                      if (pNVar16->strIP < (void *)0x12) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      ui = *(UnitUI **)((int)&pNVar16[1].port + 1);
                      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar13 != (GameApp *)0x0) &&
                         (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0),
                         pUVar14 != (UserState *)0x0)) {
                        UserState::GetMithril(pUVar14,(void *)0x0);
                        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar13 != (GameApp *)0x0) &&
                           (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0),
                           pUVar14 != (UserState *)0x0)) {
                          UserState::GetCash(pUVar14,(void *)0x0);
                          pUVar32 = __this_00->cashNum;
                          pvVar24 = extraout_r1;
                          if (pUVar32 != (UINumeric *)0x0) {
                            pvVar24 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                              &SStack_44);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar12 = System.String::Format
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,
                                                 pvVar24,(void *)0x0);
                            pSVar12 = System.String::Concat
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,
                                                 pSVar12,(void *)0x0);
                            UINumeric::SetNumeric(pUVar32,ui,1,pSVar12,(void *)0x0);
                            pvVar24 = extraout_r1_00;
                          }
                          pUVar32 = __this_00->mithrilNum;
                          if (pUVar32 != (UINumeric *)0x0) {
                            pvVar24 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                              &uStack_48);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar12 = System.String::Format
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,
                                                 pvVar24,(void *)0x0);
                            pSVar12 = System.String::Concat
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,
                                                 pSVar12,(void *)0x0);
                            UINumeric::SetNumeric(pUVar32,ui,1,pSVar12,(void *)0x0);
                            pvVar24 = extraout_r1_01;
                          }
                          IAPUI::GetPurchaseStatus(__this_00,pvVar24);
                          return;
                        }
                      }
                    }
                  }
                  iVar19 = func_0x00e899f0();
                  if (cRam0141e3a4 == '\0') {
                    uVar17 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar17;
                    uVar17 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
                    cRam0141e3a4 = '\x01';
                  }
                  puVar3 = PTR_DAT_0127e7d4;
                  iVar29 = *(int *)PTR_DAT_0127e7d4;
                  if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar29 = *(int *)puVar3;
                  }
                  if (*(int *)(*(int *)(iVar29 + 0x50) + 0x18) == 9) {
                    return;
                  }
                  iVar29 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
                  if (iVar29 == 0) {
                    return;
                  }
                  if (iVar29 == 1) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar13 == (GameApp *)0x0) goto LAB_001e569c;
                    pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
                    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (pUVar14 == (UserState *)0x0) goto LAB_001e569c;
                    UserState::DeliverIAPItem
                              (pUVar14,*(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x18),(void *)0x0)
                    ;
                    *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x18) = 9;
                    if (*(int *)(iVar19 + 0x78) == 0) goto LAB_001e569c;
                    func_0x00e97d5c(auStack_38 + -0x30,0xd);
                    (*(code *)*in_stack_ffffff9c)(in_stack_ffffff98);
                    if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_001e569c;
                    pUVar26 = *(UIManager **)(*(int *)(iVar19 + 0x3c) + 0x24);
                    if (pUVar26 != (UIManager *)0x0) goto LAB_001e5690;
                    func_0x00e899f0();
                  }
                  iVar29 = *(int *)puVar3;
                  if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar29 = *(int *)puVar3;
                  }
                  *(undefined4 *)(*(int *)(iVar29 + 0x50) + 0x18) = 9;
                  if (*(int *)(iVar19 + 0x78) != 0) {
                    func_0x00e97d5c(auStack_38 + -0x30,0xd);
                    (*(code *)*in_stack_ffffff9c)(in_stack_ffffff98);
                    iVar19 = *(int *)(iVar19 + 0x3c);
                    pUVar26 = (UIManager *)0x0;
                    if (iVar19 != 0) {
                      pUVar26 = *(UIManager **)(iVar19 + 0x24);
                    }
                    if (iVar19 != 0 && pUVar26 != (UIManager *)0x0) {
LAB_001e5690:
                      UIManager::SetEnable(pUVar26,false,(void *)0x0);
                      return;
                    }
                  }
LAB_001e569c:
                  uVar35 = func_0x00e899f0();
                  pvVar24 = (void *)uVar35;
                  System.Object::_ctor(pvVar24,(void *)0x0);
                  *(int *)((int)pvVar24 + 8) = (int)((ulonglong)uVar35 >> 0x20);
                  *(undefined1 *)((int)pvVar24 + 0x10) = 0;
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
    if ((UIClickButton *)control == __this->refreshBtn) goto LAB_001f630c;
    if ((UIListRoom *)control == __this->listRoom) {
      unaff_d8 = CONCAT44(method,method);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar28 != (Lobby *)0x0) {
        puVar21 = Lobby::GetRoomList(pLVar28,(void *)0x0);
        pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar3 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar20 != (AudioManager *)0x0) &&
           (AudioManager::PlaySound
                      (pAVar20,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0
                      ), puVar21 != (undefined *)0x0)) {
          uVar35 = FPToFixed(unaff_d8,0,0,3,0x20);
          control = (UIControl *)uVar35;
          func_0x00e97d5c(&iStack_30,0x14,puVar21);
          iVar19 = (**(code **)auStack_2c._0_4_)(iStack_30);
          pAVar20 = (AudioManager *)PTR_DAT_0127cb14;
          if (iVar19 <= (int)control) {
            return;
          }
          pUVar30 = __this->listRoom;
          if (pUVar30 != (UIListRoom *)0x0) {
            if ((UIControl *)pUVar30->m_selectIndex != control) goto LAB_001f6764;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (((pGVar13 != (GameApp *)0x0) &&
                (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 != (UserState *)0x0))
               && (pRVar15 = UserState::GetRank(pUVar14,(void *)0x0), pRVar15 != (Rank *)0x0)) {
              command = (int)pRVar15->rankID;
              func_0x00e97d5c(&iStack_30,0x1f,puVar21);
              pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,control);
              if (pRVar25 != (Room *)0x0) {
                bVar5 = Room::getMinJoinRankID(pRVar25,(void *)0x0);
                if ((uint)command < (undefined *)(uint)bVar5) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar12 = UIConstant::GetMessage((void *)0x0,0x21,(void *)0x0);
                  if (pSVar12 != (System_String *)0x0) {
                    pSVar12 = System.String::Replace
                                        (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                    control = (UIControl *)PTR_DAT_0127e7f0;
                    pMVar33 = __this->msgUI;
                    iVar19 = *(int *)PTR_DAT_0127e7f0;
                    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar19 = *(int *)control;
                    }
                    if (pMVar33 != (MessageBoxUI *)0x0) {
                      MessageBoxUI::CreateConfirm
                                (pMVar33,pSVar12,*(byte *)(*(int *)(iVar19 + 0x50) + 0x2c),
                                 *(byte *)(*(int *)(iVar19 + 0x50) + 0x16),in_stack_ffffff9c);
                      if (__this->msgUI == (MessageBoxUI *)0x0) {
                        func_0x00e899f0();
                        goto LAB_001f658c;
                      }
LAB_001f5f88:
                      uVar17 = 0xe;
                      goto LAB_001f5ff8;
                    }
                  }
                }
                else {
                  func_0x00e97d5c(&iStack_30,0x1f,puVar21);
                  pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,control);
                  if (pRVar25 != (Room *)0x0) {
                    bVar5 = Room::getMaxJoinRankID(pRVar25,(void *)0x0);
                    if ((uint)command <= (undefined *)(uint)bVar5) goto LAB_001f6d5e;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar12 = UIConstant::GetMessage((void *)0x0,0x22,(void *)0x0);
                    if (pSVar12 != (System_String *)0x0) {
                      pSVar12 = System.String::Replace
                                          (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                      puVar3 = PTR_DAT_0127e7f0;
                      pMVar33 = __this->msgUI;
                      iVar19 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar19 = *(int *)puVar3;
                      }
                      if (pMVar33 != (MessageBoxUI *)0x0) {
                        MessageBoxUI::CreateConfirm
                                  (pMVar33,pSVar12,*(byte *)(*(int *)(iVar19 + 0x50) + 0x2c),
                                   *(byte *)(*(int *)(iVar19 + 0x50) + 0x16),in_stack_ffffff9c);
                        if (__this->msgUI == (MessageBoxUI *)0x0) {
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
    else if ((NavigationMenuUI *)control == __this->navigationMenu) {
LAB_001f665e:
      switch(command) {
      case 0:
        pUVar31 = __this->stateMgr;
        pUVar26 = (UIManager *)0x0;
        if (pUVar31 != (UIStateManager *)0x0) {
          pUVar26 = pUVar31->m_UIManager;
        }
        if (pUVar31 != (UIStateManager *)0x0 && pUVar26 != (UIManager *)0x0) {
          bVar4 = false;
code_r0x001f6e56:
          UIManager::SetEnable(pUVar26,bVar4,(void *)0x0);
          switch(command) {
          case 2:
            goto code_r0x001f6e6e;
          case 3:
            goto code_r0x001f6e82;
          case 4:
            goto code_r0x001f6e96;
          case 5:
            goto code_r0x001f6eaa;
          default:
            goto LAB_001f6004;
          }
        }
        break;
      case 1:
        pUVar31 = __this->stateMgr;
        pUVar26 = (UIManager *)0x0;
        if (pUVar31 != (UIStateManager *)0x0) {
          pUVar26 = pUVar31->m_UIManager;
        }
        if (pUVar31 != (UIStateManager *)0x0 && pUVar26 != (UIManager *)0x0) {
          bVar4 = true;
          goto code_r0x001f6e56;
        }
        break;
      case 2:
code_r0x001f6e6e:
        pUVar31 = __this->stateMgr;
        if (pUVar31 != (UIStateManager *)0x0) goto LAB_001f6e78;
        break;
      case 3:
code_r0x001f6e82:
        pUVar31 = __this->stateMgr;
        if (pUVar31 != (UIStateManager *)0x0) {
          iVar19 = 3;
          goto LAB_001f6ebc;
        }
        break;
      case 4:
code_r0x001f6e96:
        pUVar31 = __this->stateMgr;
        if (pUVar31 != (UIStateManager *)0x0) {
          iVar19 = 8;
          goto LAB_001f6ebc;
        }
        break;
      case 5:
code_r0x001f6eaa:
        pUVar31 = __this->stateMgr;
        if (pUVar31 != (UIStateManager *)0x0) {
          iVar19 = 0xb;
          goto LAB_001f6ebc;
        }
        break;
      default:
        goto LAB_001f6004;
      }
    }
    else if ((UIImage *)control == __this->searchImg) {
      pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar3 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar20 != (AudioManager *)0x0) {
        AudioManager::PlaySound
                  (pAVar20,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
        puVar3 = PTR_DAT_0127c380;
        iVar19 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)puVar3;
        }
        __this->m_strSearch = (void *)**(undefined4 **)(iVar19 + 0x50);
        __this->m_prevStrSearch = (void *)**(undefined4 **)(*(int *)puVar3 + 0x50);
        return;
      }
    }
    else {
      if ((PasswordUI *)control != __this->inputPassword) {
        if ((UITextButton *)control == __this->detailSearchBtn) {
          if (__this->m_advancedSearch == false) {
            if (__this->roomSearch != (RoomSearchUI *)0x0) {
              func_0x00e97d5c(&iStack_30,0xe);
              (**(code **)auStack_2c._0_4_)(iStack_30);
LAB_001f6e00:
              pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
              puVar3 = PTR_DAT_0127e1d0;
              if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pAVar20 != (AudioManager *)0x0) {
                AudioManager::PlaySound
                          (pAVar20,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),
                           (void *)0x0);
                return;
              }
            }
          }
          else {
            __this->m_advancedSearch = false;
            if (__this->roomSearch != (RoomSearchUI *)0x0) {
              RoomSearchUI::ResetAllConditions(__this->roomSearch,method_06);
              SetAdvancedBtnText(__this,method_08);
              if (__this->roomCategory != (UISliderTab *)0x0) {
                UISliderTab::ShowSlider(__this->roomCategory,true,(void *)0x0);
                RefreshRoomList(__this,true,method_17);
                goto LAB_001f6e00;
              }
            }
          }
          goto LAB_001f6308;
        }
        pRVar18 = __this->roomSearch;
        if ((RoomSearchUI *)control == pRVar18) {
LAB_001f6cb0:
          pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar21 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pAVar20 != (AudioManager *)0x0) {
            AudioManager::PlaySound
                      (pAVar20,(System_String *)**(undefined4 **)(*(int *)puVar21 + 0x50),
                       (void *)0x0);
            if ((undefined *)command == (undefined *)0x0) {
              __this->m_advancedSearch = true;
              SetAdvancedBtnText(__this,method_11);
              pAVar20 = (AudioManager *)PTR_DAT_0127c380;
              iVar19 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar19 = *(int *)pAVar20;
              }
              __this->m_prevStrSearch = (void *)**(undefined4 **)(iVar19 + 0x50);
              __this->m_strSearch = (void *)**(undefined4 **)(*(int *)pAVar20 + 0x50);
              if (__this->roomCategory == (UISliderTab *)0x0) goto LAB_001f6308;
              UISliderTab::ShowSlider(__this->roomCategory,false,(void *)0x0);
              RefreshRoomList(__this,true,method_19);
            }
            if (__this->roomSearch != (RoomSearchUI *)0x0) goto LAB_001f5ff4;
            func_0x00e899f0();
            piVar34 = method;
LAB_001f6d5e:
            func_0x00e97d5c(&iStack_30,0x1f,puVar21);
            pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,control);
            if (pRVar25 != (Room *)0x0) {
              bVar4 = Room::isHasPassword(pRVar25,(void *)0x0);
              if (bVar4) {
                pUVar31 = __this->stateMgr;
                pUVar26 = (UIManager *)0x0;
                if (pUVar31 != (UIStateManager *)0x0) {
                  pUVar26 = pUVar31->m_UIManager;
                }
                if (pUVar31 != (UIStateManager *)0x0 && pUVar26 != (UIManager *)0x0) {
                  UIManager::SetEnable(pUVar26,false,(void *)0x0);
                  if (__this->inputPassword != (PasswordUI *)0x0) {
                    PasswordUI::Init(__this->inputPassword,method_12);
                    if (__this->inputPassword != (PasswordUI *)0x0) goto LAB_001f5f88;
                    pRVar18 = (RoomSearchUI *)func_0x00e899f0();
                    goto LAB_001f6db8;
                  }
                }
              }
              else if (__this->netLoadingUI != (NetLoadingUI *)0x0) {
                NetLoadingUI::Show(__this->netLoadingUI,5,method_20);
                if (((*(byte *)((int)pAVar20->klass + 0xad) & 1) != 0) &&
                   (*(int *)((int)pAVar20->klass + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar13 != (GameApp *)0x0) {
                  pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
                  __this = (MultiPlayerUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                  UploadArmorAndBagRequest::_ctor
                            ((UploadArmorAndBagRequest *)__this,pUVar14,(void *)0x0);
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar13 != (GameApp *)0x0) &&
                     (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                     pNVar16 != (NetworkManager *)0x0)) {
                    NetworkManager::SendRequest(pNVar16,__this,(void *)0x0);
                    func_0x00e97d5c(&iStack_30,0x1f,puVar21);
                    pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,control);
                    if (pRVar25 != (Room *)0x0) {
                      sVar7 = Room::getRoomID(pRVar25,(void *)0x0);
                      pTVar27 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      if (pTVar27 != (TimeManager *)0x0) {
                        sVar2 = pTVar27->Ping;
                        __this = (MultiPlayerUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                        JoinRoomRequest::_ctor
                                  ((JoinRoomRequest *)__this,sVar7,(byte)command,sVar2,(void *)0x0);
                        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar13 != (GameApp *)0x0) &&
                           (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                           pNVar16 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar16,__this,(void *)0x0);
                          if (((*(byte *)(*piVar34 + 0xad) & 1) != 0) &&
                             (*(int *)(*piVar34 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                          func_0x00e97d5c(&iStack_30,0x1f,puVar21);
                          pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,control);
                          if ((pRVar25 != (Room *)0x0) &&
                             (sVar7 = Room::getRoomID(pRVar25,(void *)0x0), pLVar28 != (Lobby *)0x0)
                             ) {
LAB_001f7018:
                            Lobby::SetCurrentRoomID(pLVar28,sVar7,(void *)0x0);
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
        if ((UISliderTab *)control == __this->roomCategory) {
LAB_001f6db8:
          puVar3 = PTR_DAT_0127c380;
          if (__this->m_advancedSearch == false) {
            pSVar12 = __this->m_strSearch;
            iVar19 = *(int *)PTR_DAT_0127c380;
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar3;
            }
            bVar4 = System.String::op_Inequality
                              ((void *)0x0,pSVar12,(System_String *)**(undefined4 **)(iVar19 + 0x50)
                               ,(void *)0x0);
            if (bVar4) {
              iVar19 = *(int *)puVar3;
              if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar19 = *(int *)puVar3;
              }
              __this->m_prevStrSearch = (void *)**(undefined4 **)(iVar19 + 0x50);
              __this->m_strSearch = (void *)**(undefined4 **)(*(int *)puVar3 + 0x50);
              __this_05 = __this->roomCategory;
              if (__this_05 == (UISliderTab *)0x0) goto LAB_001f7156;
LAB_001f708c:
              UISliderTab::ShowSlider(__this_05,true,(void *)0x0);
code_r0x001f4c6c:
              if (cRam0141e454 == '\0') {
                uVar17 = func_0x00e8e7f8(10);
                *(undefined4 *)PTR_DAT_0127c1ec = uVar17;
                uVar17 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar17;
                uVar17 = func_0x00e8e7f8(0xcd);
                *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
                uVar17 = func_0x00e8e7f8(0x3af);
                *(undefined4 *)PTR_DAT_0127eec8 = uVar17;
                uVar17 = func_0x00e8e7f8(0x2f6);
                *(undefined4 *)PTR_DAT_0127edbc = uVar17;
                uVar17 = func_0x00e8e7f8(0x2fd);
                cRam0141e454 = '\x01';
                *(undefined4 *)PTR_DAT_0127eecc = uVar17;
              }
              if ((__this->inputPassword != (PasswordUI *)0x0) &&
                 (bVar4 = UIControl::get_Visible((UIControl *)__this->inputPassword,(void *)0x0),
                 bVar4)) {
                return;
              }
              if (__this->listRoom == (UIListRoom *)0x0) goto LAB_001f4ff4;
              UIListRoom::SetSelection(__this->listRoom,-1,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              System.DateTime::get_Now((System_DateTime *)auStack_2c,(void *)0x0,(void *)0x0);
              (__this->time).kind = uStack_24;
              (__this->time).ticks._ticks = CONCAT44(auStack_2c._4_4_,auStack_2c._0_4_);
              System.DateTime::get_Now((System_DateTime *)auStack_38,(void *)0x0,(void *)0x0);
              (__this->refreshBtnTime).kind = iStack_30;
              (__this->refreshBtnTime).ticks._ticks = CONCAT44(uStack_34,auStack_38);
              if ((__this->m_strSearch == (System_String *)0x0) ||
                 (pSVar12 = System.String::ToLower(__this->m_strSearch,(void *)0x0),
                 pSVar12 == (System_String *)0x0)) goto LAB_001f4ff4;
              pSVar12 = System.String::Trim(pSVar12,(void *)0x0);
              puVar3 = PTR_DAT_0127c380;
              iVar19 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar19 = *(int *)puVar3;
              }
              bVar4 = System.String::op_Equality
                                ((void *)0x0,pSVar12,
                                 (System_String *)**(undefined4 **)(iVar19 + 0x50),(void *)0x0);
              if (bVar4) {
                if (__this->m_advancedSearch == false) {
                  if (__this->roomCategory == (UISliderTab *)0x0) goto LAB_001f4ff4;
                  bVar5 = UISliderTab::GetSelectIndex(__this->roomCategory,(void *)0x0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((pGVar13 == (GameApp *)0x0) ||
                      (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0),
                      pUVar14 == (UserState *)0x0)) ||
                     (pRVar15 = UserState::GetRank(pUVar14,(void *)0x0), pRVar15 == (Rank *)0x0))
                  goto LAB_001f4ff4;
                  bVar1 = pRVar15->rankID;
                  __this_02 = (SearchRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edbc);
                  GetRoomListRequest::_ctor((GetRoomListRequest *)__this_02,bVar5,bVar1,(void *)0x0)
                  ;
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar13 == (GameApp *)0x0) ||
                     (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                     pNVar16 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
                  goto LAB_001f4fd6;
                }
                if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                bVar5 = RoomSearchUI::GetOnlineMode(__this->roomSearch,method_01);
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar13 == (GameApp *)0x0) ||
                   (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0),
                   pUVar14 == (UserState *)0x0)) goto LAB_001f4ff4;
                pRVar15 = UserState::GetRank(pUVar14,(void *)0x0);
                pRVar18 = extraout_r1_02;
                if (pRVar15 != (Rank *)0x0) {
                  pRVar18 = __this->roomSearch;
                }
                if (pRVar15 == (Rank *)0x0 || pRVar18 == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                bVar1 = pRVar15->rankID;
                lowerRankID = RoomSearchUI::GetLowerRankID(pRVar18,pRVar18);
                if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                bVar6 = RoomSearchUI::GetUpperRankID(__this->roomSearch,method_02);
                if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                SStack_44.kind = (int)(uint)bVar6;
                bVar6 = RoomSearchUI::GetGameMode(__this->roomSearch,(void *)(uint)bVar6);
                SStack_44.ticks._ticks._4_4_ = (uint)bVar6;
                if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                bVar6 = RoomSearchUI::GetWinCondition(__this->roomSearch,method_03);
                if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                uStack_48 = (uint)bVar1;
                SStack_44.ticks._ticks._0_4_ = (uint)bVar5;
                sVar7 = RoomSearchUI::GetWinValue(__this->roomSearch,auStack_38 + -0x14);
                if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                bVar4 = RoomSearchUI::GetIsBalance(__this->roomSearch,method_04);
                if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                bVar5 = RoomSearchUI::GetPlayerNumber(__this->roomSearch,method_05);
                __this_01 = (SearchRoomAdvancedRequest *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eec8);
                SearchRoomAdvancedRequest::_ctor
                          (__this_01,(byte)(uint)SStack_44.ticks._ticks,(byte)uStack_48,lowerRankID,
                           (byte)SStack_44.kind,(byte)SStack_44.ticks._ticks._4_4_,bVar6,sVar7,bVar4
                           ,bVar5,(void *)0x0);
                pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar13 == (GameApp *)0x0) ||
                   (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                   pNVar16 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
                NetworkManager::SendRequest(pNVar16,__this_01,(void *)0x0);
                pvVar24 = extraout_r2;
              }
              else {
                __this_02 = (SearchRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eecc);
                SearchRoomRequest::_ctor(__this_02,pSVar12,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar13 == (GameApp *)0x0) ||
                   (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                   pNVar16 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
LAB_001f4fd6:
                NetworkManager::SendRequest(pNVar16,__this_02,(void *)0x0);
                pvVar24 = extraout_r2_00;
              }
              if (__this->netLoadingUI != (NetLoadingUI *)0x0) {
                NetLoadingUI::Show(__this->netLoadingUI,5,pvVar24);
                return;
              }
LAB_001f4ff4:
              iVar19 = func_0x00e899f0();
              if (*(int *)(iVar19 + 0x6c) == 0) {
                func_0x00e899f0();
              }
              return;
            }
            if (__this->roomCategory != (UISliderTab *)0x0) {
              bVar5 = UISliderTab::GetSelectIndex(__this->roomCategory,(void *)0x0);
              if (bVar5 == __this->lastCategoryIndex) {
                return;
              }
              if (__this->roomCategory != (UISliderTab *)0x0) {
                bVar5 = UISliderTab::GetSelectIndex(__this->roomCategory,(void *)0x0);
                __this->lastCategoryIndex = bVar5;
                goto code_r0x001f4c6c;
              }
            }
          }
          else {
            __this->m_advancedSearch = false;
            if (pRVar18 != (RoomSearchUI *)0x0) {
              RoomSearchUI::ResetAllConditions(pRVar18,(void *)0x0);
              SetAdvancedBtnText(__this,method_13);
              __this_05 = __this->roomCategory;
              if (__this_05 != (UISliderTab *)0x0) goto LAB_001f708c;
            }
          }
          goto LAB_001f6308;
        }
        pMVar33 = __this->msgUI;
        if ((MessageBoxUI *)control != pMVar33) {
          return;
        }
        if (pMVar33 == (MessageBoxUI *)0x0) goto LAB_001f6308;
        bVar5 = pMVar33->m_eventID;
        iVar19 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)puVar3;
        }
        iVar29 = *(int *)(iVar19 + 0x50);
        if (bVar5 == *(byte *)(iVar29 + 0x16)) {
          if (command != 9) {
            return;
          }
          if (__this->msgUI == (MessageBoxUI *)0x0) {
            func_0x00e899f0();
            goto LAB_001f5ed0;
          }
          goto LAB_001f5ff4;
        }
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar29 = *(int *)(*(int *)puVar3 + 0x50);
        }
        if (bVar5 != *(byte *)(iVar29 + 0x20)) {
          return;
        }
        if (command == 9) {
          if (__this->msgUI != (MessageBoxUI *)0x0) goto LAB_001f5ff4;
LAB_001f714e:
          func_0x00e899f0();
          goto LAB_001f7152;
        }
        if (command != 10) {
          return;
        }
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
        if (__this->msgUI == (MessageBoxUI *)0x0) goto LAB_001f6308;
        func_0x00e97d5c(&iStack_30,0xd);
        (**(code **)auStack_2c._0_4_)(iStack_30);
        pUVar31 = __this->stateMgr;
        if (pUVar31 == (UIStateManager *)0x0) goto LAB_001f714e;
LAB_001f6e78:
        iVar19 = 4;
LAB_001f6ebc:
        UIStateManager::FrGoToPhase(pUVar31,iVar19,false,false,false,(void *)0x0);
        return;
      }
      pUVar31 = __this->stateMgr;
      pUVar26 = (UIManager *)0x0;
      if (pUVar31 != (UIStateManager *)0x0) {
        pUVar26 = pUVar31->m_UIManager;
      }
      if (pUVar31 != (UIStateManager *)0x0 && pUVar26 != (UIManager *)0x0) {
        UIManager::SetEnable(pUVar26,true,(void *)0x0);
        if (command == 1) {
          if (__this->inputPassword != (PasswordUI *)0x0) goto LAB_001f5ff4;
          func_0x00e899f0();
          command = 1;
          pvVar24 = extraout_r2_02;
          piVar34 = method;
LAB_001f679c:
          if (__this->netLoadingUI != (NetLoadingUI *)0x0) {
            NetLoadingUI::Show(__this->netLoadingUI,5,pvVar24);
            if (((*(byte *)((int)control->klass + 0xad) & 1) != 0) &&
               (*(int *)((int)control->klass + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar13 != (GameApp *)0x0) {
              pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
              pUVar22 = (UploadArmorAndBagRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8)
              ;
              UploadArmorAndBagRequest::_ctor(pUVar22,pUVar14,(void *)0x0);
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar13 != (GameApp *)0x0) &&
                 (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                 pNVar16 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar16,pUVar22,(void *)0x0);
                if (__this->listRoom != (UIListRoom *)0x0) {
                  iVar19 = __this->listRoom->m_selectIndex;
                  func_0x00e97d5c(&iStack_30,0x1f,pMVar33);
                  pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,iVar19);
                  if (pRVar25 != (Room *)0x0) {
                    sVar7 = Room::getRoomID(pRVar25,(void *)0x0);
                    pTVar27 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pTVar27 != (TimeManager *)0x0) {
                      sVar2 = pTVar27->Ping;
                      pJVar23 = (JoinRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                      JoinRoomRequest::_ctor(pJVar23,sVar7,(byte)command,sVar2,(void *)0x0);
                      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar13 != (GameApp *)0x0) &&
                         (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                         pNVar16 != (NetworkManager *)0x0)) {
                        NetworkManager::SendRequest(pNVar16,pJVar23,(void *)0x0);
                        if (((*(byte *)(*piVar34 + 0xad) & 1) != 0) &&
                           (*(int *)(*piVar34 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                        if (__this->listRoom != (UIListRoom *)0x0) {
                          iVar19 = __this->listRoom->m_selectIndex;
                          func_0x00e97d5c(&iStack_30,0x1f,pMVar33);
                          pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,iVar19);
                          if ((pRVar25 != (Room *)0x0) &&
                             (sVar7 = Room::getRoomID(pRVar25,(void *)0x0), pLVar28 != (Lobby *)0x0)
                             ) {
                            Lobby::SetCurrentRoomID(pLVar28,sVar7,(void *)0x0);
                            pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                            if (__this->listRoom != (UIListRoom *)0x0) {
                              iVar19 = __this->listRoom->m_selectIndex;
                              func_0x00e97d5c(&iStack_30,0x1f,pMVar33);
                              pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,iVar19);
                              if ((pRVar25 != (Room *)0x0) &&
                                 (bVar5 = Room::getMapID(pRVar25,(void *)0x0),
                                 pLVar28 != (Lobby *)0x0)) {
                                Lobby::SetCurrentRoomMapID(pLVar28,bVar5,(void *)0x0);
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
          puVar3 = PTR_DAT_0127cbe4;
          if ((undefined *)command != (undefined *)0x0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar28 != (Lobby *)0x0) {
            pvVar24 = Lobby::GetRoomList(pLVar28,(void *)0x0);
            if (__this->listRoom != (UIListRoom *)0x0) {
              iVar19 = __this->listRoom->m_selectIndex;
              method_10 = extraout_r1_04;
              if (iVar19 == -1) {
LAB_001f6ec8:
                if (__this->inputPassword != (PasswordUI *)0x0) {
                  PasswordUI::ShowErrorMsg(__this->inputPassword,method_10);
                  return;
                }
              }
              else if (pvVar24 != (void *)0x0) {
                func_0x00e97d5c(&iStack_30,0x14,pvVar24);
                uVar35 = (**(code **)auStack_2c._0_4_)(iStack_30);
                method_10 = (void *)((ulonglong)uVar35 >> 0x20);
                if ((int)uVar35 <= iVar19) goto LAB_001f6ec8;
                if (__this->listRoom != (UIListRoom *)0x0) {
                  iVar19 = __this->listRoom->m_selectIndex;
                  __this_07 = __this->inputPassword;
                  func_0x00e97d5c(&iStack_30,0x1f,pvVar24);
                  pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,iVar19);
                  if ((pRVar25 != (Room *)0x0) &&
                     (uVar8 = Room::getRoomPassword(pRVar25,(void *)0x0),
                     __this_07 != (PasswordUI *)0x0)) {
                    uVar9 = PasswordUI::PasswordToShort(__this_07,method_09);
                    method_10 = (void *)(uint)uVar8;
                    if ((void *)(uint)uVar9 != method_10) goto LAB_001f6ec8;
                    if (__this->inputPassword != (PasswordUI *)0x0) {
                      func_0x00e97d5c(&iStack_30,0xd);
                      (**(code **)auStack_2c._0_4_)(iStack_30);
                      if (__this->netLoadingUI != (NetLoadingUI *)0x0) {
                        NetLoadingUI::Show(__this->netLoadingUI,5,method_18);
                        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar13 != (GameApp *)0x0) {
                          pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
                          pUVar22 = (UploadArmorAndBagRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                          UploadArmorAndBagRequest::_ctor(pUVar22,pUVar14,(void *)0x0);
                          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar13 != (GameApp *)0x0) &&
                             (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                             pNVar16 != (NetworkManager *)0x0)) {
                            NetworkManager::SendRequest(pNVar16,pUVar22,(void *)0x0);
                            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar13 != (GameApp *)0x0) &&
                               (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0),
                               pUVar14 != (UserState *)0x0)) {
                              pRVar15 = UserState::GetRank(pUVar14,(void *)0x0);
                              pUVar30 = extraout_r1_05;
                              if (pRVar15 != (Rank *)0x0) {
                                pUVar30 = __this->listRoom;
                              }
                              if (pRVar15 != (Rank *)0x0 && pUVar30 != (UIListRoom *)0x0) {
                                bVar5 = pRVar15->rankID;
                                iVar19 = pUVar30->m_selectIndex;
                                func_0x00e97d5c(&iStack_30,0x1f,pvVar24);
                                pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)(iStack_30,iVar19);
                                if (pRVar25 != (Room *)0x0) {
                                  sVar7 = Room::getRoomID(pRVar25,(void *)0x0);
                                  method = (void *)(int)sVar7;
                                  pTVar27 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                                  if (pTVar27 != (TimeManager *)0x0) {
                                    sVar2 = pTVar27->Ping;
                                    pJVar23 = (JoinRoomRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                                    JoinRoomRequest::_ctor(pJVar23,sVar7,bVar5,sVar2,(void *)0x0);
                                    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if ((pGVar13 != (GameApp *)0x0) &&
                                       (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                                       pNVar16 != (NetworkManager *)0x0)) {
                                      NetworkManager::SendRequest(pNVar16,pJVar23,(void *)0x0);
                                      iVar19 = *(int *)puVar3;
                                      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar19 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                      if (__this->listRoom != (UIListRoom *)0x0) {
                                        control = (UIControl *)__this->listRoom->m_selectIndex;
                                        func_0x00e97d5c(&iStack_30,0x1f,pvVar24);
                                        pRVar25 = (Room *)(**(code **)auStack_2c._0_4_)
                                                                    (iStack_30,control);
                                        if (pRVar25 != (Room *)0x0) {
                                          sVar7 = Room::getRoomID(pRVar25,(void *)0x0);
                                          if (pLVar28 != (Lobby *)0x0) goto LAB_001f7018;
                                          func_0x00e899f0();
                                          command = (int)puVar3;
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
LAB_001f6308:
  do {
    func_0x00e899f0();
LAB_001f630c:
    pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar3 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
  } while (pAVar20 == (AudioManager *)0x0);
  AudioManager::PlaySound
            (pAVar20,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_44,(void *)0x0,(void *)0x0);
  d1.ticks._ticks._4_4_ = SStack_44.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (uint)SStack_44.ticks._ticks;
  d1.kind = SStack_44.kind;
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(auStack_38 + -0x14),(void *)0x0,d1,__this->refreshBtnTime,
             (void *)0x0);
  __this_08._ticks._4_4_ = 0;
  __this_08._ticks._0_4_ = auStack_38;
  System.TimeSpan::get_TotalSeconds(__this_08,method_15);
  if (1.0 <= (double)CONCAT44(__this_08._ticks._4_4_,extraout_r0)) {
    RefreshRoomList(__this,true,method_16);
  }
LAB_001f6004:
  return;
}
