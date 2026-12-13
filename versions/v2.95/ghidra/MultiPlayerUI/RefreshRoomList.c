// MultiPlayerUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiPlayerUI__RefreshRoomList (MultiPlayerUI_o* __this, bool bNetLoad, const MethodInfo* method);
// RVA 0x1f0c6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::RefreshRoomList(MultiPlayerUI *__this,bool bNetLoad,void *method)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short winValue;
  undefined4 uVar7;
  System_String *pSVar8;
  int iVar9;
  GameApp *pGVar10;
  UserState *pUVar11;
  Rank *pRVar12;
  SearchRoomAdvancedRequest *__this_00;
  NetworkManager *pNVar13;
  SearchRoomRequest *__this_01;
  void *method_00;
  RoomSearchUI *extraout_r1;
  RoomSearchUI *__this_02;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_05;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  void *pvStack_3c;
  System_DateTime SStack_38;
  System_DateTime SStack_2c;
  
  if (cRam0141e454 == '\0') {
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3af);
    *(undefined4 *)PTR_DAT_0127eec8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2f6);
    *(undefined4 *)PTR_DAT_0127edbc = uVar7;
    uVar7 = func_0x00e8e7f8(0x2fd);
    cRam0141e454 = '\x01';
    *(undefined4 *)PTR_DAT_0127eecc = uVar7;
  }
  if ((__this->inputPassword != (PasswordUI *)0x0) &&
     (bVar3 = UIControl::get_Visible((UIControl *)__this->inputPassword,(void *)0x0), bVar3)) {
    return;
  }
  if (__this->listRoom == (UIListRoom *)0x0) goto LAB_001f4ff4;
  UIListRoom::SetSelection(__this->listRoom,-1,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_2c,(void *)0x0,(void *)0x0);
  (__this->time).kind = SStack_2c.kind;
  (__this->time).ticks._ticks = SStack_2c.ticks._ticks;
  System.DateTime::get_Now(&SStack_38,(void *)0x0,(void *)0x0);
  (__this->refreshBtnTime).kind = SStack_38.kind;
  (__this->refreshBtnTime).ticks._ticks = SStack_38.ticks._ticks;
  if ((__this->m_strSearch == (System_String *)0x0) ||
     (pSVar8 = System.String::ToLower(__this->m_strSearch,(void *)0x0),
     pSVar8 == (System_String *)0x0)) goto LAB_001f4ff4;
  pSVar8 = System.String::Trim(pSVar8,(void *)0x0);
  puVar2 = PTR_DAT_0127c380;
  iVar9 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar2;
  }
  bVar3 = System.String::op_Equality
                    ((void *)0x0,pSVar8,(System_String *)**(undefined4 **)(iVar9 + 0x50),(void *)0x0
                    );
  if (bVar3) {
    if (__this->m_advancedSearch == false) {
      if (__this->roomCategory == (UISliderTab *)0x0) goto LAB_001f4ff4;
      bVar4 = UISliderTab::GetSelectIndex(__this->roomCategory,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar10 == (GameApp *)0x0) ||
          (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 == (UserState *)0x0)) ||
         (pRVar12 = UserState::GetRank(pUVar11,(void *)0x0), pRVar12 == (Rank *)0x0))
      goto LAB_001f4ff4;
      bVar1 = pRVar12->rankID;
      __this_01 = (SearchRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edbc);
      GetRoomListRequest::_ctor((GetRoomListRequest *)__this_01,bVar4,bVar1,(void *)0x0);
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
         pNVar13 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
      goto LAB_001f4fd6;
    }
    if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar4 = RoomSearchUI::GetOnlineMode(__this->roomSearch,method_00);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 == (UserState *)0x0))
    goto LAB_001f4ff4;
    pRVar12 = UserState::GetRank(pUVar11,(void *)0x0);
    __this_02 = extraout_r1;
    if (pRVar12 != (Rank *)0x0) {
      __this_02 = __this->roomSearch;
    }
    if (pRVar12 == (Rank *)0x0 || __this_02 == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar1 = pRVar12->rankID;
    bVar5 = RoomSearchUI::GetLowerRankID(__this_02,__this_02);
    if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar6 = RoomSearchUI::GetUpperRankID(__this->roomSearch,method_01);
    if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    pvStack_3c = (void *)(uint)bVar6;
    bVar6 = RoomSearchUI::GetGameMode(__this->roomSearch,(void *)(uint)bVar6);
    uStack_40 = (uint)bVar6;
    if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar6 = RoomSearchUI::GetWinCondition(__this->roomSearch,method_02);
    if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    uStack_4c = (uint)bVar5;
    uStack_48 = (uint)bVar1;
    uStack_44 = (uint)bVar4;
    winValue = RoomSearchUI::GetWinValue(__this->roomSearch,&uStack_4c);
    if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar3 = RoomSearchUI::GetIsBalance(__this->roomSearch,method_03);
    if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar4 = RoomSearchUI::GetPlayerNumber(__this->roomSearch,method_04);
    __this_00 = (SearchRoomAdvancedRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eec8);
    SearchRoomAdvancedRequest::_ctor
              (__this_00,(byte)uStack_44,(byte)uStack_48,(byte)uStack_4c,(byte)pvStack_3c,
               (byte)uStack_40,bVar6,winValue,bVar3,bVar4,(void *)0x0);
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0), pNVar13 == (NetworkManager *)0x0)
       ) goto LAB_001f4ff4;
    NetworkManager::SendRequest(pNVar13,__this_00,(void *)0x0);
    method_05 = extraout_r2;
  }
  else {
    __this_01 = (SearchRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eecc);
    SearchRoomRequest::_ctor(__this_01,pSVar8,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0), pNVar13 == (NetworkManager *)0x0)
       ) goto LAB_001f4ff4;
LAB_001f4fd6:
    NetworkManager::SendRequest(pNVar13,__this_01,(void *)0x0);
    method_05 = extraout_r2_00;
  }
  if (bNetLoad) {
    if (__this->netLoadingUI == (NetLoadingUI *)0x0) {
LAB_001f4ff4:
      iVar9 = func_0x00e899f0();
      if (*(int *)(iVar9 + 0x6c) == 0) {
        func_0x00e899f0();
      }
      return;
    }
    NetLoadingUI::Show(__this->netLoadingUI,5,method_05);
  }
  return;
}
