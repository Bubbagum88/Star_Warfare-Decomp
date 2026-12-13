// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReadyGameMasterUI__HandleEvent (ReadyGameMasterUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x32b5d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::HandleEvent
               (ReadyGameMasterUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  GameMode *pGVar2;
  Request *__this_00;
  UIListPlayer *pUVar3;
  Lobby *pLVar4;
  Room *__this_01;
  ReadyGameMasterUI *__this_02;
  int iVar5;
  int iVar6;
  int iVar7;
  LeaveRoomRequest *__this_03;
  AudioManager *__this_04;
  undefined4 uVar8;
  ChangeSeatRequest *__this_05;
  GameApp *pGVar9;
  NetworkManager *pNVar10;
  void *method_00;
  void *method_01;
  int unaff_r4;
  NetLoadingUI *pNVar11;
  undefined4 unaff_r5;
  void *players;
  UIStateManager *pUVar12;
  UIManager *__this_06;
  undefined4 unaff_r6;
  System_String *name;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;
  uint uVar16;
  System_DateTime SStack_40;
  undefined4 uStack_34;
  
  uVar15 = CONCAT44(lparam,wparam);
  if (cRam00e72a8b == '\0') {
    uVar15 = func_0x00b9583c(0x2190);
    cRam00e72a8b = '\x01';
  }
  if ((NavigationBarUI *)control == __this->navigationBar) {
    __this_03 = (LeaveRoomRequest *)
                func_0x00bcd2dc((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),_DAT_00e650d0);
    LeaveRoomRequest::_ctor(__this_03,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar10 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
    if (pNVar10 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar10,__this_03,(void *)0x0);
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar4 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    Lobby::set_IsMasterPlayer(pLVar4,false,(void *)0x0);
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar4 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    Lobby::SetCurrentRoomID(pLVar4,-1,(void *)0x0);
    pUVar12 = __this->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    UIStateManager::FrGoToPhase(pUVar12,9,false,false,false,(void *)0x0);
    return;
  }
  pUVar3 = (UIListPlayer *)__this->startBtn;
  if ((UIListPlayer *)control != pUVar3) {
    if (command == 0) {
      pUVar3 = __this->listPlayer;
    }
    if (command != 0 || (UIListPlayer *)control != pUVar3) {
      return;
    }
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_40,(void *)0x0,(void *)0x0);
    *(undefined4 *)&(__this->m_time).ticks._ticks = (undefined4)SStack_40.ticks._ticks;
    *(undefined4 *)((int)&(__this->m_time).ticks._ticks + 4) = SStack_40.ticks._ticks._4_4_;
    (__this->m_time).kind = SStack_40.kind;
    *(undefined4 *)&__this->field_0x3c = uStack_34;
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    players = (void *)0x0;
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar4 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = Lobby::GetCurrentRoom(pLVar4,(void *)0x0);
    if (__this_01 != (Room *)0x0) {
      players = Room::GetAllPlayers(__this_01,(void *)0x0);
    }
    uVar16 = (uint)(0.0 < (float)method) * (int)(float)method;
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar4 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Lobby::get_AutoBalance(pLVar4,(void *)0x0);
    if (bVar1 == 1) {
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar4 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Lobby::get_CurrentSeatID(pLVar4,(void *)0x0);
      __this_02 = (ReadyGameMasterUI *)(uint)bVar1;
      if (3 < ((uint)__this_02 | uVar16)) {
        bVar14 = uVar16 == 4;
        if (3 < uVar16) {
          bVar14 = __this_02 == (ReadyGameMasterUI *)0x3;
        }
        if ((3 >= uVar16 || __this_02 < (ReadyGameMasterUI *)0x3) || bVar14) {
          iVar5 = GetPlayerNumInTeam(__this_02,players,true,method_00);
          if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar4 == (Lobby *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = Lobby::get_CurrentSeatID(pLVar4,(void *)0x0);
          iVar6 = GetPlayerNumInTeam((ReadyGameMasterUI *)(uint)bVar1,players,false,method_01);
          iVar13 = 1;
          if ((ReadyGameMasterUI *)(uint)bVar1 < (ReadyGameMasterUI *)0x4) {
            iVar13 = -1;
          }
          if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar4 == (Lobby *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = Lobby::get_CurrentSeatID(pLVar4,(void *)0x0);
          if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar7 = 1;
          if (bVar1 < 4) {
            iVar7 = -1;
          }
          iVar5 = UnityEngine.Mathf::Abs((void *)0x0,(iVar5 - iVar6) + iVar13 + iVar7,(void *)0x0);
          if (players == (void *)0x0) {
            return;
          }
          if (1 < iVar5) {
            return;
          }
          goto LAB_0033bac8;
        }
      }
    }
    if (players == (void *)0x0) {
      return;
    }
LAB_0033bac8:
    if ((int)uVar16 < (int)*(uint *)((int)players + 0xc)) {
      if (*(uint *)((int)players + 0xc) <= uVar16) {
        uVar8 = func_0x00bc04b4();
        func_0x00bbf534(uVar8,0);
      }
      if (*(int *)((int)players + uVar16 * 4 + 0x10) == 0) {
        __this_05 = (ChangeSeatRequest *)func_0x00bcd2dc(_DAT_00e658b8);
        ChangeSeatRequest::_ctor(__this_05,(byte)uVar16,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pNVar10 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
        if (pNVar10 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(pNVar10,__this_05,(void *)0x0);
        pNVar11 = __this->netLoadingUI;
        if (pNVar11 == (NetLoadingUI *)0x0) {
          func_0x00bbf674();
        }
        NetLoadingUI::Show(pNVar11,5,(void *)0x0);
      }
    }
    return;
  }
  __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  name = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
  if (__this_04 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  AudioManager::PlaySound(__this_04,name,(void *)0x0);
  if (cRam00e72a89 == '\0') {
    func_0x00b9583c(0x2199);
    cRam00e72a89 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar2 = GameApp::GetGameMode(pGVar9,(void *)0x0);
  if (pGVar2 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar14 = GameMode::IsCoopMode(pGVar2,(void *)0x0);
  if (bVar14) {
    __this_00 = (Request *)func_0x00bcd2dc(_DAT_00e658b0);
    StartGameRequest::_ctor((StartGameRequest *)__this_00,(void *)0x0);
    if ((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) == 0) goto LAB_0033b0d0;
  }
  else {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar2 = GameApp::GetGameMode(pGVar9,(void *)0x0);
    if (pGVar2 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    GameMode::IsTeamMode(pGVar2,(void *)0x0);
    __this_00 = (Request *)func_0x00bcd2dc(_DAT_00e658b4);
    Request::_ctor(__this_00,(void *)0x0);
    if ((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) == 0) goto LAB_0033b0d0;
  }
  if (*(int *)(_DAT_00e64fbc + 0x60) == 0) {
    func_0x00ba83b8();
  }
LAB_0033b0d0:
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pNVar10 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
  if (pNVar10 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(pNVar10,__this_00,(void *)0x0);
  pNVar11 = __this->netLoadingUI;
  if (pNVar11 == (NetLoadingUI *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72e69 == '\0') {
    func_0x00b9583c(0x1c68,0xf,0);
    cRam00e72e69 = '\x01';
  }
  pNVar11->timeout = 0xf;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now
            ((System_DateTime *)((int)register0x00000054 + -0x20),(void *)0x0,(void *)0x0);
  *(undefined4 *)&(pNVar11->m_time).ticks._ticks = unaff_r5;
  *(undefined4 *)((int)&(pNVar11->m_time).ticks._ticks + 4) = unaff_r6;
  (pNVar11->m_time).kind = unaff_r4;
  *(undefined4 *)&pNVar11->field_0x64 = unaff_r5;
  pUVar12 = pNVar11->stateMgr;
  if (pUVar12 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  __this_06 = pUVar12->m_UIManager;
  if (__this_06 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetEnable(__this_06,false,(void *)0x0);
  UIControl::set_Visible((UIControl *)pNVar11,true,(void *)0x0);
  UIControl::set_Enable((UIControl *)pNVar11,true,(void *)0x0);
  UIPanelX::Show((UIPanelX *)pNVar11,(void *)0x0);
  return;
}
