// MultiPlayerUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiPlayerUI__HandleEvent (MultiPlayerUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2aa318

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::HandleEvent
               (MultiPlayerUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  short sVar1;
  System_DateTime d1;
  System_DateTime d2;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  short sVar5;
  QuickJoinRequest *__this_00;
  Lobby *pLVar6;
  void *pvVar7;
  int iVar8;
  Room *pRVar9;
  GameApp *pGVar10;
  UserState *pUVar11;
  UploadArmorAndBagRequest *pUVar12;
  NetworkManager *pNVar13;
  Rank *pRVar14;
  TimeManager *pTVar15;
  JoinRoomRequest *pJVar16;
  AudioManager *pAVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined4 uVar20;
  void *method_00;
  void *method_01;
  void *method_02;
  code *pcVar21;
  void *extraout_r2;
  void *method_03;
  void *method_04;
  void *extraout_r2_00;
  void *extraout_r2_01;
  UIStateManager *pUVar22;
  CreateRoomUI *pCVar23;
  System_String *pSVar24;
  UISliderTab *pUVar25;
  UIManager *pUVar26;
  UIListRoom *pUVar27;
  PasswordUI *pPVar28;
  NetLoadingUI *pNVar29;
  RoomSearchUI *pRVar30;
  MessageBoxUI *pMVar31;
  double dVar32;
  void *in_stack_ffffff80;
  System_TimeSpan SStack_60;
  System_DateTime SStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e72825 == '\0') {
    func_0x00b9583c(0x1c1e);
    cRam00e72825 = '\x01';
  }
  uStack_44 = 0;
  uStack_48 = 0;
  if ((NavigationBarUI *)control == __this->navigationBar) {
    pUVar22 = __this->stateMgr;
    if (pUVar22 != (UIStateManager *)0x0) {
      pvVar7 = pUVar22->klass;
      if (((uint)*(byte *)(_DAT_00e651b0 + 0xac) <= (uint)*(byte *)((int)pvVar7 + 0xac)) &&
         (*(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e651b0 + 0xac) * 4 + -4) ==
          _DAT_00e651b0)) goto LAB_002ba4e8;
      func_0x00bec858(&uStack_40,*(undefined4 *)((int)pvVar7 + 0x18));
      uVar20 = func_0x00bc0478(uStack_40);
      func_0x00bbf534(uVar20,0);
      func_0x00bf260c(&uStack_40);
    }
    func_0x00bbf674();
