// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__SetRoomList (MultiMenuScript_o* __this, System_Collections_Generic_List_Room__o* roomList, uint8_t recommendRoomNumber, const MethodInfo* method);
// RVA 0x2a6fbc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::SetRoomList
               (MultiMenuScript *__this,void *roomList,byte recommendRoomNumber,void *method)

{
  Lobby *pLVar1;
  int iVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UIListRoom_UIRoomIcon *__this_00;
  UIImage *pUVar5;
  FrUIText *pFVar6;
  void *__this_01;
  int iVar7;
  Room *room;
  UnitUI *ui;
  code *pcVar8;
  void *pvVar9;
  UIListRoom *pUVar10;
  UIImage *method_00;
  MultiPlayerUI *pMVar11;
  NetLoadingUI *pNVar12;
  UIListRoom_UIRoomIcon *__this_02;
  UIImage **ppUVar13;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_01 [12];
  float fVar14;
  void *apvStack_44 [3];
  float fStack_38;
  void *apvStack_34 [3];
  float fStack_28;
  
  if (cRam00e72816 == '\0') {
    func_0x00b9583c(0x1c17);
    cRam00e72816 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar1 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar1 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  Lobby::SetupRoomList(pLVar1,roomList,(void *)0x0);
  iVar2 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
  if (iVar2 != 9) {
    return;
  }
  pMVar11 = __this->multiPlayerUI;
  if (pMVar11 == (MultiPlayerUI *)0x0) {
    func_0x00bbf674();
  }
  pNVar12 = pMVar11->netLoadingUI;
  if (pNVar12 == (NetLoadingUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar12->klass + 0x11c))(pNVar12,*(undefined4 *)((int)pNVar12->klass + 0x120));
  pMVar11 = __this->multiPlayerUI;
  if (pMVar11 == (MultiPlayerUI *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e7281e == '\0') {
    func_0x00b9583c(0x1c22);
    cRam00e7281e = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = pRVar3->vUI;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar9 + 0xc) < 5) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  if (pMVar11->listRoom != (UIListRoom *)0x0) {
    ui = *(UnitUI **)((int)pvVar9 + 0x20);
    UIListRoom::ClearRoomList(pMVar11->listRoom,(void *)0x0);
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar1 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar1 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = Lobby::GetRoomList(pLVar1,(void *)0x0);
    iVar2 = 0;
    do {
      pUVar10 = pMVar11->listRoom;
      __this_00 = (UIListRoom_UIRoomIcon *)func_0x00bcd2dc(_DAT_00e65750);
      UIListRoom.UIRoomIcon::_ctor(__this_00,pUVar10,(void *)0x0);
      pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar5,(void *)0x0);
      if (__this_00 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
        ppUVar13 = (UIImage **)0x3c;
        pURam0000003c = pUVar5;
        func_0x00bbf674();
      }
      else {
        ppUVar13 = &__this_00->m_background;
        *ppUVar13 = pUVar5;
      }
      pUVar5 = *ppUVar13;
      if (pUVar5 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar5,ui,0,iVar2 + 8,(void *)0x0);
      if (__this_00 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
        pUVar5 = *ppUVar13;
        func_0x00bbf674();
        method_00 = *ppUVar13;
      }
      else {
        method_00 = *ppUVar13;
        pUVar5 = method_00;
      }
      if (method_00 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value = UIImage::GetObjectRect((UIImage *)apvStack_34,method_00);
      if (pUVar5 == (UIImage *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var._0_4_;
        value.m_Width = (float)extraout_var._4_4_;
        value.m_Height = (float)extraout_var._8_4_;
      }
      UIImage::set_Rect(pUVar5,value,apvStack_34[0]);
      pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar5,(void *)0x0);
      if (__this_00 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_00->m_pingIcon = pUVar5;
      pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar5,(void *)0x0);
      if (__this_00 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_00->m_mapIcon = pUVar5;
      pFVar6 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
      FrUIText::_ctor(pFVar6,(void *)0x0);
      if (__this_00 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_00->m_mapName = pFVar6;
      pFVar6 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
      FrUIText::_ctor(pFVar6,(void *)0x0);
      if (__this_00 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_00->m_playerNum = pFVar6;
      pFVar6 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
      FrUIText::_ctor(pFVar6,(void *)0x0);
      if (__this_00 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_00->m_pingValue = pFVar6;
      pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar5,(void *)0x0);
      if (__this_00 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_00->m_passwordIcon = pUVar5;
      pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar5,(void *)0x0);
      if (__this_00 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_00->m_gameMode = pUVar5;
      pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar5,(void *)0x0);
      if (__this_00 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_00->m_rankMaskIcon = pUVar5;
      __this_01 = (void *)func_0x00bcd2dc(_DAT_00e65130);
      System.Collections.Generic.List<Renderer>::_ctor(__this_01,_DAT_00e68a40);
      if (__this_00 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
        pvRam00000074 = __this_01;
        func_0x00bbf674();
        __this_02 = (UIListRoom_UIRoomIcon *)0x0;
        UIControl::set_Id((UIControl *)0x0,iVar2,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        __this_00->m_rankIcon = __this_01;
        UIControl::set_Id((UIControl *)__this_00,iVar2,(void *)0x0);
        __this_02 = __this_00;
      }
      pUVar5 = *ppUVar13;
      if (pUVar5 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value_00 = UIImage::get_Rect((UIImage *)apvStack_44,pUVar5);
      if (__this_00 == (UIListRoom_UIRoomIcon *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_00._0_4_;
        value_00.m_Width = (float)extraout_var_00._4_4_;
        value_00.m_Height = (float)extraout_var_00._8_4_;
      }
      uVar4 = 0;
      fVar14 = fStack_38;
      UIControl::set_Rect((UIControl *)__this_02,value_00,apvStack_44[0]);
      if (iVar2 < (int)(uint)recommendRoomNumber) {
        pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
        UIImage::_ctor(pUVar5,(void *)0x0);
        if (__this_00 == (UIListRoom_UIRoomIcon *)0x0) {
          func_0x00bbf674();
          ppUVar13 = (UIImage **)0x7c;
          pURam0000007c = pUVar5;
          func_0x00bbf674();
        }
        else {
          ppUVar13 = &__this_00->m_highlightFrame;
          *ppUVar13 = pUVar5;
        }
        pUVar5 = *ppUVar13;
        if (pUVar5 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::AddObject(pUVar5,ui,0,0x29,(void *)0x0);
        if (__this_00 == (UIListRoom_UIRoomIcon *)0x0) {
          func_0x00bbf674();
          pUVar5 = *ppUVar13;
          func_0x00bbf674();
        }
        else {
          pUVar5 = *ppUVar13;
        }
        value_01 = UIControl::get_Rect((UIControl *)apvStack_34,__this_02);
        if (pUVar5 == (UIImage *)0x0) {
          value_01.m_XMin = (float)func_0x00bbf674();
          value_01.m_YMin = (float)extraout_var_01._0_4_;
          value_01.m_Width = (float)extraout_var_01._4_4_;
          value_01.m_Height = (float)extraout_var_01._8_4_;
        }
        uVar4 = 0;
        fVar14 = fStack_28;
        UIImage::set_Rect(pUVar5,value_01,apvStack_34[0]);
      }
      else {
        if (__this_00 == (UIListRoom_UIRoomIcon *)0x0) {
          func_0x00bbf674();
        }
        __this_00->m_highlightFrame = (UIImage *)0x0;
      }
      pUVar10 = pMVar11->listRoom;
      if (pUVar10 == (UIListRoom *)0x0) {
        func_0x00bbf674();
      }
      pcVar8 = *(code **)((int)pUVar10->klass + 0x13c);
      (*pcVar8)(pUVar10,__this_00,*(undefined4 *)((int)pUVar10->klass + 0x140),pcVar8,fVar14,uVar4);
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar9,_DAT_00e68f8c);
      if (iVar2 < iVar7) {
        pUVar10 = pMVar11->listRoom;
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        room = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar9,iVar2,_DAT_00e68f88);
        if (pUVar10 == (UIListRoom *)0x0) {
          func_0x00bbf674();
        }
        UIListRoom::SetRoomTexture(pUVar10,iVar2,ui,room,(void *)0x0);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 5);
  }
  return;
}
