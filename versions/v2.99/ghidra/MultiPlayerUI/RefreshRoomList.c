// MultiPlayerUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiPlayerUI__RefreshRoomList (MultiPlayerUI_o* __this, bool bNetLoad, const MethodInfo* method);
// RVA 0x2a9bfc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::RefreshRoomList(MultiPlayerUI *__this,bool bNetLoad,void *method)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  byte lowerRankID;
  byte upperRankID;
  byte gameMode;
  byte winCondition;
  byte playerNumber;
  short winValue;
  GameApp *pGVar4;
  UserState *pUVar5;
  Rank *pRVar6;
  SearchRoomAdvancedRequest *__this_00;
  NetworkManager *__this_01;
  NetLoadingUI *__this_02;
  UIListRoom *__this_03;
  System_String *pSVar7;
  RoomSearchUI *pRVar8;
  UISliderTab *__this_04;
  System_DateTime SStack_48;
  undefined4 uStack_3c;
  System_DateTime SStack_38;
  undefined4 uStack_2c;
  
  if (cRam00e7281f == '\0') {
    func_0x00b9583c(0x1c21);
    cRam00e7281f = '\x01';
  }
  if ((__this->inputPassword != (PasswordUI *)0x0) &&
     (bVar2 = UIControl::get_Visible((UIControl *)__this->inputPassword,(void *)0x0), bVar2)) {
    return;
  }
  __this_03 = __this->listRoom;
  if (__this_03 == (UIListRoom *)0x0) {
    func_0x00bbf674();
  }
  UIListRoom::SetSelection(__this_03,-1,(void *)0x0);
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_38,(void *)0x0,(void *)0x0);
  *(undefined4 *)&(__this->time).ticks._ticks = (undefined4)SStack_38.ticks._ticks;
  *(undefined4 *)((int)&(__this->time).ticks._ticks + 4) = SStack_38.ticks._ticks._4_4_;
  (__this->time).kind = SStack_38.kind;
  *(undefined4 *)&__this->field_0x84 = uStack_2c;
  System.DateTime::get_Now(&SStack_48,(void *)0x0,(void *)0x0);
  *(undefined4 *)&(__this->refreshBtnTime).ticks._ticks = (undefined4)SStack_48.ticks._ticks;
  *(undefined4 *)((int)&(__this->refreshBtnTime).ticks._ticks + 4) = SStack_48.ticks._ticks._4_4_;
  (__this->refreshBtnTime).kind = SStack_48.kind;
  *(undefined4 *)&__this->field_0x94 = uStack_3c;
  pSVar7 = __this->m_strSearch;
  if (pSVar7 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  pSVar7 = System.String::ToLower(pSVar7,(void *)0x0);
  if (pSVar7 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  pSVar7 = System.String::Trim(pSVar7,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = System.String::op_Equality
                    ((void *)0x0,pSVar7,(System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50),
                     (void *)0x0);
  if (bVar2) {
    if (__this->m_advancedSearch == false) {
      __this_04 = __this->roomCategory;
      if (__this_04 == (UISliderTab *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = UISliderTab::GetSelectIndex(__this_04,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0);
      if (pUVar5 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pRVar6 = UserState::GetRank(pUVar5,(void *)0x0);
      if (pRVar6 == (Rank *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = pRVar6->rankID;
      __this_00 = (SearchRoomAdvancedRequest *)func_0x00bcd2dc(_DAT_00e65758);
      GetRoomListRequest::_ctor((GetRoomListRequest *)__this_00,bVar3,bVar1,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
      if (__this_01 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
    }
    else {
      pRVar8 = __this->roomSearch;
      if (pRVar8 == (RoomSearchUI *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = RoomSearchUI::GetOnlineMode(pRVar8,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0);
      if (pUVar5 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pRVar6 = UserState::GetRank(pUVar5,(void *)0x0);
      if (pRVar6 == (Rank *)0x0) {
        func_0x00bbf674();
      }
      pRVar8 = __this->roomSearch;
      bVar1 = pRVar6->rankID;
      if (pRVar8 == (RoomSearchUI *)0x0) {
        func_0x00bbf674();
      }
      lowerRankID = RoomSearchUI::GetLowerRankID(pRVar8,(void *)0x0);
      pRVar8 = __this->roomSearch;
      if (pRVar8 == (RoomSearchUI *)0x0) {
        func_0x00bbf674();
      }
      upperRankID = RoomSearchUI::GetUpperRankID(pRVar8,(void *)0x0);
      pRVar8 = __this->roomSearch;
      if (pRVar8 == (RoomSearchUI *)0x0) {
        func_0x00bbf674();
      }
      gameMode = RoomSearchUI::GetGameMode(pRVar8,(void *)0x0);
      pRVar8 = __this->roomSearch;
      if (pRVar8 == (RoomSearchUI *)0x0) {
        func_0x00bbf674();
      }
      winCondition = RoomSearchUI::GetWinCondition(pRVar8,(void *)0x0);
      pRVar8 = __this->roomSearch;
      if (pRVar8 == (RoomSearchUI *)0x0) {
        func_0x00bbf674();
      }
      winValue = RoomSearchUI::GetWinValue(pRVar8,(void *)0x0);
      pRVar8 = __this->roomSearch;
      if (pRVar8 == (RoomSearchUI *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = RoomSearchUI::GetIsBalance(pRVar8,(void *)0x0);
      pRVar8 = __this->roomSearch;
      if (pRVar8 == (RoomSearchUI *)0x0) {
        func_0x00bbf674();
      }
      playerNumber = RoomSearchUI::GetPlayerNumber(pRVar8,(void *)0x0);
      __this_00 = (SearchRoomAdvancedRequest *)func_0x00bcd2dc(_DAT_00e65754);
      SearchRoomAdvancedRequest::_ctor
                (__this_00,bVar3,bVar1,lowerRankID,upperRankID,gameMode,winCondition,winValue,bVar2,
                 playerNumber,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
      if (__this_01 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
    }
  }
  else {
    __this_00 = (SearchRoomAdvancedRequest *)func_0x00bcd2dc(_DAT_00e6575c);
    SearchRoomRequest::_ctor((SearchRoomRequest *)__this_00,pSVar7,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
    if (__this_01 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
  }
  NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
  if (bNetLoad) {
    __this_02 = __this->netLoadingUI;
    if (__this_02 == (NetLoadingUI *)0x0) {
      func_0x00bbf674();
    }
    NetLoadingUI::Show(__this_02,5,(void *)0x0);
  }
  return;
}