LAB_002ba4e8:
    pvVar7 = pUVar22->klass;
    if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e651b0 + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e651b0 + 0xac) * 4 + -4) !=
        _DAT_00e651b0)) {
      func_0x00bec858(&uStack_3c,*(undefined4 *)((int)pvVar7 + 0x18));
      uVar20 = func_0x00bc0478(uStack_3c);
      func_0x00bbf534(uVar20,0);
      uVar20 = func_0x00bf260c(&uStack_3c);
      puVar18 = &uStack_40;
      do {
        func_0x00bf260c(puVar18);
        uVar20 = func_0x00112bc8(uVar20);
        puVar18 = &uStack_3c;
      } while( true );
    }
    pNVar13 = pUVar22[1].monitor;
    if (pNVar13 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::CloseConnection(pNVar13,(void *)0x0);
    pUVar22 = __this->stateMgr;
    if (pUVar22 == (UIStateManager *)0x0) {
      func_0x00bbf674();
      pUVar22 = (UIStateManager *)0x0;
    }
    else {
      pvVar7 = pUVar22->klass;
      if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e651b0 + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e651b0 + 0xac) * 4 + -4) !=
          _DAT_00e651b0)) {
        func_0x00bec858(&uStack_38,*(undefined4 *)((int)pvVar7 + 0x18));
        uVar20 = func_0x00bc0478(uStack_38);
        func_0x00bbf534(uVar20,0);
        func_0x00bf260c(&uStack_38);
        func_0x00bbf674();
      }
      pvVar7 = pUVar22->klass;
      if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e651b0 + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e651b0 + 0xac) * 4 + -4) !=
          _DAT_00e651b0)) {
        func_0x00bec858(&uStack_34,*(undefined4 *)((int)pvVar7 + 0x18));
        uVar20 = func_0x00bc0478(uStack_34);
        pUVar22 = (UIStateManager *)0x0;
        func_0x00bbf534(uVar20,0);
        func_0x00bf260c(&uStack_34);
      }
    }
    (**(code **)((int)pUVar22->klass + 0xec))(pUVar22,*(undefined4 *)((int)pUVar22->klass + 0xf0));
    UnityEngine.Application::LoadLevel((void *)0x0,_DAT_00e71100,(void *)0x0);
    return;
  }
  if ((UITextButton *)control == __this->createBtn) {
    pAVar17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar24 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
    if (pAVar17 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar17,pSVar24,(void *)0x0);
    pCVar23 = __this->createRoom;
LAB_002ba66c:
    if (pCVar23 == (CreateRoomUI *)0x0) {
      func_0x00bbf674();
    }
    pcVar21 = *(code **)((int)pCVar23->klass + 0x124);
    uVar20 = *(undefined4 *)((int)pCVar23->klass + 0x128);
LAB_002ba73c:
    (*pcVar21)(pCVar23,uVar20);
    return;
  }
  if ((CreateRoomUI *)control == __this->createRoom) {
    pAVar17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar24 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
    if (pAVar17 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar17,pSVar24,(void *)0x0);
    if (command == 0) {
      pNVar29 = __this->netLoadingUI;
      if (pNVar29 == (NetLoadingUI *)0x0) {
        func_0x00bbf674();
      }
      NetLoadingUI::Show(pNVar29,10,(void *)0x0);
      __this->bHideGUI = true;
    }
    pCVar23 = __this->createRoom;
LAB_002ba724:
    if (pCVar23 == (CreateRoomUI *)0x0) {
      func_0x00bbf674();
    }
    pcVar21 = *(code **)((int)pCVar23->klass + 0x11c);
    uVar20 = *(undefined4 *)((int)pCVar23->klass + 0x120);
    goto LAB_002ba73c;
  }
  if ((UITextButton *)control == __this->joinBtn) {
    pAVar17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar24 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
    if (pAVar17 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar17,pSVar24,(void *)0x0);
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar6 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = Lobby::GetRoomList(pLVar6,(void *)0x0);
    pUVar27 = __this->listRoom;
    if (pUVar27 == (UIListRoom *)0x0) {
      func_0x00bbf674();
    }
    if (pUVar27->m_selectIndex == -1) {
      return;
    }
    pUVar27 = __this->listRoom;
    if (pUVar27 == (UIListRoom *)0x0) {
      func_0x00bbf674();
    }
    iVar19 = pUVar27->m_selectIndex;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar7,_DAT_00e68f8c);
    if (iVar8 <= iVar19) {
      return;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar10 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0);
    if (pUVar11 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pRVar14 = UserState::GetRank(pUVar11,(void *)0x0);
    if (pRVar14 == (Rank *)0x0) {
      func_0x00bbf674();
    }
    pUVar27 = __this->listRoom;
    bVar4 = pRVar14->rankID;
    if (pUVar27 == (UIListRoom *)0x0) {
      func_0x00bbf674();
    }
    iVar19 = pUVar27->m_selectIndex;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    pRVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar7,iVar19,_DAT_00e68f88);
    if (pRVar9 == (Room *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Room::getMinJoinRankID(pRVar9,(void *)0x0);
    if (bVar4 < bVar2) {
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar24 = UIConstant::GetMessage((void *)0x0,0x21,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar24 = System.String::Replace(pSVar24,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
      pMVar31 = __this->msgUI;
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
    }
    else {
      pUVar27 = __this->listRoom;
      if (pUVar27 == (UIListRoom *)0x0) {
        func_0x00bbf674();
      }
      iVar19 = pUVar27->m_selectIndex;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      pRVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar7,iVar19,_DAT_00e68f88);
      if (pRVar9 == (Room *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = Room::getMaxJoinRankID(pRVar9,(void *)0x0);
      if (bVar4 <= bVar2) {
        pUVar27 = __this->listRoom;
        if (pUVar27 == (UIListRoom *)0x0) {
          func_0x00bbf674();
        }
        iVar19 = pUVar27->m_selectIndex;
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        pRVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar7,iVar19,_DAT_00e68f88);
        if (pRVar9 == (Room *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = Room::isHasPassword(pRVar9,(void *)0x0);
        if (!bVar3) {
          pNVar29 = __this->netLoadingUI;
          if (pNVar29 == (NetLoadingUI *)0x0) {
            func_0x00bbf674();
          }
          NetLoadingUI::Show(pNVar29,5,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar10 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0);
          pUVar12 = (UploadArmorAndBagRequest *)func_0x00bcd2dc(_DAT_00e651b4);
          UploadArmorAndBagRequest::_ctor(pUVar12,pUVar11,(void *)0x0);
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar10 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
          if (pNVar13 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(pNVar13,pUVar12,(void *)0x0);
          pUVar27 = __this->listRoom;
          if (pUVar27 == (UIListRoom *)0x0) {
            func_0x00bbf674();
          }
          iVar19 = pUVar27->m_selectIndex;
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          pRVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (pvVar7,iVar19,_DAT_00e68f88);
          if (pRVar9 == (Room *)0x0) {
            func_0x00bbf674();
          }
          sVar5 = Room::getRoomID(pRVar9,(void *)0x0);
          pTVar15 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
          if (pTVar15 == (TimeManager *)0x0) {
            func_0x00bbf674();
          }
          sVar1 = pTVar15->Ping;
          pJVar16 = (JoinRoomRequest *)func_0x00bcd2dc(_DAT_00e65760);
          JoinRoomRequest::_ctor(pJVar16,sVar5,bVar4,sVar1,(void *)0x0);
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar10 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
          if (pNVar13 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(pNVar13,pJVar16,(void *)0x0);
          if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          pUVar27 = __this->listRoom;
          if (pUVar27 == (UIListRoom *)0x0) {
            func_0x00bbf674();
          }
          iVar19 = pUVar27->m_selectIndex;
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          pRVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (pvVar7,iVar19,_DAT_00e68f88);
          if (pRVar9 == (Room *)0x0) {
            func_0x00bbf674();
          }
          sVar5 = Room::getRoomID(pRVar9,(void *)0x0);
          if (pLVar6 == (Lobby *)0x0) {
            func_0x00bbf674();
          }
          Lobby::SetCurrentRoomID(pLVar6,sVar5,(void *)0x0);
          pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          pUVar27 = __this->listRoom;
          if (pUVar27 == (UIListRoom *)0x0) {
            func_0x00bbf674();
          }
          iVar19 = pUVar27->m_selectIndex;
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          pRVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (pvVar7,iVar19,_DAT_00e68f88);
          if (pRVar9 == (Room *)0x0) {
            func_0x00bbf674();
          }
          bVar4 = Room::getMapID(pRVar9,(void *)0x0);
          if (pLVar6 == (Lobby *)0x0) {
            func_0x00bbf674();
          }
          Lobby::SetCurrentRoomMapID(pLVar6,bVar4,(void *)0x0);
          return;
        }
LAB_002bbe64:
        pUVar22 = __this->stateMgr;
        if (pUVar22 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar26 = pUVar22->m_UIManager;
        if (pUVar26 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::SetEnable(pUVar26,false,(void *)0x0);
        pPVar28 = __this->inputPassword;
        if (pPVar28 == (PasswordUI *)0x0) {
          func_0x00bbf674();
        }
        PasswordUI::Init(pPVar28,(void *)0x0);
        pCVar23 = (CreateRoomUI *)__this->inputPassword;
        goto LAB_002ba66c;
      }
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar24 = UIConstant::GetMessage((void *)0x0,0x22,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar24 = System.String::Replace(pSVar24,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
      pMVar31 = __this->msgUI;
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
    }
LAB_002bb0f0:
    bVar4 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x16);
    bVar2 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2c);
    if (pMVar31 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    MessageBoxUI::CreateConfirm(pMVar31,pSVar24,bVar2,bVar4,in_stack_ffffff80);
    pCVar23 = (CreateRoomUI *)__this->msgUI;
    goto LAB_002ba66c;
  }
  if ((UITextButton *)control == __this->quickJoinBtn) {
    pAVar17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar24 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
    if (pAVar17 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar17,pSVar24,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar10 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0);
    pUVar12 = (UploadArmorAndBagRequest *)func_0x00bcd2dc(_DAT_00e651b4);
    UploadArmorAndBagRequest::_ctor(pUVar12,pUVar11,(void *)0x0);
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar10 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
    if (pNVar13 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar13,pUVar12,(void *)0x0);
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar10 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0);
    if (pUVar11 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pRVar14 = UserState::GetRank(pUVar11,(void *)0x0);
    if (pRVar14 == (Rank *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = pRVar14->rankID;
    pTVar15 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    if (pTVar15 == (TimeManager *)0x0) {
      func_0x00bbf674();
    }
    sVar5 = pTVar15->Ping;
    __this_00 = (QuickJoinRequest *)func_0x00bcd2dc(_DAT_00e65764);
    QuickJoinRequest::_ctor(__this_00,bVar4,sVar5,(void *)0x0);
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar10 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
    if (pNVar13 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar13,__this_00,(void *)0x0);
    pNVar29 = __this->netLoadingUI;
    if (pNVar29 == (NetLoadingUI *)0x0) {
      func_0x00bbf674();
    }
    NetLoadingUI::Show(pNVar29,5,(void *)0x0);
    return;
  }
  if ((UIClickButton *)control == __this->refreshBtn) {
    pAVar17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar24 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
    if (pAVar17 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar17,pSVar24,(void *)0x0);
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_58,(void *)0x0,(void *)0x0);
    d1.kind = SStack_58.kind;
    d1.ticks._ticks = SStack_58.ticks._ticks;
    d2.ticks._ticks._4_4_ = (int)(__this->refreshBtnTime).ticks._ticks;
    d2.ticks._ticks._0_4_ = uStack_4c;
    d2.kind = *(int *)((int)&(__this->refreshBtnTime).ticks._ticks + 4);
    System.DateTime::op_Subtraction
              (&SStack_60,(void *)0x0,d1,d2,(void *)(__this->refreshBtnTime).kind);
    uStack_44 = SStack_60._ticks._4_4_;
    uStack_48 = (undefined4)SStack_60._ticks;
    dVar32 = (double)func_0x00946ae8(&uStack_48,0);
    pvVar7 = extraout_r2;
    if (dVar32 < 1.0) {
      return;
    }
LAB_002bad60:
    RefreshRoomList(__this,true,pvVar7);
    return;
  }
  if ((UIListRoom *)control == __this->listRoom) {
    iVar19 = (int)(float)method;
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar6 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = Lobby::GetRoomList(pLVar6,(void *)0x0);
    pAVar17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar24 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
    if (pAVar17 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar17,pSVar24,(void *)0x0);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar7,_DAT_00e68f8c);
    if (iVar8 <= iVar19) {
      return;
    }
    pUVar27 = __this->listRoom;
    if (pUVar27 == (UIListRoom *)0x0) {
      func_0x00bbf674();
    }
    if (pUVar27->m_selectIndex != iVar19) {
      pUVar27 = __this->listRoom;
      if (pUVar27 == (UIListRoom *)0x0) {
        func_0x00bbf674();
      }
      UIListRoom::SetSelection(pUVar27,iVar19,(void *)0x0);
      return;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar10 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0);
    if (pUVar11 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pRVar14 = UserState::GetRank(pUVar11,(void *)0x0);
    if (pRVar14 == (Rank *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = pRVar14->rankID;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    pRVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar7,iVar19,_DAT_00e68f88);
    if (pRVar9 == (Room *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Room::getMinJoinRankID(pRVar9,(void *)0x0);
    if (bVar4 < bVar2) {
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar24 = UIConstant::GetMessage((void *)0x0,0x21,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar24 = System.String::Replace(pSVar24,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
      pMVar31 = __this->msgUI;
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
    }
    else {
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      pRVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar7,iVar19,_DAT_00e68f88);
      if (pRVar9 == (Room *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = Room::getMaxJoinRankID(pRVar9,(void *)0x0);
      if (bVar4 <= bVar2) {
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        pRVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar7,iVar19,_DAT_00e68f88);
        if (pRVar9 == (Room *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = Room::isHasPassword(pRVar9,(void *)0x0);
        if (!bVar3) {
          pNVar29 = __this->netLoadingUI;
          if (pNVar29 == (NetLoadingUI *)0x0) {
            func_0x00bbf674();
          }
          NetLoadingUI::Show(pNVar29,5,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar10 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0);
          pUVar12 = (UploadArmorAndBagRequest *)func_0x00bcd2dc(_DAT_00e651b4);
          UploadArmorAndBagRequest::_ctor(pUVar12,pUVar11,(void *)0x0);
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar10 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
          if (pNVar13 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(pNVar13,pUVar12,(void *)0x0);
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          pRVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (pvVar7,iVar19,_DAT_00e68f88);
          if (pRVar9 == (Room *)0x0) {
            func_0x00bbf674();
          }
          sVar5 = Room::getRoomID(pRVar9,(void *)0x0);
          pTVar15 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
          if (pTVar15 == (TimeManager *)0x0) {
            func_0x00bbf674();
          }
          sVar1 = pTVar15->Ping;
          pJVar16 = (JoinRoomRequest *)func_0x00bcd2dc(_DAT_00e65760);
          JoinRoomRequest::_ctor(pJVar16,sVar5,bVar4,sVar1,(void *)0x0);
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar10 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
          if (pNVar13 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(pNVar13,pJVar16,(void *)0x0);
          if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          pRVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (pvVar7,iVar19,_DAT_00e68f88);
          if (pRVar9 == (Room *)0x0) {
            func_0x00bbf674();
          }
          sVar5 = Room::getRoomID(pRVar9,(void *)0x0);
          if (pLVar6 == (Lobby *)0x0) {
            func_0x00bbf674();
          }
LAB_002bc200:
          Lobby::SetCurrentRoomID(pLVar6,sVar5,(void *)0x0);
          return;
        }
        goto LAB_002bbe64;
      }
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar24 = UIConstant::GetMessage((void *)0x0,0x22,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar24 = System.String::Replace(pSVar24,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
      pMVar31 = __this->msgUI;
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
    }
    goto LAB_002bb0f0;
  }
  if ((NavigationMenuUI *)control != __this->navigationMenu) {
    if ((UIImage *)control == __this->searchImg) {
      pAVar17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar24 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
      if (pAVar17 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(pAVar17,pSVar24,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this->m_strSearch = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
      __this->m_prevStrSearch = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
      return;
    }
    if ((PasswordUI *)control == __this->inputPassword) {
      pUVar22 = __this->stateMgr;
      if (pUVar22 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar26 = pUVar22->m_UIManager;
      if (pUVar26 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      UIManager::SetEnable(pUVar26,true,(void *)0x0);
      if (command != 1) {
        if (command != 0) {
          return;
        }
        if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar6 == (Lobby *)0x0) {
          func_0x00bbf674();
        }
        pvVar7 = Lobby::GetRoomList(pLVar6,(void *)0x0);
        pUVar27 = __this->listRoom;
        if (pUVar27 == (UIListRoom *)0x0) {
          func_0x00bbf674();
        }
        if (pUVar27->m_selectIndex != -1) {
          pUVar27 = __this->listRoom;
          if (pUVar27 == (UIListRoom *)0x0) {
            func_0x00bbf674();
          }
          iVar19 = pUVar27->m_selectIndex;
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            (pvVar7,_DAT_00e68f8c);
          if (iVar19 < iVar8) {
            pUVar27 = __this->listRoom;
            pPVar28 = __this->inputPassword;
            if (pUVar27 == (UIListRoom *)0x0) {
              func_0x00bbf674();
            }
            iVar19 = pUVar27->m_selectIndex;
            if (pvVar7 == (void *)0x0) {
              func_0x00bbf674();
            }
            pRVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                               (pvVar7,iVar19,_DAT_00e68f88);
            if (pRVar9 == (Room *)0x0) {
              func_0x00bbf674();
            }
            sVar5 = Room::getRoomPassword(pRVar9,(void *)0x0);
            if (pPVar28 == (PasswordUI *)0x0) {
              func_0x00bbf674();
            }
            bVar3 = PasswordUI::Verify(pPVar28,sVar5,(void *)0x0);
            if (bVar3) {
              pPVar28 = __this->inputPassword;
              if (pPVar28 == (PasswordUI *)0x0) {
                func_0x00bbf674();
              }
              (**(code **)((int)pPVar28->klass + 0x11c))
                        (pPVar28,*(undefined4 *)((int)pPVar28->klass + 0x120));
              pNVar29 = __this->netLoadingUI;
              if (pNVar29 == (NetLoadingUI *)0x0) {
                func_0x00bbf674();
              }
              NetLoadingUI::Show(pNVar29,5,(void *)0x0);
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar10 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0);
              pUVar12 = (UploadArmorAndBagRequest *)func_0x00bcd2dc(_DAT_00e651b4);
              UploadArmorAndBagRequest::_ctor(pUVar12,pUVar11,(void *)0x0);
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar10 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
              if (pNVar13 == (NetworkManager *)0x0) {
                func_0x00bbf674();
              }
              NetworkManager::SendRequest(pNVar13,pUVar12,(void *)0x0);
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar10 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0);
              if (pUVar11 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              pRVar14 = UserState::GetRank(pUVar11,(void *)0x0);
              if (pRVar14 == (Rank *)0x0) {
                func_0x00bbf674();
              }
              pUVar27 = __this->listRoom;
              bVar4 = pRVar14->rankID;
              if (pUVar27 == (UIListRoom *)0x0) {
                func_0x00bbf674();
              }
              iVar19 = pUVar27->m_selectIndex;
              if (pvVar7 == (void *)0x0) {
                func_0x00bbf674();
              }
              pRVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                 (pvVar7,iVar19,_DAT_00e68f88);
              if (pRVar9 == (Room *)0x0) {
                func_0x00bbf674();
              }
              sVar5 = Room::getRoomID(pRVar9,(void *)0x0);
              pTVar15 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
              if (pTVar15 == (TimeManager *)0x0) {
                func_0x00bbf674();
              }
              sVar1 = pTVar15->Ping;
              pJVar16 = (JoinRoomRequest *)func_0x00bcd2dc(_DAT_00e65760);
              JoinRoomRequest::_ctor(pJVar16,sVar5,bVar4,sVar1,(void *)0x0);
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar10 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
              if (pNVar13 == (NetworkManager *)0x0) {
                func_0x00bbf674();
              }
              NetworkManager::SendRequest(pNVar13,pJVar16,(void *)0x0);
              if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              pUVar27 = __this->listRoom;
              if (pUVar27 == (UIListRoom *)0x0) {
                func_0x00bbf674();
              }
              iVar19 = pUVar27->m_selectIndex;
              if (pvVar7 == (void *)0x0) {
                func_0x00bbf674();
              }
              pRVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                 (pvVar7,iVar19,_DAT_00e68f88);
              if (pRVar9 == (Room *)0x0) {
                func_0x00bbf674();
              }
              sVar5 = Room::getRoomID(pRVar9,(void *)0x0);
              if (pLVar6 == (Lobby *)0x0) {
                func_0x00bbf674();
              }
              goto LAB_002bc200;
            }
          }
        }
        pPVar28 = __this->inputPassword;
        if (pPVar28 == (PasswordUI *)0x0) {
          func_0x00bbf674();
        }
        PasswordUI::ShowErrorMsg(pPVar28,(void *)0x0);
        return;
      }
      pCVar23 = (CreateRoomUI *)__this->inputPassword;
    }
    else {
      if ((UITextButton *)control == __this->detailSearchBtn) {
        if (__this->m_advancedSearch == false) {
          pRVar30 = __this->roomSearch;
          if (pRVar30 == (RoomSearchUI *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)pRVar30->klass + 0x124))
                    (pRVar30,*(undefined4 *)((int)pRVar30->klass + 0x128));
        }
        else {
          __this->m_advancedSearch = false;
          pRVar30 = __this->roomSearch;
          if (pRVar30 == (RoomSearchUI *)0x0) {
            func_0x00bbf674();
          }
          RoomSearchUI::ResetAllConditions(pRVar30,(void *)0x0);
          SetAdvancedBtnText(__this,method_00);
          pUVar25 = __this->roomCategory;
          if (pUVar25 == (UISliderTab *)0x0) {
            func_0x00bbf674();
          }
          UISliderTab::ShowSlider(pUVar25,true,(void *)0x0);
          RefreshRoomList(__this,true,method_03);
        }
        pAVar17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar24 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
        if (pAVar17 == (AudioManager *)0x0) {
          func_0x00bbf674();
        }
        AudioManager::PlaySound(pAVar17,pSVar24,(void *)0x0);
        return;
      }
      pRVar30 = __this->roomSearch;
      if ((RoomSearchUI *)control == pRVar30) {
        pAVar17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar24 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
        if (pAVar17 == (AudioManager *)0x0) {
          func_0x00bbf674();
        }
        AudioManager::PlaySound(pAVar17,pSVar24,(void *)0x0);
        if (command == 0) {
          __this->m_advancedSearch = true;
          SetAdvancedBtnText(__this,method_01);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          __this->m_prevStrSearch = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
          __this->m_strSearch = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
          pUVar25 = __this->roomCategory;
          if (pUVar25 == (UISliderTab *)0x0) {
            func_0x00bbf674();
          }
          UISliderTab::ShowSlider(pUVar25,false,(void *)0x0);
          RefreshRoomList(__this,true,method_04);
        }
        pCVar23 = (CreateRoomUI *)__this->roomSearch;
      }
      else {
        if ((UISliderTab *)control == __this->roomCategory) {
          if (__this->m_advancedSearch == false) {
            pSVar24 = __this->m_strSearch;
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar3 = System.String::op_Inequality
                              ((void *)0x0,pSVar24,
                               (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50),(void *)0x0)
            ;
            if (!bVar3) {
              pUVar25 = __this->roomCategory;
              if (pUVar25 == (UISliderTab *)0x0) {
                func_0x00bbf674();
              }
              bVar4 = UISliderTab::GetSelectIndex(pUVar25,(void *)0x0);
              if (bVar4 == __this->lastCategoryIndex) {
                return;
              }
              pUVar25 = __this->roomCategory;
              if (pUVar25 == (UISliderTab *)0x0) {
                func_0x00bbf674();
              }
              bVar4 = UISliderTab::GetSelectIndex(pUVar25,(void *)0x0);
              __this->lastCategoryIndex = bVar4;
              pvVar7 = extraout_r2_01;
              goto LAB_002bad60;
            }
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            __this->m_prevStrSearch = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
            __this->m_strSearch = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
          }
          else {
            __this->m_advancedSearch = false;
            if (pRVar30 == (RoomSearchUI *)0x0) {
              func_0x00bbf674();
            }
            RoomSearchUI::ResetAllConditions(pRVar30,(void *)0x0);
            SetAdvancedBtnText(__this,method_02);
          }
          pUVar25 = __this->roomCategory;
          if (pUVar25 == (UISliderTab *)0x0) {
            func_0x00bbf674();
          }
          UISliderTab::ShowSlider(pUVar25,true,(void *)0x0);
          pvVar7 = extraout_r2_00;
          goto LAB_002bad60;
        }
        pMVar31 = __this->msgUI;
        if ((MessageBoxUI *)control != pMVar31) {
          return;
        }
        if (pMVar31 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
        bVar4 = pMVar31->m_eventID;
        if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar19 = *(int *)(_DAT_00e650c4 + 0x50);
        if (bVar4 == *(byte *)(iVar19 + 0x16)) {
          if (command != 9) {
            return;
          }
        }
        else {
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            iVar19 = *(int *)(_DAT_00e650c4 + 0x50);
          }
          if (bVar4 != *(byte *)(iVar19 + 0x20)) {
            return;
          }
          if (command != 9) {
            if (command != 10) {
              return;
            }
            if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UnityEngine.Debug::Log((void *)0x0,_DAT_00e71080,(void *)0x0);
            pMVar31 = __this->msgUI;
            if (pMVar31 == (MessageBoxUI *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)pMVar31->klass + 0x11c))
                      (pMVar31,*(undefined4 *)((int)pMVar31->klass + 0x120));
            goto code_r0x002bc3a4;
          }
        }
        pCVar23 = (CreateRoomUI *)__this->msgUI;
      }
    }
    goto LAB_002ba724;
  }
  switch(command) {
  case 0:
    pUVar22 = __this->stateMgr;
    if (pUVar22 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar26 = pUVar22->m_UIManager;
    if (pUVar26 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = false;
    break;
  case 1:
    pUVar22 = __this->stateMgr;
    if (pUVar22 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar26 = pUVar22->m_UIManager;
    if (pUVar26 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = true;
    break;
  case 2:
    goto code_r0x002bc3a4;
  case 3:
    goto code_r0x002bbd6c;
  case 4:
    goto code_r0x002bbd94;
  case 5:
    goto code_r0x002bbdc0;
  default:
    goto LAB_002ba77c;
  }
  UIManager::SetEnable(pUVar26,bVar3,(void *)0x0);
  switch(command) {
  case 2:
code_r0x002bc3a4:
    pUVar22 = __this->stateMgr;
    if (pUVar22 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar19 = 4;
    break;
  case 3:
code_r0x002bbd6c:
    pUVar22 = __this->stateMgr;
    if (pUVar22 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar19 = 3;
    break;
  case 4:
code_r0x002bbd94:
    pUVar22 = __this->stateMgr;
    if (pUVar22 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar19 = 8;
    break;
  case 5:
code_r0x002bbdc0:
    pUVar22 = __this->stateMgr;
    if (pUVar22 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar19 = 0xb;
    break;
  default:
    goto LAB_002ba77c;
  }
  UIStateManager::FrGoToPhase(pUVar22,iVar19,false,false,false,(void *)0x0);
LAB_002ba77c:
  return;
}
